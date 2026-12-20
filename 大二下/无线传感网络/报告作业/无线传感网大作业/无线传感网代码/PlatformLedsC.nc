
configuration PlatformLedsC
{
  provides interface GeneralIO as Led0;
  provides interface GeneralIO as Led1;
  provides interface GeneralIO as Led2;
  uses interface Init;

}implementation{

  components HplCC2430GeneralIOC, PlatformP, new NoPinC();

  //Init = PlatformLedsP.Init;
  Init = PlatformP.LedsInit;
  Led0 = HplCC2430GeneralIOC.P12;
  Led1 = HplCC2430GeneralIOC.P13;
  Led2 = HplCC2430GeneralIOC.P14;

}
