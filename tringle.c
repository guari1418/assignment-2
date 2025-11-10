void main()
{
int side1, side2, side3;
printf("enter three sides of tringle");
if((side1 + side2 > side3)&& (side2 + side3 > side1) && (side1+ side3 >side2))
{
	if(side1==side2 && side2 == side3)
	{
	printf("the triangle is equilaterl");            
}
		else if(side1==side2 || side2 == side3 ||side1==side3){
        printf("the triangle is isosceles");}
	else
	{
		printf("the triangle is scalene");
	}
	}
else
{
	printf(" the given sides do not from valid triangle");
}}
	
