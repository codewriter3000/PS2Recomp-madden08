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

// Function: sub_00362F00
// Address: 0x362f00 - 0x3631d8
void sub_00362F00_0x362f00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00362F00_0x362f00");
#endif

    switch (ctx->pc) {
        case 0x362f00u: goto label_362f00;
        case 0x362f04u: goto label_362f04;
        case 0x362f08u: goto label_362f08;
        case 0x362f0cu: goto label_362f0c;
        case 0x362f10u: goto label_362f10;
        case 0x362f14u: goto label_362f14;
        case 0x362f18u: goto label_362f18;
        case 0x362f1cu: goto label_362f1c;
        case 0x362f20u: goto label_362f20;
        case 0x362f24u: goto label_362f24;
        case 0x362f28u: goto label_362f28;
        case 0x362f2cu: goto label_362f2c;
        case 0x362f30u: goto label_362f30;
        case 0x362f34u: goto label_362f34;
        case 0x362f38u: goto label_362f38;
        case 0x362f3cu: goto label_362f3c;
        case 0x362f40u: goto label_362f40;
        case 0x362f44u: goto label_362f44;
        case 0x362f48u: goto label_362f48;
        case 0x362f4cu: goto label_362f4c;
        case 0x362f50u: goto label_362f50;
        case 0x362f54u: goto label_362f54;
        case 0x362f58u: goto label_362f58;
        case 0x362f5cu: goto label_362f5c;
        case 0x362f60u: goto label_362f60;
        case 0x362f64u: goto label_362f64;
        case 0x362f68u: goto label_362f68;
        case 0x362f6cu: goto label_362f6c;
        case 0x362f70u: goto label_362f70;
        case 0x362f74u: goto label_362f74;
        case 0x362f78u: goto label_362f78;
        case 0x362f7cu: goto label_362f7c;
        case 0x362f80u: goto label_362f80;
        case 0x362f84u: goto label_362f84;
        case 0x362f88u: goto label_362f88;
        case 0x362f8cu: goto label_362f8c;
        case 0x362f90u: goto label_362f90;
        case 0x362f94u: goto label_362f94;
        case 0x362f98u: goto label_362f98;
        case 0x362f9cu: goto label_362f9c;
        case 0x362fa0u: goto label_362fa0;
        case 0x362fa4u: goto label_362fa4;
        case 0x362fa8u: goto label_362fa8;
        case 0x362facu: goto label_362fac;
        case 0x362fb0u: goto label_362fb0;
        case 0x362fb4u: goto label_362fb4;
        case 0x362fb8u: goto label_362fb8;
        case 0x362fbcu: goto label_362fbc;
        case 0x362fc0u: goto label_362fc0;
        case 0x362fc4u: goto label_362fc4;
        case 0x362fc8u: goto label_362fc8;
        case 0x362fccu: goto label_362fcc;
        case 0x362fd0u: goto label_362fd0;
        case 0x362fd4u: goto label_362fd4;
        case 0x362fd8u: goto label_362fd8;
        case 0x362fdcu: goto label_362fdc;
        case 0x362fe0u: goto label_362fe0;
        case 0x362fe4u: goto label_362fe4;
        case 0x362fe8u: goto label_362fe8;
        case 0x362fecu: goto label_362fec;
        case 0x362ff0u: goto label_362ff0;
        case 0x362ff4u: goto label_362ff4;
        case 0x362ff8u: goto label_362ff8;
        case 0x362ffcu: goto label_362ffc;
        case 0x363000u: goto label_363000;
        case 0x363004u: goto label_363004;
        case 0x363008u: goto label_363008;
        case 0x36300cu: goto label_36300c;
        case 0x363010u: goto label_363010;
        case 0x363014u: goto label_363014;
        case 0x363018u: goto label_363018;
        case 0x36301cu: goto label_36301c;
        case 0x363020u: goto label_363020;
        case 0x363024u: goto label_363024;
        case 0x363028u: goto label_363028;
        case 0x36302cu: goto label_36302c;
        case 0x363030u: goto label_363030;
        case 0x363034u: goto label_363034;
        case 0x363038u: goto label_363038;
        case 0x36303cu: goto label_36303c;
        case 0x363040u: goto label_363040;
        case 0x363044u: goto label_363044;
        case 0x363048u: goto label_363048;
        case 0x36304cu: goto label_36304c;
        case 0x363050u: goto label_363050;
        case 0x363054u: goto label_363054;
        case 0x363058u: goto label_363058;
        case 0x36305cu: goto label_36305c;
        case 0x363060u: goto label_363060;
        case 0x363064u: goto label_363064;
        case 0x363068u: goto label_363068;
        case 0x36306cu: goto label_36306c;
        case 0x363070u: goto label_363070;
        case 0x363074u: goto label_363074;
        case 0x363078u: goto label_363078;
        case 0x36307cu: goto label_36307c;
        case 0x363080u: goto label_363080;
        case 0x363084u: goto label_363084;
        case 0x363088u: goto label_363088;
        case 0x36308cu: goto label_36308c;
        case 0x363090u: goto label_363090;
        case 0x363094u: goto label_363094;
        case 0x363098u: goto label_363098;
        case 0x36309cu: goto label_36309c;
        case 0x3630a0u: goto label_3630a0;
        case 0x3630a4u: goto label_3630a4;
        case 0x3630a8u: goto label_3630a8;
        case 0x3630acu: goto label_3630ac;
        case 0x3630b0u: goto label_3630b0;
        case 0x3630b4u: goto label_3630b4;
        case 0x3630b8u: goto label_3630b8;
        case 0x3630bcu: goto label_3630bc;
        case 0x3630c0u: goto label_3630c0;
        case 0x3630c4u: goto label_3630c4;
        case 0x3630c8u: goto label_3630c8;
        case 0x3630ccu: goto label_3630cc;
        case 0x3630d0u: goto label_3630d0;
        case 0x3630d4u: goto label_3630d4;
        case 0x3630d8u: goto label_3630d8;
        case 0x3630dcu: goto label_3630dc;
        case 0x3630e0u: goto label_3630e0;
        case 0x3630e4u: goto label_3630e4;
        case 0x3630e8u: goto label_3630e8;
        case 0x3630ecu: goto label_3630ec;
        case 0x3630f0u: goto label_3630f0;
        case 0x3630f4u: goto label_3630f4;
        case 0x3630f8u: goto label_3630f8;
        case 0x3630fcu: goto label_3630fc;
        case 0x363100u: goto label_363100;
        case 0x363104u: goto label_363104;
        case 0x363108u: goto label_363108;
        case 0x36310cu: goto label_36310c;
        case 0x363110u: goto label_363110;
        case 0x363114u: goto label_363114;
        case 0x363118u: goto label_363118;
        case 0x36311cu: goto label_36311c;
        case 0x363120u: goto label_363120;
        case 0x363124u: goto label_363124;
        case 0x363128u: goto label_363128;
        case 0x36312cu: goto label_36312c;
        case 0x363130u: goto label_363130;
        case 0x363134u: goto label_363134;
        case 0x363138u: goto label_363138;
        case 0x36313cu: goto label_36313c;
        case 0x363140u: goto label_363140;
        case 0x363144u: goto label_363144;
        case 0x363148u: goto label_363148;
        case 0x36314cu: goto label_36314c;
        case 0x363150u: goto label_363150;
        case 0x363154u: goto label_363154;
        case 0x363158u: goto label_363158;
        case 0x36315cu: goto label_36315c;
        case 0x363160u: goto label_363160;
        case 0x363164u: goto label_363164;
        case 0x363168u: goto label_363168;
        case 0x36316cu: goto label_36316c;
        case 0x363170u: goto label_363170;
        case 0x363174u: goto label_363174;
        case 0x363178u: goto label_363178;
        case 0x36317cu: goto label_36317c;
        case 0x363180u: goto label_363180;
        case 0x363184u: goto label_363184;
        case 0x363188u: goto label_363188;
        case 0x36318cu: goto label_36318c;
        case 0x363190u: goto label_363190;
        case 0x363194u: goto label_363194;
        case 0x363198u: goto label_363198;
        case 0x36319cu: goto label_36319c;
        case 0x3631a0u: goto label_3631a0;
        case 0x3631a4u: goto label_3631a4;
        case 0x3631a8u: goto label_3631a8;
        case 0x3631acu: goto label_3631ac;
        case 0x3631b0u: goto label_3631b0;
        case 0x3631b4u: goto label_3631b4;
        case 0x3631b8u: goto label_3631b8;
        case 0x3631bcu: goto label_3631bc;
        case 0x3631c0u: goto label_3631c0;
        case 0x3631c4u: goto label_3631c4;
        case 0x3631c8u: goto label_3631c8;
        case 0x3631ccu: goto label_3631cc;
        case 0x3631d0u: goto label_3631d0;
        case 0x3631d4u: goto label_3631d4;
        default: break;
    }

    ctx->pc = 0x362f00u;

label_362f00:
    // 0x362f00: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x362f00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_362f04:
    // 0x362f04: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x362f04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_362f08:
    // 0x362f08: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x362f08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_362f0c:
    // 0x362f0c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x362f0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_362f10:
    // 0x362f10: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x362f10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_362f14:
    // 0x362f14: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x362f14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_362f18:
    // 0x362f18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x362f18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_362f1c:
    // 0x362f1c: 0xc115cd0  jal         func_457340
label_362f20:
    if (ctx->pc == 0x362F20u) {
        ctx->pc = 0x362F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362F1Cu;
        // 0x362f20: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362F24u;
        goto label_362f24;
    }
    ctx->pc = 0x362F1Cu;
    SET_GPR_U32(ctx, 31, 0x362F24u);
    ctx->pc = 0x362F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x362F1Cu;
    // 0x362f20: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x362F1Cu, 0x362F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x362F24u;
label_362f24:
    // 0x362f24: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x362f24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_362f28:
    // 0x362f28: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x362f28u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_362f2c:
    // 0x362f2c: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x362f2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
label_362f30:
    // 0x362f30: 0x2463a6a8  addiu       $v1, $v1, -0x5958
    ctx->pc = 0x362f30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944424));
label_362f34:
    // 0x362f34: 0x2484a680  addiu       $a0, $a0, -0x5980
    ctx->pc = 0x362f34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944384));
label_362f38:
    // 0x362f38: 0x24a5a6c8  addiu       $a1, $a1, -0x5938
    ctx->pc = 0x362f38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944456));
label_362f3c:
    // 0x362f3c: 0xae110010  sw          $s1, 0x10($s0)
    ctx->pc = 0x362f3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 17));
label_362f40:
    // 0x362f40: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x362f40u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_362f44:
    // 0x362f44: 0xae120018  sw          $s2, 0x18($s0)
    ctx->pc = 0x362f44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 18));
label_362f48:
    // 0x362f48: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x362f48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_362f4c:
    // 0x362f4c: 0xae04000c  sw          $a0, 0xC($s0)
    ctx->pc = 0x362f4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 4));
label_362f50:
    // 0x362f50: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x362f50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_362f54:
    // 0x362f54: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x362f54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_362f58:
    // 0x362f58: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x362f58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
label_362f5c:
    // 0x362f5c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x362f5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_362f60:
    // 0x362f60: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x362f60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_362f64:
    // 0x362f64: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x362f64u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_362f68:
    // 0x362f68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x362f68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_362f6c:
    // 0x362f6c: 0x3e00008  jr          $ra
label_362f70:
    if (ctx->pc == 0x362F70u) {
        ctx->pc = 0x362F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362F6Cu;
        // 0x362f70: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362F74u;
        goto label_362f74;
    }
    ctx->pc = 0x362F6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x362F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362F6Cu;
        // 0x362f70: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x362F6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x362F74u;
label_362f74:
    // 0x362f74: 0x0  nop
    ctx->pc = 0x362f74u;
    // NOP
label_362f78:
    // 0x362f78: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x362f78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_362f7c:
    // 0x362f7c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x362f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_362f80:
    // 0x362f80: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x362f80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_362f84:
    // 0x362f84: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x362f84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_362f88:
    // 0x362f88: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x362f88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_362f8c:
    // 0x362f8c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x362f8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_362f90:
    // 0x362f90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x362f90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_362f94:
    // 0x362f94: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x362f94u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_362f98:
    // 0x362f98: 0x2442a6a8  addiu       $v0, $v0, -0x5958
    ctx->pc = 0x362f98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944424));
label_362f9c:
    // 0x362f9c: 0x2463a680  addiu       $v1, $v1, -0x5980
    ctx->pc = 0x362f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944384));
label_362fa0:
    // 0x362fa0: 0x2484a6c8  addiu       $a0, $a0, -0x5938
    ctx->pc = 0x362fa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944456));
label_362fa4:
    // 0x362fa4: 0x8e06001c  lw          $a2, 0x1C($s0)
    ctx->pc = 0x362fa4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_362fa8:
    // 0x362fa8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x362fa8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_362fac:
    // 0x362fac: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x362facu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_362fb0:
    // 0x362fb0: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x362fb0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
label_362fb4:
    // 0x362fb4: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_362fb8:
    if (ctx->pc == 0x362FB8u) {
        ctx->pc = 0x362FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362FB4u;
        // 0x362fb8: 0xae040004  sw          $a0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362FBCu;
        goto label_362fbc;
    }
    ctx->pc = 0x362FB4u;
    {
        const bool branch_taken_0x362fb4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x362FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362FB4u;
        // 0x362fb8: 0xae040004  sw          $a0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x362fb4) {
            ctx->pc = 0x362FD0u;
            goto label_362fd0;
        }
    }
    ctx->pc = 0x362FBCu;
label_362fbc:
    // 0x362fbc: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x362fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_362fc0:
    // 0x362fc0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x362fc0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_362fc4:
    // 0x362fc4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x362fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_362fc8:
    // 0x362fc8: 0x60f809  jalr        $v1
label_362fcc:
    if (ctx->pc == 0x362FCCu) {
        ctx->pc = 0x362FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362FC8u;
        // 0x362fcc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362FD0u;
        goto label_362fd0;
    }
    ctx->pc = 0x362FC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x362FD0u);
        ctx->pc = 0x362FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362FC8u;
        // 0x362fcc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x362FC8u, 0x362FD0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x362FD0u;
label_362fd0:
    // 0x362fd0: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x362fd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_362fd4:
    // 0x362fd4: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_362fd8:
    if (ctx->pc == 0x362FD8u) {
        ctx->pc = 0x362FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362FD4u;
        // 0x362fd8: 0x3c02008a  lui         $v0, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362FDCu;
        goto label_362fdc;
    }
    ctx->pc = 0x362FD4u;
    {
        const bool branch_taken_0x362fd4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x362FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362FD4u;
        // 0x362fd8: 0x3c02008a  lui         $v0, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x362fd4) {
            ctx->pc = 0x362FE8u;
            goto label_362fe8;
        }
    }
    ctx->pc = 0x362FDCu;
label_362fdc:
    // 0x362fdc: 0xc115d3c  jal         func_4574F0
label_362fe0:
    if (ctx->pc == 0x362FE0u) {
        ctx->pc = 0x362FE4u;
        goto label_362fe4;
    }
    ctx->pc = 0x362FDCu;
    SET_GPR_U32(ctx, 31, 0x362FE4u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x362FDCu, 0x362FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x362FE4u;
label_362fe4:
    // 0x362fe4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x362fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_362fe8:
    // 0x362fe8: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x362fe8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_362fec:
    // 0x362fec: 0x2442a740  addiu       $v0, $v0, -0x58C0
    ctx->pc = 0x362fecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944576));
label_362ff0:
    // 0x362ff0: 0x24639858  addiu       $v1, $v1, -0x67A8
    ctx->pc = 0x362ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940760));
label_362ff4:
    // 0x362ff4: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x362ff4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_362ff8:
    // 0x362ff8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x362ff8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_362ffc:
    // 0x362ffc: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x362ffcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_363000:
    // 0x363000: 0xc115cda  jal         func_457368
label_363004:
    if (ctx->pc == 0x363004u) {
        ctx->pc = 0x363004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363000u;
        // 0x363004: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363008u;
        goto label_363008;
    }
    ctx->pc = 0x363000u;
    SET_GPR_U32(ctx, 31, 0x363008u);
    ctx->pc = 0x363004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363000u;
    // 0x363004: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x363000u, 0x363008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363008u;
label_363008:
    // 0x363008: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x363008u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_36300c:
    // 0x36300c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_363010:
    if (ctx->pc == 0x363010u) {
        ctx->pc = 0x363010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36300Cu;
        // 0x363010: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363014u;
        goto label_363014;
    }
    ctx->pc = 0x36300Cu;
    {
        const bool branch_taken_0x36300c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x36300c) {
            ctx->pc = 0x363010u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36300Cu;
            // 0x363010: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x363020u;
            goto label_363020;
        }
    }
    ctx->pc = 0x363014u;
label_363014:
    // 0x363014: 0xc115cfa  jal         func_4573E8
label_363018:
    if (ctx->pc == 0x363018u) {
        ctx->pc = 0x363018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363014u;
        // 0x363018: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36301Cu;
        goto label_36301c;
    }
    ctx->pc = 0x363014u;
    SET_GPR_U32(ctx, 31, 0x36301Cu);
    ctx->pc = 0x363018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363014u;
    // 0x363018: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x363014u, 0x36301Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36301Cu;
label_36301c:
    // 0x36301c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x36301cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_363020:
    // 0x363020: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x363020u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_363024:
    // 0x363024: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x363024u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_363028:
    // 0x363028: 0x3e00008  jr          $ra
label_36302c:
    if (ctx->pc == 0x36302Cu) {
        ctx->pc = 0x36302Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363028u;
        // 0x36302c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363030u;
        goto label_363030;
    }
    ctx->pc = 0x363028u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36302Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363028u;
        // 0x36302c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x363028u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x363030u;
label_363030:
    // 0x363030: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x363030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_363034:
    // 0x363034: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x363034u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_363038:
    // 0x363038: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x363038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_36303c:
    // 0x36303c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x36303cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_363040:
    // 0x363040: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x363040u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_363044:
    // 0x363044: 0xc117a02  jal         func_45E808
label_363048:
    if (ctx->pc == 0x363048u) {
        ctx->pc = 0x363048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363044u;
        // 0x363048: 0xae250014  sw          $a1, 0x14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36304Cu;
        goto label_36304c;
    }
    ctx->pc = 0x363044u;
    SET_GPR_U32(ctx, 31, 0x36304Cu);
    ctx->pc = 0x363048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363044u;
    // 0x363048: 0xae250014  sw          $a1, 0x14($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x363044u, 0x36304Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36304Cu;
label_36304c:
    // 0x36304c: 0xc117170  jal         func_45C5C0
label_363050:
    if (ctx->pc == 0x363050u) {
        ctx->pc = 0x363050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36304Cu;
        // 0x363050: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363054u;
        goto label_363054;
    }
    ctx->pc = 0x36304Cu;
    SET_GPR_U32(ctx, 31, 0x363054u);
    ctx->pc = 0x363050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36304Cu;
    // 0x363050: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x36304Cu, 0x363054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363054u;
label_363054:
    // 0x363054: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x363054u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_363058:
    // 0x363058: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x363058u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_36305c:
    // 0x36305c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x36305cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_363060:
    // 0x363060: 0xc115ce6  jal         func_457398
label_363064:
    if (ctx->pc == 0x363064u) {
        ctx->pc = 0x363064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363060u;
        // 0x363064: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363068u;
        goto label_363068;
    }
    ctx->pc = 0x363060u;
    SET_GPR_U32(ctx, 31, 0x363068u);
    ctx->pc = 0x363064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363060u;
    // 0x363064: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x363060u, 0x363068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363068u;
label_363068:
    // 0x363068: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x363068u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_36306c:
    // 0x36306c: 0x2626000c  addiu       $a2, $s1, 0xC
    ctx->pc = 0x36306cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
label_363070:
    // 0x363070: 0xc0d8d3e  jal         func_3634F8
label_363074:
    if (ctx->pc == 0x363074u) {
        ctx->pc = 0x363074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363070u;
        // 0x363074: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363078u;
        goto label_363078;
    }
    ctx->pc = 0x363070u;
    SET_GPR_U32(ctx, 31, 0x363078u);
    ctx->pc = 0x363074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363070u;
    // 0x363074: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3634F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3634F8u, 0x363070u, 0x363078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363078u;
label_363078:
    // 0x363078: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x363078u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36307c:
    // 0x36307c: 0xc117a4c  jal         func_45E930
label_363080:
    if (ctx->pc == 0x363080u) {
        ctx->pc = 0x363080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36307Cu;
        // 0x363080: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363084u;
        goto label_363084;
    }
    ctx->pc = 0x36307Cu;
    SET_GPR_U32(ctx, 31, 0x363084u);
    ctx->pc = 0x363080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36307Cu;
    // 0x363080: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x36307Cu, 0x363084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363084u;
label_363084:
    // 0x363084: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x363084u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_363088:
    // 0x363088: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x363088u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_36308c:
    // 0x36308c: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x36308cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_363090:
    // 0x363090: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x363090u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_363094:
    // 0x363094: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x363094u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_363098:
    // 0x363098: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x363098u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36309c:
    // 0x36309c: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x36309cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3630a0:
    // 0x3630a0: 0x8c48000c  lw          $t0, 0xC($v0)
    ctx->pc = 0x3630a0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3630a4:
    // 0x3630a4: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x3630a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_3630a8:
    // 0x3630a8: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3630a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3630ac:
    // 0x3630ac: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3630acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3630b0:
    // 0x3630b0: 0x40f809  jalr        $v0
label_3630b4:
    if (ctx->pc == 0x3630B4u) {
        ctx->pc = 0x3630B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3630B0u;
        // 0x3630b4: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3630B8u;
        goto label_3630b8;
    }
    ctx->pc = 0x3630B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3630B8u);
        ctx->pc = 0x3630B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3630B0u;
        // 0x3630b4: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3630B0u, 0x3630B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3630B8u;
label_3630b8:
    // 0x3630b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3630b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3630bc:
    // 0x3630bc: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x3630bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_3630c0:
    // 0x3630c0: 0xc115d5a  jal         func_457568
label_3630c4:
    if (ctx->pc == 0x3630C4u) {
        ctx->pc = 0x3630C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3630C0u;
        // 0x3630c4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3630C8u;
        goto label_3630c8;
    }
    ctx->pc = 0x3630C0u;
    SET_GPR_U32(ctx, 31, 0x3630C8u);
    ctx->pc = 0x3630C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3630C0u;
    // 0x3630c4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3630C0u, 0x3630C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3630C8u;
label_3630c8:
    // 0x3630c8: 0xae30001c  sw          $s0, 0x1C($s1)
    ctx->pc = 0x3630c8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 16));
label_3630cc:
    // 0x3630cc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3630ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3630d0:
    // 0x3630d0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3630d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3630d4:
    // 0x3630d4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3630d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3630d8:
    // 0x3630d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3630d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3630dc:
    // 0x3630dc: 0x3e00008  jr          $ra
label_3630e0:
    if (ctx->pc == 0x3630E0u) {
        ctx->pc = 0x3630E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3630DCu;
        // 0x3630e0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3630E4u;
        goto label_3630e4;
    }
    ctx->pc = 0x3630DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3630E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3630DCu;
        // 0x3630e0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3630DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3630E4u;
label_3630e4:
    // 0x3630e4: 0x0  nop
    ctx->pc = 0x3630e4u;
    // NOP
label_3630e8:
    // 0x3630e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3630e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3630ec:
    // 0x3630ec: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x3630ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3630f0:
    // 0x3630f0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3630f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3630f4:
    // 0x3630f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3630f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3630f8:
    // 0x3630f8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3630f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3630fc:
    // 0x3630fc: 0x8e070014  lw          $a3, 0x14($s0)
    ctx->pc = 0x3630fcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_363100:
    // 0x363100: 0x8e05001c  lw          $a1, 0x1C($s0)
    ctx->pc = 0x363100u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_363104:
    // 0x363104: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x363104u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_363108:
    // 0x363108: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x363108u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_36310c:
    // 0x36310c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x36310cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_363110:
    // 0x363110: 0x60f809  jalr        $v1
label_363114:
    if (ctx->pc == 0x363114u) {
        ctx->pc = 0x363114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363110u;
        // 0x363114: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363118u;
        goto label_363118;
    }
    ctx->pc = 0x363110u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x363118u);
        ctx->pc = 0x363114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363110u;
        // 0x363114: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x363110u, 0x363118u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x363118u;
label_363118:
    // 0x363118: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x363118u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_36311c:
    // 0x36311c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x36311cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_363120:
    // 0x363120: 0xc115d5a  jal         func_457568
label_363124:
    if (ctx->pc == 0x363124u) {
        ctx->pc = 0x363124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363120u;
        // 0x363124: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363128u;
        goto label_363128;
    }
    ctx->pc = 0x363120u;
    SET_GPR_U32(ctx, 31, 0x363128u);
    ctx->pc = 0x363124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363120u;
    // 0x363124: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x363120u, 0x363128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363128u;
label_363128:
    // 0x363128: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x363128u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_36312c:
    // 0x36312c: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x36312cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
label_363130:
    // 0x363130: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x363130u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_363134:
    // 0x363134: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x363134u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_363138:
    // 0x363138: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x363138u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_36313c:
    // 0x36313c: 0x60f809  jalr        $v1
label_363140:
    if (ctx->pc == 0x363140u) {
        ctx->pc = 0x363140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36313Cu;
        // 0x363140: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363144u;
        goto label_363144;
    }
    ctx->pc = 0x36313Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x363144u);
        ctx->pc = 0x363140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36313Cu;
        // 0x363140: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36313Cu, 0x363144u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x363144u;
label_363144:
    // 0x363144: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x363144u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_363148:
    // 0x363148: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x363148u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36314c:
    // 0x36314c: 0x3e00008  jr          $ra
label_363150:
    if (ctx->pc == 0x363150u) {
        ctx->pc = 0x363150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36314Cu;
        // 0x363150: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363154u;
        goto label_363154;
    }
    ctx->pc = 0x36314Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x363150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36314Cu;
        // 0x363150: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36314Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x363154u;
label_363154:
    // 0x363154: 0x0  nop
    ctx->pc = 0x363154u;
    // NOP
label_363158:
    // 0x363158: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x363158u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_36315c:
    // 0x36315c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x36315cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_363160:
    // 0x363160: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x363160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_363164:
    // 0x363164: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x363164u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_363168:
    // 0x363168: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x363168u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36316c:
    // 0x36316c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36316cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_363170:
    // 0x363170: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x363170u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_363174:
    // 0x363174: 0x8e070014  lw          $a3, 0x14($s0)
    ctx->pc = 0x363174u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_363178:
    // 0x363178: 0x8e05001c  lw          $a1, 0x1C($s0)
    ctx->pc = 0x363178u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_36317c:
    // 0x36317c: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x36317cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_363180:
    // 0x363180: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x363180u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_363184:
    // 0x363184: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x363184u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_363188:
    // 0x363188: 0x60f809  jalr        $v1
label_36318c:
    if (ctx->pc == 0x36318Cu) {
        ctx->pc = 0x36318Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363188u;
        // 0x36318c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363190u;
        goto label_363190;
    }
    ctx->pc = 0x363188u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x363190u);
        ctx->pc = 0x36318Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363188u;
        // 0x36318c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x363188u, 0x363190u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x363190u;
label_363190:
    // 0x363190: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x363190u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_363194:
    // 0x363194: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x363194u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_363198:
    // 0x363198: 0xc115d5a  jal         func_457568
label_36319c:
    if (ctx->pc == 0x36319Cu) {
        ctx->pc = 0x36319Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363198u;
        // 0x36319c: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3631A0u;
        goto label_3631a0;
    }
    ctx->pc = 0x363198u;
    SET_GPR_U32(ctx, 31, 0x3631A0u);
    ctx->pc = 0x36319Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363198u;
    // 0x36319c: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x363198u, 0x3631A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3631A0u;
label_3631a0:
    // 0x3631a0: 0x8e060018  lw          $a2, 0x18($s0)
    ctx->pc = 0x3631a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3631a4:
    // 0x3631a4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3631a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3631a8:
    // 0x3631a8: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x3631a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
label_3631ac:
    // 0x3631ac: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3631acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3631b0:
    // 0x3631b0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3631b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3631b4:
    // 0x3631b4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3631b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3631b8:
    // 0x3631b8: 0x60f809  jalr        $v1
label_3631bc:
    if (ctx->pc == 0x3631BCu) {
        ctx->pc = 0x3631BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3631B8u;
        // 0x3631bc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3631C0u;
        goto label_3631c0;
    }
    ctx->pc = 0x3631B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3631C0u);
        ctx->pc = 0x3631BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3631B8u;
        // 0x3631bc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3631B8u, 0x3631C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3631C0u;
label_3631c0:
    // 0x3631c0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3631c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3631c4:
    // 0x3631c4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3631c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3631c8:
    // 0x3631c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3631c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3631cc:
    // 0x3631cc: 0x3e00008  jr          $ra
label_3631d0:
    if (ctx->pc == 0x3631D0u) {
        ctx->pc = 0x3631D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3631CCu;
        // 0x3631d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3631D4u;
        goto label_3631d4;
    }
    ctx->pc = 0x3631CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3631D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3631CCu;
        // 0x3631d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3631CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3631D4u;
label_3631d4:
    // 0x3631d4: 0x0  nop
    ctx->pc = 0x3631d4u;
    // NOP
}
