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

// Function: FUN_002ece50
// Address: 0x2ece50 - 0x2ed1f8
void FUN_002ece50_0x2ece50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002ece50_0x2ece50");
#endif

    switch (ctx->pc) {
        case 0x2ece50u: goto label_2ece50;
        case 0x2ece54u: goto label_2ece54;
        case 0x2ece58u: goto label_2ece58;
        case 0x2ece5cu: goto label_2ece5c;
        case 0x2ece60u: goto label_2ece60;
        case 0x2ece64u: goto label_2ece64;
        case 0x2ece68u: goto label_2ece68;
        case 0x2ece6cu: goto label_2ece6c;
        case 0x2ece70u: goto label_2ece70;
        case 0x2ece74u: goto label_2ece74;
        case 0x2ece78u: goto label_2ece78;
        case 0x2ece7cu: goto label_2ece7c;
        case 0x2ece80u: goto label_2ece80;
        case 0x2ece84u: goto label_2ece84;
        case 0x2ece88u: goto label_2ece88;
        case 0x2ece8cu: goto label_2ece8c;
        case 0x2ece90u: goto label_2ece90;
        case 0x2ece94u: goto label_2ece94;
        case 0x2ece98u: goto label_2ece98;
        case 0x2ece9cu: goto label_2ece9c;
        case 0x2ecea0u: goto label_2ecea0;
        case 0x2ecea4u: goto label_2ecea4;
        case 0x2ecea8u: goto label_2ecea8;
        case 0x2eceacu: goto label_2eceac;
        case 0x2eceb0u: goto label_2eceb0;
        case 0x2eceb4u: goto label_2eceb4;
        case 0x2eceb8u: goto label_2eceb8;
        case 0x2ecebcu: goto label_2ecebc;
        case 0x2ecec0u: goto label_2ecec0;
        case 0x2ecec4u: goto label_2ecec4;
        case 0x2ecec8u: goto label_2ecec8;
        case 0x2ececcu: goto label_2ececc;
        case 0x2eced0u: goto label_2eced0;
        case 0x2eced4u: goto label_2eced4;
        case 0x2eced8u: goto label_2eced8;
        case 0x2ecedcu: goto label_2ecedc;
        case 0x2ecee0u: goto label_2ecee0;
        case 0x2ecee4u: goto label_2ecee4;
        case 0x2ecee8u: goto label_2ecee8;
        case 0x2eceecu: goto label_2eceec;
        case 0x2ecef0u: goto label_2ecef0;
        case 0x2ecef4u: goto label_2ecef4;
        case 0x2ecef8u: goto label_2ecef8;
        case 0x2ecefcu: goto label_2ecefc;
        case 0x2ecf00u: goto label_2ecf00;
        case 0x2ecf04u: goto label_2ecf04;
        case 0x2ecf08u: goto label_2ecf08;
        case 0x2ecf0cu: goto label_2ecf0c;
        case 0x2ecf10u: goto label_2ecf10;
        case 0x2ecf14u: goto label_2ecf14;
        case 0x2ecf18u: goto label_2ecf18;
        case 0x2ecf1cu: goto label_2ecf1c;
        case 0x2ecf20u: goto label_2ecf20;
        case 0x2ecf24u: goto label_2ecf24;
        case 0x2ecf28u: goto label_2ecf28;
        case 0x2ecf2cu: goto label_2ecf2c;
        case 0x2ecf30u: goto label_2ecf30;
        case 0x2ecf34u: goto label_2ecf34;
        case 0x2ecf38u: goto label_2ecf38;
        case 0x2ecf3cu: goto label_2ecf3c;
        case 0x2ecf40u: goto label_2ecf40;
        case 0x2ecf44u: goto label_2ecf44;
        case 0x2ecf48u: goto label_2ecf48;
        case 0x2ecf4cu: goto label_2ecf4c;
        case 0x2ecf50u: goto label_2ecf50;
        case 0x2ecf54u: goto label_2ecf54;
        case 0x2ecf58u: goto label_2ecf58;
        case 0x2ecf5cu: goto label_2ecf5c;
        case 0x2ecf60u: goto label_2ecf60;
        case 0x2ecf64u: goto label_2ecf64;
        case 0x2ecf68u: goto label_2ecf68;
        case 0x2ecf6cu: goto label_2ecf6c;
        case 0x2ecf70u: goto label_2ecf70;
        case 0x2ecf74u: goto label_2ecf74;
        case 0x2ecf78u: goto label_2ecf78;
        case 0x2ecf7cu: goto label_2ecf7c;
        case 0x2ecf80u: goto label_2ecf80;
        case 0x2ecf84u: goto label_2ecf84;
        case 0x2ecf88u: goto label_2ecf88;
        case 0x2ecf8cu: goto label_2ecf8c;
        case 0x2ecf90u: goto label_2ecf90;
        case 0x2ecf94u: goto label_2ecf94;
        case 0x2ecf98u: goto label_2ecf98;
        case 0x2ecf9cu: goto label_2ecf9c;
        case 0x2ecfa0u: goto label_2ecfa0;
        case 0x2ecfa4u: goto label_2ecfa4;
        case 0x2ecfa8u: goto label_2ecfa8;
        case 0x2ecfacu: goto label_2ecfac;
        case 0x2ecfb0u: goto label_2ecfb0;
        case 0x2ecfb4u: goto label_2ecfb4;
        case 0x2ecfb8u: goto label_2ecfb8;
        case 0x2ecfbcu: goto label_2ecfbc;
        case 0x2ecfc0u: goto label_2ecfc0;
        case 0x2ecfc4u: goto label_2ecfc4;
        case 0x2ecfc8u: goto label_2ecfc8;
        case 0x2ecfccu: goto label_2ecfcc;
        case 0x2ecfd0u: goto label_2ecfd0;
        case 0x2ecfd4u: goto label_2ecfd4;
        case 0x2ecfd8u: goto label_2ecfd8;
        case 0x2ecfdcu: goto label_2ecfdc;
        case 0x2ecfe0u: goto label_2ecfe0;
        case 0x2ecfe4u: goto label_2ecfe4;
        case 0x2ecfe8u: goto label_2ecfe8;
        case 0x2ecfecu: goto label_2ecfec;
        case 0x2ecff0u: goto label_2ecff0;
        case 0x2ecff4u: goto label_2ecff4;
        case 0x2ecff8u: goto label_2ecff8;
        case 0x2ecffcu: goto label_2ecffc;
        case 0x2ed000u: goto label_2ed000;
        case 0x2ed004u: goto label_2ed004;
        case 0x2ed008u: goto label_2ed008;
        case 0x2ed00cu: goto label_2ed00c;
        case 0x2ed010u: goto label_2ed010;
        case 0x2ed014u: goto label_2ed014;
        case 0x2ed018u: goto label_2ed018;
        case 0x2ed01cu: goto label_2ed01c;
        case 0x2ed020u: goto label_2ed020;
        case 0x2ed024u: goto label_2ed024;
        case 0x2ed028u: goto label_2ed028;
        case 0x2ed02cu: goto label_2ed02c;
        case 0x2ed030u: goto label_2ed030;
        case 0x2ed034u: goto label_2ed034;
        case 0x2ed038u: goto label_2ed038;
        case 0x2ed03cu: goto label_2ed03c;
        case 0x2ed040u: goto label_2ed040;
        case 0x2ed044u: goto label_2ed044;
        case 0x2ed048u: goto label_2ed048;
        case 0x2ed04cu: goto label_2ed04c;
        case 0x2ed050u: goto label_2ed050;
        case 0x2ed054u: goto label_2ed054;
        case 0x2ed058u: goto label_2ed058;
        case 0x2ed05cu: goto label_2ed05c;
        case 0x2ed060u: goto label_2ed060;
        case 0x2ed064u: goto label_2ed064;
        case 0x2ed068u: goto label_2ed068;
        case 0x2ed06cu: goto label_2ed06c;
        case 0x2ed070u: goto label_2ed070;
        case 0x2ed074u: goto label_2ed074;
        case 0x2ed078u: goto label_2ed078;
        case 0x2ed07cu: goto label_2ed07c;
        case 0x2ed080u: goto label_2ed080;
        case 0x2ed084u: goto label_2ed084;
        case 0x2ed088u: goto label_2ed088;
        case 0x2ed08cu: goto label_2ed08c;
        case 0x2ed090u: goto label_2ed090;
        case 0x2ed094u: goto label_2ed094;
        case 0x2ed098u: goto label_2ed098;
        case 0x2ed09cu: goto label_2ed09c;
        case 0x2ed0a0u: goto label_2ed0a0;
        case 0x2ed0a4u: goto label_2ed0a4;
        case 0x2ed0a8u: goto label_2ed0a8;
        case 0x2ed0acu: goto label_2ed0ac;
        case 0x2ed0b0u: goto label_2ed0b0;
        case 0x2ed0b4u: goto label_2ed0b4;
        case 0x2ed0b8u: goto label_2ed0b8;
        case 0x2ed0bcu: goto label_2ed0bc;
        case 0x2ed0c0u: goto label_2ed0c0;
        case 0x2ed0c4u: goto label_2ed0c4;
        case 0x2ed0c8u: goto label_2ed0c8;
        case 0x2ed0ccu: goto label_2ed0cc;
        case 0x2ed0d0u: goto label_2ed0d0;
        case 0x2ed0d4u: goto label_2ed0d4;
        case 0x2ed0d8u: goto label_2ed0d8;
        case 0x2ed0dcu: goto label_2ed0dc;
        case 0x2ed0e0u: goto label_2ed0e0;
        case 0x2ed0e4u: goto label_2ed0e4;
        case 0x2ed0e8u: goto label_2ed0e8;
        case 0x2ed0ecu: goto label_2ed0ec;
        case 0x2ed0f0u: goto label_2ed0f0;
        case 0x2ed0f4u: goto label_2ed0f4;
        case 0x2ed0f8u: goto label_2ed0f8;
        case 0x2ed0fcu: goto label_2ed0fc;
        case 0x2ed100u: goto label_2ed100;
        case 0x2ed104u: goto label_2ed104;
        case 0x2ed108u: goto label_2ed108;
        case 0x2ed10cu: goto label_2ed10c;
        case 0x2ed110u: goto label_2ed110;
        case 0x2ed114u: goto label_2ed114;
        case 0x2ed118u: goto label_2ed118;
        case 0x2ed11cu: goto label_2ed11c;
        case 0x2ed120u: goto label_2ed120;
        case 0x2ed124u: goto label_2ed124;
        case 0x2ed128u: goto label_2ed128;
        case 0x2ed12cu: goto label_2ed12c;
        case 0x2ed130u: goto label_2ed130;
        case 0x2ed134u: goto label_2ed134;
        case 0x2ed138u: goto label_2ed138;
        case 0x2ed13cu: goto label_2ed13c;
        case 0x2ed140u: goto label_2ed140;
        case 0x2ed144u: goto label_2ed144;
        case 0x2ed148u: goto label_2ed148;
        case 0x2ed14cu: goto label_2ed14c;
        case 0x2ed150u: goto label_2ed150;
        case 0x2ed154u: goto label_2ed154;
        case 0x2ed158u: goto label_2ed158;
        case 0x2ed15cu: goto label_2ed15c;
        case 0x2ed160u: goto label_2ed160;
        case 0x2ed164u: goto label_2ed164;
        case 0x2ed168u: goto label_2ed168;
        case 0x2ed16cu: goto label_2ed16c;
        case 0x2ed170u: goto label_2ed170;
        case 0x2ed174u: goto label_2ed174;
        case 0x2ed178u: goto label_2ed178;
        case 0x2ed17cu: goto label_2ed17c;
        case 0x2ed180u: goto label_2ed180;
        case 0x2ed184u: goto label_2ed184;
        case 0x2ed188u: goto label_2ed188;
        case 0x2ed18cu: goto label_2ed18c;
        case 0x2ed190u: goto label_2ed190;
        case 0x2ed194u: goto label_2ed194;
        case 0x2ed198u: goto label_2ed198;
        case 0x2ed19cu: goto label_2ed19c;
        case 0x2ed1a0u: goto label_2ed1a0;
        case 0x2ed1a4u: goto label_2ed1a4;
        case 0x2ed1a8u: goto label_2ed1a8;
        case 0x2ed1acu: goto label_2ed1ac;
        case 0x2ed1b0u: goto label_2ed1b0;
        case 0x2ed1b4u: goto label_2ed1b4;
        case 0x2ed1b8u: goto label_2ed1b8;
        case 0x2ed1bcu: goto label_2ed1bc;
        case 0x2ed1c0u: goto label_2ed1c0;
        case 0x2ed1c4u: goto label_2ed1c4;
        case 0x2ed1c8u: goto label_2ed1c8;
        case 0x2ed1ccu: goto label_2ed1cc;
        case 0x2ed1d0u: goto label_2ed1d0;
        case 0x2ed1d4u: goto label_2ed1d4;
        case 0x2ed1d8u: goto label_2ed1d8;
        case 0x2ed1dcu: goto label_2ed1dc;
        case 0x2ed1e0u: goto label_2ed1e0;
        case 0x2ed1e4u: goto label_2ed1e4;
        case 0x2ed1e8u: goto label_2ed1e8;
        case 0x2ed1ecu: goto label_2ed1ec;
        case 0x2ed1f0u: goto label_2ed1f0;
        case 0x2ed1f4u: goto label_2ed1f4;
        default: break;
    }

    ctx->pc = 0x2ece50u;

label_2ece50:
    // 0x2ece50: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x2ece50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_2ece54:
    // 0x2ece54: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x2ece54u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_2ece58:
    // 0x2ece58: 0x94a22cc8  lhu         $v0, 0x2CC8($a1)
    ctx->pc = 0x2ece58u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 11464)));
label_2ece5c:
    // 0x2ece5c: 0x24a32cc8  addiu       $v1, $a1, 0x2CC8
    ctx->pc = 0x2ece5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 11464));
label_2ece60:
    // 0x2ece60: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x2ece60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
label_2ece64:
    // 0x2ece64: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2ece64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2ece68:
    // 0x2ece68: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x2ece68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
label_2ece6c:
    // 0x2ece6c: 0xa4a22cc8  sh          $v0, 0x2CC8($a1)
    ctx->pc = 0x2ece6cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 11464), (uint16_t)GPR_U32(ctx, 2));
label_2ece70:
    // 0x2ece70: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x2ece70u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2ece74:
    // 0x2ece74: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x2ece74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
label_2ece78:
    // 0x2ece78: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x2ece78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
label_2ece7c:
    // 0x2ece7c: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x2ece7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
label_2ece80:
    // 0x2ece80: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x2ece80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
label_2ece84:
    // 0x2ece84: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x2ece84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
label_2ece88:
    // 0x2ece88: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x2ece88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
label_2ece8c:
    // 0x2ece8c: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x2ece8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
label_2ece90:
    // 0x2ece90: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2ece90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_2ece94:
    // 0x2ece94: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x2ece94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_2ece98:
    // 0x2ece98: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x2ece98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_2ece9c:
    // 0x2ece9c: 0x8e840008  lw          $a0, 0x8($s4)
    ctx->pc = 0x2ece9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_2ecea0:
    // 0x2ecea0: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x2ecea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_2ecea4:
    // 0x2ecea4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2ecea4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2ecea8:
    // 0x2ecea8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2ecea8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2eceac:
    // 0x2eceac: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2eceacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2eceb0:
    // 0x2eceb0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2eceb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2eceb4:
    // 0x2eceb4: 0x8c44fffc  lw          $a0, -0x4($v0)
    ctx->pc = 0x2eceb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2eceb8:
    // 0x2eceb8: 0xc0c5b7a  jal         func_316DE8
label_2ecebc:
    if (ctx->pc == 0x2ECEBCu) {
        ctx->pc = 0x2ECEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECEB8u;
        // 0x2ecebc: 0x8c76fffc  lw          $s6, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECEC0u;
        goto label_2ecec0;
    }
    ctx->pc = 0x2ECEB8u;
    SET_GPR_U32(ctx, 31, 0x2ECEC0u);
    ctx->pc = 0x2ECEBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ECEB8u;
    // 0x2ecebc: 0x8c76fffc  lw          $s6, -0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2ECEB8u, 0x2ECEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ECEC0u;
label_2ecec0:
    // 0x2ecec0: 0x8ec30000  lw          $v1, 0x0($s6)
    ctx->pc = 0x2ecec0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
label_2ecec4:
    // 0x2ecec4: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x2ecec4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2ecec8:
    // 0x2ecec8: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x2ecec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_2ececc:
    // 0x2ececc: 0x3064003f  andi        $a0, $v1, 0x3F
    ctx->pc = 0x2ececcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2eced0:
    // 0x2eced0: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
label_2eced4:
    if (ctx->pc == 0x2ECED4u) {
        ctx->pc = 0x2ECED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECED0u;
        // 0x2eced4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECED8u;
        goto label_2eced8;
    }
    ctx->pc = 0x2ECED0u;
    {
        const bool branch_taken_0x2eced0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x2ECED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECED0u;
        // 0x2eced4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eced0) {
            ctx->pc = 0x2ECEE0u;
            goto label_2ecee0;
        }
    }
    ctx->pc = 0x2ECED8u;
label_2eced8:
    // 0x2eced8: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2eced8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2ecedc:
    // 0x2ecedc: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x2ecedcu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2ecee0:
    // 0x2ecee0: 0x54a00033  bnel        $a1, $zero, . + 4 + (0x33 << 2)
label_2ecee4:
    if (ctx->pc == 0x2ECEE4u) {
        ctx->pc = 0x2ECEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECEE0u;
        // 0x2ecee4: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECEE8u;
        goto label_2ecee8;
    }
    ctx->pc = 0x2ECEE0u;
    {
        const bool branch_taken_0x2ecee0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ecee0) {
            ctx->pc = 0x2ECEE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ECEE0u;
            // 0x2ecee4: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ECFB0u;
            goto label_2ecfb0;
        }
    }
    ctx->pc = 0x2ECEE8u;
label_2ecee8:
    // 0x2ecee8: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x2ecee8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_2eceec:
    // 0x2eceec: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
label_2ecef0:
    if (ctx->pc == 0x2ECEF0u) {
        ctx->pc = 0x2ECEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECEECu;
        // 0x2ecef0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECEF4u;
        goto label_2ecef4;
    }
    ctx->pc = 0x2ECEECu;
    {
        const bool branch_taken_0x2eceec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x2ECEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECEECu;
        // 0x2ecef0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eceec) {
            ctx->pc = 0x2ECEFCu;
            goto label_2ecefc;
        }
    }
    ctx->pc = 0x2ECEF4u;
label_2ecef4:
    // 0x2ecef4: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2ecef4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2ecef8:
    // 0x2ecef8: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x2ecef8u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2ecefc:
    // 0x2ecefc: 0x14a0002c  bnez        $a1, . + 4 + (0x2C << 2)
label_2ecf00:
    if (ctx->pc == 0x2ECF00u) {
        ctx->pc = 0x2ECF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECEFCu;
        // 0x2ecf00: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECF04u;
        goto label_2ecf04;
    }
    ctx->pc = 0x2ECEFCu;
    {
        const bool branch_taken_0x2ecefc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x2ECF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECEFCu;
        // 0x2ecf00: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ecefc) {
            ctx->pc = 0x2ECFB0u;
            goto label_2ecfb0;
        }
    }
    ctx->pc = 0x2ECF04u;
label_2ecf04:
    // 0x2ecf04: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2ecf04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2ecf08:
    // 0x2ecf08: 0x3c040018  lui         $a0, 0x18
    ctx->pc = 0x2ecf08u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
label_2ecf0c:
    // 0x2ecf0c: 0x8c43306c  lw          $v1, 0x306C($v0)
    ctx->pc = 0x2ecf0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12396)));
label_2ecf10:
    // 0x2ecf10: 0x24848390  addiu       $a0, $a0, -0x7C70
    ctx->pc = 0x2ecf10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935440));
label_2ecf14:
    // 0x2ecf14: 0x60f809  jalr        $v1
label_2ecf18:
    if (ctx->pc == 0x2ECF18u) {
        ctx->pc = 0x2ECF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECF14u;
        // 0x2ecf18: 0x26b10002  addiu       $s1, $s5, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECF1Cu;
        goto label_2ecf1c;
    }
    ctx->pc = 0x2ECF14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2ECF1Cu);
        ctx->pc = 0x2ECF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECF14u;
        // 0x2ecf18: 0x26b10002  addiu       $s1, $s5, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ECF14u, 0x2ECF1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2ECF1Cu;
label_2ecf1c:
    // 0x2ecf1c: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x2ecf1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_2ecf20:
    // 0x2ecf20: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x2ecf20u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_2ecf24:
    // 0x2ecf24: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
label_2ecf28:
    if (ctx->pc == 0x2ECF28u) {
        ctx->pc = 0x2ECF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECF24u;
        // 0x2ecf28: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECF2Cu;
        goto label_2ecf2c;
    }
    ctx->pc = 0x2ECF24u;
    {
        const bool branch_taken_0x2ecf24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2ECF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECF24u;
        // 0x2ecf28: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ecf24) {
            ctx->pc = 0x2ECF80u;
            goto label_2ecf80;
        }
    }
    ctx->pc = 0x2ECF2Cu;
label_2ecf2c:
    // 0x2ecf2c: 0x1a200010  blez        $s1, . + 4 + (0x10 << 2)
label_2ecf30:
    if (ctx->pc == 0x2ECF30u) {
        ctx->pc = 0x2ECF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECF2Cu;
        // 0x2ecf30: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECF34u;
        goto label_2ecf34;
    }
    ctx->pc = 0x2ECF2Cu;
    {
        const bool branch_taken_0x2ecf2c = (GPR_S32(ctx, 17) <= 0);
        ctx->pc = 0x2ECF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECF2Cu;
        // 0x2ecf30: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ecf2c) {
            ctx->pc = 0x2ECF70u;
            goto label_2ecf70;
        }
    }
    ctx->pc = 0x2ECF34u;
label_2ecf34:
    // 0x2ecf34: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x2ecf34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_2ecf38:
    // 0x2ecf38: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x2ecf38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_2ecf3c:
    // 0x2ecf3c: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2ecf3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2ecf40:
    // 0x2ecf40: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2ecf40u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2ecf44:
    // 0x2ecf44: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2ecf44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2ecf48:
    // 0x2ecf48: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ecf48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2ecf4c:
    // 0x2ecf4c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2ecf4cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2ecf50:
    // 0x2ecf50: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2ecf50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2ecf54:
    // 0x2ecf54: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2ecf54u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2ecf58:
    // 0x2ecf58: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2ecf58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2ecf5c:
    // 0x2ecf5c: 0xa0f809  jalr        $a1
label_2ecf60:
    if (ctx->pc == 0x2ECF60u) {
        ctx->pc = 0x2ECF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECF5Cu;
        // 0x2ecf60: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECF64u;
        goto label_2ecf64;
    }
    ctx->pc = 0x2ECF5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2ECF64u);
        ctx->pc = 0x2ECF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECF5Cu;
        // 0x2ecf60: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ECF5Cu, 0x2ECF64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2ECF64u;
label_2ecf64:
    // 0x2ecf64: 0x230102a  slt         $v0, $s1, $s0
    ctx->pc = 0x2ecf64u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2ecf68:
    // 0x2ecf68: 0x5040fff3  beql        $v0, $zero, . + 4 + (-0xD << 2)
label_2ecf6c:
    if (ctx->pc == 0x2ECF6Cu) {
        ctx->pc = 0x2ECF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECF68u;
        // 0x2ecf6c: 0x8e820000  lw          $v0, 0x0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECF70u;
        goto label_2ecf70;
    }
    ctx->pc = 0x2ECF68u;
    {
        const bool branch_taken_0x2ecf68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ecf68) {
            ctx->pc = 0x2ECF6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ECF68u;
            // 0x2ecf6c: 0x8e820000  lw          $v0, 0x0($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ECF38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2ecf38;
        }
    }
    ctx->pc = 0x2ECF70u;
label_2ecf70:
    // 0x2ecf70: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x2ecf70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_2ecf74:
    // 0x2ecf74: 0x511023  subu        $v0, $v0, $s1
    ctx->pc = 0x2ecf74u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_2ecf78:
    // 0x2ecf78: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x2ecf78u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
label_2ecf7c:
    // 0x2ecf7c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2ecf7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2ecf80:
    // 0x2ecf80: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2ecf80u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2ecf84:
    // 0x2ecf84: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2ecf84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2ecf88:
    // 0x2ecf88: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2ecf88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2ecf8c:
    // 0x2ecf8c: 0x1460008e  bnez        $v1, . + 4 + (0x8E << 2)
label_2ecf90:
    if (ctx->pc == 0x2ECF90u) {
        ctx->pc = 0x2ECF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECF8Cu;
        // 0x2ecf90: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECF94u;
        goto label_2ecf94;
    }
    ctx->pc = 0x2ECF8Cu;
    {
        const bool branch_taken_0x2ecf8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2ECF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECF8Cu;
        // 0x2ecf90: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ecf8c) {
            ctx->pc = 0x2ED1C8u;
            goto label_2ed1c8;
        }
    }
    ctx->pc = 0x2ECF94u;
label_2ecf94:
    // 0x2ecf94: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2ecf94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2ecf98:
    // 0x2ecf98: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2ecf98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2ecf9c:
    // 0x2ecf9c: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2ecf9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2ecfa0:
    // 0x2ecfa0: 0xa0f809  jalr        $a1
label_2ecfa4:
    if (ctx->pc == 0x2ECFA4u) {
        ctx->pc = 0x2ECFA8u;
        goto label_2ecfa8;
    }
    ctx->pc = 0x2ECFA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2ECFA8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ECFA0u, 0x2ECFA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2ECFA8u;
label_2ecfa8:
    // 0x2ecfa8: 0x10000088  b           . + 4 + (0x88 << 2)
label_2ecfac:
    if (ctx->pc == 0x2ECFACu) {
        ctx->pc = 0x2ECFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECFA8u;
        // 0x2ecfac: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECFB0u;
        goto label_2ecfb0;
    }
    ctx->pc = 0x2ECFA8u;
    {
        const bool branch_taken_0x2ecfa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ECFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECFA8u;
        // 0x2ecfac: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ecfa8) {
            ctx->pc = 0x2ED1CCu;
            goto label_2ed1cc;
        }
    }
    ctx->pc = 0x2ECFB0u;
label_2ecfb0:
    // 0x2ecfb0: 0xc0b614a  jal         func_2D8528
label_2ecfb4:
    if (ctx->pc == 0x2ECFB4u) {
        ctx->pc = 0x2ECFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECFB0u;
        // 0x2ecfb4: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECFB8u;
        goto label_2ecfb8;
    }
    ctx->pc = 0x2ECFB0u;
    SET_GPR_U32(ctx, 31, 0x2ECFB8u);
    ctx->pc = 0x2ECFB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ECFB0u;
    // 0x2ecfb4: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x2ECFB0u, 0x2ECFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ECFB8u;
label_2ecfb8:
    // 0x2ecfb8: 0x26b70002  addiu       $s7, $s5, 0x2
    ctx->pc = 0x2ecfb8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 21), 2));
label_2ecfbc:
    // 0x2ecfbc: 0xc0bc364  jal         func_2F0D90
label_2ecfc0:
    if (ctx->pc == 0x2ECFC0u) {
        ctx->pc = 0x2ECFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECFBCu;
        // 0x2ecfc0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECFC4u;
        goto label_2ecfc4;
    }
    ctx->pc = 0x2ECFBCu;
    SET_GPR_U32(ctx, 31, 0x2ECFC4u);
    ctx->pc = 0x2ECFC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ECFBCu;
    // 0x2ecfc0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F0D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F0D90u, 0x2ECFBCu, 0x2ECFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ECFC4u;
label_2ecfc4:
    // 0x2ecfc4: 0x1aa0003f  blez        $s5, . + 4 + (0x3F << 2)
label_2ecfc8:
    if (ctx->pc == 0x2ECFC8u) {
        ctx->pc = 0x2ECFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECFC4u;
        // 0x2ecfc8: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECFCCu;
        goto label_2ecfcc;
    }
    ctx->pc = 0x2ECFC4u;
    {
        const bool branch_taken_0x2ecfc4 = (GPR_S32(ctx, 21) <= 0);
        ctx->pc = 0x2ECFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECFC4u;
        // 0x2ecfc8: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ecfc4) {
            ctx->pc = 0x2ED0C4u;
            goto label_2ed0c4;
        }
    }
    ctx->pc = 0x2ECFCCu;
label_2ecfcc:
    // 0x2ecfcc: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x2ecfccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_2ecfd0:
    // 0x2ecfd0: 0x26630002  addiu       $v1, $s3, 0x2
    ctx->pc = 0x2ecfd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 2));
label_2ecfd4:
    // 0x2ecfd4: 0x8e840008  lw          $a0, 0x8($s4)
    ctx->pc = 0x2ecfd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_2ecfd8:
    // 0x2ecfd8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x2ecfd8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2ecfdc:
    // 0x2ecfdc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2ecfdcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2ecfe0:
    // 0x2ecfe0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2ecfe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2ecfe4:
    // 0x2ecfe4: 0x8c45fffc  lw          $a1, -0x4($v0)
    ctx->pc = 0x2ecfe4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2ecfe8:
    // 0x2ecfe8: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x2ecfe8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2ecfec:
    // 0x2ecfec: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x2ecfecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_2ecff0:
    // 0x2ecff0: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x2ecff0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_2ecff4:
    // 0x2ecff4: 0x40f809  jalr        $v0
label_2ecff8:
    if (ctx->pc == 0x2ECFF8u) {
        ctx->pc = 0x2ECFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECFF4u;
        // 0x2ecff8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECFFCu;
        goto label_2ecffc;
    }
    ctx->pc = 0x2ECFF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2ECFFCu);
        ctx->pc = 0x2ECFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECFF4u;
        // 0x2ecff8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ECFF4u, 0x2ECFFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2ECFFCu;
label_2ecffc:
    // 0x2ecffc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2ecffcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2ed000:
    // 0x2ed000: 0x8e51000c  lw          $s1, 0xC($s2)
    ctx->pc = 0x2ed000u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_2ed004:
    // 0x2ed004: 0x16200028  bnez        $s1, . + 4 + (0x28 << 2)
label_2ed008:
    if (ctx->pc == 0x2ED008u) {
        ctx->pc = 0x2ED008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED004u;
        // 0x2ed008: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED00Cu;
        goto label_2ed00c;
    }
    ctx->pc = 0x2ED004u;
    {
        const bool branch_taken_0x2ed004 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x2ED008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED004u;
        // 0x2ed008: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed004) {
            ctx->pc = 0x2ED0A8u;
            goto label_2ed0a8;
        }
    }
    ctx->pc = 0x2ED00Cu;
label_2ed00c:
    // 0x2ed00c: 0xc0b614a  jal         func_2D8528
label_2ed010:
    if (ctx->pc == 0x2ED010u) {
        ctx->pc = 0x2ED010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED00Cu;
        // 0x2ed010: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED014u;
        goto label_2ed014;
    }
    ctx->pc = 0x2ED00Cu;
    SET_GPR_U32(ctx, 31, 0x2ED014u);
    ctx->pc = 0x2ED010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ED00Cu;
    // 0x2ed010: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x2ED00Cu, 0x2ED014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ED014u;
label_2ed014:
    // 0x2ed014: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2ed014u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2ed018:
    // 0x2ed018: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x2ed018u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_2ed01c:
    // 0x2ed01c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2ed01cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2ed020:
    // 0x2ed020: 0xc0ca318  jal         func_328C60
label_2ed024:
    if (ctx->pc == 0x2ED024u) {
        ctx->pc = 0x2ED024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED020u;
        // 0x2ed024: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED028u;
        goto label_2ed028;
    }
    ctx->pc = 0x2ED020u;
    SET_GPR_U32(ctx, 31, 0x2ED028u);
    ctx->pc = 0x2ED024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ED020u;
    // 0x2ed024: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2ED020u, 0x2ED028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ED028u;
label_2ed028:
    // 0x2ed028: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2ed028u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2ed02c:
    // 0x2ed02c: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x2ed02cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_2ed030:
    // 0x2ed030: 0x24427560  addiu       $v0, $v0, 0x7560
    ctx->pc = 0x2ed030u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30048));
label_2ed034:
    // 0x2ed034: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x2ed034u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_2ed038:
    // 0x2ed038: 0xc0c447a  jal         func_3111E8
label_2ed03c:
    if (ctx->pc == 0x2ED03Cu) {
        ctx->pc = 0x2ED03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED038u;
        // 0x2ed03c: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED040u;
        goto label_2ed040;
    }
    ctx->pc = 0x2ED038u;
    SET_GPR_U32(ctx, 31, 0x2ED040u);
    ctx->pc = 0x2ED03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ED038u;
    // 0x2ed03c: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x2ED038u, 0x2ED040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ED040u;
label_2ed040:
    // 0x2ed040: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2ed040u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2ed044:
    // 0x2ed044: 0x3c02efff  lui         $v0, 0xEFFF
    ctx->pc = 0x2ed044u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61439 << 16));
label_2ed048:
    // 0x2ed048: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x2ed048u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
label_2ed04c:
    // 0x2ed04c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2ed04cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2ed050:
    // 0x2ed050: 0x24847780  addiu       $a0, $a0, 0x7780
    ctx->pc = 0x2ed050u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 30592));
label_2ed054:
    // 0x2ed054: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x2ed054u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2ed058:
    // 0x2ed058: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2ed058u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2ed05c:
    // 0x2ed05c: 0xae040004  sw          $a0, 0x4($s0)
    ctx->pc = 0x2ed05cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
label_2ed060:
    // 0x2ed060: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
label_2ed064:
    if (ctx->pc == 0x2ED064u) {
        ctx->pc = 0x2ED064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED060u;
        // 0x2ed064: 0xae000018  sw          $zero, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED068u;
        goto label_2ed068;
    }
    ctx->pc = 0x2ED060u;
    {
        const bool branch_taken_0x2ed060 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ED064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED060u;
        // 0x2ed064: 0xae000018  sw          $zero, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed060) {
            ctx->pc = 0x2ED080u;
            goto label_2ed080;
        }
    }
    ctx->pc = 0x2ED068u;
label_2ed068:
    // 0x2ed068: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2ed068u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2ed06c:
    // 0x2ed06c: 0x84840008  lh          $a0, 0x8($a0)
    ctx->pc = 0x2ed06cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
label_2ed070:
    // 0x2ed070: 0x24637788  addiu       $v1, $v1, 0x7788
    ctx->pc = 0x2ed070u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30600));
label_2ed074:
    // 0x2ed074: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x2ed074u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2ed078:
    // 0x2ed078: 0x40f809  jalr        $v0
label_2ed07c:
    if (ctx->pc == 0x2ED07Cu) {
        ctx->pc = 0x2ED07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED078u;
        // 0x2ed07c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED080u;
        goto label_2ed080;
    }
    ctx->pc = 0x2ED078u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2ED080u);
        ctx->pc = 0x2ED07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED078u;
        // 0x2ed07c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ED078u, 0x2ED080u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2ED080u;
label_2ed080:
    // 0x2ed080: 0x8e45000c  lw          $a1, 0xC($s2)
    ctx->pc = 0x2ed080u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_2ed084:
    // 0x2ed084: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_2ed088:
    if (ctx->pc == 0x2ED088u) {
        ctx->pc = 0x2ED088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED084u;
        // 0x2ed088: 0xae51000c  sw          $s1, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED08Cu;
        goto label_2ed08c;
    }
    ctx->pc = 0x2ED084u;
    {
        const bool branch_taken_0x2ed084 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ed084) {
            ctx->pc = 0x2ED088u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ED084u;
            // 0x2ed088: 0xae51000c  sw          $s1, 0xC($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ED0A4u;
            goto label_2ed0a4;
        }
    }
    ctx->pc = 0x2ED08Cu;
label_2ed08c:
    // 0x2ed08c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2ed08cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2ed090:
    // 0x2ed090: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2ed090u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2ed094:
    // 0x2ed094: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2ed094u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2ed098:
    // 0x2ed098: 0x60f809  jalr        $v1
label_2ed09c:
    if (ctx->pc == 0x2ED09Cu) {
        ctx->pc = 0x2ED09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED098u;
        // 0x2ed09c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED0A0u;
        goto label_2ed0a0;
    }
    ctx->pc = 0x2ED098u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2ED0A0u);
        ctx->pc = 0x2ED09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED098u;
        // 0x2ed09c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ED098u, 0x2ED0A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2ED0A0u;
label_2ed0a0:
    // 0x2ed0a0: 0xae51000c  sw          $s1, 0xC($s2)
    ctx->pc = 0x2ed0a0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 17));
label_2ed0a4:
    // 0x2ed0a4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2ed0a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2ed0a8:
    // 0x2ed0a8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2ed0a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2ed0ac:
    // 0x2ed0ac: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2ed0acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_2ed0b0:
    // 0x2ed0b0: 0xc0bc4c6  jal         func_2F1318
label_2ed0b4:
    if (ctx->pc == 0x2ED0B4u) {
        ctx->pc = 0x2ED0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED0B0u;
        // 0x2ed0b4: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED0B8u;
        goto label_2ed0b8;
    }
    ctx->pc = 0x2ED0B0u;
    SET_GPR_U32(ctx, 31, 0x2ED0B8u);
    ctx->pc = 0x2ED0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ED0B0u;
    // 0x2ed0b4: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F1318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F1318u, 0x2ED0B0u, 0x2ED0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ED0B8u;
label_2ed0b8:
    // 0x2ed0b8: 0x275102a  slt         $v0, $s3, $s5
    ctx->pc = 0x2ed0b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
label_2ed0bc:
    // 0x2ed0bc: 0x5440ffc4  bnel        $v0, $zero, . + 4 + (-0x3C << 2)
label_2ed0c0:
    if (ctx->pc == 0x2ED0C0u) {
        ctx->pc = 0x2ED0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED0BCu;
        // 0x2ed0c0: 0x8e820000  lw          $v0, 0x0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED0C4u;
        goto label_2ed0c4;
    }
    ctx->pc = 0x2ED0BCu;
    {
        const bool branch_taken_0x2ed0bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ed0bc) {
            ctx->pc = 0x2ED0C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ED0BCu;
            // 0x2ed0c0: 0x8e820000  lw          $v0, 0x0($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ECFD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2ecfd0;
        }
    }
    ctx->pc = 0x2ED0C4u;
label_2ed0c4:
    // 0x2ed0c4: 0x8ec30004  lw          $v1, 0x4($s6)
    ctx->pc = 0x2ed0c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_2ed0c8:
    // 0x2ed0c8: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x2ed0c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_2ed0cc:
    // 0x2ed0cc: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x2ed0ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_2ed0d0:
    // 0x2ed0d0: 0x40f809  jalr        $v0
label_2ed0d4:
    if (ctx->pc == 0x2ED0D4u) {
        ctx->pc = 0x2ED0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED0D0u;
        // 0x2ed0d4: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED0D8u;
        goto label_2ed0d8;
    }
    ctx->pc = 0x2ED0D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2ED0D8u);
        ctx->pc = 0x2ED0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED0D0u;
        // 0x2ed0d4: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ED0D0u, 0x2ED0D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2ED0D8u;
label_2ed0d8:
    // 0x2ed0d8: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
label_2ed0dc:
    if (ctx->pc == 0x2ED0DCu) {
        ctx->pc = 0x2ED0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED0D8u;
        // 0x2ed0dc: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED0E0u;
        goto label_2ed0e0;
    }
    ctx->pc = 0x2ED0D8u;
    {
        const bool branch_taken_0x2ed0d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ED0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED0D8u;
        // 0x2ed0dc: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed0d8) {
            ctx->pc = 0x2ED13Cu;
            goto label_2ed13c;
        }
    }
    ctx->pc = 0x2ED0E0u;
label_2ed0e0:
    // 0x2ed0e0: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x2ed0e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2ed0e4:
    // 0x2ed0e4: 0xc0c81fc  jal         func_3207F0
label_2ed0e8:
    if (ctx->pc == 0x2ED0E8u) {
        ctx->pc = 0x2ED0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED0E4u;
        // 0x2ed0e8: 0x24a583d0  addiu       $a1, $a1, -0x7C30 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935504));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED0ECu;
        goto label_2ed0ec;
    }
    ctx->pc = 0x2ED0E4u;
    SET_GPR_U32(ctx, 31, 0x2ED0ECu);
    ctx->pc = 0x2ED0E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ED0E4u;
    // 0x2ed0e8: 0x24a583d0  addiu       $a1, $a1, -0x7C30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3207F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3207F0u, 0x2ED0E4u, 0x2ED0ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ED0ECu;
label_2ed0ec:
    // 0x2ed0ec: 0x8ec30004  lw          $v1, 0x4($s6)
    ctx->pc = 0x2ed0ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_2ed0f0:
    // 0x2ed0f0: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x2ed0f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_2ed0f4:
    // 0x2ed0f4: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x2ed0f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_2ed0f8:
    // 0x2ed0f8: 0x40f809  jalr        $v0
label_2ed0fc:
    if (ctx->pc == 0x2ED0FCu) {
        ctx->pc = 0x2ED0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED0F8u;
        // 0x2ed0fc: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED100u;
        goto label_2ed100;
    }
    ctx->pc = 0x2ED0F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2ED100u);
        ctx->pc = 0x2ED0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED0F8u;
        // 0x2ed0fc: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ED0F8u, 0x2ED100u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2ED100u;
label_2ed100:
    // 0x2ed100: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2ed100u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2ed104:
    // 0x2ed104: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x2ed104u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_2ed108:
    // 0x2ed108: 0xc0c450e  jal         func_311438
label_2ed10c:
    if (ctx->pc == 0x2ED10Cu) {
        ctx->pc = 0x2ED10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED108u;
        // 0x2ed10c: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED110u;
        goto label_2ed110;
    }
    ctx->pc = 0x2ED108u;
    SET_GPR_U32(ctx, 31, 0x2ED110u);
    ctx->pc = 0x2ED10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ED108u;
    // 0x2ed10c: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311438u, 0x2ED108u, 0x2ED110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ED110u;
label_2ed110:
    // 0x2ed110: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2ed110u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2ed114:
    // 0x2ed114: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2ed114u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2ed118:
    // 0x2ed118: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2ed118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2ed11c:
    // 0x2ed11c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2ed11cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2ed120:
    // 0x2ed120: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2ed124:
    if (ctx->pc == 0x2ED124u) {
        ctx->pc = 0x2ED124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED120u;
        // 0x2ed124: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED128u;
        goto label_2ed128;
    }
    ctx->pc = 0x2ED120u;
    {
        const bool branch_taken_0x2ed120 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2ED124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED120u;
        // 0x2ed124: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed120) {
            ctx->pc = 0x2ED13Cu;
            goto label_2ed13c;
        }
    }
    ctx->pc = 0x2ED128u;
label_2ed128:
    // 0x2ed128: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2ed128u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2ed12c:
    // 0x2ed12c: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2ed12cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2ed130:
    // 0x2ed130: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2ed130u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2ed134:
    // 0x2ed134: 0xa0f809  jalr        $a1
label_2ed138:
    if (ctx->pc == 0x2ED138u) {
        ctx->pc = 0x2ED13Cu;
        goto label_2ed13c;
    }
    ctx->pc = 0x2ED134u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2ED13Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ED134u, 0x2ED13Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2ED13Cu;
label_2ed13c:
    // 0x2ed13c: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x2ed13cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_2ed140:
    // 0x2ed140: 0x57102a  slt         $v0, $v0, $s7
    ctx->pc = 0x2ed140u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
label_2ed144:
    // 0x2ed144: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
label_2ed148:
    if (ctx->pc == 0x2ED148u) {
        ctx->pc = 0x2ED148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED144u;
        // 0x2ed148: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED14Cu;
        goto label_2ed14c;
    }
    ctx->pc = 0x2ED144u;
    {
        const bool branch_taken_0x2ed144 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2ED148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED144u;
        // 0x2ed148: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed144) {
            ctx->pc = 0x2ED1A0u;
            goto label_2ed1a0;
        }
    }
    ctx->pc = 0x2ED14Cu;
label_2ed14c:
    // 0x2ed14c: 0x1ae00010  blez        $s7, . + 4 + (0x10 << 2)
label_2ed150:
    if (ctx->pc == 0x2ED150u) {
        ctx->pc = 0x2ED150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED14Cu;
        // 0x2ed150: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED154u;
        goto label_2ed154;
    }
    ctx->pc = 0x2ED14Cu;
    {
        const bool branch_taken_0x2ed14c = (GPR_S32(ctx, 23) <= 0);
        ctx->pc = 0x2ED150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED14Cu;
        // 0x2ed150: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed14c) {
            ctx->pc = 0x2ED190u;
            goto label_2ed190;
        }
    }
    ctx->pc = 0x2ED154u;
label_2ed154:
    // 0x2ed154: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x2ed154u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_2ed158:
    // 0x2ed158: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x2ed158u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_2ed15c:
    // 0x2ed15c: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2ed15cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2ed160:
    // 0x2ed160: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2ed160u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2ed164:
    // 0x2ed164: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2ed164u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2ed168:
    // 0x2ed168: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ed168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2ed16c:
    // 0x2ed16c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2ed16cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2ed170:
    // 0x2ed170: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2ed170u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2ed174:
    // 0x2ed174: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2ed174u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2ed178:
    // 0x2ed178: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2ed178u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2ed17c:
    // 0x2ed17c: 0xa0f809  jalr        $a1
label_2ed180:
    if (ctx->pc == 0x2ED180u) {
        ctx->pc = 0x2ED180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED17Cu;
        // 0x2ed180: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED184u;
        goto label_2ed184;
    }
    ctx->pc = 0x2ED17Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2ED184u);
        ctx->pc = 0x2ED180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED17Cu;
        // 0x2ed180: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ED17Cu, 0x2ED184u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2ED184u;
label_2ed184:
    // 0x2ed184: 0x2f0102a  slt         $v0, $s7, $s0
    ctx->pc = 0x2ed184u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2ed188:
    // 0x2ed188: 0x5040fff3  beql        $v0, $zero, . + 4 + (-0xD << 2)
label_2ed18c:
    if (ctx->pc == 0x2ED18Cu) {
        ctx->pc = 0x2ED18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED188u;
        // 0x2ed18c: 0x8e820000  lw          $v0, 0x0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED190u;
        goto label_2ed190;
    }
    ctx->pc = 0x2ED188u;
    {
        const bool branch_taken_0x2ed188 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ed188) {
            ctx->pc = 0x2ED18Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ED188u;
            // 0x2ed18c: 0x8e820000  lw          $v0, 0x0($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ED158u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2ed158;
        }
    }
    ctx->pc = 0x2ED190u;
label_2ed190:
    // 0x2ed190: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x2ed190u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_2ed194:
    // 0x2ed194: 0x571023  subu        $v0, $v0, $s7
    ctx->pc = 0x2ed194u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
label_2ed198:
    // 0x2ed198: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x2ed198u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
label_2ed19c:
    // 0x2ed19c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2ed19cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2ed1a0:
    // 0x2ed1a0: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2ed1a0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2ed1a4:
    // 0x2ed1a4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2ed1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2ed1a8:
    // 0x2ed1a8: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2ed1a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2ed1ac:
    // 0x2ed1ac: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2ed1b0:
    if (ctx->pc == 0x2ED1B0u) {
        ctx->pc = 0x2ED1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED1ACu;
        // 0x2ed1b0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED1B4u;
        goto label_2ed1b4;
    }
    ctx->pc = 0x2ED1ACu;
    {
        const bool branch_taken_0x2ed1ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2ED1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED1ACu;
        // 0x2ed1b0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed1ac) {
            ctx->pc = 0x2ED1C8u;
            goto label_2ed1c8;
        }
    }
    ctx->pc = 0x2ED1B4u;
label_2ed1b4:
    // 0x2ed1b4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2ed1b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2ed1b8:
    // 0x2ed1b8: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2ed1b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2ed1bc:
    // 0x2ed1bc: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2ed1bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2ed1c0:
    // 0x2ed1c0: 0xa0f809  jalr        $a1
label_2ed1c4:
    if (ctx->pc == 0x2ED1C4u) {
        ctx->pc = 0x2ED1C8u;
        goto label_2ed1c8;
    }
    ctx->pc = 0x2ED1C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2ED1C8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ED1C0u, 0x2ED1C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2ED1C8u;
label_2ed1c8:
    // 0x2ed1c8: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x2ed1c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_2ed1cc:
    // 0x2ed1cc: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x2ed1ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_2ed1d0:
    // 0x2ed1d0: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x2ed1d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_2ed1d4:
    // 0x2ed1d4: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x2ed1d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_2ed1d8:
    // 0x2ed1d8: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x2ed1d8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2ed1dc:
    // 0x2ed1dc: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x2ed1dcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2ed1e0:
    // 0x2ed1e0: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x2ed1e0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2ed1e4:
    // 0x2ed1e4: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x2ed1e4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2ed1e8:
    // 0x2ed1e8: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x2ed1e8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2ed1ec:
    // 0x2ed1ec: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2ed1ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2ed1f0:
    // 0x2ed1f0: 0x3e00008  jr          $ra
label_2ed1f4:
    if (ctx->pc == 0x2ED1F4u) {
        ctx->pc = 0x2ED1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED1F0u;
        // 0x2ed1f4: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED1F8u;
        goto label_fallthrough_0x2ed1f0;
    }
    ctx->pc = 0x2ED1F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2ED1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED1F0u;
        // 0x2ed1f4: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ED1F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2ed1f0:
    ctx->pc = 0x2ED1F8u;
}
