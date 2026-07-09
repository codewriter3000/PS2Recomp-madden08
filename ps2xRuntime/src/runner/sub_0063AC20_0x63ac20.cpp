#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_0063AC20
// Address: 0x63ac20 - 0x63b1e0
void sub_0063AC20_0x63ac20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0063AC20_0x63ac20");
#endif

    switch (ctx->pc) {
        case 0x63ac20u: goto label_63ac20;
        case 0x63ac24u: goto label_63ac24;
        case 0x63ac28u: goto label_63ac28;
        case 0x63ac2cu: goto label_63ac2c;
        case 0x63ac30u: goto label_63ac30;
        case 0x63ac34u: goto label_63ac34;
        case 0x63ac38u: goto label_63ac38;
        case 0x63ac3cu: goto label_63ac3c;
        case 0x63ac40u: goto label_63ac40;
        case 0x63ac44u: goto label_63ac44;
        case 0x63ac48u: goto label_63ac48;
        case 0x63ac4cu: goto label_63ac4c;
        case 0x63ac50u: goto label_63ac50;
        case 0x63ac54u: goto label_63ac54;
        case 0x63ac58u: goto label_63ac58;
        case 0x63ac5cu: goto label_63ac5c;
        case 0x63ac60u: goto label_63ac60;
        case 0x63ac64u: goto label_63ac64;
        case 0x63ac68u: goto label_63ac68;
        case 0x63ac6cu: goto label_63ac6c;
        case 0x63ac70u: goto label_63ac70;
        case 0x63ac74u: goto label_63ac74;
        case 0x63ac78u: goto label_63ac78;
        case 0x63ac7cu: goto label_63ac7c;
        case 0x63ac80u: goto label_63ac80;
        case 0x63ac84u: goto label_63ac84;
        case 0x63ac88u: goto label_63ac88;
        case 0x63ac8cu: goto label_63ac8c;
        case 0x63ac90u: goto label_63ac90;
        case 0x63ac94u: goto label_63ac94;
        case 0x63ac98u: goto label_63ac98;
        case 0x63ac9cu: goto label_63ac9c;
        case 0x63aca0u: goto label_63aca0;
        case 0x63aca4u: goto label_63aca4;
        case 0x63aca8u: goto label_63aca8;
        case 0x63acacu: goto label_63acac;
        case 0x63acb0u: goto label_63acb0;
        case 0x63acb4u: goto label_63acb4;
        case 0x63acb8u: goto label_63acb8;
        case 0x63acbcu: goto label_63acbc;
        case 0x63acc0u: goto label_63acc0;
        case 0x63acc4u: goto label_63acc4;
        case 0x63acc8u: goto label_63acc8;
        case 0x63acccu: goto label_63accc;
        case 0x63acd0u: goto label_63acd0;
        case 0x63acd4u: goto label_63acd4;
        case 0x63acd8u: goto label_63acd8;
        case 0x63acdcu: goto label_63acdc;
        case 0x63ace0u: goto label_63ace0;
        case 0x63ace4u: goto label_63ace4;
        case 0x63ace8u: goto label_63ace8;
        case 0x63acecu: goto label_63acec;
        case 0x63acf0u: goto label_63acf0;
        case 0x63acf4u: goto label_63acf4;
        case 0x63acf8u: goto label_63acf8;
        case 0x63acfcu: goto label_63acfc;
        case 0x63ad00u: goto label_63ad00;
        case 0x63ad04u: goto label_63ad04;
        case 0x63ad08u: goto label_63ad08;
        case 0x63ad0cu: goto label_63ad0c;
        case 0x63ad10u: goto label_63ad10;
        case 0x63ad14u: goto label_63ad14;
        case 0x63ad18u: goto label_63ad18;
        case 0x63ad1cu: goto label_63ad1c;
        case 0x63ad20u: goto label_63ad20;
        case 0x63ad24u: goto label_63ad24;
        case 0x63ad28u: goto label_63ad28;
        case 0x63ad2cu: goto label_63ad2c;
        case 0x63ad30u: goto label_63ad30;
        case 0x63ad34u: goto label_63ad34;
        case 0x63ad38u: goto label_63ad38;
        case 0x63ad3cu: goto label_63ad3c;
        case 0x63ad40u: goto label_63ad40;
        case 0x63ad44u: goto label_63ad44;
        case 0x63ad48u: goto label_63ad48;
        case 0x63ad4cu: goto label_63ad4c;
        case 0x63ad50u: goto label_63ad50;
        case 0x63ad54u: goto label_63ad54;
        case 0x63ad58u: goto label_63ad58;
        case 0x63ad5cu: goto label_63ad5c;
        case 0x63ad60u: goto label_63ad60;
        case 0x63ad64u: goto label_63ad64;
        case 0x63ad68u: goto label_63ad68;
        case 0x63ad6cu: goto label_63ad6c;
        case 0x63ad70u: goto label_63ad70;
        case 0x63ad74u: goto label_63ad74;
        case 0x63ad78u: goto label_63ad78;
        case 0x63ad7cu: goto label_63ad7c;
        case 0x63ad80u: goto label_63ad80;
        case 0x63ad84u: goto label_63ad84;
        case 0x63ad88u: goto label_63ad88;
        case 0x63ad8cu: goto label_63ad8c;
        case 0x63ad90u: goto label_63ad90;
        case 0x63ad94u: goto label_63ad94;
        case 0x63ad98u: goto label_63ad98;
        case 0x63ad9cu: goto label_63ad9c;
        case 0x63ada0u: goto label_63ada0;
        case 0x63ada4u: goto label_63ada4;
        case 0x63ada8u: goto label_63ada8;
        case 0x63adacu: goto label_63adac;
        case 0x63adb0u: goto label_63adb0;
        case 0x63adb4u: goto label_63adb4;
        case 0x63adb8u: goto label_63adb8;
        case 0x63adbcu: goto label_63adbc;
        case 0x63adc0u: goto label_63adc0;
        case 0x63adc4u: goto label_63adc4;
        case 0x63adc8u: goto label_63adc8;
        case 0x63adccu: goto label_63adcc;
        case 0x63add0u: goto label_63add0;
        case 0x63add4u: goto label_63add4;
        case 0x63add8u: goto label_63add8;
        case 0x63addcu: goto label_63addc;
        case 0x63ade0u: goto label_63ade0;
        case 0x63ade4u: goto label_63ade4;
        case 0x63ade8u: goto label_63ade8;
        case 0x63adecu: goto label_63adec;
        case 0x63adf0u: goto label_63adf0;
        case 0x63adf4u: goto label_63adf4;
        case 0x63adf8u: goto label_63adf8;
        case 0x63adfcu: goto label_63adfc;
        case 0x63ae00u: goto label_63ae00;
        case 0x63ae04u: goto label_63ae04;
        case 0x63ae08u: goto label_63ae08;
        case 0x63ae0cu: goto label_63ae0c;
        case 0x63ae10u: goto label_63ae10;
        case 0x63ae14u: goto label_63ae14;
        case 0x63ae18u: goto label_63ae18;
        case 0x63ae1cu: goto label_63ae1c;
        case 0x63ae20u: goto label_63ae20;
        case 0x63ae24u: goto label_63ae24;
        case 0x63ae28u: goto label_63ae28;
        case 0x63ae2cu: goto label_63ae2c;
        case 0x63ae30u: goto label_63ae30;
        case 0x63ae34u: goto label_63ae34;
        case 0x63ae38u: goto label_63ae38;
        case 0x63ae3cu: goto label_63ae3c;
        case 0x63ae40u: goto label_63ae40;
        case 0x63ae44u: goto label_63ae44;
        case 0x63ae48u: goto label_63ae48;
        case 0x63ae4cu: goto label_63ae4c;
        case 0x63ae50u: goto label_63ae50;
        case 0x63ae54u: goto label_63ae54;
        case 0x63ae58u: goto label_63ae58;
        case 0x63ae5cu: goto label_63ae5c;
        case 0x63ae60u: goto label_63ae60;
        case 0x63ae64u: goto label_63ae64;
        case 0x63ae68u: goto label_63ae68;
        case 0x63ae6cu: goto label_63ae6c;
        case 0x63ae70u: goto label_63ae70;
        case 0x63ae74u: goto label_63ae74;
        case 0x63ae78u: goto label_63ae78;
        case 0x63ae7cu: goto label_63ae7c;
        case 0x63ae80u: goto label_63ae80;
        case 0x63ae84u: goto label_63ae84;
        case 0x63ae88u: goto label_63ae88;
        case 0x63ae8cu: goto label_63ae8c;
        case 0x63ae90u: goto label_63ae90;
        case 0x63ae94u: goto label_63ae94;
        case 0x63ae98u: goto label_63ae98;
        case 0x63ae9cu: goto label_63ae9c;
        case 0x63aea0u: goto label_63aea0;
        case 0x63aea4u: goto label_63aea4;
        case 0x63aea8u: goto label_63aea8;
        case 0x63aeacu: goto label_63aeac;
        case 0x63aeb0u: goto label_63aeb0;
        case 0x63aeb4u: goto label_63aeb4;
        case 0x63aeb8u: goto label_63aeb8;
        case 0x63aebcu: goto label_63aebc;
        case 0x63aec0u: goto label_63aec0;
        case 0x63aec4u: goto label_63aec4;
        case 0x63aec8u: goto label_63aec8;
        case 0x63aeccu: goto label_63aecc;
        case 0x63aed0u: goto label_63aed0;
        case 0x63aed4u: goto label_63aed4;
        case 0x63aed8u: goto label_63aed8;
        case 0x63aedcu: goto label_63aedc;
        case 0x63aee0u: goto label_63aee0;
        case 0x63aee4u: goto label_63aee4;
        case 0x63aee8u: goto label_63aee8;
        case 0x63aeecu: goto label_63aeec;
        case 0x63aef0u: goto label_63aef0;
        case 0x63aef4u: goto label_63aef4;
        case 0x63aef8u: goto label_63aef8;
        case 0x63aefcu: goto label_63aefc;
        case 0x63af00u: goto label_63af00;
        case 0x63af04u: goto label_63af04;
        case 0x63af08u: goto label_63af08;
        case 0x63af0cu: goto label_63af0c;
        case 0x63af10u: goto label_63af10;
        case 0x63af14u: goto label_63af14;
        case 0x63af18u: goto label_63af18;
        case 0x63af1cu: goto label_63af1c;
        case 0x63af20u: goto label_63af20;
        case 0x63af24u: goto label_63af24;
        case 0x63af28u: goto label_63af28;
        case 0x63af2cu: goto label_63af2c;
        case 0x63af30u: goto label_63af30;
        case 0x63af34u: goto label_63af34;
        case 0x63af38u: goto label_63af38;
        case 0x63af3cu: goto label_63af3c;
        case 0x63af40u: goto label_63af40;
        case 0x63af44u: goto label_63af44;
        case 0x63af48u: goto label_63af48;
        case 0x63af4cu: goto label_63af4c;
        case 0x63af50u: goto label_63af50;
        case 0x63af54u: goto label_63af54;
        case 0x63af58u: goto label_63af58;
        case 0x63af5cu: goto label_63af5c;
        case 0x63af60u: goto label_63af60;
        case 0x63af64u: goto label_63af64;
        case 0x63af68u: goto label_63af68;
        case 0x63af6cu: goto label_63af6c;
        case 0x63af70u: goto label_63af70;
        case 0x63af74u: goto label_63af74;
        case 0x63af78u: goto label_63af78;
        case 0x63af7cu: goto label_63af7c;
        case 0x63af80u: goto label_63af80;
        case 0x63af84u: goto label_63af84;
        case 0x63af88u: goto label_63af88;
        case 0x63af8cu: goto label_63af8c;
        case 0x63af90u: goto label_63af90;
        case 0x63af94u: goto label_63af94;
        case 0x63af98u: goto label_63af98;
        case 0x63af9cu: goto label_63af9c;
        case 0x63afa0u: goto label_63afa0;
        case 0x63afa4u: goto label_63afa4;
        case 0x63afa8u: goto label_63afa8;
        case 0x63afacu: goto label_63afac;
        case 0x63afb0u: goto label_63afb0;
        case 0x63afb4u: goto label_63afb4;
        case 0x63afb8u: goto label_63afb8;
        case 0x63afbcu: goto label_63afbc;
        case 0x63afc0u: goto label_63afc0;
        case 0x63afc4u: goto label_63afc4;
        case 0x63afc8u: goto label_63afc8;
        case 0x63afccu: goto label_63afcc;
        case 0x63afd0u: goto label_63afd0;
        case 0x63afd4u: goto label_63afd4;
        case 0x63afd8u: goto label_63afd8;
        case 0x63afdcu: goto label_63afdc;
        case 0x63afe0u: goto label_63afe0;
        case 0x63afe4u: goto label_63afe4;
        case 0x63afe8u: goto label_63afe8;
        case 0x63afecu: goto label_63afec;
        case 0x63aff0u: goto label_63aff0;
        case 0x63aff4u: goto label_63aff4;
        case 0x63aff8u: goto label_63aff8;
        case 0x63affcu: goto label_63affc;
        case 0x63b000u: goto label_63b000;
        case 0x63b004u: goto label_63b004;
        case 0x63b008u: goto label_63b008;
        case 0x63b00cu: goto label_63b00c;
        case 0x63b010u: goto label_63b010;
        case 0x63b014u: goto label_63b014;
        case 0x63b018u: goto label_63b018;
        case 0x63b01cu: goto label_63b01c;
        case 0x63b020u: goto label_63b020;
        case 0x63b024u: goto label_63b024;
        case 0x63b028u: goto label_63b028;
        case 0x63b02cu: goto label_63b02c;
        case 0x63b030u: goto label_63b030;
        case 0x63b034u: goto label_63b034;
        case 0x63b038u: goto label_63b038;
        case 0x63b03cu: goto label_63b03c;
        case 0x63b040u: goto label_63b040;
        case 0x63b044u: goto label_63b044;
        case 0x63b048u: goto label_63b048;
        case 0x63b04cu: goto label_63b04c;
        case 0x63b050u: goto label_63b050;
        case 0x63b054u: goto label_63b054;
        case 0x63b058u: goto label_63b058;
        case 0x63b05cu: goto label_63b05c;
        case 0x63b060u: goto label_63b060;
        case 0x63b064u: goto label_63b064;
        case 0x63b068u: goto label_63b068;
        case 0x63b06cu: goto label_63b06c;
        case 0x63b070u: goto label_63b070;
        case 0x63b074u: goto label_63b074;
        case 0x63b078u: goto label_63b078;
        case 0x63b07cu: goto label_63b07c;
        case 0x63b080u: goto label_63b080;
        case 0x63b084u: goto label_63b084;
        case 0x63b088u: goto label_63b088;
        case 0x63b08cu: goto label_63b08c;
        case 0x63b090u: goto label_63b090;
        case 0x63b094u: goto label_63b094;
        case 0x63b098u: goto label_63b098;
        case 0x63b09cu: goto label_63b09c;
        case 0x63b0a0u: goto label_63b0a0;
        case 0x63b0a4u: goto label_63b0a4;
        case 0x63b0a8u: goto label_63b0a8;
        case 0x63b0acu: goto label_63b0ac;
        case 0x63b0b0u: goto label_63b0b0;
        case 0x63b0b4u: goto label_63b0b4;
        case 0x63b0b8u: goto label_63b0b8;
        case 0x63b0bcu: goto label_63b0bc;
        case 0x63b0c0u: goto label_63b0c0;
        case 0x63b0c4u: goto label_63b0c4;
        case 0x63b0c8u: goto label_63b0c8;
        case 0x63b0ccu: goto label_63b0cc;
        case 0x63b0d0u: goto label_63b0d0;
        case 0x63b0d4u: goto label_63b0d4;
        case 0x63b0d8u: goto label_63b0d8;
        case 0x63b0dcu: goto label_63b0dc;
        case 0x63b0e0u: goto label_63b0e0;
        case 0x63b0e4u: goto label_63b0e4;
        case 0x63b0e8u: goto label_63b0e8;
        case 0x63b0ecu: goto label_63b0ec;
        case 0x63b0f0u: goto label_63b0f0;
        case 0x63b0f4u: goto label_63b0f4;
        case 0x63b0f8u: goto label_63b0f8;
        case 0x63b0fcu: goto label_63b0fc;
        case 0x63b100u: goto label_63b100;
        case 0x63b104u: goto label_63b104;
        case 0x63b108u: goto label_63b108;
        case 0x63b10cu: goto label_63b10c;
        case 0x63b110u: goto label_63b110;
        case 0x63b114u: goto label_63b114;
        case 0x63b118u: goto label_63b118;
        case 0x63b11cu: goto label_63b11c;
        case 0x63b120u: goto label_63b120;
        case 0x63b124u: goto label_63b124;
        case 0x63b128u: goto label_63b128;
        case 0x63b12cu: goto label_63b12c;
        case 0x63b130u: goto label_63b130;
        case 0x63b134u: goto label_63b134;
        case 0x63b138u: goto label_63b138;
        case 0x63b13cu: goto label_63b13c;
        case 0x63b140u: goto label_63b140;
        case 0x63b144u: goto label_63b144;
        case 0x63b148u: goto label_63b148;
        case 0x63b14cu: goto label_63b14c;
        case 0x63b150u: goto label_63b150;
        case 0x63b154u: goto label_63b154;
        case 0x63b158u: goto label_63b158;
        case 0x63b15cu: goto label_63b15c;
        case 0x63b160u: goto label_63b160;
        case 0x63b164u: goto label_63b164;
        case 0x63b168u: goto label_63b168;
        case 0x63b16cu: goto label_63b16c;
        case 0x63b170u: goto label_63b170;
        case 0x63b174u: goto label_63b174;
        case 0x63b178u: goto label_63b178;
        case 0x63b17cu: goto label_63b17c;
        case 0x63b180u: goto label_63b180;
        case 0x63b184u: goto label_63b184;
        case 0x63b188u: goto label_63b188;
        case 0x63b18cu: goto label_63b18c;
        case 0x63b190u: goto label_63b190;
        case 0x63b194u: goto label_63b194;
        case 0x63b198u: goto label_63b198;
        case 0x63b19cu: goto label_63b19c;
        case 0x63b1a0u: goto label_63b1a0;
        case 0x63b1a4u: goto label_63b1a4;
        case 0x63b1a8u: goto label_63b1a8;
        case 0x63b1acu: goto label_63b1ac;
        case 0x63b1b0u: goto label_63b1b0;
        case 0x63b1b4u: goto label_63b1b4;
        case 0x63b1b8u: goto label_63b1b8;
        case 0x63b1bcu: goto label_63b1bc;
        case 0x63b1c0u: goto label_63b1c0;
        case 0x63b1c4u: goto label_63b1c4;
        case 0x63b1c8u: goto label_63b1c8;
        case 0x63b1ccu: goto label_63b1cc;
        case 0x63b1d0u: goto label_63b1d0;
        case 0x63b1d4u: goto label_63b1d4;
        case 0x63b1d8u: goto label_63b1d8;
        case 0x63b1dcu: goto label_63b1dc;
        default: break;
    }

    ctx->pc = 0x63ac20u;

label_63ac20:
    // 0x63ac20: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x63ac20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
label_63ac24:
    // 0x63ac24: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x63ac24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_63ac28:
    // 0x63ac28: 0x7fb700c0  sq          $s7, 0xC0($sp)
    ctx->pc = 0x63ac28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 23));
label_63ac2c:
    // 0x63ac2c: 0xafa20080  sw          $v0, 0x80($sp)
    ctx->pc = 0x63ac2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 2));
label_63ac30:
    // 0x63ac30: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x63ac30u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_63ac34:
    // 0x63ac34: 0x7fb20110  sq          $s2, 0x110($sp)
    ctx->pc = 0x63ac34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 18));
label_63ac38:
    // 0x63ac38: 0x7fb00130  sq          $s0, 0x130($sp)
    ctx->pc = 0x63ac38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 16));
label_63ac3c:
    // 0x63ac3c: 0x7fb10120  sq          $s1, 0x120($sp)
    ctx->pc = 0x63ac3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 17));
label_63ac40:
    // 0x63ac40: 0x7fb30100  sq          $s3, 0x100($sp)
    ctx->pc = 0x63ac40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 19));
label_63ac44:
    // 0x63ac44: 0x7fb400f0  sq          $s4, 0xF0($sp)
    ctx->pc = 0x63ac44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 20));
label_63ac48:
    // 0x63ac48: 0x7fb500e0  sq          $s5, 0xE0($sp)
    ctx->pc = 0x63ac48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 21));
label_63ac4c:
    // 0x63ac4c: 0x7fb600d0  sq          $s6, 0xD0($sp)
    ctx->pc = 0x63ac4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 22));
label_63ac50:
    // 0x63ac50: 0x7fbe00b0  sq          $fp, 0xB0($sp)
    ctx->pc = 0x63ac50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 30));
label_63ac54:
    // 0x63ac54: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x63ac54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
label_63ac58:
    // 0x63ac58: 0xafa60038  sw          $a2, 0x38($sp)
    ctx->pc = 0x63ac58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 6));
label_63ac5c:
    // 0x63ac5c: 0xafa7006c  sw          $a3, 0x6C($sp)
    ctx->pc = 0x63ac5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 7));
label_63ac60:
    // 0x63ac60: 0x93829fe4  lbu         $v0, -0x601C($gp)
    ctx->pc = 0x63ac60u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942692)));
label_63ac64:
    // 0x63ac64: 0x68a30007  ldl         $v1, 0x7($a1)
    ctx->pc = 0x63ac64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_63ac68:
    // 0x63ac68: 0x6ca30000  ldr         $v1, 0x0($a1)
    ctx->pc = 0x63ac68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_63ac6c:
    // 0x63ac6c: 0x68a4000f  ldl         $a0, 0xF($a1)
    ctx->pc = 0x63ac6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
label_63ac70:
    // 0x63ac70: 0x6ca40008  ldr         $a0, 0x8($a1)
    ctx->pc = 0x63ac70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
label_63ac74:
    // 0x63ac74: 0xb3a30027  sdl         $v1, 0x27($sp)
    ctx->pc = 0x63ac74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_63ac78:
    // 0x63ac78: 0xb7a30020  sdr         $v1, 0x20($sp)
    ctx->pc = 0x63ac78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_63ac7c:
    // 0x63ac7c: 0xb3a4002f  sdl         $a0, 0x2F($sp)
    ctx->pc = 0x63ac7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_63ac80:
    // 0x63ac80: 0xb7a40028  sdr         $a0, 0x28($sp)
    ctx->pc = 0x63ac80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_63ac84:
    // 0x63ac84: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
label_63ac88:
    if (ctx->pc == 0x63AC88u) {
        ctx->pc = 0x63AC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AC84u;
        // 0x63ac88: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63AC8Cu;
        goto label_63ac8c;
    }
    ctx->pc = 0x63AC84u;
    {
        const bool branch_taken_0x63ac84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x63AC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AC84u;
        // 0x63ac88: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63ac84) {
            ctx->pc = 0x63AC90u;
            goto label_63ac90;
        }
    }
    ctx->pc = 0x63AC8Cu;
label_63ac8c:
    // 0x63ac8c: 0xafa0006c  sw          $zero, 0x6C($sp)
    ctx->pc = 0x63ac8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 0));
label_63ac90:
    // 0x63ac90: 0x93a2006c  lbu         $v0, 0x6C($sp)
    ctx->pc = 0x63ac90u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 108)));
label_63ac94:
    // 0x63ac94: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x63ac94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_63ac98:
    // 0x63ac98: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
label_63ac9c:
    if (ctx->pc == 0x63AC9Cu) {
        ctx->pc = 0x63AC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AC98u;
        // 0x63ac9c: 0xafa00084  sw          $zero, 0x84($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63ACA0u;
        goto label_63aca0;
    }
    ctx->pc = 0x63AC98u;
    {
        const bool branch_taken_0x63ac98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x63AC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AC98u;
        // 0x63ac9c: 0xafa00084  sw          $zero, 0x84($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63ac98) {
            ctx->pc = 0x63ACFCu;
            goto label_63acfc;
        }
    }
    ctx->pc = 0x63ACA0u;
label_63aca0:
    // 0x63aca0: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x63aca0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_63aca4:
    // 0x63aca4: 0xc1fe9b0  jal         func_7FA6C0
label_63aca8:
    if (ctx->pc == 0x63ACA8u) {
        ctx->pc = 0x63ACA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63ACA4u;
        // 0x63aca8: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63ACACu;
        goto label_63acac;
    }
    ctx->pc = 0x63ACA4u;
    SET_GPR_U32(ctx, 31, 0x63ACACu);
    ctx->pc = 0x63ACA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63ACA4u;
    // 0x63aca8: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA6C0u, 0x63ACA4u, 0x63ACACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63ACACu;
label_63acac:
    // 0x63acac: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x63acacu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_63acb0:
    // 0x63acb0: 0x56400013  bnel        $s2, $zero, . + 4 + (0x13 << 2)
label_63acb4:
    if (ctx->pc == 0x63ACB4u) {
        ctx->pc = 0x63ACB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63ACB0u;
        // 0x63acb4: 0xafa0003c  sw          $zero, 0x3C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63ACB8u;
        goto label_63acb8;
    }
    ctx->pc = 0x63ACB0u;
    {
        const bool branch_taken_0x63acb0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x63acb0) {
            ctx->pc = 0x63ACB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63ACB0u;
            // 0x63acb4: 0xafa0003c  sw          $zero, 0x3C($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63AD00u;
            goto label_63ad00;
        }
    }
    ctx->pc = 0x63ACB8u;
label_63acb8:
    // 0x63acb8: 0x97a20030  lhu         $v0, 0x30($sp)
    ctx->pc = 0x63acb8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
label_63acbc:
    // 0x63acbc: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x63acbcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
label_63acc0:
    // 0x63acc0: 0x24a57630  addiu       $a1, $a1, 0x7630
    ctx->pc = 0x63acc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30256));
label_63acc4:
    // 0x63acc4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x63acc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_63acc8:
    // 0x63acc8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x63acc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_63accc:
    // 0x63accc: 0xa7a20032  sh          $v0, 0x32($sp)
    ctx->pc = 0x63acccu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 50), (uint16_t)GPR_U32(ctx, 2));
label_63acd0:
    // 0x63acd0: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x63acd0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_63acd4:
    // 0x63acd4: 0xc19b6ee  jal         func_66DBB8
label_63acd8:
    if (ctx->pc == 0x63ACD8u) {
        ctx->pc = 0x63ACD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63ACD4u;
        // 0x63acd8: 0x42080  sll         $a0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63ACDCu;
        goto label_63acdc;
    }
    ctx->pc = 0x63ACD4u;
    SET_GPR_U32(ctx, 31, 0x63ACDCu);
    ctx->pc = 0x63ACD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63ACD4u;
    // 0x63acd8: 0x42080  sll         $a0, $a0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x63ACD4u, 0x63ACDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63ACDCu;
label_63acdc:
    // 0x63acdc: 0xafa20084  sw          $v0, 0x84($sp)
    ctx->pc = 0x63acdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 2));
label_63ace0:
    // 0x63ace0: 0x3c054d41  lui         $a1, 0x4D41
    ctx->pc = 0x63ace0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19777 << 16));
label_63ace4:
    // 0x63ace4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63ace4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_63ace8:
    // 0x63ace8: 0x34a54554  ori         $a1, $a1, 0x4554
    ctx->pc = 0x63ace8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17748);
label_63acec:
    // 0x63acec: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x63acecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_63acf0:
    // 0x63acf0: 0xc18f208  jal         func_63C820
label_63acf4:
    if (ctx->pc == 0x63ACF4u) {
        ctx->pc = 0x63ACF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63ACF0u;
        // 0x63acf4: 0x27a70032  addiu       $a3, $sp, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 50));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63ACF8u;
        goto label_63acf8;
    }
    ctx->pc = 0x63ACF0u;
    SET_GPR_U32(ctx, 31, 0x63ACF8u);
    ctx->pc = 0x63ACF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63ACF0u;
    // 0x63acf4: 0x27a70032  addiu       $a3, $sp, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63C820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63C820u, 0x63ACF0u, 0x63ACF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63ACF8u;
label_63acf8:
    // 0x63acf8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x63acf8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_63acfc:
    // 0x63acfc: 0xafa0003c  sw          $zero, 0x3C($sp)
    ctx->pc = 0x63acfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
label_63ad00:
    // 0x63ad00: 0x1640001f  bnez        $s2, . + 4 + (0x1F << 2)
label_63ad04:
    if (ctx->pc == 0x63AD04u) {
        ctx->pc = 0x63AD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AD00u;
        // 0x63ad04: 0xafa00040  sw          $zero, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63AD08u;
        goto label_63ad08;
    }
    ctx->pc = 0x63AD00u;
    {
        const bool branch_taken_0x63ad00 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x63AD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AD00u;
        // 0x63ad04: 0xafa00040  sw          $zero, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63ad00) {
            ctx->pc = 0x63AD80u;
            goto label_63ad80;
        }
    }
    ctx->pc = 0x63AD08u;
label_63ad08:
    // 0x63ad08: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x63ad08u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_63ad0c:
    // 0x63ad0c: 0x27b60038  addiu       $s6, $sp, 0x38
    ctx->pc = 0x63ad0cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
label_63ad10:
    // 0x63ad10: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x63ad10u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_63ad14:
    // 0x63ad14: 0x27b5003c  addiu       $s5, $sp, 0x3C
    ctx->pc = 0x63ad14u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
label_63ad18:
    // 0x63ad18: 0x27b40040  addiu       $s4, $sp, 0x40
    ctx->pc = 0x63ad18u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_63ad1c:
    // 0x63ad1c: 0x1388c2  srl         $s1, $s3, 3
    ctx->pc = 0x63ad1cu;
    SET_GPR_S32(ctx, 17, (int32_t)SRL32(GPR_U32(ctx, 19), 3));
label_63ad20:
    // 0x63ad20: 0x32620007  andi        $v0, $s3, 0x7
    ctx->pc = 0x63ad20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)7);
label_63ad24:
    // 0x63ad24: 0x2362021  addu        $a0, $s1, $s6
    ctx->pc = 0x63ad24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 22)));
label_63ad28:
    // 0x63ad28: 0x5e1004  sllv        $v0, $fp, $v0
    ctx->pc = 0x63ad28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 30), GPR_U32(ctx, 2) & 0x1F));
label_63ad2c:
    // 0x63ad2c: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x63ad2cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_63ad30:
    // 0x63ad30: 0x628024  and         $s0, $v1, $v0
    ctx->pc = 0x63ad30u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_63ad34:
    // 0x63ad34: 0x1602000e  bne         $s0, $v0, . + 4 + (0xE << 2)
label_63ad38:
    if (ctx->pc == 0x63AD38u) {
        ctx->pc = 0x63AD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AD34u;
        // 0x63ad38: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63AD3Cu;
        goto label_63ad3c;
    }
    ctx->pc = 0x63AD34u;
    {
        const bool branch_taken_0x63ad34 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x63AD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AD34u;
        // 0x63ad38: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63ad34) {
            ctx->pc = 0x63AD70u;
            goto label_63ad70;
        }
    }
    ctx->pc = 0x63AD3Cu;
label_63ad3c:
    // 0x63ad3c: 0xc18d9ec  jal         func_6367B0
label_63ad40:
    if (ctx->pc == 0x63AD40u) {
        ctx->pc = 0x63AD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AD3Cu;
        // 0x63ad40: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63AD44u;
        goto label_63ad44;
    }
    ctx->pc = 0x63AD3Cu;
    SET_GPR_U32(ctx, 31, 0x63AD44u);
    ctx->pc = 0x63AD40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63AD3Cu;
    // 0x63ad40: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6367B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6367B0u, 0x63AD3Cu, 0x63AD44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63AD44u;
label_63ad44:
    // 0x63ad44: 0x3c044741  lui         $a0, 0x4741
    ctx->pc = 0x63ad44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18241 << 16));
label_63ad48:
    // 0x63ad48: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x63ad48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_63ad4c:
    // 0x63ad4c: 0xc1fe7b6  jal         func_7F9ED8
label_63ad50:
    if (ctx->pc == 0x63AD50u) {
        ctx->pc = 0x63AD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AD4Cu;
        // 0x63ad50: 0x3484454c  ori         $a0, $a0, 0x454C (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17740);
        ctx->in_delay_slot = false;
        ctx->pc = 0x63AD54u;
        goto label_63ad54;
    }
    ctx->pc = 0x63AD4Cu;
    SET_GPR_U32(ctx, 31, 0x63AD54u);
    ctx->pc = 0x63AD50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63AD4Cu;
    // 0x63ad50: 0x3484454c  ori         $a0, $a0, 0x454C (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17740);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x63AD4Cu, 0x63AD54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63AD54u;
label_63ad54:
    // 0x63ad54: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
label_63ad58:
    if (ctx->pc == 0x63AD58u) {
        ctx->pc = 0x63AD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AD54u;
        // 0x63ad58: 0x2341821  addu        $v1, $s1, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63AD5Cu;
        goto label_63ad5c;
    }
    ctx->pc = 0x63AD54u;
    {
        const bool branch_taken_0x63ad54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x63AD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AD54u;
        // 0x63ad58: 0x2341821  addu        $v1, $s1, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63ad54) {
            ctx->pc = 0x63AD60u;
            goto label_63ad60;
        }
    }
    ctx->pc = 0x63AD5Cu;
label_63ad5c:
    // 0x63ad5c: 0x2351821  addu        $v1, $s1, $s5
    ctx->pc = 0x63ad5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 21)));
label_63ad60:
    // 0x63ad60: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x63ad60u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_63ad64:
    // 0x63ad64: 0x501025  or          $v0, $v0, $s0
    ctx->pc = 0x63ad64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 16));
label_63ad68:
    // 0x63ad68: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x63ad68u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
label_63ad6c:
    // 0x63ad6c: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x63ad6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_63ad70:
    // 0x63ad70: 0x3053ffff  andi        $s3, $v0, 0xFFFF
    ctx->pc = 0x63ad70u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_63ad74:
    // 0x63ad74: 0x2e63001b  sltiu       $v1, $s3, 0x1B
    ctx->pc = 0x63ad74u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)27) ? 1 : 0);
label_63ad78:
    // 0x63ad78: 0x5460ffe9  bnel        $v1, $zero, . + 4 + (-0x17 << 2)
label_63ad7c:
    if (ctx->pc == 0x63AD7Cu) {
        ctx->pc = 0x63AD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AD78u;
        // 0x63ad7c: 0x1388c2  srl         $s1, $s3, 3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SRL32(GPR_U32(ctx, 19), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63AD80u;
        goto label_63ad80;
    }
    ctx->pc = 0x63AD78u;
    {
        const bool branch_taken_0x63ad78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x63ad78) {
            ctx->pc = 0x63AD7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63AD78u;
            // 0x63ad7c: 0x1388c2  srl         $s1, $s3, 3 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)SRL32(GPR_U32(ctx, 19), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63AD20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_63ad20;
        }
    }
    ctx->pc = 0x63AD80u;
label_63ad80:
    // 0x63ad80: 0xc19b800  jal         func_66E000
label_63ad84:
    if (ctx->pc == 0x63AD84u) {
        ctx->pc = 0x63AD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AD80u;
        // 0x63ad84: 0xafa00088  sw          $zero, 0x88($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63AD88u;
        goto label_63ad88;
    }
    ctx->pc = 0x63AD80u;
    SET_GPR_U32(ctx, 31, 0x63AD88u);
    ctx->pc = 0x63AD84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63AD80u;
    // 0x63ad84: 0xafa00088  sw          $zero, 0x88($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66E000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E000u, 0x63AD80u, 0x63AD88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63AD88u;
label_63ad88:
    // 0x63ad88: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_63ad8c:
    if (ctx->pc == 0x63AD8Cu) {
        ctx->pc = 0x63AD90u;
        goto label_63ad90;
    }
    ctx->pc = 0x63AD88u;
    {
        const bool branch_taken_0x63ad88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x63ad88) {
            ctx->pc = 0x63ADA4u;
            goto label_63ada4;
        }
    }
    ctx->pc = 0x63AD90u;
label_63ad90:
    // 0x63ad90: 0xc19b7e2  jal         func_66DF88
label_63ad94:
    if (ctx->pc == 0x63AD94u) {
        ctx->pc = 0x63AD98u;
        goto label_63ad98;
    }
    ctx->pc = 0x63AD90u;
    SET_GPR_U32(ctx, 31, 0x63AD98u);
    ctx->pc = 0x66DF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DF88u, 0x63AD90u, 0x63AD98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63AD98u;
label_63ad98:
    // 0x63ad98: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x63ad98u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_63ad9c:
    // 0x63ad9c: 0x2e420001  sltiu       $v0, $s2, 0x1
    ctx->pc = 0x63ad9cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_63ada0:
    // 0x63ada0: 0xafa20088  sw          $v0, 0x88($sp)
    ctx->pc = 0x63ada0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 2));
label_63ada4:
    // 0x63ada4: 0x164000f0  bnez        $s2, . + 4 + (0xF0 << 2)
label_63ada8:
    if (ctx->pc == 0x63ADA8u) {
        ctx->pc = 0x63ADA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63ADA4u;
        // 0x63ada8: 0x8fa30088  lw          $v1, 0x88($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63ADACu;
        goto label_63adac;
    }
    ctx->pc = 0x63ADA4u;
    {
        const bool branch_taken_0x63ada4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x63ADA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63ADA4u;
        // 0x63ada8: 0x8fa30088  lw          $v1, 0x88($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63ada4) {
            ctx->pc = 0x63B168u;
            goto label_63b168;
        }
    }
    ctx->pc = 0x63ADACu;
label_63adac:
    // 0x63adac: 0x27a30044  addiu       $v1, $sp, 0x44
    ctx->pc = 0x63adacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
label_63adb0:
    // 0x63adb0: 0x27a40048  addiu       $a0, $sp, 0x48
    ctx->pc = 0x63adb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
label_63adb4:
    // 0x63adb4: 0xafa3008c  sw          $v1, 0x8C($sp)
    ctx->pc = 0x63adb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 3));
label_63adb8:
    // 0x63adb8: 0x27b6004c  addiu       $s6, $sp, 0x4C
    ctx->pc = 0x63adb8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
label_63adbc:
    // 0x63adbc: 0xafa40090  sw          $a0, 0x90($sp)
    ctx->pc = 0x63adbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 4));
label_63adc0:
    // 0x63adc0: 0x27be0050  addiu       $fp, $sp, 0x50
    ctx->pc = 0x63adc0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_63adc4:
    // 0x63adc4: 0x27b50054  addiu       $s5, $sp, 0x54
    ctx->pc = 0x63adc4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
label_63adc8:
    // 0x63adc8: 0x27b30058  addiu       $s3, $sp, 0x58
    ctx->pc = 0x63adc8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
label_63adcc:
    // 0x63adcc: 0x27b4005c  addiu       $s4, $sp, 0x5C
    ctx->pc = 0x63adccu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
label_63add0:
    // 0x63add0: 0x27b10060  addiu       $s1, $sp, 0x60
    ctx->pc = 0x63add0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_63add4:
    // 0x63add4: 0x27b00064  addiu       $s0, $sp, 0x64
    ctx->pc = 0x63add4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
label_63add8:
    // 0x63add8: 0x3c06008c  lui         $a2, 0x8C
    ctx->pc = 0x63add8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)140 << 16));
label_63addc:
    // 0x63addc: 0x0  nop
    ctx->pc = 0x63addcu;
    // NOP
label_63ade0:
    // 0x63ade0: 0x8fa7008c  lw          $a3, 0x8C($sp)
    ctx->pc = 0x63ade0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
label_63ade4:
    // 0x63ade4: 0x24c54010  addiu       $a1, $a2, 0x4010
    ctx->pc = 0x63ade4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 16400));
label_63ade8:
    // 0x63ade8: 0x8fa80090  lw          $t0, 0x90($sp)
    ctx->pc = 0x63ade8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
label_63adec:
    // 0x63adec: 0x8fa60080  lw          $a2, 0x80($sp)
    ctx->pc = 0x63adecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_63adf0:
    // 0x63adf0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63adf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_63adf4:
    // 0x63adf4: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x63adf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
label_63adf8:
    // 0x63adf8: 0x2c0482d  daddu       $t1, $s6, $zero
    ctx->pc = 0x63adf8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_63adfc:
    // 0x63adfc: 0xafb40008  sw          $s4, 0x8($sp)
    ctx->pc = 0x63adfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 20));
label_63ae00:
    // 0x63ae00: 0x3c0502d  daddu       $t2, $fp, $zero
    ctx->pc = 0x63ae00u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_63ae04:
    // 0x63ae04: 0xafb10010  sw          $s1, 0x10($sp)
    ctx->pc = 0x63ae04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 17));
label_63ae08:
    // 0x63ae08: 0x2a0582d  daddu       $t3, $s5, $zero
    ctx->pc = 0x63ae08u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_63ae0c:
    // 0x63ae0c: 0xc1ff91c  jal         func_7FE470
label_63ae10:
    if (ctx->pc == 0x63AE10u) {
        ctx->pc = 0x63AE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AE0Cu;
        // 0x63ae10: 0xafb00018  sw          $s0, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63AE14u;
        goto label_63ae14;
    }
    ctx->pc = 0x63AE0Cu;
    SET_GPR_U32(ctx, 31, 0x63AE14u);
    ctx->pc = 0x63AE10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63AE0Cu;
    // 0x63ae10: 0xafb00018  sw          $s0, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x63AE0Cu, 0x63AE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63AE14u;
label_63ae14:
    // 0x63ae14: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x63ae14u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_63ae18:
    // 0x63ae18: 0x164000c7  bnez        $s2, . + 4 + (0xC7 << 2)
label_63ae1c:
    if (ctx->pc == 0x63AE1Cu) {
        ctx->pc = 0x63AE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AE18u;
        // 0x63ae1c: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63AE20u;
        goto label_63ae20;
    }
    ctx->pc = 0x63AE18u;
    {
        const bool branch_taken_0x63ae18 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x63AE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AE18u;
        // 0x63ae1c: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63ae18) {
            ctx->pc = 0x63B138u;
            goto label_63b138;
        }
    }
    ctx->pc = 0x63AE20u;
label_63ae20:
    // 0x63ae20: 0x8fa70048  lw          $a3, 0x48($sp)
    ctx->pc = 0x63ae20u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_63ae24:
    // 0x63ae24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63ae24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_63ae28:
    // 0x63ae28: 0x244540c0  addiu       $a1, $v0, 0x40C0
    ctx->pc = 0x63ae28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 16576));
label_63ae2c:
    // 0x63ae2c: 0xc1ff91c  jal         func_7FE470
label_63ae30:
    if (ctx->pc == 0x63AE30u) {
        ctx->pc = 0x63AE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AE2Cu;
        // 0x63ae30: 0x27a60034  addiu       $a2, $sp, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63AE34u;
        goto label_63ae34;
    }
    ctx->pc = 0x63AE2Cu;
    SET_GPR_U32(ctx, 31, 0x63AE34u);
    ctx->pc = 0x63AE30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63AE2Cu;
    // 0x63ae30: 0x27a60034  addiu       $a2, $sp, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x63AE2Cu, 0x63AE34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63AE34u;
label_63ae34:
    // 0x63ae34: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x63ae34u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_63ae38:
    // 0x63ae38: 0x12400008  beqz        $s2, . + 4 + (0x8 << 2)
label_63ae3c:
    if (ctx->pc == 0x63AE3Cu) {
        ctx->pc = 0x63AE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AE38u;
        // 0x63ae3c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63AE40u;
        goto label_63ae40;
    }
    ctx->pc = 0x63AE38u;
    {
        const bool branch_taken_0x63ae38 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x63AE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AE38u;
        // 0x63ae3c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63ae38) {
            ctx->pc = 0x63AE5Cu;
            goto label_63ae5c;
        }
    }
    ctx->pc = 0x63AE40u;
label_63ae40:
    // 0x63ae40: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x63ae40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_63ae44:
    // 0x63ae44: 0x12420005  beq         $s2, $v0, . + 4 + (0x5 << 2)
label_63ae48:
    if (ctx->pc == 0x63AE48u) {
        ctx->pc = 0x63AE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AE44u;
        // 0x63ae48: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63AE4Cu;
        goto label_63ae4c;
    }
    ctx->pc = 0x63AE44u;
    {
        const bool branch_taken_0x63ae44 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x63AE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AE44u;
        // 0x63ae48: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63ae44) {
            ctx->pc = 0x63AE5Cu;
            goto label_63ae5c;
        }
    }
    ctx->pc = 0x63AE4Cu;
label_63ae4c:
    // 0x63ae4c: 0x12420003  beq         $s2, $v0, . + 4 + (0x3 << 2)
label_63ae50:
    if (ctx->pc == 0x63AE50u) {
        ctx->pc = 0x63AE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AE4Cu;
        // 0x63ae50: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63AE54u;
        goto label_63ae54;
    }
    ctx->pc = 0x63AE4Cu;
    {
        const bool branch_taken_0x63ae4c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x63AE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AE4Cu;
        // 0x63ae50: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63ae4c) {
            ctx->pc = 0x63AE5Cu;
            goto label_63ae5c;
        }
    }
    ctx->pc = 0x63AE54u;
label_63ae54:
    // 0x63ae54: 0x16420003  bne         $s2, $v0, . + 4 + (0x3 << 2)
label_63ae58:
    if (ctx->pc == 0x63AE58u) {
        ctx->pc = 0x63AE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AE54u;
        // 0x63ae58: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63AE5Cu;
        goto label_63ae5c;
    }
    ctx->pc = 0x63AE54u;
    {
        const bool branch_taken_0x63ae54 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x63AE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AE54u;
        // 0x63ae58: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63ae54) {
            ctx->pc = 0x63AE64u;
            goto label_63ae64;
        }
    }
    ctx->pc = 0x63AE5Cu;
label_63ae5c:
    // 0x63ae5c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x63ae5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_63ae60:
    // 0x63ae60: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x63ae60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_63ae64:
    // 0x63ae64: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
label_63ae68:
    if (ctx->pc == 0x63AE68u) {
        ctx->pc = 0x63AE6Cu;
        goto label_63ae6c;
    }
    ctx->pc = 0x63AE64u;
    {
        const bool branch_taken_0x63ae64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x63ae64) {
            ctx->pc = 0x63AE7Cu;
            goto label_63ae7c;
        }
    }
    ctx->pc = 0x63AE6Cu;
label_63ae6c:
    // 0x63ae6c: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
label_63ae70:
    if (ctx->pc == 0x63AE70u) {
        ctx->pc = 0x63AE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AE6Cu;
        // 0x63ae70: 0x8fa50050  lw          $a1, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63AE74u;
        goto label_63ae74;
    }
    ctx->pc = 0x63AE6Cu;
    {
        const bool branch_taken_0x63ae6c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x63AE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AE6Cu;
        // 0x63ae70: 0x8fa50050  lw          $a1, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63ae6c) {
            ctx->pc = 0x63AE84u;
            goto label_63ae84;
        }
    }
    ctx->pc = 0x63AE74u;
label_63ae74:
    // 0x63ae74: 0xa3a00034  sb          $zero, 0x34($sp)
    ctx->pc = 0x63ae74u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 52), (uint8_t)GPR_U32(ctx, 0));
label_63ae78:
    // 0x63ae78: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x63ae78u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_63ae7c:
    // 0x63ae7c: 0x164000ae  bnez        $s2, . + 4 + (0xAE << 2)
label_63ae80:
    if (ctx->pc == 0x63AE80u) {
        ctx->pc = 0x63AE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AE7Cu;
        // 0x63ae80: 0x8fa50050  lw          $a1, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63AE84u;
        goto label_63ae84;
    }
    ctx->pc = 0x63AE7Cu;
    {
        const bool branch_taken_0x63ae7c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x63AE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AE7Cu;
        // 0x63ae80: 0x8fa50050  lw          $a1, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63ae7c) {
            ctx->pc = 0x63B138u;
            goto label_63b138;
        }
    }
    ctx->pc = 0x63AE84u;
label_63ae84:
    // 0x63ae84: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x63ae84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_63ae88:
    // 0x63ae88: 0x10a20078  beq         $a1, $v0, . + 4 + (0x78 << 2)
label_63ae8c:
    if (ctx->pc == 0x63AE8Cu) {
        ctx->pc = 0x63AE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AE88u;
        // 0x63ae8c: 0x93a20034  lbu         $v0, 0x34($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63AE90u;
        goto label_63ae90;
    }
    ctx->pc = 0x63AE88u;
    {
        const bool branch_taken_0x63ae88 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x63AE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AE88u;
        // 0x63ae8c: 0x93a20034  lbu         $v0, 0x34($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63ae88) {
            ctx->pc = 0x63B06Cu;
            goto label_63b06c;
        }
    }
    ctx->pc = 0x63AE90u;
label_63ae90:
    // 0x63ae90: 0x14400076  bnez        $v0, . + 4 + (0x76 << 2)
label_63ae94:
    if (ctx->pc == 0x63AE94u) {
        ctx->pc = 0x63AE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AE90u;
        // 0x63ae94: 0x8fa20064  lw          $v0, 0x64($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63AE98u;
        goto label_63ae98;
    }
    ctx->pc = 0x63AE90u;
    {
        const bool branch_taken_0x63ae90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x63AE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AE90u;
        // 0x63ae94: 0x8fa20064  lw          $v0, 0x64($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63ae90) {
            ctx->pc = 0x63B06Cu;
            goto label_63b06c;
        }
    }
    ctx->pc = 0x63AE98u;
label_63ae98:
    // 0x63ae98: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x63ae98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
label_63ae9c:
    // 0x63ae9c: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x63ae9cu;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_63aea0:
    // 0x63aea0: 0x3c080091  lui         $t0, 0x91
    ctx->pc = 0x63aea0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)145 << 16));
label_63aea4:
    // 0x63aea4: 0x8d082880  lw          $t0, 0x2880($t0)
    ctx->pc = 0x63aea4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 10368)));
label_63aea8:
    // 0x63aea8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x63aea8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_63aeac:
    // 0x63aeac: 0x11000007  beqz        $t0, . + 4 + (0x7 << 2)
label_63aeb0:
    if (ctx->pc == 0x63AEB0u) {
        ctx->pc = 0x63AEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AEACu;
        // 0x63aeb0: 0xafa20068  sw          $v0, 0x68($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63AEB4u;
        goto label_63aeb4;
    }
    ctx->pc = 0x63AEACu;
    {
        const bool branch_taken_0x63aeac = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x63AEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AEACu;
        // 0x63aeb0: 0xafa20068  sw          $v0, 0x68($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63aeac) {
            ctx->pc = 0x63AECCu;
            goto label_63aecc;
        }
    }
    ctx->pc = 0x63AEB4u;
label_63aeb4:
    // 0x63aeb4: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x63aeb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_63aeb8:
    // 0x63aeb8: 0x27a60068  addiu       $a2, $sp, 0x68
    ctx->pc = 0x63aeb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
label_63aebc:
    // 0x63aebc: 0x100f809  jalr        $t0
label_63aec0:
    if (ctx->pc == 0x63AEC0u) {
        ctx->pc = 0x63AEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AEBCu;
        // 0x63aec0: 0x27a7006c  addiu       $a3, $sp, 0x6C (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63AEC4u;
        goto label_63aec4;
    }
    ctx->pc = 0x63AEBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 8);
        SET_GPR_U32(ctx, 31, 0x63AEC4u);
        ctx->pc = 0x63AEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AEBCu;
        // 0x63aec0: 0x27a7006c  addiu       $a3, $sp, 0x6C (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63AEBCu, 0x63AEC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x63AEC4u;
label_63aec4:
    // 0x63aec4: 0x10000008  b           . + 4 + (0x8 << 2)
label_63aec8:
    if (ctx->pc == 0x63AEC8u) {
        ctx->pc = 0x63AEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AEC4u;
        // 0x63aec8: 0x8fa20068  lw          $v0, 0x68($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63AECCu;
        goto label_63aecc;
    }
    ctx->pc = 0x63AEC4u;
    {
        const bool branch_taken_0x63aec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63AEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AEC4u;
        // 0x63aec8: 0x8fa20068  lw          $v0, 0x68($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63aec4) {
            ctx->pc = 0x63AEE8u;
            goto label_63aee8;
        }
    }
    ctx->pc = 0x63AECCu;
label_63aecc:
    // 0x63aecc: 0x8ee20004  lw          $v0, 0x4($s7)
    ctx->pc = 0x63aeccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
label_63aed0:
    // 0x63aed0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_63aed4:
    if (ctx->pc == 0x63AED4u) {
        ctx->pc = 0x63AED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AED0u;
        // 0x63aed4: 0x8fa40048  lw          $a0, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63AED8u;
        goto label_63aed8;
    }
    ctx->pc = 0x63AED0u;
    {
        const bool branch_taken_0x63aed0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x63AED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AED0u;
        // 0x63aed4: 0x8fa40048  lw          $a0, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63aed0) {
            ctx->pc = 0x63AEE4u;
            goto label_63aee4;
        }
    }
    ctx->pc = 0x63AED8u;
label_63aed8:
    // 0x63aed8: 0x27a60068  addiu       $a2, $sp, 0x68
    ctx->pc = 0x63aed8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
label_63aedc:
    // 0x63aedc: 0x40f809  jalr        $v0
label_63aee0:
    if (ctx->pc == 0x63AEE0u) {
        ctx->pc = 0x63AEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AEDCu;
        // 0x63aee0: 0x27a7006c  addiu       $a3, $sp, 0x6C (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63AEE4u;
        goto label_63aee4;
    }
    ctx->pc = 0x63AEDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x63AEE4u);
        ctx->pc = 0x63AEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AEDCu;
        // 0x63aee0: 0x27a7006c  addiu       $a3, $sp, 0x6C (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63AEDCu, 0x63AEE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x63AEE4u;
label_63aee4:
    // 0x63aee4: 0x8fa20068  lw          $v0, 0x68($sp)
    ctx->pc = 0x63aee4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
label_63aee8:
    // 0x63aee8: 0x10400060  beqz        $v0, . + 4 + (0x60 << 2)
label_63aeec:
    if (ctx->pc == 0x63AEECu) {
        ctx->pc = 0x63AEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AEE8u;
        // 0x63aeec: 0x93a2006c  lbu         $v0, 0x6C($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 108)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63AEF0u;
        goto label_63aef0;
    }
    ctx->pc = 0x63AEE8u;
    {
        const bool branch_taken_0x63aee8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x63AEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AEE8u;
        // 0x63aeec: 0x93a2006c  lbu         $v0, 0x6C($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 108)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63aee8) {
            ctx->pc = 0x63B06Cu;
            goto label_63b06c;
        }
    }
    ctx->pc = 0x63AEF0u;
label_63aef0:
    // 0x63aef0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x63aef0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_63aef4:
    // 0x63aef4: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
label_63aef8:
    if (ctx->pc == 0x63AEF8u) {
        ctx->pc = 0x63AEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AEF4u;
        // 0x63aef8: 0x8fa2004c  lw          $v0, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63AEFCu;
        goto label_63aefc;
    }
    ctx->pc = 0x63AEF4u;
    {
        const bool branch_taken_0x63aef4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x63AEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AEF4u;
        // 0x63aef8: 0x8fa2004c  lw          $v0, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63aef4) {
            ctx->pc = 0x63AF50u;
            goto label_63af50;
        }
    }
    ctx->pc = 0x63AEFCu;
label_63aefc:
    // 0x63aefc: 0x8fa70048  lw          $a3, 0x48($sp)
    ctx->pc = 0x63aefcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_63af00:
    // 0x63af00: 0x14e20014  bne         $a3, $v0, . + 4 + (0x14 << 2)
label_63af04:
    if (ctx->pc == 0x63AF04u) {
        ctx->pc = 0x63AF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AF00u;
        // 0x63af04: 0x93839fe3  lbu         $v1, -0x601D($gp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942691)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63AF08u;
        goto label_63af08;
    }
    ctx->pc = 0x63AF00u;
    {
        const bool branch_taken_0x63af00 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x63AF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AF00u;
        // 0x63af04: 0x93839fe3  lbu         $v1, -0x601D($gp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942691)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63af00) {
            ctx->pc = 0x63AF54u;
            goto label_63af54;
        }
    }
    ctx->pc = 0x63AF08u;
label_63af08:
    // 0x63af08: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x63af08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_63af0c:
    // 0x63af0c: 0x10000003  b           . + 4 + (0x3 << 2)
label_63af10:
    if (ctx->pc == 0x63AF10u) {
        ctx->pc = 0x63AF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AF0Cu;
        // 0x63af10: 0x97a60032  lhu         $a2, 0x32($sp) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 50)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63AF14u;
        goto label_63af14;
    }
    ctx->pc = 0x63AF0Cu;
    {
        const bool branch_taken_0x63af0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63AF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AF0Cu;
        // 0x63af10: 0x97a60032  lhu         $a2, 0x32($sp) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 50)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63af0c) {
            ctx->pc = 0x63AF1Cu;
            goto label_63af1c;
        }
    }
    ctx->pc = 0x63AF14u;
label_63af14:
    // 0x63af14: 0x0  nop
    ctx->pc = 0x63af14u;
    // NOP
label_63af18:
    // 0x63af18: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x63af18u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_63af1c:
    // 0x63af1c: 0xa6102b  sltu        $v0, $a1, $a2
    ctx->pc = 0x63af1cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
label_63af20:
    // 0x63af20: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_63af24:
    if (ctx->pc == 0x63AF24u) {
        ctx->pc = 0x63AF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AF20u;
        // 0x63af24: 0x8fa30084  lw          $v1, 0x84($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63AF28u;
        goto label_63af28;
    }
    ctx->pc = 0x63AF20u;
    {
        const bool branch_taken_0x63af20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x63AF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AF20u;
        // 0x63af24: 0x8fa30084  lw          $v1, 0x84($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63af20) {
            ctx->pc = 0x63AF50u;
            goto label_63af50;
        }
    }
    ctx->pc = 0x63AF28u;
label_63af28:
    // 0x63af28: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x63af28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_63af2c:
    // 0x63af2c: 0x240403ff  addiu       $a0, $zero, 0x3FF
    ctx->pc = 0x63af2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
label_63af30:
    // 0x63af30: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x63af30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_63af34:
    // 0x63af34: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x63af34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_63af38:
    // 0x63af38: 0x5064fff7  beql        $v1, $a0, . + 4 + (-0x9 << 2)
label_63af3c:
    if (ctx->pc == 0x63AF3Cu) {
        ctx->pc = 0x63AF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AF38u;
        // 0x63af3c: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63AF40u;
        goto label_63af40;
    }
    ctx->pc = 0x63AF38u;
    {
        const bool branch_taken_0x63af38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x63af38) {
            ctx->pc = 0x63AF3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63AF38u;
            // 0x63af3c: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63AF18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_63af18;
        }
    }
    ctx->pc = 0x63AF40u;
label_63af40:
    // 0x63af40: 0x5067fff5  beql        $v1, $a3, . + 4 + (-0xB << 2)
label_63af44:
    if (ctx->pc == 0x63AF44u) {
        ctx->pc = 0x63AF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AF40u;
        // 0x63af44: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63AF48u;
        goto label_63af48;
    }
    ctx->pc = 0x63AF40u;
    {
        const bool branch_taken_0x63af40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 7));
        if (branch_taken_0x63af40) {
            ctx->pc = 0x63AF44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63AF40u;
            // 0x63af44: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63AF18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_63af18;
        }
    }
    ctx->pc = 0x63AF48u;
label_63af48:
    // 0x63af48: 0xafa30048  sw          $v1, 0x48($sp)
    ctx->pc = 0x63af48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 3));
label_63af4c:
    // 0x63af4c: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x63af4cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
label_63af50:
    // 0x63af50: 0x93839fe3  lbu         $v1, -0x601D($gp)
    ctx->pc = 0x63af50u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942691)));
label_63af54:
    // 0x63af54: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x63af54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_63af58:
    // 0x63af58: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
label_63af5c:
    if (ctx->pc == 0x63AF5Cu) {
        ctx->pc = 0x63AF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AF58u;
        // 0x63af5c: 0xa7a00036  sh          $zero, 0x36($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 54), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63AF60u;
        goto label_63af60;
    }
    ctx->pc = 0x63AF58u;
    {
        const bool branch_taken_0x63af58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x63AF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AF58u;
        // 0x63af5c: 0xa7a00036  sh          $zero, 0x36($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 54), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63af58) {
            ctx->pc = 0x63AF7Cu;
            goto label_63af7c;
        }
    }
    ctx->pc = 0x63AF60u;
label_63af60:
    // 0x63af60: 0x3c06008c  lui         $a2, 0x8C
    ctx->pc = 0x63af60u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)140 << 16));
label_63af64:
    // 0x63af64: 0x8fa7004c  lw          $a3, 0x4C($sp)
    ctx->pc = 0x63af64u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_63af68:
    // 0x63af68: 0x24c540f8  addiu       $a1, $a2, 0x40F8
    ctx->pc = 0x63af68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 16632));
label_63af6c:
    // 0x63af6c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63af6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_63af70:
    // 0x63af70: 0xc1ff91c  jal         func_7FE470
label_63af74:
    if (ctx->pc == 0x63AF74u) {
        ctx->pc = 0x63AF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AF70u;
        // 0x63af74: 0x27a60036  addiu       $a2, $sp, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 54));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63AF78u;
        goto label_63af78;
    }
    ctx->pc = 0x63AF70u;
    SET_GPR_U32(ctx, 31, 0x63AF78u);
    ctx->pc = 0x63AF74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63AF70u;
    // 0x63af74: 0x27a60036  addiu       $a2, $sp, 0x36 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 54));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x63AF70u, 0x63AF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63AF78u;
label_63af78:
    // 0x63af78: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x63af78u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_63af7c:
    // 0x63af7c: 0x1640006e  bnez        $s2, . + 4 + (0x6E << 2)
label_63af80:
    if (ctx->pc == 0x63AF80u) {
        ctx->pc = 0x63AF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AF7Cu;
        // 0x63af80: 0x97a20036  lhu         $v0, 0x36($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 54)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63AF84u;
        goto label_63af84;
    }
    ctx->pc = 0x63AF7Cu;
    {
        const bool branch_taken_0x63af7c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x63AF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AF7Cu;
        // 0x63af80: 0x97a20036  lhu         $v0, 0x36($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 54)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63af7c) {
            ctx->pc = 0x63B138u;
            goto label_63b138;
        }
    }
    ctx->pc = 0x63AF84u;
label_63af84:
    // 0x63af84: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
label_63af88:
    if (ctx->pc == 0x63AF88u) {
        ctx->pc = 0x63AF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AF84u;
        // 0x63af88: 0x8fa3003c  lw          $v1, 0x3C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63AF8Cu;
        goto label_63af8c;
    }
    ctx->pc = 0x63AF84u;
    {
        const bool branch_taken_0x63af84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x63AF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AF84u;
        // 0x63af88: 0x8fa3003c  lw          $v1, 0x3C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63af84) {
            ctx->pc = 0x63B008u;
            goto label_63b008;
        }
    }
    ctx->pc = 0x63AF8Cu;
label_63af8c:
    // 0x63af8c: 0x8fa20068  lw          $v0, 0x68($sp)
    ctx->pc = 0x63af8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
label_63af90:
    // 0x63af90: 0x624824  and         $t1, $v1, $v0
    ctx->pc = 0x63af90u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_63af94:
    // 0x63af94: 0x11200009  beqz        $t1, . + 4 + (0x9 << 2)
label_63af98:
    if (ctx->pc == 0x63AF98u) {
        ctx->pc = 0x63AF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AF94u;
        // 0x63af98: 0x3c074741  lui         $a3, 0x4741 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)18241 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63AF9Cu;
        goto label_63af9c;
    }
    ctx->pc = 0x63AF94u;
    {
        const bool branch_taken_0x63af94 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x63AF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AF94u;
        // 0x63af98: 0x3c074741  lui         $a3, 0x4741 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)18241 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63af94) {
            ctx->pc = 0x63AFBCu;
            goto label_63afbc;
        }
    }
    ctx->pc = 0x63AF9Cu;
label_63af9c:
    // 0x63af9c: 0x96e40000  lhu         $a0, 0x0($s7)
    ctx->pc = 0x63af9cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 0)));
label_63afa0:
    // 0x63afa0: 0x8fa5004c  lw          $a1, 0x4C($sp)
    ctx->pc = 0x63afa0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_63afa4:
    // 0x63afa4: 0x34e7454c  ori         $a3, $a3, 0x454C
    ctx->pc = 0x63afa4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)17740);
label_63afa8:
    // 0x63afa8: 0x8fa60048  lw          $a2, 0x48($sp)
    ctx->pc = 0x63afa8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_63afac:
    // 0x63afac: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x63afacu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_63afb0:
    // 0x63afb0: 0xc18da08  jal         func_636820
label_63afb4:
    if (ctx->pc == 0x63AFB4u) {
        ctx->pc = 0x63AFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AFB0u;
        // 0x63afb4: 0x8faa006c  lw          $t2, 0x6C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63AFB8u;
        goto label_63afb8;
    }
    ctx->pc = 0x63AFB0u;
    SET_GPR_U32(ctx, 31, 0x63AFB8u);
    ctx->pc = 0x63AFB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63AFB0u;
    // 0x63afb4: 0x8faa006c  lw          $t2, 0x6C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x636820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x636820u, 0x63AFB0u, 0x63AFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63AFB8u;
label_63afb8:
    // 0x63afb8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x63afb8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_63afbc:
    // 0x63afbc: 0x1640005e  bnez        $s2, . + 4 + (0x5E << 2)
label_63afc0:
    if (ctx->pc == 0x63AFC0u) {
        ctx->pc = 0x63AFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AFBCu;
        // 0x63afc0: 0x8fa20040  lw          $v0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63AFC4u;
        goto label_63afc4;
    }
    ctx->pc = 0x63AFBCu;
    {
        const bool branch_taken_0x63afbc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x63AFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AFBCu;
        // 0x63afc0: 0x8fa20040  lw          $v0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63afbc) {
            ctx->pc = 0x63B138u;
            goto label_63b138;
        }
    }
    ctx->pc = 0x63AFC4u;
label_63afc4:
    // 0x63afc4: 0x8fa30068  lw          $v1, 0x68($sp)
    ctx->pc = 0x63afc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
label_63afc8:
    // 0x63afc8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x63afc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_63afcc:
    // 0x63afcc: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
label_63afd0:
    if (ctx->pc == 0x63AFD0u) {
        ctx->pc = 0x63AFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AFCCu;
        // 0x63afd0: 0x8fa40054  lw          $a0, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63AFD4u;
        goto label_63afd4;
    }
    ctx->pc = 0x63AFCCu;
    {
        const bool branch_taken_0x63afcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x63AFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AFCCu;
        // 0x63afd0: 0x8fa40054  lw          $a0, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63afcc) {
            ctx->pc = 0x63B040u;
            goto label_63b040;
        }
    }
    ctx->pc = 0x63AFD4u;
label_63afd4:
    // 0x63afd4: 0xc19b820  jal         func_66E080
label_63afd8:
    if (ctx->pc == 0x63AFD8u) {
        ctx->pc = 0x63AFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AFD4u;
        // 0x63afd8: 0x27a50070  addiu       $a1, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63AFDCu;
        goto label_63afdc;
    }
    ctx->pc = 0x63AFD4u;
    SET_GPR_U32(ctx, 31, 0x63AFDCu);
    ctx->pc = 0x63AFD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63AFD4u;
    // 0x63afd8: 0x27a50070  addiu       $a1, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66E080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E080u, 0x63AFD4u, 0x63AFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63AFDCu;
label_63afdc:
    // 0x63afdc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x63afdcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_63afe0:
    // 0x63afe0: 0x16400055  bnez        $s2, . + 4 + (0x55 << 2)
label_63afe4:
    if (ctx->pc == 0x63AFE4u) {
        ctx->pc = 0x63AFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AFE0u;
        // 0x63afe4: 0x8fa20040  lw          $v0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63AFE8u;
        goto label_63afe8;
    }
    ctx->pc = 0x63AFE0u;
    {
        const bool branch_taken_0x63afe0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x63AFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AFE0u;
        // 0x63afe4: 0x8fa20040  lw          $v0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63afe0) {
            ctx->pc = 0x63B138u;
            goto label_63b138;
        }
    }
    ctx->pc = 0x63AFE8u;
label_63afe8:
    // 0x63afe8: 0x240503ff  addiu       $a1, $zero, 0x3FF
    ctx->pc = 0x63afe8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
label_63afec:
    // 0x63afec: 0x8fa90068  lw          $t1, 0x68($sp)
    ctx->pc = 0x63afecu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
label_63aff0:
    // 0x63aff0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x63aff0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_63aff4:
    // 0x63aff4: 0x96e40000  lhu         $a0, 0x0($s7)
    ctx->pc = 0x63aff4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 0)));
label_63aff8:
    // 0x63aff8: 0x8fa60048  lw          $a2, 0x48($sp)
    ctx->pc = 0x63aff8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_63affc:
    // 0x63affc: 0x494824  and         $t1, $v0, $t1
    ctx->pc = 0x63affcu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) & GPR_U64(ctx, 9));
label_63b000:
    // 0x63b000: 0x1000000c  b           . + 4 + (0xC << 2)
label_63b004:
    if (ctx->pc == 0x63B004u) {
        ctx->pc = 0x63B004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B000u;
        // 0x63b004: 0x8fa70070  lw          $a3, 0x70($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63B008u;
        goto label_63b008;
    }
    ctx->pc = 0x63B000u;
    {
        const bool branch_taken_0x63b000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63B004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B000u;
        // 0x63b004: 0x8fa70070  lw          $a3, 0x70($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63b000) {
            ctx->pc = 0x63B034u;
            goto label_63b034;
        }
    }
    ctx->pc = 0x63B008u;
label_63b008:
    // 0x63b008: 0x8fa40054  lw          $a0, 0x54($sp)
    ctx->pc = 0x63b008u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_63b00c:
    // 0x63b00c: 0xc19b820  jal         func_66E080
label_63b010:
    if (ctx->pc == 0x63B010u) {
        ctx->pc = 0x63B010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B00Cu;
        // 0x63b010: 0x27a50070  addiu       $a1, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63B014u;
        goto label_63b014;
    }
    ctx->pc = 0x63B00Cu;
    SET_GPR_U32(ctx, 31, 0x63B014u);
    ctx->pc = 0x63B010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63B00Cu;
    // 0x63b010: 0x27a50070  addiu       $a1, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66E080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E080u, 0x63B00Cu, 0x63B014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63B014u;
label_63b014:
    // 0x63b014: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x63b014u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_63b018:
    // 0x63b018: 0x16400047  bnez        $s2, . + 4 + (0x47 << 2)
label_63b01c:
    if (ctx->pc == 0x63B01Cu) {
        ctx->pc = 0x63B01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B018u;
        // 0x63b01c: 0x240503ff  addiu       $a1, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63B020u;
        goto label_63b020;
    }
    ctx->pc = 0x63B018u;
    {
        const bool branch_taken_0x63b018 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x63B01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B018u;
        // 0x63b01c: 0x240503ff  addiu       $a1, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63b018) {
            ctx->pc = 0x63B138u;
            goto label_63b138;
        }
    }
    ctx->pc = 0x63B020u;
label_63b020:
    // 0x63b020: 0x96e40000  lhu         $a0, 0x0($s7)
    ctx->pc = 0x63b020u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 0)));
label_63b024:
    // 0x63b024: 0x8fa60048  lw          $a2, 0x48($sp)
    ctx->pc = 0x63b024u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_63b028:
    // 0x63b028: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x63b028u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_63b02c:
    // 0x63b02c: 0x8fa70070  lw          $a3, 0x70($sp)
    ctx->pc = 0x63b02cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_63b030:
    // 0x63b030: 0x8fa90068  lw          $t1, 0x68($sp)
    ctx->pc = 0x63b030u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
label_63b034:
    // 0x63b034: 0xc18da08  jal         func_636820
label_63b038:
    if (ctx->pc == 0x63B038u) {
        ctx->pc = 0x63B038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B034u;
        // 0x63b038: 0x8faa006c  lw          $t2, 0x6C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63B03Cu;
        goto label_63b03c;
    }
    ctx->pc = 0x63B034u;
    SET_GPR_U32(ctx, 31, 0x63B03Cu);
    ctx->pc = 0x63B038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63B034u;
    // 0x63b038: 0x8faa006c  lw          $t2, 0x6C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x636820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x636820u, 0x63B034u, 0x63B03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63B03Cu;
label_63b03c:
    // 0x63b03c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x63b03cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_63b040:
    // 0x63b040: 0x1640003d  bnez        $s2, . + 4 + (0x3D << 2)
label_63b044:
    if (ctx->pc == 0x63B044u) {
        ctx->pc = 0x63B044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B040u;
        // 0x63b044: 0x8fa20064  lw          $v0, 0x64($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63B048u;
        goto label_63b048;
    }
    ctx->pc = 0x63B040u;
    {
        const bool branch_taken_0x63b040 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x63B044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B040u;
        // 0x63b044: 0x8fa20064  lw          $v0, 0x64($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63b040) {
            ctx->pc = 0x63B138u;
            goto label_63b138;
        }
    }
    ctx->pc = 0x63B048u;
label_63b048:
    // 0x63b048: 0x3c03008c  lui         $v1, 0x8C
    ctx->pc = 0x63b048u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)140 << 16));
label_63b04c:
    // 0x63b04c: 0x8fa70068  lw          $a3, 0x68($sp)
    ctx->pc = 0x63b04cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
label_63b050:
    // 0x63b050: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63b050u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_63b054:
    // 0x63b054: 0x8fa60048  lw          $a2, 0x48($sp)
    ctx->pc = 0x63b054u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_63b058:
    // 0x63b058: 0x24654138  addiu       $a1, $v1, 0x4138
    ctx->pc = 0x63b058u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 16696));
label_63b05c:
    // 0x63b05c: 0x8fa80044  lw          $t0, 0x44($sp)
    ctx->pc = 0x63b05cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_63b060:
    // 0x63b060: 0xc1ff91c  jal         func_7FE470
label_63b064:
    if (ctx->pc == 0x63B064u) {
        ctx->pc = 0x63B064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B060u;
        // 0x63b064: 0x473825  or          $a3, $v0, $a3 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | GPR_U64(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63B068u;
        goto label_63b068;
    }
    ctx->pc = 0x63B060u;
    SET_GPR_U32(ctx, 31, 0x63B068u);
    ctx->pc = 0x63B064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63B060u;
    // 0x63b064: 0x473825  or          $a3, $v0, $a3 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | GPR_U64(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x63B060u, 0x63B068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63B068u;
label_63b068:
    // 0x63b068: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x63b068u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_63b06c:
    // 0x63b06c: 0x16400032  bnez        $s2, . + 4 + (0x32 << 2)
label_63b070:
    if (ctx->pc == 0x63B070u) {
        ctx->pc = 0x63B070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B06Cu;
        // 0x63b070: 0x3c06008c  lui         $a2, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63B074u;
        goto label_63b074;
    }
    ctx->pc = 0x63B06Cu;
    {
        const bool branch_taken_0x63b06c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x63B070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B06Cu;
        // 0x63b070: 0x3c06008c  lui         $a2, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63b06c) {
            ctx->pc = 0x63B138u;
            goto label_63b138;
        }
    }
    ctx->pc = 0x63B074u;
label_63b074:
    // 0x63b074: 0x8fa90048  lw          $t1, 0x48($sp)
    ctx->pc = 0x63b074u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_63b078:
    // 0x63b078: 0x24c54178  addiu       $a1, $a2, 0x4178
    ctx->pc = 0x63b078u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 16760));
label_63b07c:
    // 0x63b07c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63b07cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_63b080:
    // 0x63b080: 0x27a60074  addiu       $a2, $sp, 0x74
    ctx->pc = 0x63b080u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
label_63b084:
    // 0x63b084: 0x27a70078  addiu       $a3, $sp, 0x78
    ctx->pc = 0x63b084u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
label_63b088:
    // 0x63b088: 0xc1ff91c  jal         func_7FE470
label_63b08c:
    if (ctx->pc == 0x63B08Cu) {
        ctx->pc = 0x63B08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B088u;
        // 0x63b08c: 0x27a8007c  addiu       $t0, $sp, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63B090u;
        goto label_63b090;
    }
    ctx->pc = 0x63B088u;
    SET_GPR_U32(ctx, 31, 0x63B090u);
    ctx->pc = 0x63B08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63B088u;
    // 0x63b08c: 0x27a8007c  addiu       $t0, $sp, 0x7C (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x63B088u, 0x63B090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63B090u;
label_63b090:
    // 0x63b090: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x63b090u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_63b094:
    // 0x63b094: 0x8fa30058  lw          $v1, 0x58($sp)
    ctx->pc = 0x63b094u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_63b098:
    // 0x63b098: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x63b098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_63b09c:
    // 0x63b09c: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
label_63b0a0:
    if (ctx->pc == 0x63B0A0u) {
        ctx->pc = 0x63B0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B09Cu;
        // 0x63b0a0: 0x8fa3005c  lw          $v1, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63B0A4u;
        goto label_63b0a4;
    }
    ctx->pc = 0x63B09Cu;
    {
        const bool branch_taken_0x63b09c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x63B0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B09Cu;
        // 0x63b0a0: 0x8fa3005c  lw          $v1, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63b09c) {
            ctx->pc = 0x63B0B0u;
            goto label_63b0b0;
        }
    }
    ctx->pc = 0x63B0A4u;
label_63b0a4:
    // 0x63b0a4: 0x8fa20074  lw          $v0, 0x74($sp)
    ctx->pc = 0x63b0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
label_63b0a8:
    // 0x63b0a8: 0xafa20058  sw          $v0, 0x58($sp)
    ctx->pc = 0x63b0a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 2));
label_63b0ac:
    // 0x63b0ac: 0x8fa3005c  lw          $v1, 0x5C($sp)
    ctx->pc = 0x63b0acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
label_63b0b0:
    // 0x63b0b0: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x63b0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_63b0b4:
    // 0x63b0b4: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
label_63b0b8:
    if (ctx->pc == 0x63B0B8u) {
        ctx->pc = 0x63B0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B0B4u;
        // 0x63b0b8: 0x8fa30060  lw          $v1, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63B0BCu;
        goto label_63b0bc;
    }
    ctx->pc = 0x63B0B4u;
    {
        const bool branch_taken_0x63b0b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x63B0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B0B4u;
        // 0x63b0b8: 0x8fa30060  lw          $v1, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63b0b4) {
            ctx->pc = 0x63B0C8u;
            goto label_63b0c8;
        }
    }
    ctx->pc = 0x63B0BCu;
label_63b0bc:
    // 0x63b0bc: 0x8fa20078  lw          $v0, 0x78($sp)
    ctx->pc = 0x63b0bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
label_63b0c0:
    // 0x63b0c0: 0xafa2005c  sw          $v0, 0x5C($sp)
    ctx->pc = 0x63b0c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 2));
label_63b0c4:
    // 0x63b0c4: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x63b0c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_63b0c8:
    // 0x63b0c8: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x63b0c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_63b0cc:
    // 0x63b0cc: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
label_63b0d0:
    if (ctx->pc == 0x63B0D0u) {
        ctx->pc = 0x63B0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B0CCu;
        // 0x63b0d0: 0x8fa2007c  lw          $v0, 0x7C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63B0D4u;
        goto label_63b0d4;
    }
    ctx->pc = 0x63B0CCu;
    {
        const bool branch_taken_0x63b0cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x63B0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B0CCu;
        // 0x63b0d0: 0x8fa2007c  lw          $v0, 0x7C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63b0cc) {
            ctx->pc = 0x63B0D8u;
            goto label_63b0d8;
        }
    }
    ctx->pc = 0x63B0D4u;
label_63b0d4:
    // 0x63b0d4: 0xafa20060  sw          $v0, 0x60($sp)
    ctx->pc = 0x63b0d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 2));
label_63b0d8:
    // 0x63b0d8: 0x16400017  bnez        $s2, . + 4 + (0x17 << 2)
label_63b0dc:
    if (ctx->pc == 0x63B0DCu) {
        ctx->pc = 0x63B0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B0D8u;
        // 0x63b0dc: 0x8fa40044  lw          $a0, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63B0E0u;
        goto label_63b0e0;
    }
    ctx->pc = 0x63B0D8u;
    {
        const bool branch_taken_0x63b0d8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x63B0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B0D8u;
        // 0x63b0dc: 0x8fa40044  lw          $a0, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63b0d8) {
            ctx->pc = 0x63B138u;
            goto label_63b138;
        }
    }
    ctx->pc = 0x63B0E0u;
label_63b0e0:
    // 0x63b0e0: 0x8fa50058  lw          $a1, 0x58($sp)
    ctx->pc = 0x63b0e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_63b0e4:
    // 0x63b0e4: 0x8fa6005c  lw          $a2, 0x5C($sp)
    ctx->pc = 0x63b0e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
label_63b0e8:
    // 0x63b0e8: 0xc18ead2  jal         func_63AB48
label_63b0ec:
    if (ctx->pc == 0x63B0ECu) {
        ctx->pc = 0x63B0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B0E8u;
        // 0x63b0ec: 0x8fa70060  lw          $a3, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63B0F0u;
        goto label_63b0f0;
    }
    ctx->pc = 0x63B0E8u;
    SET_GPR_U32(ctx, 31, 0x63B0F0u);
    ctx->pc = 0x63B0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63B0E8u;
    // 0x63b0ec: 0x8fa70060  lw          $a3, 0x60($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63AB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63AB48u, 0x63B0E8u, 0x63B0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63B0F0u;
label_63b0f0:
    // 0x63b0f0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x63b0f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_63b0f4:
    // 0x63b0f4: 0x16400010  bnez        $s2, . + 4 + (0x10 << 2)
label_63b0f8:
    if (ctx->pc == 0x63B0F8u) {
        ctx->pc = 0x63B0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B0F4u;
        // 0x63b0f8: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63B0FCu;
        goto label_63b0fc;
    }
    ctx->pc = 0x63B0F4u;
    {
        const bool branch_taken_0x63b0f4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x63B0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B0F4u;
        // 0x63b0f8: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63b0f4) {
            ctx->pc = 0x63B138u;
            goto label_63b138;
        }
    }
    ctx->pc = 0x63B0FCu;
label_63b0fc:
    // 0x63b0fc: 0x8fa60058  lw          $a2, 0x58($sp)
    ctx->pc = 0x63b0fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_63b100:
    // 0x63b100: 0x8fa7005c  lw          $a3, 0x5C($sp)
    ctx->pc = 0x63b100u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
label_63b104:
    // 0x63b104: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63b104u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_63b108:
    // 0x63b108: 0x8fa80060  lw          $t0, 0x60($sp)
    ctx->pc = 0x63b108u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_63b10c:
    // 0x63b10c: 0x244541d8  addiu       $a1, $v0, 0x41D8
    ctx->pc = 0x63b10cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 16856));
label_63b110:
    // 0x63b110: 0xc1ff91c  jal         func_7FE470
label_63b114:
    if (ctx->pc == 0x63B114u) {
        ctx->pc = 0x63B114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B110u;
        // 0x63b114: 0x8fa90048  lw          $t1, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63B118u;
        goto label_63b118;
    }
    ctx->pc = 0x63B110u;
    SET_GPR_U32(ctx, 31, 0x63B118u);
    ctx->pc = 0x63B114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63B110u;
    // 0x63b114: 0x8fa90048  lw          $t1, 0x48($sp) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x63B110u, 0x63B118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63B118u;
label_63b118:
    // 0x63b118: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x63b118u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_63b11c:
    // 0x63b11c: 0x16400006  bnez        $s2, . + 4 + (0x6 << 2)
label_63b120:
    if (ctx->pc == 0x63B120u) {
        ctx->pc = 0x63B124u;
        goto label_63b124;
    }
    ctx->pc = 0x63B11Cu;
    {
        const bool branch_taken_0x63b11c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x63b11c) {
            ctx->pc = 0x63B138u;
            goto label_63b138;
        }
    }
    ctx->pc = 0x63B124u;
label_63b124:
    // 0x63b124: 0xc19b5a0  jal         func_66D680
label_63b128:
    if (ctx->pc == 0x63B128u) {
        ctx->pc = 0x63B12Cu;
        goto label_63b12c;
    }
    ctx->pc = 0x63B124u;
    SET_GPR_U32(ctx, 31, 0x63B12Cu);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x63B124u, 0x63B12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63B12Cu;
label_63b12c:
    // 0x63b12c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x63b12cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_63b130:
    // 0x63b130: 0x1240ff2b  beqz        $s2, . + 4 + (-0xD5 << 2)
label_63b134:
    if (ctx->pc == 0x63B134u) {
        ctx->pc = 0x63B134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B130u;
        // 0x63b134: 0x3c06008c  lui         $a2, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63B138u;
        goto label_63b138;
    }
    ctx->pc = 0x63B130u;
    {
        const bool branch_taken_0x63b130 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x63B134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B130u;
        // 0x63b134: 0x3c06008c  lui         $a2, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63b130) {
            ctx->pc = 0x63ADE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_63ade0;
        }
    }
    ctx->pc = 0x63B138u;
label_63b138:
    // 0x63b138: 0x12400008  beqz        $s2, . + 4 + (0x8 << 2)
label_63b13c:
    if (ctx->pc == 0x63B13Cu) {
        ctx->pc = 0x63B13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B138u;
        // 0x63b13c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63B140u;
        goto label_63b140;
    }
    ctx->pc = 0x63B138u;
    {
        const bool branch_taken_0x63b138 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x63B13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B138u;
        // 0x63b13c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63b138) {
            ctx->pc = 0x63B15Cu;
            goto label_63b15c;
        }
    }
    ctx->pc = 0x63B140u;
label_63b140:
    // 0x63b140: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x63b140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_63b144:
    // 0x63b144: 0x12420005  beq         $s2, $v0, . + 4 + (0x5 << 2)
label_63b148:
    if (ctx->pc == 0x63B148u) {
        ctx->pc = 0x63B148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B144u;
        // 0x63b148: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63B14Cu;
        goto label_63b14c;
    }
    ctx->pc = 0x63B144u;
    {
        const bool branch_taken_0x63b144 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x63B148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B144u;
        // 0x63b148: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63b144) {
            ctx->pc = 0x63B15Cu;
            goto label_63b15c;
        }
    }
    ctx->pc = 0x63B14Cu;
label_63b14c:
    // 0x63b14c: 0x12420003  beq         $s2, $v0, . + 4 + (0x3 << 2)
label_63b150:
    if (ctx->pc == 0x63B150u) {
        ctx->pc = 0x63B150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B14Cu;
        // 0x63b150: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63B154u;
        goto label_63b154;
    }
    ctx->pc = 0x63B14Cu;
    {
        const bool branch_taken_0x63b14c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x63B150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B14Cu;
        // 0x63b150: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63b14c) {
            ctx->pc = 0x63B15Cu;
            goto label_63b15c;
        }
    }
    ctx->pc = 0x63B154u;
label_63b154:
    // 0x63b154: 0x56420003  bnel        $s2, $v0, . + 4 + (0x3 << 2)
label_63b158:
    if (ctx->pc == 0x63B158u) {
        ctx->pc = 0x63B158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B154u;
        // 0x63b158: 0x3900b  movn        $s2, $zero, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63B15Cu;
        goto label_63b15c;
    }
    ctx->pc = 0x63B154u;
    {
        const bool branch_taken_0x63b154 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x63b154) {
            ctx->pc = 0x63B158u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63B154u;
            // 0x63b158: 0x3900b  movn        $s2, $zero, $v1 (Delay Slot)
            if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63B164u;
            goto label_63b164;
        }
    }
    ctx->pc = 0x63B15Cu;
label_63b15c:
    // 0x63b15c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x63b15cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_63b160:
    // 0x63b160: 0x3900b  movn        $s2, $zero, $v1
    ctx->pc = 0x63b160u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
label_63b164:
    // 0x63b164: 0x8fa30088  lw          $v1, 0x88($sp)
    ctx->pc = 0x63b164u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
label_63b168:
    // 0x63b168: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x63b168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_63b16c:
    // 0x63b16c: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
label_63b170:
    if (ctx->pc == 0x63B170u) {
        ctx->pc = 0x63B170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B16Cu;
        // 0x63b170: 0x8fa40084  lw          $a0, 0x84($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63B174u;
        goto label_63b174;
    }
    ctx->pc = 0x63B16Cu;
    {
        const bool branch_taken_0x63b16c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x63B170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B16Cu;
        // 0x63b170: 0x8fa40084  lw          $a0, 0x84($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63b16c) {
            ctx->pc = 0x63B198u;
            goto label_63b198;
        }
    }
    ctx->pc = 0x63B174u;
label_63b174:
    // 0x63b174: 0x16400005  bnez        $s2, . + 4 + (0x5 << 2)
label_63b178:
    if (ctx->pc == 0x63B178u) {
        ctx->pc = 0x63B17Cu;
        goto label_63b17c;
    }
    ctx->pc = 0x63B174u;
    {
        const bool branch_taken_0x63b174 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x63b174) {
            ctx->pc = 0x63B18Cu;
            goto label_63b18c;
        }
    }
    ctx->pc = 0x63B17Cu;
label_63b17c:
    // 0x63b17c: 0xc19b804  jal         func_66E010
label_63b180:
    if (ctx->pc == 0x63B180u) {
        ctx->pc = 0x63B184u;
        goto label_63b184;
    }
    ctx->pc = 0x63B17Cu;
    SET_GPR_U32(ctx, 31, 0x63B184u);
    ctx->pc = 0x66E010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E010u, 0x63B17Cu, 0x63B184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63B184u;
label_63b184:
    // 0x63b184: 0x10000003  b           . + 4 + (0x3 << 2)
label_63b188:
    if (ctx->pc == 0x63B188u) {
        ctx->pc = 0x63B188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B184u;
        // 0x63b188: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63B18Cu;
        goto label_63b18c;
    }
    ctx->pc = 0x63B184u;
    {
        const bool branch_taken_0x63b184 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63B188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B184u;
        // 0x63b188: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63b184) {
            ctx->pc = 0x63B194u;
            goto label_63b194;
        }
    }
    ctx->pc = 0x63B18Cu;
label_63b18c:
    // 0x63b18c: 0xc19b804  jal         func_66E010
label_63b190:
    if (ctx->pc == 0x63B190u) {
        ctx->pc = 0x63B194u;
        goto label_63b194;
    }
    ctx->pc = 0x63B18Cu;
    SET_GPR_U32(ctx, 31, 0x63B194u);
    ctx->pc = 0x66E010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E010u, 0x63B18Cu, 0x63B194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63B194u;
label_63b194:
    // 0x63b194: 0x8fa40084  lw          $a0, 0x84($sp)
    ctx->pc = 0x63b194u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
label_63b198:
    // 0x63b198: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_63b19c:
    if (ctx->pc == 0x63B19Cu) {
        ctx->pc = 0x63B19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B198u;
        // 0x63b19c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63B1A0u;
        goto label_63b1a0;
    }
    ctx->pc = 0x63B198u;
    {
        const bool branch_taken_0x63b198 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x63B19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B198u;
        // 0x63b19c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63b198) {
            ctx->pc = 0x63B1ACu;
            goto label_63b1ac;
        }
    }
    ctx->pc = 0x63B1A0u;
label_63b1a0:
    // 0x63b1a0: 0xc19b700  jal         func_66DC00
label_63b1a4:
    if (ctx->pc == 0x63B1A4u) {
        ctx->pc = 0x63B1A8u;
        goto label_63b1a8;
    }
    ctx->pc = 0x63B1A0u;
    SET_GPR_U32(ctx, 31, 0x63B1A8u);
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x63B1A0u, 0x63B1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63B1A8u;
label_63b1a8:
    // 0x63b1a8: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x63b1a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_63b1ac:
    // 0x63b1ac: 0x7bb00130  lq          $s0, 0x130($sp)
    ctx->pc = 0x63b1acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
label_63b1b0:
    // 0x63b1b0: 0x7bb10120  lq          $s1, 0x120($sp)
    ctx->pc = 0x63b1b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_63b1b4:
    // 0x63b1b4: 0x7bb20110  lq          $s2, 0x110($sp)
    ctx->pc = 0x63b1b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_63b1b8:
    // 0x63b1b8: 0x7bb30100  lq          $s3, 0x100($sp)
    ctx->pc = 0x63b1b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_63b1bc:
    // 0x63b1bc: 0x7bb400f0  lq          $s4, 0xF0($sp)
    ctx->pc = 0x63b1bcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_63b1c0:
    // 0x63b1c0: 0x7bb500e0  lq          $s5, 0xE0($sp)
    ctx->pc = 0x63b1c0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_63b1c4:
    // 0x63b1c4: 0x7bb600d0  lq          $s6, 0xD0($sp)
    ctx->pc = 0x63b1c4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_63b1c8:
    // 0x63b1c8: 0x7bb700c0  lq          $s7, 0xC0($sp)
    ctx->pc = 0x63b1c8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_63b1cc:
    // 0x63b1cc: 0x7bbe00b0  lq          $fp, 0xB0($sp)
    ctx->pc = 0x63b1ccu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_63b1d0:
    // 0x63b1d0: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x63b1d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_63b1d4:
    // 0x63b1d4: 0x3e00008  jr          $ra
label_63b1d8:
    if (ctx->pc == 0x63B1D8u) {
        ctx->pc = 0x63B1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B1D4u;
        // 0x63b1d8: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63B1DCu;
        goto label_63b1dc;
    }
    ctx->pc = 0x63B1D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x63B1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B1D4u;
        // 0x63b1d8: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63B1D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63B1DCu;
label_63b1dc:
    // 0x63b1dc: 0x0  nop
    ctx->pc = 0x63b1dcu;
    // NOP
}
