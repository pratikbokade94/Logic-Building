class program63
{


     public static void main(String[] A) 
    {

        Iteration iteration = new Iteration();
        iteration.Display();
    }
    
    
}

class Iteration
{

    public void Display()
    {

        int icnt =0;
        for(icnt = 4; icnt >=1; icnt--)  // Infinite loop.
        {
            System.out.println("jay Ganesh");
        }
    }

   
}