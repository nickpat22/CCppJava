import java.io.*;
import java.util.*;

public class packer
{
    public static void main(String A[]) throws Exception
    {
        String FolderName;
        System.out.println("Enter Directory Name to Pack ");
        Scanner scanner = new Scanner(System.in);
        FolderName = scanner.nextLine();
        
        String Header = "";
        String PackFileName = "Pack.txt";

        File fobj = new File(FolderName);
        byte Buffer[] = new byte[1024];
        int iRet = 0;

        if(fobj.exists() && fobj.isDirectory())
        {

            FileInputStream fiobj = null;
            File SrcFile = null;

            File PackObj = new File(PackFileName);
            PackObj.createNewFile();
            FileOutputStream foobj = new FileOutputStream(PackObj);
            System.out.println("Folder is present");

            File fArr[] = fobj.listFiles();

            System.out.println("Number of Files in the Folder are : "+fArr.length);

            for(int i = 0; i < fArr.length; i++)
            {

                Header = Header+fArr[i].getName();
                Header = Header+" ";
                Header = Header+fArr[i].length();

                for(int j = Header.length();j < 100; j++)
                {
                    Header = Header+ " ";
                }
                System.out.println(Header);
                System.out.println(Header.length());

                foobj.write(Header.getBytes());
                //Add data 
                fiobj = new FileInputStream(fArr[i]);

                while((iRet = fiobj.read(Buffer)) != -1)            //read in buffer
                {
                    foobj.write(Buffer,0,iRet);         //(kitna read karna hai, kaha se karna hai(index 0), kab tk karna hai)
                }
                fiobj.close();

                Header = "";
            }
            
            foobj.close();
        }
        else
        {
            System.out.println("There is no such folder");
        }
    }
    
}