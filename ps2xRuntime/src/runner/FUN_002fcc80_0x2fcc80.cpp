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

// Function: FUN_002fcc80
// Address: 0x2fcc80 - 0x2fd1e8
void FUN_002fcc80_0x2fcc80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002fcc80_0x2fcc80");
#endif

    switch (ctx->pc) {
        case 0x2fcc80u: goto label_2fcc80;
        case 0x2fcc84u: goto label_2fcc84;
        case 0x2fcc88u: goto label_2fcc88;
        case 0x2fcc8cu: goto label_2fcc8c;
        case 0x2fcc90u: goto label_2fcc90;
        case 0x2fcc94u: goto label_2fcc94;
        case 0x2fcc98u: goto label_2fcc98;
        case 0x2fcc9cu: goto label_2fcc9c;
        case 0x2fcca0u: goto label_2fcca0;
        case 0x2fcca4u: goto label_2fcca4;
        case 0x2fcca8u: goto label_2fcca8;
        case 0x2fccacu: goto label_2fccac;
        case 0x2fccb0u: goto label_2fccb0;
        case 0x2fccb4u: goto label_2fccb4;
        case 0x2fccb8u: goto label_2fccb8;
        case 0x2fccbcu: goto label_2fccbc;
        case 0x2fccc0u: goto label_2fccc0;
        case 0x2fccc4u: goto label_2fccc4;
        case 0x2fccc8u: goto label_2fccc8;
        case 0x2fccccu: goto label_2fcccc;
        case 0x2fccd0u: goto label_2fccd0;
        case 0x2fccd4u: goto label_2fccd4;
        case 0x2fccd8u: goto label_2fccd8;
        case 0x2fccdcu: goto label_2fccdc;
        case 0x2fcce0u: goto label_2fcce0;
        case 0x2fcce4u: goto label_2fcce4;
        case 0x2fcce8u: goto label_2fcce8;
        case 0x2fccecu: goto label_2fccec;
        case 0x2fccf0u: goto label_2fccf0;
        case 0x2fccf4u: goto label_2fccf4;
        case 0x2fccf8u: goto label_2fccf8;
        case 0x2fccfcu: goto label_2fccfc;
        case 0x2fcd00u: goto label_2fcd00;
        case 0x2fcd04u: goto label_2fcd04;
        case 0x2fcd08u: goto label_2fcd08;
        case 0x2fcd0cu: goto label_2fcd0c;
        case 0x2fcd10u: goto label_2fcd10;
        case 0x2fcd14u: goto label_2fcd14;
        case 0x2fcd18u: goto label_2fcd18;
        case 0x2fcd1cu: goto label_2fcd1c;
        case 0x2fcd20u: goto label_2fcd20;
        case 0x2fcd24u: goto label_2fcd24;
        case 0x2fcd28u: goto label_2fcd28;
        case 0x2fcd2cu: goto label_2fcd2c;
        case 0x2fcd30u: goto label_2fcd30;
        case 0x2fcd34u: goto label_2fcd34;
        case 0x2fcd38u: goto label_2fcd38;
        case 0x2fcd3cu: goto label_2fcd3c;
        case 0x2fcd40u: goto label_2fcd40;
        case 0x2fcd44u: goto label_2fcd44;
        case 0x2fcd48u: goto label_2fcd48;
        case 0x2fcd4cu: goto label_2fcd4c;
        case 0x2fcd50u: goto label_2fcd50;
        case 0x2fcd54u: goto label_2fcd54;
        case 0x2fcd58u: goto label_2fcd58;
        case 0x2fcd5cu: goto label_2fcd5c;
        case 0x2fcd60u: goto label_2fcd60;
        case 0x2fcd64u: goto label_2fcd64;
        case 0x2fcd68u: goto label_2fcd68;
        case 0x2fcd6cu: goto label_2fcd6c;
        case 0x2fcd70u: goto label_2fcd70;
        case 0x2fcd74u: goto label_2fcd74;
        case 0x2fcd78u: goto label_2fcd78;
        case 0x2fcd7cu: goto label_2fcd7c;
        case 0x2fcd80u: goto label_2fcd80;
        case 0x2fcd84u: goto label_2fcd84;
        case 0x2fcd88u: goto label_2fcd88;
        case 0x2fcd8cu: goto label_2fcd8c;
        case 0x2fcd90u: goto label_2fcd90;
        case 0x2fcd94u: goto label_2fcd94;
        case 0x2fcd98u: goto label_2fcd98;
        case 0x2fcd9cu: goto label_2fcd9c;
        case 0x2fcda0u: goto label_2fcda0;
        case 0x2fcda4u: goto label_2fcda4;
        case 0x2fcda8u: goto label_2fcda8;
        case 0x2fcdacu: goto label_2fcdac;
        case 0x2fcdb0u: goto label_2fcdb0;
        case 0x2fcdb4u: goto label_2fcdb4;
        case 0x2fcdb8u: goto label_2fcdb8;
        case 0x2fcdbcu: goto label_2fcdbc;
        case 0x2fcdc0u: goto label_2fcdc0;
        case 0x2fcdc4u: goto label_2fcdc4;
        case 0x2fcdc8u: goto label_2fcdc8;
        case 0x2fcdccu: goto label_2fcdcc;
        case 0x2fcdd0u: goto label_2fcdd0;
        case 0x2fcdd4u: goto label_2fcdd4;
        case 0x2fcdd8u: goto label_2fcdd8;
        case 0x2fcddcu: goto label_2fcddc;
        case 0x2fcde0u: goto label_2fcde0;
        case 0x2fcde4u: goto label_2fcde4;
        case 0x2fcde8u: goto label_2fcde8;
        case 0x2fcdecu: goto label_2fcdec;
        case 0x2fcdf0u: goto label_2fcdf0;
        case 0x2fcdf4u: goto label_2fcdf4;
        case 0x2fcdf8u: goto label_2fcdf8;
        case 0x2fcdfcu: goto label_2fcdfc;
        case 0x2fce00u: goto label_2fce00;
        case 0x2fce04u: goto label_2fce04;
        case 0x2fce08u: goto label_2fce08;
        case 0x2fce0cu: goto label_2fce0c;
        case 0x2fce10u: goto label_2fce10;
        case 0x2fce14u: goto label_2fce14;
        case 0x2fce18u: goto label_2fce18;
        case 0x2fce1cu: goto label_2fce1c;
        case 0x2fce20u: goto label_2fce20;
        case 0x2fce24u: goto label_2fce24;
        case 0x2fce28u: goto label_2fce28;
        case 0x2fce2cu: goto label_2fce2c;
        case 0x2fce30u: goto label_2fce30;
        case 0x2fce34u: goto label_2fce34;
        case 0x2fce38u: goto label_2fce38;
        case 0x2fce3cu: goto label_2fce3c;
        case 0x2fce40u: goto label_2fce40;
        case 0x2fce44u: goto label_2fce44;
        case 0x2fce48u: goto label_2fce48;
        case 0x2fce4cu: goto label_2fce4c;
        case 0x2fce50u: goto label_2fce50;
        case 0x2fce54u: goto label_2fce54;
        case 0x2fce58u: goto label_2fce58;
        case 0x2fce5cu: goto label_2fce5c;
        case 0x2fce60u: goto label_2fce60;
        case 0x2fce64u: goto label_2fce64;
        case 0x2fce68u: goto label_2fce68;
        case 0x2fce6cu: goto label_2fce6c;
        case 0x2fce70u: goto label_2fce70;
        case 0x2fce74u: goto label_2fce74;
        case 0x2fce78u: goto label_2fce78;
        case 0x2fce7cu: goto label_2fce7c;
        case 0x2fce80u: goto label_2fce80;
        case 0x2fce84u: goto label_2fce84;
        case 0x2fce88u: goto label_2fce88;
        case 0x2fce8cu: goto label_2fce8c;
        case 0x2fce90u: goto label_2fce90;
        case 0x2fce94u: goto label_2fce94;
        case 0x2fce98u: goto label_2fce98;
        case 0x2fce9cu: goto label_2fce9c;
        case 0x2fcea0u: goto label_2fcea0;
        case 0x2fcea4u: goto label_2fcea4;
        case 0x2fcea8u: goto label_2fcea8;
        case 0x2fceacu: goto label_2fceac;
        case 0x2fceb0u: goto label_2fceb0;
        case 0x2fceb4u: goto label_2fceb4;
        case 0x2fceb8u: goto label_2fceb8;
        case 0x2fcebcu: goto label_2fcebc;
        case 0x2fcec0u: goto label_2fcec0;
        case 0x2fcec4u: goto label_2fcec4;
        case 0x2fcec8u: goto label_2fcec8;
        case 0x2fceccu: goto label_2fcecc;
        case 0x2fced0u: goto label_2fced0;
        case 0x2fced4u: goto label_2fced4;
        case 0x2fced8u: goto label_2fced8;
        case 0x2fcedcu: goto label_2fcedc;
        case 0x2fcee0u: goto label_2fcee0;
        case 0x2fcee4u: goto label_2fcee4;
        case 0x2fcee8u: goto label_2fcee8;
        case 0x2fceecu: goto label_2fceec;
        case 0x2fcef0u: goto label_2fcef0;
        case 0x2fcef4u: goto label_2fcef4;
        case 0x2fcef8u: goto label_2fcef8;
        case 0x2fcefcu: goto label_2fcefc;
        case 0x2fcf00u: goto label_2fcf00;
        case 0x2fcf04u: goto label_2fcf04;
        case 0x2fcf08u: goto label_2fcf08;
        case 0x2fcf0cu: goto label_2fcf0c;
        case 0x2fcf10u: goto label_2fcf10;
        case 0x2fcf14u: goto label_2fcf14;
        case 0x2fcf18u: goto label_2fcf18;
        case 0x2fcf1cu: goto label_2fcf1c;
        case 0x2fcf20u: goto label_2fcf20;
        case 0x2fcf24u: goto label_2fcf24;
        case 0x2fcf28u: goto label_2fcf28;
        case 0x2fcf2cu: goto label_2fcf2c;
        case 0x2fcf30u: goto label_2fcf30;
        case 0x2fcf34u: goto label_2fcf34;
        case 0x2fcf38u: goto label_2fcf38;
        case 0x2fcf3cu: goto label_2fcf3c;
        case 0x2fcf40u: goto label_2fcf40;
        case 0x2fcf44u: goto label_2fcf44;
        case 0x2fcf48u: goto label_2fcf48;
        case 0x2fcf4cu: goto label_2fcf4c;
        case 0x2fcf50u: goto label_2fcf50;
        case 0x2fcf54u: goto label_2fcf54;
        case 0x2fcf58u: goto label_2fcf58;
        case 0x2fcf5cu: goto label_2fcf5c;
        case 0x2fcf60u: goto label_2fcf60;
        case 0x2fcf64u: goto label_2fcf64;
        case 0x2fcf68u: goto label_2fcf68;
        case 0x2fcf6cu: goto label_2fcf6c;
        case 0x2fcf70u: goto label_2fcf70;
        case 0x2fcf74u: goto label_2fcf74;
        case 0x2fcf78u: goto label_2fcf78;
        case 0x2fcf7cu: goto label_2fcf7c;
        case 0x2fcf80u: goto label_2fcf80;
        case 0x2fcf84u: goto label_2fcf84;
        case 0x2fcf88u: goto label_2fcf88;
        case 0x2fcf8cu: goto label_2fcf8c;
        case 0x2fcf90u: goto label_2fcf90;
        case 0x2fcf94u: goto label_2fcf94;
        case 0x2fcf98u: goto label_2fcf98;
        case 0x2fcf9cu: goto label_2fcf9c;
        case 0x2fcfa0u: goto label_2fcfa0;
        case 0x2fcfa4u: goto label_2fcfa4;
        case 0x2fcfa8u: goto label_2fcfa8;
        case 0x2fcfacu: goto label_2fcfac;
        case 0x2fcfb0u: goto label_2fcfb0;
        case 0x2fcfb4u: goto label_2fcfb4;
        case 0x2fcfb8u: goto label_2fcfb8;
        case 0x2fcfbcu: goto label_2fcfbc;
        case 0x2fcfc0u: goto label_2fcfc0;
        case 0x2fcfc4u: goto label_2fcfc4;
        case 0x2fcfc8u: goto label_2fcfc8;
        case 0x2fcfccu: goto label_2fcfcc;
        case 0x2fcfd0u: goto label_2fcfd0;
        case 0x2fcfd4u: goto label_2fcfd4;
        case 0x2fcfd8u: goto label_2fcfd8;
        case 0x2fcfdcu: goto label_2fcfdc;
        case 0x2fcfe0u: goto label_2fcfe0;
        case 0x2fcfe4u: goto label_2fcfe4;
        case 0x2fcfe8u: goto label_2fcfe8;
        case 0x2fcfecu: goto label_2fcfec;
        case 0x2fcff0u: goto label_2fcff0;
        case 0x2fcff4u: goto label_2fcff4;
        case 0x2fcff8u: goto label_2fcff8;
        case 0x2fcffcu: goto label_2fcffc;
        case 0x2fd000u: goto label_2fd000;
        case 0x2fd004u: goto label_2fd004;
        case 0x2fd008u: goto label_2fd008;
        case 0x2fd00cu: goto label_2fd00c;
        case 0x2fd010u: goto label_2fd010;
        case 0x2fd014u: goto label_2fd014;
        case 0x2fd018u: goto label_2fd018;
        case 0x2fd01cu: goto label_2fd01c;
        case 0x2fd020u: goto label_2fd020;
        case 0x2fd024u: goto label_2fd024;
        case 0x2fd028u: goto label_2fd028;
        case 0x2fd02cu: goto label_2fd02c;
        case 0x2fd030u: goto label_2fd030;
        case 0x2fd034u: goto label_2fd034;
        case 0x2fd038u: goto label_2fd038;
        case 0x2fd03cu: goto label_2fd03c;
        case 0x2fd040u: goto label_2fd040;
        case 0x2fd044u: goto label_2fd044;
        case 0x2fd048u: goto label_2fd048;
        case 0x2fd04cu: goto label_2fd04c;
        case 0x2fd050u: goto label_2fd050;
        case 0x2fd054u: goto label_2fd054;
        case 0x2fd058u: goto label_2fd058;
        case 0x2fd05cu: goto label_2fd05c;
        case 0x2fd060u: goto label_2fd060;
        case 0x2fd064u: goto label_2fd064;
        case 0x2fd068u: goto label_2fd068;
        case 0x2fd06cu: goto label_2fd06c;
        case 0x2fd070u: goto label_2fd070;
        case 0x2fd074u: goto label_2fd074;
        case 0x2fd078u: goto label_2fd078;
        case 0x2fd07cu: goto label_2fd07c;
        case 0x2fd080u: goto label_2fd080;
        case 0x2fd084u: goto label_2fd084;
        case 0x2fd088u: goto label_2fd088;
        case 0x2fd08cu: goto label_2fd08c;
        case 0x2fd090u: goto label_2fd090;
        case 0x2fd094u: goto label_2fd094;
        case 0x2fd098u: goto label_2fd098;
        case 0x2fd09cu: goto label_2fd09c;
        case 0x2fd0a0u: goto label_2fd0a0;
        case 0x2fd0a4u: goto label_2fd0a4;
        case 0x2fd0a8u: goto label_2fd0a8;
        case 0x2fd0acu: goto label_2fd0ac;
        case 0x2fd0b0u: goto label_2fd0b0;
        case 0x2fd0b4u: goto label_2fd0b4;
        case 0x2fd0b8u: goto label_2fd0b8;
        case 0x2fd0bcu: goto label_2fd0bc;
        case 0x2fd0c0u: goto label_2fd0c0;
        case 0x2fd0c4u: goto label_2fd0c4;
        case 0x2fd0c8u: goto label_2fd0c8;
        case 0x2fd0ccu: goto label_2fd0cc;
        case 0x2fd0d0u: goto label_2fd0d0;
        case 0x2fd0d4u: goto label_2fd0d4;
        case 0x2fd0d8u: goto label_2fd0d8;
        case 0x2fd0dcu: goto label_2fd0dc;
        case 0x2fd0e0u: goto label_2fd0e0;
        case 0x2fd0e4u: goto label_2fd0e4;
        case 0x2fd0e8u: goto label_2fd0e8;
        case 0x2fd0ecu: goto label_2fd0ec;
        case 0x2fd0f0u: goto label_2fd0f0;
        case 0x2fd0f4u: goto label_2fd0f4;
        case 0x2fd0f8u: goto label_2fd0f8;
        case 0x2fd0fcu: goto label_2fd0fc;
        case 0x2fd100u: goto label_2fd100;
        case 0x2fd104u: goto label_2fd104;
        case 0x2fd108u: goto label_2fd108;
        case 0x2fd10cu: goto label_2fd10c;
        case 0x2fd110u: goto label_2fd110;
        case 0x2fd114u: goto label_2fd114;
        case 0x2fd118u: goto label_2fd118;
        case 0x2fd11cu: goto label_2fd11c;
        case 0x2fd120u: goto label_2fd120;
        case 0x2fd124u: goto label_2fd124;
        case 0x2fd128u: goto label_2fd128;
        case 0x2fd12cu: goto label_2fd12c;
        case 0x2fd130u: goto label_2fd130;
        case 0x2fd134u: goto label_2fd134;
        case 0x2fd138u: goto label_2fd138;
        case 0x2fd13cu: goto label_2fd13c;
        case 0x2fd140u: goto label_2fd140;
        case 0x2fd144u: goto label_2fd144;
        case 0x2fd148u: goto label_2fd148;
        case 0x2fd14cu: goto label_2fd14c;
        case 0x2fd150u: goto label_2fd150;
        case 0x2fd154u: goto label_2fd154;
        case 0x2fd158u: goto label_2fd158;
        case 0x2fd15cu: goto label_2fd15c;
        case 0x2fd160u: goto label_2fd160;
        case 0x2fd164u: goto label_2fd164;
        case 0x2fd168u: goto label_2fd168;
        case 0x2fd16cu: goto label_2fd16c;
        case 0x2fd170u: goto label_2fd170;
        case 0x2fd174u: goto label_2fd174;
        case 0x2fd178u: goto label_2fd178;
        case 0x2fd17cu: goto label_2fd17c;
        case 0x2fd180u: goto label_2fd180;
        case 0x2fd184u: goto label_2fd184;
        case 0x2fd188u: goto label_2fd188;
        case 0x2fd18cu: goto label_2fd18c;
        case 0x2fd190u: goto label_2fd190;
        case 0x2fd194u: goto label_2fd194;
        case 0x2fd198u: goto label_2fd198;
        case 0x2fd19cu: goto label_2fd19c;
        case 0x2fd1a0u: goto label_2fd1a0;
        case 0x2fd1a4u: goto label_2fd1a4;
        case 0x2fd1a8u: goto label_2fd1a8;
        case 0x2fd1acu: goto label_2fd1ac;
        case 0x2fd1b0u: goto label_2fd1b0;
        case 0x2fd1b4u: goto label_2fd1b4;
        case 0x2fd1b8u: goto label_2fd1b8;
        case 0x2fd1bcu: goto label_2fd1bc;
        case 0x2fd1c0u: goto label_2fd1c0;
        case 0x2fd1c4u: goto label_2fd1c4;
        case 0x2fd1c8u: goto label_2fd1c8;
        case 0x2fd1ccu: goto label_2fd1cc;
        case 0x2fd1d0u: goto label_2fd1d0;
        case 0x2fd1d4u: goto label_2fd1d4;
        case 0x2fd1d8u: goto label_2fd1d8;
        case 0x2fd1dcu: goto label_2fd1dc;
        case 0x2fd1e0u: goto label_2fd1e0;
        case 0x2fd1e4u: goto label_2fd1e4;
        default: break;
    }

    ctx->pc = 0x2fcc80u;

label_2fcc80:
    // 0x2fcc80: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x2fcc80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_2fcc84:
    // 0x2fcc84: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x2fcc84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_2fcc88:
    // 0x2fcc88: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x2fcc88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_2fcc8c:
    // 0x2fcc8c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2fcc8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2fcc90:
    // 0x2fcc90: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x2fcc90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_2fcc94:
    // 0x2fcc94: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2fcc94u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2fcc98:
    // 0x2fcc98: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x2fcc98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_2fcc9c:
    // 0x2fcc9c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x2fcc9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_2fcca0:
    // 0x2fcca0: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x2fcca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
label_2fcca4:
    // 0x2fcca4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2fcca4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_2fcca8:
    // 0x2fcca8: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x2fcca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_2fccac:
    // 0x2fccac: 0xc0ca38c  jal         func_328E30
label_2fccb0:
    if (ctx->pc == 0x2FCCB0u) {
        ctx->pc = 0x2FCCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCCACu;
        // 0x2fccb0: 0x8e750048  lw          $s5, 0x48($s3) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FCCB4u;
        goto label_2fccb4;
    }
    ctx->pc = 0x2FCCACu;
    SET_GPR_U32(ctx, 31, 0x2FCCB4u);
    ctx->pc = 0x2FCCB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FCCACu;
    // 0x2fccb0: 0x8e750048  lw          $s5, 0x48($s3) (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2FCCACu, 0x2FCCB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FCCB4u;
label_2fccb4:
    // 0x2fccb4: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x2fccb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_2fccb8:
    // 0x2fccb8: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_2fccbc:
    if (ctx->pc == 0x2FCCBCu) {
        ctx->pc = 0x2FCCC0u;
        goto label_2fccc0;
    }
    ctx->pc = 0x2FCCB8u;
    {
        const bool branch_taken_0x2fccb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2fccb8) {
            ctx->pc = 0x2FCCCCu;
            goto label_2fcccc;
        }
    }
    ctx->pc = 0x2FCCC0u;
label_2fccc0:
    // 0x2fccc0: 0xc0ca3f4  jal         func_328FD0
label_2fccc4:
    if (ctx->pc == 0x2FCCC4u) {
        ctx->pc = 0x2FCCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCCC0u;
        // 0x2fccc4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FCCC8u;
        goto label_2fccc8;
    }
    ctx->pc = 0x2FCCC0u;
    SET_GPR_U32(ctx, 31, 0x2FCCC8u);
    ctx->pc = 0x2FCCC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FCCC0u;
    // 0x2fccc4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2FCCC0u, 0x2FCCC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FCCC8u;
label_2fccc8:
    // 0x2fccc8: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x2fccc8u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2fcccc:
    // 0x2fcccc: 0x5600000d  bnel        $s0, $zero, . + 4 + (0xD << 2)
label_2fccd0:
    if (ctx->pc == 0x2FCCD0u) {
        ctx->pc = 0x2FCCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCCCCu;
        // 0x2fccd0: 0x8e620048  lw          $v0, 0x48($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FCCD4u;
        goto label_2fccd4;
    }
    ctx->pc = 0x2FCCCCu;
    {
        const bool branch_taken_0x2fcccc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fcccc) {
            ctx->pc = 0x2FCCD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FCCCCu;
            // 0x2fccd0: 0x8e620048  lw          $v0, 0x48($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 72)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FCD04u;
            goto label_2fcd04;
        }
    }
    ctx->pc = 0x2FCCD4u;
label_2fccd4:
    // 0x2fccd4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2fccd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2fccd8:
    // 0x2fccd8: 0xc0ca38c  jal         func_328E30
label_2fccdc:
    if (ctx->pc == 0x2FCCDCu) {
        ctx->pc = 0x2FCCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCCD8u;
        // 0x2fccdc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FCCE0u;
        goto label_2fcce0;
    }
    ctx->pc = 0x2FCCD8u;
    SET_GPR_U32(ctx, 31, 0x2FCCE0u);
    ctx->pc = 0x2FCCDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FCCD8u;
    // 0x2fccdc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2FCCD8u, 0x2FCCE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FCCE0u;
label_2fcce0:
    // 0x2fcce0: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x2fcce0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_2fcce4:
    // 0x2fcce4: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_2fcce8:
    if (ctx->pc == 0x2FCCE8u) {
        ctx->pc = 0x2FCCECu;
        goto label_2fccec;
    }
    ctx->pc = 0x2FCCE4u;
    {
        const bool branch_taken_0x2fcce4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2fcce4) {
            ctx->pc = 0x2FCCF8u;
            goto label_2fccf8;
        }
    }
    ctx->pc = 0x2FCCECu;
label_2fccec:
    // 0x2fccec: 0xc0ca3f4  jal         func_328FD0
label_2fccf0:
    if (ctx->pc == 0x2FCCF0u) {
        ctx->pc = 0x2FCCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCCECu;
        // 0x2fccf0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FCCF4u;
        goto label_2fccf4;
    }
    ctx->pc = 0x2FCCECu;
    SET_GPR_U32(ctx, 31, 0x2FCCF4u);
    ctx->pc = 0x2FCCF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FCCECu;
    // 0x2fccf0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2FCCECu, 0x2FCCF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FCCF4u;
label_2fccf4:
    // 0x2fccf4: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x2fccf4u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2fccf8:
    // 0x2fccf8: 0x12000132  beqz        $s0, . + 4 + (0x132 << 2)
label_2fccfc:
    if (ctx->pc == 0x2FCCFCu) {
        ctx->pc = 0x2FCCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCCF8u;
        // 0x2fccfc: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FCD00u;
        goto label_2fcd00;
    }
    ctx->pc = 0x2FCCF8u;
    {
        const bool branch_taken_0x2fccf8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FCCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCCF8u;
        // 0x2fccfc: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fccf8) {
            ctx->pc = 0x2FD1C4u;
            goto label_2fd1c4;
        }
    }
    ctx->pc = 0x2FCD00u;
label_2fcd00:
    // 0x2fcd00: 0x8e620048  lw          $v0, 0x48($s3)
    ctx->pc = 0x2fcd00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 72)));
label_2fcd04:
    // 0x2fcd04: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x2fcd04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_2fcd08:
    // 0x2fcd08: 0x1460012e  bnez        $v1, . + 4 + (0x12E << 2)
label_2fcd0c:
    if (ctx->pc == 0x2FCD0Cu) {
        ctx->pc = 0x2FCD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCD08u;
        // 0x2fcd0c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FCD10u;
        goto label_2fcd10;
    }
    ctx->pc = 0x2FCD08u;
    {
        const bool branch_taken_0x2fcd08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2FCD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCD08u;
        // 0x2fcd0c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fcd08) {
            ctx->pc = 0x2FD1C4u;
            goto label_2fd1c4;
        }
    }
    ctx->pc = 0x2FCD10u;
label_2fcd10:
    // 0x2fcd10: 0x8eb40008  lw          $s4, 0x8($s5)
    ctx->pc = 0x2fcd10u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
label_2fcd14:
    // 0x2fcd14: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x2fcd14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_2fcd18:
    // 0x2fcd18: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x2fcd18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_2fcd1c:
    // 0x2fcd1c: 0xc0b614a  jal         func_2D8528
label_2fcd20:
    if (ctx->pc == 0x2FCD20u) {
        ctx->pc = 0x2FCD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCD1Cu;
        // 0x2fcd20: 0x24510008  addiu       $s1, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FCD24u;
        goto label_2fcd24;
    }
    ctx->pc = 0x2FCD1Cu;
    SET_GPR_U32(ctx, 31, 0x2FCD24u);
    ctx->pc = 0x2FCD20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FCD1Cu;
    // 0x2fcd20: 0x24510008  addiu       $s1, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x2FCD1Cu, 0x2FCD24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FCD24u;
label_2fcd24:
    // 0x2fcd24: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2fcd24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2fcd28:
    // 0x2fcd28: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x2fcd28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_2fcd2c:
    // 0x2fcd2c: 0xc0ca318  jal         func_328C60
label_2fcd30:
    if (ctx->pc == 0x2FCD30u) {
        ctx->pc = 0x2FCD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCD2Cu;
        // 0x2fcd30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FCD34u;
        goto label_2fcd34;
    }
    ctx->pc = 0x2FCD2Cu;
    SET_GPR_U32(ctx, 31, 0x2FCD34u);
    ctx->pc = 0x2FCD30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FCD2Cu;
    // 0x2fcd30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2FCD2Cu, 0x2FCD34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FCD34u;
label_2fcd34:
    // 0x2fcd34: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2fcd34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2fcd38:
    // 0x2fcd38: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x2fcd38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_2fcd3c:
    // 0x2fcd3c: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x2fcd3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_2fcd40:
    // 0x2fcd40: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x2fcd40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_2fcd44:
    // 0x2fcd44: 0xc0c447a  jal         func_3111E8
label_2fcd48:
    if (ctx->pc == 0x2FCD48u) {
        ctx->pc = 0x2FCD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCD44u;
        // 0x2fcd48: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FCD4Cu;
        goto label_2fcd4c;
    }
    ctx->pc = 0x2FCD44u;
    SET_GPR_U32(ctx, 31, 0x2FCD4Cu);
    ctx->pc = 0x2FCD48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FCD44u;
    // 0x2fcd48: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x2FCD44u, 0x2FCD4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FCD4Cu;
label_2fcd4c:
    // 0x2fcd4c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2fcd4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2fcd50:
    // 0x2fcd50: 0x3c02efff  lui         $v0, 0xEFFF
    ctx->pc = 0x2fcd50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61439 << 16));
label_2fcd54:
    // 0x2fcd54: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x2fcd54u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
label_2fcd58:
    // 0x2fcd58: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2fcd58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2fcd5c:
    // 0x2fcd5c: 0x24857780  addiu       $a1, $a0, 0x7780
    ctx->pc = 0x2fcd5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 30592));
label_2fcd60:
    // 0x2fcd60: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x2fcd60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2fcd64:
    // 0x2fcd64: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2fcd64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2fcd68:
    // 0x2fcd68: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x2fcd68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_2fcd6c:
    // 0x2fcd6c: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x2fcd6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_2fcd70:
    // 0x2fcd70: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
label_2fcd74:
    if (ctx->pc == 0x2FCD74u) {
        ctx->pc = 0x2FCD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCD70u;
        // 0x2fcd74: 0x8eb2000c  lw          $s2, 0xC($s5) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FCD78u;
        goto label_2fcd78;
    }
    ctx->pc = 0x2FCD70u;
    {
        const bool branch_taken_0x2fcd70 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FCD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCD70u;
        // 0x2fcd74: 0x8eb2000c  lw          $s2, 0xC($s5) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fcd70) {
            ctx->pc = 0x2FCD88u;
            goto label_2fcd88;
        }
    }
    ctx->pc = 0x2FCD78u;
label_2fcd78:
    // 0x2fcd78: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x2fcd78u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_2fcd7c:
    // 0x2fcd7c: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x2fcd7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_2fcd80:
    // 0x2fcd80: 0x40f809  jalr        $v0
label_2fcd84:
    if (ctx->pc == 0x2FCD84u) {
        ctx->pc = 0x2FCD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCD80u;
        // 0x2fcd84: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FCD88u;
        goto label_2fcd88;
    }
    ctx->pc = 0x2FCD80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2FCD88u);
        ctx->pc = 0x2FCD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCD80u;
        // 0x2fcd84: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FCD80u, 0x2FCD88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FCD88u;
label_2fcd88:
    // 0x2fcd88: 0x8e45000c  lw          $a1, 0xC($s2)
    ctx->pc = 0x2fcd88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_2fcd8c:
    // 0x2fcd8c: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
label_2fcd90:
    if (ctx->pc == 0x2FCD90u) {
        ctx->pc = 0x2FCD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCD8Cu;
        // 0x2fcd90: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FCD94u;
        goto label_2fcd94;
    }
    ctx->pc = 0x2FCD8Cu;
    {
        const bool branch_taken_0x2fcd8c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FCD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCD8Cu;
        // 0x2fcd90: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fcd8c) {
            ctx->pc = 0x2FCDACu;
            goto label_2fcdac;
        }
    }
    ctx->pc = 0x2FCD94u;
label_2fcd94:
    // 0x2fcd94: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2fcd94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2fcd98:
    // 0x2fcd98: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2fcd98u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2fcd9c:
    // 0x2fcd9c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2fcd9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2fcda0:
    // 0x2fcda0: 0x60f809  jalr        $v1
label_2fcda4:
    if (ctx->pc == 0x2FCDA4u) {
        ctx->pc = 0x2FCDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCDA0u;
        // 0x2fcda4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FCDA8u;
        goto label_2fcda8;
    }
    ctx->pc = 0x2FCDA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2FCDA8u);
        ctx->pc = 0x2FCDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCDA0u;
        // 0x2fcda4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FCDA0u, 0x2FCDA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FCDA8u;
label_2fcda8:
    // 0x2fcda8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2fcda8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2fcdac:
    // 0x2fcdac: 0x3c050097  lui         $a1, 0x97
    ctx->pc = 0x2fcdacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)151 << 16));
label_2fcdb0:
    // 0x2fcdb0: 0x8c442c6c  lw          $a0, 0x2C6C($v0)
    ctx->pc = 0x2fcdb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11372)));
label_2fcdb4:
    // 0x2fcdb4: 0x24a54408  addiu       $a1, $a1, 0x4408
    ctx->pc = 0x2fcdb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17416));
label_2fcdb8:
    // 0x2fcdb8: 0xae50000c  sw          $s0, 0xC($s2)
    ctx->pc = 0x2fcdb8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 16));
label_2fcdbc:
    // 0x2fcdbc: 0x24a50178  addiu       $a1, $a1, 0x178
    ctx->pc = 0x2fcdbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 376));
label_2fcdc0:
    // 0x2fcdc0: 0xc0c45ce  jal         func_311738
label_2fcdc4:
    if (ctx->pc == 0x2FCDC4u) {
        ctx->pc = 0x2FCDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCDC0u;
        // 0x2fcdc4: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FCDC8u;
        goto label_2fcdc8;
    }
    ctx->pc = 0x2FCDC0u;
    SET_GPR_U32(ctx, 31, 0x2FCDC8u);
    ctx->pc = 0x2FCDC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FCDC0u;
    // 0x2fcdc4: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311738u, 0x2FCDC0u, 0x2FCDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FCDC8u;
label_2fcdc8:
    // 0x2fcdc8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x2fcdc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_2fcdcc:
    // 0x2fcdcc: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x2fcdccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_2fcdd0:
    // 0x2fcdd0: 0x8c650024  lw          $a1, 0x24($v1)
    ctx->pc = 0x2fcdd0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_2fcdd4:
    // 0x2fcdd4: 0xa0f809  jalr        $a1
label_2fcdd8:
    if (ctx->pc == 0x2FCDD8u) {
        ctx->pc = 0x2FCDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCDD4u;
        // 0x2fcdd8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FCDDCu;
        goto label_2fcddc;
    }
    ctx->pc = 0x2FCDD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2FCDDCu);
        ctx->pc = 0x2FCDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCDD4u;
        // 0x2fcdd8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FCDD4u, 0x2FCDDCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FCDDCu;
label_2fcddc:
    // 0x2fcddc: 0x8c50000c  lw          $s0, 0xC($v0)
    ctx->pc = 0x2fcddcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2fcde0:
    // 0x2fcde0: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
label_2fcde4:
    if (ctx->pc == 0x2FCDE4u) {
        ctx->pc = 0x2FCDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCDE0u;
        // 0x2fcde4: 0x8eb2000c  lw          $s2, 0xC($s5) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FCDE8u;
        goto label_2fcde8;
    }
    ctx->pc = 0x2FCDE0u;
    {
        const bool branch_taken_0x2fcde0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FCDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCDE0u;
        // 0x2fcde4: 0x8eb2000c  lw          $s2, 0xC($s5) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fcde0) {
            ctx->pc = 0x2FCDFCu;
            goto label_2fcdfc;
        }
    }
    ctx->pc = 0x2FCDE8u;
label_2fcde8:
    // 0x2fcde8: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x2fcde8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2fcdec:
    // 0x2fcdec: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2fcdecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2fcdf0:
    // 0x2fcdf0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2fcdf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2fcdf4:
    // 0x2fcdf4: 0x60f809  jalr        $v1
label_2fcdf8:
    if (ctx->pc == 0x2FCDF8u) {
        ctx->pc = 0x2FCDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCDF4u;
        // 0x2fcdf8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FCDFCu;
        goto label_2fcdfc;
    }
    ctx->pc = 0x2FCDF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2FCDFCu);
        ctx->pc = 0x2FCDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCDF4u;
        // 0x2fcdf8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FCDF4u, 0x2FCDFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FCDFCu;
label_2fcdfc:
    // 0x2fcdfc: 0x8e450008  lw          $a1, 0x8($s2)
    ctx->pc = 0x2fcdfcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2fce00:
    // 0x2fce00: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_2fce04:
    if (ctx->pc == 0x2FCE04u) {
        ctx->pc = 0x2FCE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCE00u;
        // 0x2fce04: 0xae500008  sw          $s0, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FCE08u;
        goto label_2fce08;
    }
    ctx->pc = 0x2FCE00u;
    {
        const bool branch_taken_0x2fce00 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fce00) {
            ctx->pc = 0x2FCE04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FCE00u;
            // 0x2fce04: 0xae500008  sw          $s0, 0x8($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FCE20u;
            goto label_2fce20;
        }
    }
    ctx->pc = 0x2FCE08u;
label_2fce08:
    // 0x2fce08: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2fce08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2fce0c:
    // 0x2fce0c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2fce0cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2fce10:
    // 0x2fce10: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2fce10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2fce14:
    // 0x2fce14: 0x60f809  jalr        $v1
label_2fce18:
    if (ctx->pc == 0x2FCE18u) {
        ctx->pc = 0x2FCE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCE14u;
        // 0x2fce18: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FCE1Cu;
        goto label_2fce1c;
    }
    ctx->pc = 0x2FCE14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2FCE1Cu);
        ctx->pc = 0x2FCE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCE14u;
        // 0x2fce18: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FCE14u, 0x2FCE1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FCE1Cu;
label_2fce1c:
    // 0x2fce1c: 0xae500008  sw          $s0, 0x8($s2)
    ctx->pc = 0x2fce1cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 16));
label_2fce20:
    // 0x2fce20: 0x8e220028  lw          $v0, 0x28($s1)
    ctx->pc = 0x2fce20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_2fce24:
    // 0x2fce24: 0x1840008c  blez        $v0, . + 4 + (0x8C << 2)
label_2fce28:
    if (ctx->pc == 0x2FCE28u) {
        ctx->pc = 0x2FCE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCE24u;
        // 0x2fce28: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FCE2Cu;
        goto label_2fce2c;
    }
    ctx->pc = 0x2FCE24u;
    {
        const bool branch_taken_0x2fce24 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2FCE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCE24u;
        // 0x2fce28: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fce24) {
            ctx->pc = 0x2FD058u;
            goto label_2fd058;
        }
    }
    ctx->pc = 0x2FCE2Cu;
label_2fce2c:
    // 0x2fce2c: 0x1840008a  blez        $v0, . + 4 + (0x8A << 2)
label_2fce30:
    if (ctx->pc == 0x2FCE30u) {
        ctx->pc = 0x2FCE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCE2Cu;
        // 0x2fce30: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FCE34u;
        goto label_2fce34;
    }
    ctx->pc = 0x2FCE2Cu;
    {
        const bool branch_taken_0x2fce2c = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2FCE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCE2Cu;
        // 0x2fce30: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fce2c) {
            ctx->pc = 0x2FD058u;
            goto label_2fd058;
        }
    }
    ctx->pc = 0x2FCE34u;
label_2fce34:
    // 0x2fce34: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2fce34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2fce38:
    // 0x2fce38: 0x24563154  addiu       $s6, $v0, 0x3154
    ctx->pc = 0x2fce38u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 12628));
label_2fce3c:
    // 0x2fce3c: 0x8e24002c  lw          $a0, 0x2C($s1)
    ctx->pc = 0x2fce3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_2fce40:
    // 0x2fce40: 0x618c0  sll         $v1, $a2, 3
    ctx->pc = 0x2fce40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
label_2fce44:
    // 0x2fce44: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x2fce44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_2fce48:
    // 0x2fce48: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x2fce48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2fce4c:
    // 0x2fce4c: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x2fce4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_2fce50:
    // 0x2fce50: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2fce50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2fce54:
    // 0x2fce54: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x2fce54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_2fce58:
    // 0x2fce58: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2fce58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2fce5c:
    // 0x2fce5c: 0x56830079  bnel        $s4, $v1, . + 4 + (0x79 << 2)
label_2fce60:
    if (ctx->pc == 0x2FCE60u) {
        ctx->pc = 0x2FCE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCE5Cu;
        // 0x2fce60: 0x8e220028  lw          $v0, 0x28($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FCE64u;
        goto label_2fce64;
    }
    ctx->pc = 0x2FCE5Cu;
    {
        const bool branch_taken_0x2fce5c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 3));
        if (branch_taken_0x2fce5c) {
            ctx->pc = 0x2FCE60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FCE5Cu;
            // 0x2fce60: 0x8e220028  lw          $v0, 0x28($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FD044u;
            goto label_2fd044;
        }
    }
    ctx->pc = 0x2FCE64u;
label_2fce64:
    // 0x2fce64: 0x3c100097  lui         $s0, 0x97
    ctx->pc = 0x2fce64u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)151 << 16));
label_2fce68:
    // 0x2fce68: 0x8e0243f4  lw          $v0, 0x43F4($s0)
    ctx->pc = 0x2fce68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17396)));
label_2fce6c:
    // 0x2fce6c: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
label_2fce70:
    if (ctx->pc == 0x2FCE70u) {
        ctx->pc = 0x2FCE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCE6Cu;
        // 0x2fce70: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FCE74u;
        goto label_2fce74;
    }
    ctx->pc = 0x2FCE6Cu;
    {
        const bool branch_taken_0x2fce6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FCE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCE6Cu;
        // 0x2fce70: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fce6c) {
            ctx->pc = 0x2FCEBCu;
            goto label_2fcebc;
        }
    }
    ctx->pc = 0x2FCE74u;
label_2fce74:
    // 0x2fce74: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x2fce74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2fce78:
    // 0x2fce78: 0xc0c81fc  jal         func_3207F0
label_2fce7c:
    if (ctx->pc == 0x2FCE7Cu) {
        ctx->pc = 0x2FCE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCE78u;
        // 0x2fce7c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FCE80u;
        goto label_2fce80;
    }
    ctx->pc = 0x2FCE78u;
    SET_GPR_U32(ctx, 31, 0x2FCE80u);
    ctx->pc = 0x2FCE7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FCE78u;
    // 0x2fce7c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3207F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3207F0u, 0x2FCE78u, 0x2FCE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FCE80u;
label_2fce80:
    // 0x2fce80: 0x8e0443f4  lw          $a0, 0x43F4($s0)
    ctx->pc = 0x2fce80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 17396)));
label_2fce84:
    // 0x2fce84: 0xc0c45ce  jal         func_311738
label_2fce88:
    if (ctx->pc == 0x2FCE88u) {
        ctx->pc = 0x2FCE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCE84u;
        // 0x2fce88: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FCE8Cu;
        goto label_2fce8c;
    }
    ctx->pc = 0x2FCE84u;
    SET_GPR_U32(ctx, 31, 0x2FCE8Cu);
    ctx->pc = 0x2FCE88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FCE84u;
    // 0x2fce88: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311738u, 0x2FCE84u, 0x2FCE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FCE8Cu;
label_2fce8c:
    // 0x2fce8c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2fce8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2fce90:
    // 0x2fce90: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2fce90u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2fce94:
    // 0x2fce94: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2fce94u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2fce98:
    // 0x2fce98: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2fce98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2fce9c:
    // 0x2fce9c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2fce9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2fcea0:
    // 0x2fcea0: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2fcea4:
    if (ctx->pc == 0x2FCEA4u) {
        ctx->pc = 0x2FCEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCEA0u;
        // 0x2fcea4: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FCEA8u;
        goto label_2fcea8;
    }
    ctx->pc = 0x2FCEA0u;
    {
        const bool branch_taken_0x2fcea0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2FCEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCEA0u;
        // 0x2fcea4: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fcea0) {
            ctx->pc = 0x2FCEBCu;
            goto label_2fcebc;
        }
    }
    ctx->pc = 0x2FCEA8u;
label_2fcea8:
    // 0x2fcea8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2fcea8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2fceac:
    // 0x2fceac: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2fceacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2fceb0:
    // 0x2fceb0: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2fceb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2fceb4:
    // 0x2fceb4: 0xa0f809  jalr        $a1
label_2fceb8:
    if (ctx->pc == 0x2FCEB8u) {
        ctx->pc = 0x2FCEBCu;
        goto label_2fcebc;
    }
    ctx->pc = 0x2FCEB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2FCEBCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FCEB4u, 0x2FCEBCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FCEBCu;
label_2fcebc:
    // 0x2fcebc: 0x12400066  beqz        $s2, . + 4 + (0x66 << 2)
label_2fcec0:
    if (ctx->pc == 0x2FCEC0u) {
        ctx->pc = 0x2FCEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCEBCu;
        // 0x2fcec0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FCEC4u;
        goto label_2fcec4;
    }
    ctx->pc = 0x2FCEBCu;
    {
        const bool branch_taken_0x2fcebc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FCEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCEBCu;
        // 0x2fcec0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fcebc) {
            ctx->pc = 0x2FD058u;
            goto label_2fd058;
        }
    }
    ctx->pc = 0x2FCEC4u;
label_2fcec4:
    // 0x2fcec4: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2fcec4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2fcec8:
    // 0x2fcec8: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2fcec8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2fcecc:
    // 0x2fcecc: 0x10400062  beqz        $v0, . + 4 + (0x62 << 2)
label_2fced0:
    if (ctx->pc == 0x2FCED0u) {
        ctx->pc = 0x2FCED4u;
        goto label_2fced4;
    }
    ctx->pc = 0x2FCECCu;
    {
        const bool branch_taken_0x2fcecc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fcecc) {
            ctx->pc = 0x2FD058u;
            goto label_2fd058;
        }
    }
    ctx->pc = 0x2FCED4u;
label_2fced4:
    // 0x2fced4: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x2fced4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_2fced8:
    // 0x2fced8: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x2fced8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_2fcedc:
    // 0x2fcedc: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x2fcedcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_2fcee0:
    // 0x2fcee0: 0x40f809  jalr        $v0
label_2fcee4:
    if (ctx->pc == 0x2FCEE4u) {
        ctx->pc = 0x2FCEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCEE0u;
        // 0x2fcee4: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FCEE8u;
        goto label_2fcee8;
    }
    ctx->pc = 0x2FCEE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2FCEE8u);
        ctx->pc = 0x2FCEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCEE0u;
        // 0x2fcee4: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FCEE0u, 0x2FCEE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FCEE8u;
label_2fcee8:
    // 0x2fcee8: 0x8c50000c  lw          $s0, 0xC($v0)
    ctx->pc = 0x2fcee8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2fceec:
    // 0x2fceec: 0x52000015  beql        $s0, $zero, . + 4 + (0x15 << 2)
label_2fcef0:
    if (ctx->pc == 0x2FCEF0u) {
        ctx->pc = 0x2FCEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCEECu;
        // 0x2fcef0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FCEF4u;
        goto label_2fcef4;
    }
    ctx->pc = 0x2FCEECu;
    {
        const bool branch_taken_0x2fceec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fceec) {
            ctx->pc = 0x2FCEF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FCEECu;
            // 0x2fcef0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FCF44u;
            goto label_2fcf44;
        }
    }
    ctx->pc = 0x2FCEF4u;
label_2fcef4:
    // 0x2fcef4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2fcef4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2fcef8:
    // 0x2fcef8: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2fcef8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2fcefc:
    // 0x2fcefc: 0x50400011  beql        $v0, $zero, . + 4 + (0x11 << 2)
label_2fcf00:
    if (ctx->pc == 0x2FCF00u) {
        ctx->pc = 0x2FCF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCEFCu;
        // 0x2fcf00: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FCF04u;
        goto label_2fcf04;
    }
    ctx->pc = 0x2FCEFCu;
    {
        const bool branch_taken_0x2fcefc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fcefc) {
            ctx->pc = 0x2FCF00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FCEFCu;
            // 0x2fcf00: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FCF44u;
            goto label_2fcf44;
        }
    }
    ctx->pc = 0x2FCF04u;
label_2fcf04:
    // 0x2fcf04: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x2fcf04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2fcf08:
    // 0x2fcf08: 0x8eb1000c  lw          $s1, 0xC($s5)
    ctx->pc = 0x2fcf08u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
label_2fcf0c:
    // 0x2fcf0c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2fcf0cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2fcf10:
    // 0x2fcf10: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2fcf10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2fcf14:
    // 0x2fcf14: 0x60f809  jalr        $v1
label_2fcf18:
    if (ctx->pc == 0x2FCF18u) {
        ctx->pc = 0x2FCF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCF14u;
        // 0x2fcf18: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FCF1Cu;
        goto label_2fcf1c;
    }
    ctx->pc = 0x2FCF14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2FCF1Cu);
        ctx->pc = 0x2FCF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCF14u;
        // 0x2fcf18: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FCF14u, 0x2FCF1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FCF1Cu;
label_2fcf1c:
    // 0x2fcf1c: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x2fcf1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2fcf20:
    // 0x2fcf20: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_2fcf24:
    if (ctx->pc == 0x2FCF24u) {
        ctx->pc = 0x2FCF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCF20u;
        // 0x2fcf24: 0xae300008  sw          $s0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FCF28u;
        goto label_2fcf28;
    }
    ctx->pc = 0x2FCF20u;
    {
        const bool branch_taken_0x2fcf20 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fcf20) {
            ctx->pc = 0x2FCF24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FCF20u;
            // 0x2fcf24: 0xae300008  sw          $s0, 0x8($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FCF40u;
            goto label_2fcf40;
        }
    }
    ctx->pc = 0x2FCF28u;
label_2fcf28:
    // 0x2fcf28: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2fcf28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2fcf2c:
    // 0x2fcf2c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2fcf2cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2fcf30:
    // 0x2fcf30: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2fcf30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2fcf34:
    // 0x2fcf34: 0x60f809  jalr        $v1
label_2fcf38:
    if (ctx->pc == 0x2FCF38u) {
        ctx->pc = 0x2FCF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCF34u;
        // 0x2fcf38: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FCF3Cu;
        goto label_2fcf3c;
    }
    ctx->pc = 0x2FCF34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2FCF3Cu);
        ctx->pc = 0x2FCF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCF34u;
        // 0x2fcf38: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FCF34u, 0x2FCF3Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FCF3Cu;
label_2fcf3c:
    // 0x2fcf3c: 0xae300008  sw          $s0, 0x8($s1)
    ctx->pc = 0x2fcf3cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 16));
label_2fcf40:
    // 0x2fcf40: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2fcf40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2fcf44:
    // 0x2fcf44: 0xc0bf692  jal         func_2FDA48
label_2fcf48:
    if (ctx->pc == 0x2FCF48u) {
        ctx->pc = 0x2FCF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCF44u;
        // 0x2fcf48: 0x3c110097  lui         $s1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FCF4Cu;
        goto label_2fcf4c;
    }
    ctx->pc = 0x2FCF44u;
    SET_GPR_U32(ctx, 31, 0x2FCF4Cu);
    ctx->pc = 0x2FCF48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FCF44u;
    // 0x2fcf48: 0x3c110097  lui         $s1, 0x97 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)151 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FDA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FDA48u, 0x2FCF44u, 0x2FCF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FCF4Cu;
label_2fcf4c:
    // 0x2fcf4c: 0x26303148  addiu       $s0, $s1, 0x3148
    ctx->pc = 0x2fcf4cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 12616));
label_2fcf50:
    // 0x2fcf50: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x2fcf50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_2fcf54:
    // 0x2fcf54: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2fcf54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2fcf58:
    // 0x2fcf58: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x2fcf58u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_2fcf5c:
    // 0x2fcf5c: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x2fcf5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_2fcf60:
    // 0x2fcf60: 0x60f809  jalr        $v1
label_2fcf64:
    if (ctx->pc == 0x2FCF64u) {
        ctx->pc = 0x2FCF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCF60u;
        // 0x2fcf64: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FCF68u;
        goto label_2fcf68;
    }
    ctx->pc = 0x2FCF60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2FCF68u);
        ctx->pc = 0x2FCF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCF60u;
        // 0x2fcf64: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FCF60u, 0x2FCF68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FCF68u;
label_2fcf68:
    // 0x2fcf68: 0x27b40010  addiu       $s4, $sp, 0x10
    ctx->pc = 0x2fcf68u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2fcf6c:
    // 0x2fcf6c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2fcf6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2fcf70:
    // 0x2fcf70: 0xc0b71a8  jal         func_2DC6A0
label_2fcf74:
    if (ctx->pc == 0x2FCF74u) {
        ctx->pc = 0x2FCF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCF70u;
        // 0x2fcf74: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FCF78u;
        goto label_2fcf78;
    }
    ctx->pc = 0x2FCF70u;
    SET_GPR_U32(ctx, 31, 0x2FCF78u);
    ctx->pc = 0x2FCF74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FCF70u;
    // 0x2fcf74: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DC6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DC6A0u, 0x2FCF70u, 0x2FCF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FCF78u;
label_2fcf78:
    // 0x2fcf78: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x2fcf78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_2fcf7c:
    // 0x2fcf7c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x2fcf7cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2fcf80:
    // 0x2fcf80: 0x8ec40008  lw          $a0, 0x8($s6)
    ctx->pc = 0x2fcf80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
label_2fcf84:
    // 0x2fcf84: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2fcf84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2fcf88:
    // 0x2fcf88: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2fcf88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2fcf8c:
    // 0x2fcf8c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2fcf8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2fcf90:
    // 0x2fcf90: 0xac530000  sw          $s3, 0x0($v0)
    ctx->pc = 0x2fcf90u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 19));
label_2fcf94:
    // 0x2fcf94: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x2fcf94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
label_2fcf98:
    // 0x2fcf98: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x2fcf98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_2fcf9c:
    // 0x2fcf9c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2fcf9cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2fcfa0:
    // 0x2fcfa0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2fcfa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2fcfa4:
    // 0x2fcfa4: 0x60f809  jalr        $v1
label_2fcfa8:
    if (ctx->pc == 0x2FCFA8u) {
        ctx->pc = 0x2FCFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCFA4u;
        // 0x2fcfa8: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FCFACu;
        goto label_2fcfac;
    }
    ctx->pc = 0x2FCFA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2FCFACu);
        ctx->pc = 0x2FCFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCFA4u;
        // 0x2fcfa8: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FCFA4u, 0x2FCFACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FCFACu;
label_2fcfac:
    // 0x2fcfac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2fcfacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2fcfb0:
    // 0x2fcfb0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2fcfb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2fcfb4:
    // 0x2fcfb4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2fcfb4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2fcfb8:
    // 0x2fcfb8: 0xc0b7014  jal         func_2DC050
label_2fcfbc:
    if (ctx->pc == 0x2FCFBCu) {
        ctx->pc = 0x2FCFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCFB8u;
        // 0x2fcfbc: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FCFC0u;
        goto label_2fcfc0;
    }
    ctx->pc = 0x2FCFB8u;
    SET_GPR_U32(ctx, 31, 0x2FCFC0u);
    ctx->pc = 0x2FCFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FCFB8u;
    // 0x2fcfbc: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DC050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DC050u, 0x2FCFB8u, 0x2FCFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FCFC0u;
label_2fcfc0:
    // 0x2fcfc0: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x2fcfc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_2fcfc4:
    // 0x2fcfc4: 0x8ec30008  lw          $v1, 0x8($s6)
    ctx->pc = 0x2fcfc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
label_2fcfc8:
    // 0x2fcfc8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2fcfc8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2fcfcc:
    // 0x2fcfcc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2fcfccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2fcfd0:
    // 0x2fcfd0: 0x8c45fffc  lw          $a1, -0x4($v0)
    ctx->pc = 0x2fcfd0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2fcfd4:
    // 0x2fcfd4: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x2fcfd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2fcfd8:
    // 0x2fcfd8: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2fcfd8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2fcfdc:
    // 0x2fcfdc: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x2fcfdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2fcfe0:
    // 0x2fcfe0: 0x40f809  jalr        $v0
label_2fcfe4:
    if (ctx->pc == 0x2FCFE4u) {
        ctx->pc = 0x2FCFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCFE0u;
        // 0x2fcfe4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FCFE8u;
        goto label_2fcfe8;
    }
    ctx->pc = 0x2FCFE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2FCFE8u);
        ctx->pc = 0x2FCFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCFE0u;
        // 0x2fcfe4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FCFE0u, 0x2FCFE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FCFE8u;
label_2fcfe8:
    // 0x2fcfe8: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x2fcfe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_2fcfec:
    // 0x2fcfec: 0x8e243148  lw          $a0, 0x3148($s1)
    ctx->pc = 0x2fcfecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12616)));
label_2fcff0:
    // 0x2fcff0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2fcff0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2fcff4:
    // 0x2fcff4: 0x1880000d  blez        $a0, . + 4 + (0xD << 2)
label_2fcff8:
    if (ctx->pc == 0x2FCFF8u) {
        ctx->pc = 0x2FCFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCFF4u;
        // 0x2fcff8: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FCFFCu;
        goto label_2fcffc;
    }
    ctx->pc = 0x2FCFF4u;
    {
        const bool branch_taken_0x2fcff4 = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x2FCFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCFF4u;
        // 0x2fcff8: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fcff4) {
            ctx->pc = 0x2FD02Cu;
            goto label_2fd02c;
        }
    }
    ctx->pc = 0x2FCFFCu;
label_2fcffc:
    // 0x2fcffc: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2fcffcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2fd000:
    // 0x2fd000: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x2fd000u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2fd004:
    // 0x2fd004: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2fd004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2fd008:
    // 0x2fd008: 0x8c46fffc  lw          $a2, -0x4($v0)
    ctx->pc = 0x2fd008u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2fd00c:
    // 0x2fd00c: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2fd00cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2fd010:
    // 0x2fd010: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2fd010u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2fd014:
    // 0x2fd014: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2fd014u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2fd018:
    // 0x2fd018: 0xa0f809  jalr        $a1
label_2fd01c:
    if (ctx->pc == 0x2FD01Cu) {
        ctx->pc = 0x2FD01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD018u;
        // 0x2fd01c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD020u;
        goto label_2fd020;
    }
    ctx->pc = 0x2FD018u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2FD020u);
        ctx->pc = 0x2FD01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD018u;
        // 0x2fd01c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FD018u, 0x2FD020u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FD020u;
label_2fd020:
    // 0x2fd020: 0x8e223148  lw          $v0, 0x3148($s1)
    ctx->pc = 0x2fd020u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12616)));
label_2fd024:
    // 0x2fd024: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2fd024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2fd028:
    // 0x2fd028: 0xae223148  sw          $v0, 0x3148($s1)
    ctx->pc = 0x2fd028u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12616), GPR_U32(ctx, 2));
label_2fd02c:
    // 0x2fd02c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2fd02cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2fd030:
    // 0x2fd030: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x2fd030u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_2fd034:
    // 0x2fd034: 0xc0b71b2  jal         func_2DC6C8
label_2fd038:
    if (ctx->pc == 0x2FD038u) {
        ctx->pc = 0x2FD038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD034u;
        // 0x2fd038: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD03Cu;
        goto label_2fd03c;
    }
    ctx->pc = 0x2FD034u;
    SET_GPR_U32(ctx, 31, 0x2FD03Cu);
    ctx->pc = 0x2FD038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD034u;
    // 0x2fd038: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DC6C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DC6C8u, 0x2FD034u, 0x2FD03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD03Cu;
label_2fd03c:
    // 0x2fd03c: 0x10000006  b           . + 4 + (0x6 << 2)
label_2fd040:
    if (ctx->pc == 0x2FD040u) {
        ctx->pc = 0x2FD040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD03Cu;
        // 0x2fd040: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD044u;
        goto label_2fd044;
    }
    ctx->pc = 0x2FD03Cu;
    {
        const bool branch_taken_0x2fd03c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FD040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD03Cu;
        // 0x2fd040: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fd03c) {
            ctx->pc = 0x2FD058u;
            goto label_2fd058;
        }
    }
    ctx->pc = 0x2FD044u;
label_2fd044:
    // 0x2fd044: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x2fd044u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_2fd048:
    // 0x2fd048: 0xc2102a  slt         $v0, $a2, $v0
    ctx->pc = 0x2fd048u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2fd04c:
    // 0x2fd04c: 0x5440ff7c  bnel        $v0, $zero, . + 4 + (-0x84 << 2)
label_2fd050:
    if (ctx->pc == 0x2FD050u) {
        ctx->pc = 0x2FD050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD04Cu;
        // 0x2fd050: 0x8e24002c  lw          $a0, 0x2C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD054u;
        goto label_2fd054;
    }
    ctx->pc = 0x2FD04Cu;
    {
        const bool branch_taken_0x2fd04c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fd04c) {
            ctx->pc = 0x2FD050u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FD04Cu;
            // 0x2fd050: 0x8e24002c  lw          $a0, 0x2C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FCE40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2fce40;
        }
    }
    ctx->pc = 0x2FD054u;
label_2fd054:
    // 0x2fd054: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2fd054u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2fd058:
    // 0x2fd058: 0xc0bed0a  jal         func_2FB428
label_2fd05c:
    if (ctx->pc == 0x2FD05Cu) {
        ctx->pc = 0x2FD05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD058u;
        // 0x2fd05c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD060u;
        goto label_2fd060;
    }
    ctx->pc = 0x2FD058u;
    SET_GPR_U32(ctx, 31, 0x2FD060u);
    ctx->pc = 0x2FD05Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD058u;
    // 0x2fd05c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FB428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FB428u, 0x2FD058u, 0x2FD060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD060u;
label_2fd060:
    // 0x2fd060: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x2fd060u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_2fd064:
    // 0x2fd064: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
label_2fd068:
    if (ctx->pc == 0x2FD068u) {
        ctx->pc = 0x2FD068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD064u;
        // 0x2fd068: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD06Cu;
        goto label_2fd06c;
    }
    ctx->pc = 0x2FD064u;
    {
        const bool branch_taken_0x2fd064 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FD068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD064u;
        // 0x2fd068: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fd064) {
            ctx->pc = 0x2FD084u;
            goto label_2fd084;
        }
    }
    ctx->pc = 0x2FD06Cu;
label_2fd06c:
    // 0x2fd06c: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x2fd06cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2fd070:
    // 0x2fd070: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x2fd070u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_2fd074:
    // 0x2fd074: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x2fd074u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_2fd078:
    // 0x2fd078: 0x40f809  jalr        $v0
label_2fd07c:
    if (ctx->pc == 0x2FD07Cu) {
        ctx->pc = 0x2FD07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD078u;
        // 0x2fd07c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD080u;
        goto label_2fd080;
    }
    ctx->pc = 0x2FD078u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2FD080u);
        ctx->pc = 0x2FD07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD078u;
        // 0x2fd07c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FD078u, 0x2FD080u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FD080u;
label_2fd080:
    // 0x2fd080: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2fd080u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2fd084:
    // 0x2fd084: 0x12400020  beqz        $s2, . + 4 + (0x20 << 2)
label_2fd088:
    if (ctx->pc == 0x2FD088u) {
        ctx->pc = 0x2FD088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD084u;
        // 0x2fd088: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD08Cu;
        goto label_2fd08c;
    }
    ctx->pc = 0x2FD084u;
    {
        const bool branch_taken_0x2fd084 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FD088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD084u;
        // 0x2fd088: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fd084) {
            ctx->pc = 0x2FD108u;
            goto label_2fd108;
        }
    }
    ctx->pc = 0x2FD08Cu;
label_2fd08c:
    // 0x2fd08c: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2fd08cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2fd090:
    // 0x2fd090: 0x24561c20  addiu       $s6, $v0, 0x1C20
    ctx->pc = 0x2fd090u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 7200));
label_2fd094:
    // 0x2fd094: 0x24754408  addiu       $s5, $v1, 0x4408
    ctx->pc = 0x2fd094u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), 17416));
label_2fd098:
    // 0x2fd098: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2fd098u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2fd09c:
    // 0x2fd09c: 0x0  nop
    ctx->pc = 0x2fd09cu;
    // NOP
label_2fd0a0:
    // 0x2fd0a0: 0x10000002  b           . + 4 + (0x2 << 2)
label_2fd0a4:
    if (ctx->pc == 0x2FD0A4u) {
        ctx->pc = 0x2FD0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD0A0u;
        // 0x2fd0a4: 0x26d00004  addiu       $s0, $s6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD0A8u;
        goto label_2fd0a8;
    }
    ctx->pc = 0x2FD0A0u;
    {
        const bool branch_taken_0x2fd0a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FD0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD0A0u;
        // 0x2fd0a4: 0x26d00004  addiu       $s0, $s6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fd0a0) {
            ctx->pc = 0x2FD0ACu;
            goto label_2fd0ac;
        }
    }
    ctx->pc = 0x2FD0A8u;
label_2fd0a8:
    // 0x2fd0a8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2fd0a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_2fd0ac:
    // 0x2fd0ac: 0x2a220006  slti        $v0, $s1, 0x6
    ctx->pc = 0x2fd0acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)6) ? 1 : 0);
label_2fd0b0:
    // 0x2fd0b0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_2fd0b4:
    if (ctx->pc == 0x2FD0B4u) {
        ctx->pc = 0x2FD0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD0B0u;
        // 0x2fd0b4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD0B8u;
        goto label_2fd0b8;
    }
    ctx->pc = 0x2FD0B0u;
    {
        const bool branch_taken_0x2fd0b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FD0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD0B0u;
        // 0x2fd0b4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fd0b0) {
            ctx->pc = 0x2FD0D4u;
            goto label_2fd0d4;
        }
    }
    ctx->pc = 0x2FD0B8u;
label_2fd0b8:
    // 0x2fd0b8: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x2fd0b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2fd0bc:
    // 0x2fd0bc: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x2fd0bcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_2fd0c0:
    // 0x2fd0c0: 0xc0c45ce  jal         func_311738
label_2fd0c4:
    if (ctx->pc == 0x2FD0C4u) {
        ctx->pc = 0x2FD0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD0C0u;
        // 0x2fd0c4: 0xb52821  addu        $a1, $a1, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD0C8u;
        goto label_2fd0c8;
    }
    ctx->pc = 0x2FD0C0u;
    SET_GPR_U32(ctx, 31, 0x2FD0C8u);
    ctx->pc = 0x2FD0C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FD0C0u;
    // 0x2fd0c4: 0xb52821  addu        $a1, $a1, $s5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 21)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311738u, 0x2FD0C0u, 0x2FD0C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FD0C8u;
label_2fd0c8:
    // 0x2fd0c8: 0x5040fff7  beql        $v0, $zero, . + 4 + (-0x9 << 2)
label_2fd0cc:
    if (ctx->pc == 0x2FD0CCu) {
        ctx->pc = 0x2FD0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD0C8u;
        // 0x2fd0cc: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD0D0u;
        goto label_2fd0d0;
    }
    ctx->pc = 0x2FD0C8u;
    {
        const bool branch_taken_0x2fd0c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fd0c8) {
            ctx->pc = 0x2FD0CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FD0C8u;
            // 0x2fd0cc: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FD0A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2fd0a8;
        }
    }
    ctx->pc = 0x2FD0D0u;
label_2fd0d0:
    // 0x2fd0d0: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x2fd0d0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2fd0d4:
    // 0x2fd0d4: 0x1680000e  bnez        $s4, . + 4 + (0xE << 2)
label_2fd0d8:
    if (ctx->pc == 0x2FD0D8u) {
        ctx->pc = 0x2FD0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD0D4u;
        // 0x2fd0d8: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD0DCu;
        goto label_2fd0dc;
    }
    ctx->pc = 0x2FD0D4u;
    {
        const bool branch_taken_0x2fd0d4 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x2FD0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD0D4u;
        // 0x2fd0d8: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fd0d4) {
            ctx->pc = 0x2FD110u;
            goto label_2fd110;
        }
    }
    ctx->pc = 0x2FD0DCu;
label_2fd0dc:
    // 0x2fd0dc: 0x8e450008  lw          $a1, 0x8($s2)
    ctx->pc = 0x2fd0dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2fd0e0:
    // 0x2fd0e0: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
label_2fd0e4:
    if (ctx->pc == 0x2FD0E4u) {
        ctx->pc = 0x2FD0E8u;
        goto label_2fd0e8;
    }
    ctx->pc = 0x2FD0E0u;
    {
        const bool branch_taken_0x2fd0e0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fd0e0) {
            ctx->pc = 0x2FD108u;
            goto label_2fd108;
        }
    }
    ctx->pc = 0x2FD0E8u;
label_2fd0e8:
    // 0x2fd0e8: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x2fd0e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2fd0ec:
    // 0x2fd0ec: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x2fd0ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_2fd0f0:
    // 0x2fd0f0: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x2fd0f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_2fd0f4:
    // 0x2fd0f4: 0x40f809  jalr        $v0
label_2fd0f8:
    if (ctx->pc == 0x2FD0F8u) {
        ctx->pc = 0x2FD0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD0F4u;
        // 0x2fd0f8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD0FCu;
        goto label_2fd0fc;
    }
    ctx->pc = 0x2FD0F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2FD0FCu);
        ctx->pc = 0x2FD0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD0F4u;
        // 0x2fd0f8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FD0F4u, 0x2FD0FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FD0FCu;
label_2fd0fc:
    // 0x2fd0fc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2fd0fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2fd100:
    // 0x2fd100: 0x5640ffe7  bnel        $s2, $zero, . + 4 + (-0x19 << 2)
label_2fd104:
    if (ctx->pc == 0x2FD104u) {
        ctx->pc = 0x2FD104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD100u;
        // 0x2fd104: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD108u;
        goto label_2fd108;
    }
    ctx->pc = 0x2FD100u;
    {
        const bool branch_taken_0x2fd100 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fd100) {
            ctx->pc = 0x2FD104u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FD100u;
            // 0x2fd104: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FD0A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2fd0a0;
        }
    }
    ctx->pc = 0x2FD108u;
label_2fd108:
    // 0x2fd108: 0x1280002d  beqz        $s4, . + 4 + (0x2D << 2)
label_2fd10c:
    if (ctx->pc == 0x2FD10Cu) {
        ctx->pc = 0x2FD10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD108u;
        // 0x2fd10c: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD110u;
        goto label_2fd110;
    }
    ctx->pc = 0x2FD108u;
    {
        const bool branch_taken_0x2fd108 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FD10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD108u;
        // 0x2fd10c: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fd108) {
            ctx->pc = 0x2FD1C0u;
            goto label_2fd1c0;
        }
    }
    ctx->pc = 0x2FD110u;
label_2fd110:
    // 0x2fd110: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2fd110u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2fd114:
    // 0x2fd114: 0x8c623128  lw          $v0, 0x3128($v1)
    ctx->pc = 0x2fd114u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12584)));
label_2fd118:
    // 0x2fd118: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x2fd118u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_2fd11c:
    // 0x2fd11c: 0x24430928  addiu       $v1, $v0, 0x928
    ctx->pc = 0x2fd11cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 2344));
label_2fd120:
    // 0x2fd120: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2fd120u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2fd124:
    // 0x2fd124: 0x54530003  bnel        $v0, $s3, . + 4 + (0x3 << 2)
label_2fd128:
    if (ctx->pc == 0x2FD128u) {
        ctx->pc = 0x2FD128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD124u;
        // 0x2fd128: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD12Cu;
        goto label_2fd12c;
    }
    ctx->pc = 0x2FD124u;
    {
        const bool branch_taken_0x2fd124 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x2fd124) {
            ctx->pc = 0x2FD128u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FD124u;
            // 0x2fd128: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FD134u;
            goto label_2fd134;
        }
    }
    ctx->pc = 0x2FD12Cu;
label_2fd12c:
    // 0x2fd12c: 0x10000005  b           . + 4 + (0x5 << 2)
label_2fd130:
    if (ctx->pc == 0x2FD130u) {
        ctx->pc = 0x2FD130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD12Cu;
        // 0x2fd130: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD134u;
        goto label_2fd134;
    }
    ctx->pc = 0x2FD12Cu;
    {
        const bool branch_taken_0x2fd12c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FD130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD12Cu;
        // 0x2fd130: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fd12c) {
            ctx->pc = 0x2FD144u;
            goto label_2fd144;
        }
    }
    ctx->pc = 0x2FD134u;
label_2fd134:
    // 0x2fd134: 0x28820200  slti        $v0, $a0, 0x200
    ctx->pc = 0x2fd134u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)512) ? 1 : 0);
label_2fd138:
    // 0x2fd138: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
label_2fd13c:
    if (ctx->pc == 0x2FD13Cu) {
        ctx->pc = 0x2FD13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD138u;
        // 0x2fd13c: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD140u;
        goto label_2fd140;
    }
    ctx->pc = 0x2FD138u;
    {
        const bool branch_taken_0x2fd138 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2FD13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD138u;
        // 0x2fd13c: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fd138) {
            ctx->pc = 0x2FD120u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2fd120;
        }
    }
    ctx->pc = 0x2FD140u;
label_2fd140:
    // 0x2fd140: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2fd140u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2fd144:
    // 0x2fd144: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
label_2fd148:
    if (ctx->pc == 0x2FD148u) {
        ctx->pc = 0x2FD148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD144u;
        // 0x2fd148: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD14Cu;
        goto label_2fd14c;
    }
    ctx->pc = 0x2FD144u;
    {
        const bool branch_taken_0x2fd144 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2FD148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD144u;
        // 0x2fd148: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fd144) {
            ctx->pc = 0x2FD1C4u;
            goto label_2fd1c4;
        }
    }
    ctx->pc = 0x2FD14Cu;
label_2fd14c:
    // 0x2fd14c: 0x8ca53128  lw          $a1, 0x3128($a1)
    ctx->pc = 0x2fd14cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12584)));
label_2fd150:
    // 0x2fd150: 0x8ca20924  lw          $v0, 0x924($a1)
    ctx->pc = 0x2fd150u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 2340)));
label_2fd154:
    // 0x2fd154: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2fd154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2fd158:
    // 0x2fd158: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2fd158u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2fd15c:
    // 0x2fd15c: 0xaca20924  sw          $v0, 0x924($a1)
    ctx->pc = 0x2fd15cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 2340), GPR_U32(ctx, 2));
label_2fd160:
    // 0x2fd160: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2fd160u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2fd164:
    // 0x2fd164: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x2fd164u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_2fd168:
    // 0x2fd168: 0x8c620928  lw          $v0, 0x928($v1)
    ctx->pc = 0x2fd168u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 2344)));
label_2fd16c:
    // 0x2fd16c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_2fd170:
    if (ctx->pc == 0x2FD170u) {
        ctx->pc = 0x2FD170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD16Cu;
        // 0x2fd170: 0x24a60924  addiu       $a2, $a1, 0x924 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 2340));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD174u;
        goto label_2fd174;
    }
    ctx->pc = 0x2FD16Cu;
    {
        const bool branch_taken_0x2fd16c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FD170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD16Cu;
        // 0x2fd170: 0x24a60924  addiu       $a2, $a1, 0x924 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 2340));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fd16c) {
            ctx->pc = 0x2FD1A0u;
            goto label_2fd1a0;
        }
    }
    ctx->pc = 0x2FD174u;
label_2fd174:
    // 0x2fd174: 0x24a50928  addiu       $a1, $a1, 0x928
    ctx->pc = 0x2fd174u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2344));
label_2fd178:
    // 0x2fd178: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x2fd178u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2fd17c:
    // 0x2fd17c: 0x0  nop
    ctx->pc = 0x2fd17cu;
    // NOP
label_2fd180:
    // 0x2fd180: 0x284201ff  slti        $v0, $v0, 0x1FF
    ctx->pc = 0x2fd180u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)511) ? 1 : 0);
label_2fd184:
    // 0x2fd184: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2fd184u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2fd188:
    // 0x2fd188: 0x2200a  movz        $a0, $zero, $v0
    ctx->pc = 0x2fd188u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_2fd18c:
    // 0x2fd18c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2fd18cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2fd190:
    // 0x2fd190: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x2fd190u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_2fd194:
    // 0x2fd194: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2fd194u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2fd198:
    // 0x2fd198: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
label_2fd19c:
    if (ctx->pc == 0x2FD19Cu) {
        ctx->pc = 0x2FD19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD198u;
        // 0x2fd19c: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD1A0u;
        goto label_2fd1a0;
    }
    ctx->pc = 0x2FD198u;
    {
        const bool branch_taken_0x2fd198 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2FD19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD198u;
        // 0x2fd19c: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fd198) {
            ctx->pc = 0x2FD180u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2fd180;
        }
    }
    ctx->pc = 0x2FD1A0u;
label_2fd1a0:
    // 0x2fd1a0: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x2fd1a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2fd1a4:
    // 0x2fd1a4: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x2fd1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_2fd1a8:
    // 0x2fd1a8: 0xac530004  sw          $s3, 0x4($v0)
    ctx->pc = 0x2fd1a8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 19));
label_2fd1ac:
    // 0x2fd1ac: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x2fd1acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_2fd1b0:
    // 0x2fd1b0: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x2fd1b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_2fd1b4:
    // 0x2fd1b4: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x2fd1b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_2fd1b8:
    // 0x2fd1b8: 0x40f809  jalr        $v0
label_2fd1bc:
    if (ctx->pc == 0x2FD1BCu) {
        ctx->pc = 0x2FD1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD1B8u;
        // 0x2fd1bc: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD1C0u;
        goto label_2fd1c0;
    }
    ctx->pc = 0x2FD1B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2FD1C0u);
        ctx->pc = 0x2FD1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD1B8u;
        // 0x2fd1bc: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FD1B8u, 0x2FD1C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FD1C0u;
label_2fd1c0:
    // 0x2fd1c0: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x2fd1c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_2fd1c4:
    // 0x2fd1c4: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x2fd1c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_2fd1c8:
    // 0x2fd1c8: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x2fd1c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2fd1cc:
    // 0x2fd1cc: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x2fd1ccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2fd1d0:
    // 0x2fd1d0: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x2fd1d0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2fd1d4:
    // 0x2fd1d4: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x2fd1d4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2fd1d8:
    // 0x2fd1d8: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x2fd1d8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2fd1dc:
    // 0x2fd1dc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2fd1dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2fd1e0:
    // 0x2fd1e0: 0x3e00008  jr          $ra
label_2fd1e4:
    if (ctx->pc == 0x2FD1E4u) {
        ctx->pc = 0x2FD1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD1E0u;
        // 0x2fd1e4: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FD1E8u;
        goto label_fallthrough_0x2fd1e0;
    }
    ctx->pc = 0x2FD1E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FD1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FD1E0u;
        // 0x2fd1e4: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FD1E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2fd1e0:
    ctx->pc = 0x2FD1E8u;
}
