
#include <stdio.h>
int calculateAQI(float cp,float clow,float chigh,int Ihigh) {
    
 return(int) (((Thigh_Ilow)/(Chigh_clow)*(cp_clow)+Ilow));
}
int main() {
    float pm25,pm10;
    int aqi_Pm25,aqi_PM10,final1AQI;
    printf("==Air Quility Index(AQI)simulator==\n");
    printf("EnterPM25 concentration(μg/m^3): ");
    scanf("%f",&pm25);
    printf("Enterpm10 concentration(μg/m^3): ");
    scanf("%f",&pm10);
    if(pm<=12.0)aqi_pm25=CalculateAQI(PM25,0,12,0,50) {
    elseif(pm25<=35.4)aqi_pm25=Calculate AQI(PM25,12.1,35.4,51,100);
    elseif(pm25<=55.4)aqi_pm25=CalculateAQI(PM25,55.5,150.4,151,200);
    elseif(pm25<=150.4)aqi_Pm2525=CalculateAQI(PM25,150.5,250.4,201,300);
    elseif(pm25<=500.4)aqi_Pm25=CalculateAQI(PM25,250.5,500.0,301,500);
   } else {
       aqi_Pm25=500;
       if(pm10<=54)aqi_PM10=CalculateAQI(pm10,0,54,0,50) {
       elseif(pm10<=154)aqi_pm10=CalculateAQI(pm10,55,154,51,100);
       elseif(pm10<=254)aqi_pm10=CalculateAQI(pm10,255,354,151,200);
       elseif(pm10<=425)aqi_pm10=CalculateAQI(pm10,355,424,201,300);
       elseif(pm10<=604)aqi_pm10=CalculateAQI(pm10,425,604,301,500);
       final1AQI=(aqi_Pm25>aqi_pm10)?aqi_Pm25:aqi_pm10;
       printf("\n--AQIRESULTS--\n");
       printf("pm25AQI: %d\n",aqi_Pm25);
       printf("pm10AQI: %d\n",aqi_pm10);
       printf("final1AQI(worstcase): %d\n",final1AQI);
       printf("\nAir Quility category: \n");
       if(final1AQI<50) { printf("Good\n");
       elseif(final1AQI<=100) printf("Moderate\n");
       elseif(final1AQI<=150) printf("Unhealthy for sensitive Groups\n");
       elseif(final1AQI<=200) printf("Unhealthy\n");
       elseif(final1AQI<=300) printf("Very Unhealthy\n");
       }else{
           printf("Hazardous\n");
       }
           return 0;
       }
   }
