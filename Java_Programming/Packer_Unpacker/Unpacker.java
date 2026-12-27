import java.io.*;
import java.nio.file.Files;
import java.util.*;

public class Unpacker
{
    public static void main(String A[]) throws Exception
    {
        File SrcFile = null, DestFile = null;
        FileInputStream fiobj = null;
        FileOutputStream foobj = null;
        Scanner scanner = null;
        String SrcFileName = null, DestFileName = null;
        byte Buffer[] = new byte[1024];
        int iRet = 0;
        byte Header[] = new byte[100];
        String Hstring = null;


        scanner = new Scanner(System.in);
        System.out.println("Enter the Name of Source File : ");
        SrcFileName = scanner.nextLine();

        /*System.out.println("Enter the Name of Destination File : ");
        DestFileName = scanner.nextLine();*/

        SrcFile = new File(SrcFileName);
        

        if(!SrcFile.exists())
        {
            System.out.println("Unable to Proside as Source File is Missing");
            return;
        }
        

        fiobj = new FileInputStream(SrcFile);
        

        while((iRet = fiobj.read(Header)) != -1)
        {
            Hstring = new String(Header);
            Hstring = Hstring.trim();
            String Tokens[] = Hstring.split(" ");

            DestFile = new File(Tokens[0]);
            DestFile.createNewFile();
            foobj = new FileOutputStream(DestFile);
            int FileSize = Integer.parseInt(Tokens[1]);

            while(FileSize > 0)            //read in buffer
            {
                iRet = fiobj.read(Buffer,0,Math.min(Buffer.length,FileSize));
                if(iRet == -1)
                { 
                    break;
                }
                foobj.write(Buffer,0,iRet);         //(kitna read karna hai, kaha se karna hai(index 0), kab tk karna hai)

                FileSize = FileSize - iRet;
            }
            foobj.close();
        }
        fiobj.close();
        



    }
    
}

