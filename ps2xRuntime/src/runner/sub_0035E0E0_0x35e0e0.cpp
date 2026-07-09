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

// Function: sub_0035E0E0
// Address: 0x35e0e0 - 0x35e3e0
void sub_0035E0E0_0x35e0e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0035E0E0_0x35e0e0");
#endif

    switch (ctx->pc) {
        case 0x35e0e0u: goto label_35e0e0;
        case 0x35e0e4u: goto label_35e0e4;
        case 0x35e0e8u: goto label_35e0e8;
        case 0x35e0ecu: goto label_35e0ec;
        case 0x35e0f0u: goto label_35e0f0;
        case 0x35e0f4u: goto label_35e0f4;
        case 0x35e0f8u: goto label_35e0f8;
        case 0x35e0fcu: goto label_35e0fc;
        case 0x35e100u: goto label_35e100;
        case 0x35e104u: goto label_35e104;
        case 0x35e108u: goto label_35e108;
        case 0x35e10cu: goto label_35e10c;
        case 0x35e110u: goto label_35e110;
        case 0x35e114u: goto label_35e114;
        case 0x35e118u: goto label_35e118;
        case 0x35e11cu: goto label_35e11c;
        case 0x35e120u: goto label_35e120;
        case 0x35e124u: goto label_35e124;
        case 0x35e128u: goto label_35e128;
        case 0x35e12cu: goto label_35e12c;
        case 0x35e130u: goto label_35e130;
        case 0x35e134u: goto label_35e134;
        case 0x35e138u: goto label_35e138;
        case 0x35e13cu: goto label_35e13c;
        case 0x35e140u: goto label_35e140;
        case 0x35e144u: goto label_35e144;
        case 0x35e148u: goto label_35e148;
        case 0x35e14cu: goto label_35e14c;
        case 0x35e150u: goto label_35e150;
        case 0x35e154u: goto label_35e154;
        case 0x35e158u: goto label_35e158;
        case 0x35e15cu: goto label_35e15c;
        case 0x35e160u: goto label_35e160;
        case 0x35e164u: goto label_35e164;
        case 0x35e168u: goto label_35e168;
        case 0x35e16cu: goto label_35e16c;
        case 0x35e170u: goto label_35e170;
        case 0x35e174u: goto label_35e174;
        case 0x35e178u: goto label_35e178;
        case 0x35e17cu: goto label_35e17c;
        case 0x35e180u: goto label_35e180;
        case 0x35e184u: goto label_35e184;
        case 0x35e188u: goto label_35e188;
        case 0x35e18cu: goto label_35e18c;
        case 0x35e190u: goto label_35e190;
        case 0x35e194u: goto label_35e194;
        case 0x35e198u: goto label_35e198;
        case 0x35e19cu: goto label_35e19c;
        case 0x35e1a0u: goto label_35e1a0;
        case 0x35e1a4u: goto label_35e1a4;
        case 0x35e1a8u: goto label_35e1a8;
        case 0x35e1acu: goto label_35e1ac;
        case 0x35e1b0u: goto label_35e1b0;
        case 0x35e1b4u: goto label_35e1b4;
        case 0x35e1b8u: goto label_35e1b8;
        case 0x35e1bcu: goto label_35e1bc;
        case 0x35e1c0u: goto label_35e1c0;
        case 0x35e1c4u: goto label_35e1c4;
        case 0x35e1c8u: goto label_35e1c8;
        case 0x35e1ccu: goto label_35e1cc;
        case 0x35e1d0u: goto label_35e1d0;
        case 0x35e1d4u: goto label_35e1d4;
        case 0x35e1d8u: goto label_35e1d8;
        case 0x35e1dcu: goto label_35e1dc;
        case 0x35e1e0u: goto label_35e1e0;
        case 0x35e1e4u: goto label_35e1e4;
        case 0x35e1e8u: goto label_35e1e8;
        case 0x35e1ecu: goto label_35e1ec;
        case 0x35e1f0u: goto label_35e1f0;
        case 0x35e1f4u: goto label_35e1f4;
        case 0x35e1f8u: goto label_35e1f8;
        case 0x35e1fcu: goto label_35e1fc;
        case 0x35e200u: goto label_35e200;
        case 0x35e204u: goto label_35e204;
        case 0x35e208u: goto label_35e208;
        case 0x35e20cu: goto label_35e20c;
        case 0x35e210u: goto label_35e210;
        case 0x35e214u: goto label_35e214;
        case 0x35e218u: goto label_35e218;
        case 0x35e21cu: goto label_35e21c;
        case 0x35e220u: goto label_35e220;
        case 0x35e224u: goto label_35e224;
        case 0x35e228u: goto label_35e228;
        case 0x35e22cu: goto label_35e22c;
        case 0x35e230u: goto label_35e230;
        case 0x35e234u: goto label_35e234;
        case 0x35e238u: goto label_35e238;
        case 0x35e23cu: goto label_35e23c;
        case 0x35e240u: goto label_35e240;
        case 0x35e244u: goto label_35e244;
        case 0x35e248u: goto label_35e248;
        case 0x35e24cu: goto label_35e24c;
        case 0x35e250u: goto label_35e250;
        case 0x35e254u: goto label_35e254;
        case 0x35e258u: goto label_35e258;
        case 0x35e25cu: goto label_35e25c;
        case 0x35e260u: goto label_35e260;
        case 0x35e264u: goto label_35e264;
        case 0x35e268u: goto label_35e268;
        case 0x35e26cu: goto label_35e26c;
        case 0x35e270u: goto label_35e270;
        case 0x35e274u: goto label_35e274;
        case 0x35e278u: goto label_35e278;
        case 0x35e27cu: goto label_35e27c;
        case 0x35e280u: goto label_35e280;
        case 0x35e284u: goto label_35e284;
        case 0x35e288u: goto label_35e288;
        case 0x35e28cu: goto label_35e28c;
        case 0x35e290u: goto label_35e290;
        case 0x35e294u: goto label_35e294;
        case 0x35e298u: goto label_35e298;
        case 0x35e29cu: goto label_35e29c;
        case 0x35e2a0u: goto label_35e2a0;
        case 0x35e2a4u: goto label_35e2a4;
        case 0x35e2a8u: goto label_35e2a8;
        case 0x35e2acu: goto label_35e2ac;
        case 0x35e2b0u: goto label_35e2b0;
        case 0x35e2b4u: goto label_35e2b4;
        case 0x35e2b8u: goto label_35e2b8;
        case 0x35e2bcu: goto label_35e2bc;
        case 0x35e2c0u: goto label_35e2c0;
        case 0x35e2c4u: goto label_35e2c4;
        case 0x35e2c8u: goto label_35e2c8;
        case 0x35e2ccu: goto label_35e2cc;
        case 0x35e2d0u: goto label_35e2d0;
        case 0x35e2d4u: goto label_35e2d4;
        case 0x35e2d8u: goto label_35e2d8;
        case 0x35e2dcu: goto label_35e2dc;
        case 0x35e2e0u: goto label_35e2e0;
        case 0x35e2e4u: goto label_35e2e4;
        case 0x35e2e8u: goto label_35e2e8;
        case 0x35e2ecu: goto label_35e2ec;
        case 0x35e2f0u: goto label_35e2f0;
        case 0x35e2f4u: goto label_35e2f4;
        case 0x35e2f8u: goto label_35e2f8;
        case 0x35e2fcu: goto label_35e2fc;
        case 0x35e300u: goto label_35e300;
        case 0x35e304u: goto label_35e304;
        case 0x35e308u: goto label_35e308;
        case 0x35e30cu: goto label_35e30c;
        case 0x35e310u: goto label_35e310;
        case 0x35e314u: goto label_35e314;
        case 0x35e318u: goto label_35e318;
        case 0x35e31cu: goto label_35e31c;
        case 0x35e320u: goto label_35e320;
        case 0x35e324u: goto label_35e324;
        case 0x35e328u: goto label_35e328;
        case 0x35e32cu: goto label_35e32c;
        case 0x35e330u: goto label_35e330;
        case 0x35e334u: goto label_35e334;
        case 0x35e338u: goto label_35e338;
        case 0x35e33cu: goto label_35e33c;
        case 0x35e340u: goto label_35e340;
        case 0x35e344u: goto label_35e344;
        case 0x35e348u: goto label_35e348;
        case 0x35e34cu: goto label_35e34c;
        case 0x35e350u: goto label_35e350;
        case 0x35e354u: goto label_35e354;
        case 0x35e358u: goto label_35e358;
        case 0x35e35cu: goto label_35e35c;
        case 0x35e360u: goto label_35e360;
        case 0x35e364u: goto label_35e364;
        case 0x35e368u: goto label_35e368;
        case 0x35e36cu: goto label_35e36c;
        case 0x35e370u: goto label_35e370;
        case 0x35e374u: goto label_35e374;
        case 0x35e378u: goto label_35e378;
        case 0x35e37cu: goto label_35e37c;
        case 0x35e380u: goto label_35e380;
        case 0x35e384u: goto label_35e384;
        case 0x35e388u: goto label_35e388;
        case 0x35e38cu: goto label_35e38c;
        case 0x35e390u: goto label_35e390;
        case 0x35e394u: goto label_35e394;
        case 0x35e398u: goto label_35e398;
        case 0x35e39cu: goto label_35e39c;
        case 0x35e3a0u: goto label_35e3a0;
        case 0x35e3a4u: goto label_35e3a4;
        case 0x35e3a8u: goto label_35e3a8;
        case 0x35e3acu: goto label_35e3ac;
        case 0x35e3b0u: goto label_35e3b0;
        case 0x35e3b4u: goto label_35e3b4;
        case 0x35e3b8u: goto label_35e3b8;
        case 0x35e3bcu: goto label_35e3bc;
        case 0x35e3c0u: goto label_35e3c0;
        case 0x35e3c4u: goto label_35e3c4;
        case 0x35e3c8u: goto label_35e3c8;
        case 0x35e3ccu: goto label_35e3cc;
        case 0x35e3d0u: goto label_35e3d0;
        case 0x35e3d4u: goto label_35e3d4;
        case 0x35e3d8u: goto label_35e3d8;
        case 0x35e3dcu: goto label_35e3dc;
        default: break;
    }

    ctx->pc = 0x35e0e0u;

label_35e0e0:
    // 0x35e0e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x35e0e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_35e0e4:
    // 0x35e0e4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x35e0e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_35e0e8:
    // 0x35e0e8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x35e0e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_35e0ec:
    // 0x35e0ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35e0ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35e0f0:
    // 0x35e0f0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x35e0f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_35e0f4:
    // 0x35e0f4: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x35e0f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_35e0f8:
    // 0x35e0f8: 0x50430010  beql        $v0, $v1, . + 4 + (0x10 << 2)
label_35e0fc:
    if (ctx->pc == 0x35E0FCu) {
        ctx->pc = 0x35E0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E0F8u;
        // 0x35e0fc: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E100u;
        goto label_35e100;
    }
    ctx->pc = 0x35E0F8u;
    {
        const bool branch_taken_0x35e0f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x35e0f8) {
            ctx->pc = 0x35E0FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35E0F8u;
            // 0x35e0fc: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35E13Cu;
            goto label_35e13c;
        }
    }
    ctx->pc = 0x35E100u;
label_35e100:
    // 0x35e100: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x35e100u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_35e104:
    // 0x35e104: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
label_35e108:
    if (ctx->pc == 0x35E108u) {
        ctx->pc = 0x35E108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E104u;
        // 0x35e108: 0x8e020018  lw          $v0, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E10Cu;
        goto label_35e10c;
    }
    ctx->pc = 0x35E104u;
    {
        const bool branch_taken_0x35e104 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x35e104) {
            ctx->pc = 0x35E108u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35E104u;
            // 0x35e108: 0x8e020018  lw          $v0, 0x18($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35E138u;
            goto label_35e138;
        }
    }
    ctx->pc = 0x35E10Cu;
label_35e10c:
    // 0x35e10c: 0x8e080010  lw          $t0, 0x10($s0)
    ctx->pc = 0x35e10cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_35e110:
    // 0x35e110: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x35e110u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35e114:
    // 0x35e114: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x35e114u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_35e118:
    // 0x35e118: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x35e118u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35e11c:
    // 0x35e11c: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x35e11cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_35e120:
    // 0x35e120: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x35e120u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_35e124:
    // 0x35e124: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x35e124u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_35e128:
    // 0x35e128: 0x40f809  jalr        $v0
label_35e12c:
    if (ctx->pc == 0x35E12Cu) {
        ctx->pc = 0x35E12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E128u;
        // 0x35e12c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E130u;
        goto label_35e130;
    }
    ctx->pc = 0x35E128u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35E130u);
        ctx->pc = 0x35E12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E128u;
        // 0x35e12c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35E128u, 0x35E130u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35E130u;
label_35e130:
    // 0x35e130: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x35e130u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_35e134:
    // 0x35e134: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x35e134u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_35e138:
    // 0x35e138: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x35e138u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35e13c:
    // 0x35e13c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35e13cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35e140:
    // 0x35e140: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x35e140u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_35e144:
    // 0x35e144: 0x3e00008  jr          $ra
label_35e148:
    if (ctx->pc == 0x35E148u) {
        ctx->pc = 0x35E148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E144u;
        // 0x35e148: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E14Cu;
        goto label_35e14c;
    }
    ctx->pc = 0x35E144u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35E148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E144u;
        // 0x35e148: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35E144u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35E14Cu;
label_35e14c:
    // 0x35e14c: 0x0  nop
    ctx->pc = 0x35e14cu;
    // NOP
label_35e150:
    // 0x35e150: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x35e150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_35e154:
    // 0x35e154: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x35e154u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_35e158:
    // 0x35e158: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x35e158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_35e15c:
    // 0x35e15c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x35e15cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_35e160:
    // 0x35e160: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x35e160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_35e164:
    // 0x35e164: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x35e164u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_35e168:
    // 0x35e168: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x35e168u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_35e16c:
    // 0x35e16c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x35e16cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_35e170:
    // 0x35e170: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x35e170u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_35e174:
    // 0x35e174: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
label_35e178:
    if (ctx->pc == 0x35E178u) {
        ctx->pc = 0x35E178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E174u;
        // 0x35e178: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E17Cu;
        goto label_35e17c;
    }
    ctx->pc = 0x35E174u;
    {
        const bool branch_taken_0x35e174 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x35E178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E174u;
        // 0x35e178: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x35e174) {
            ctx->pc = 0x35E1E8u;
            goto label_35e1e8;
        }
    }
    ctx->pc = 0x35E17Cu;
label_35e17c:
    // 0x35e17c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x35e17cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_35e180:
    // 0x35e180: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x35e180u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_35e184:
    // 0x35e184: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x35e184u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
label_35e188:
    // 0x35e188: 0x8e280010  lw          $t0, 0x10($s1)
    ctx->pc = 0x35e188u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_35e18c:
    // 0x35e18c: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x35e18cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_35e190:
    // 0x35e190: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x35e190u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_35e194:
    // 0x35e194: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x35e194u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_35e198:
    // 0x35e198: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x35e198u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_35e19c:
    // 0x35e19c: 0x40f809  jalr        $v0
label_35e1a0:
    if (ctx->pc == 0x35E1A0u) {
        ctx->pc = 0x35E1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E19Cu;
        // 0x35e1a0: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E1A4u;
        goto label_35e1a4;
    }
    ctx->pc = 0x35E19Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35E1A4u);
        ctx->pc = 0x35E1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E19Cu;
        // 0x35e1a0: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35E19Cu, 0x35E1A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35E1A4u;
label_35e1a4:
    // 0x35e1a4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x35e1a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_35e1a8:
    // 0x35e1a8: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
label_35e1ac:
    if (ctx->pc == 0x35E1ACu) {
        ctx->pc = 0x35E1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E1A8u;
        // 0x35e1ac: 0xae220018  sw          $v0, 0x18($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E1B0u;
        goto label_35e1b0;
    }
    ctx->pc = 0x35E1A8u;
    {
        const bool branch_taken_0x35e1a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x35E1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E1A8u;
        // 0x35e1ac: 0xae220018  sw          $v0, 0x18($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35e1a8) {
            ctx->pc = 0x35E1E8u;
            goto label_35e1e8;
        }
    }
    ctx->pc = 0x35E1B0u;
label_35e1b0:
    // 0x35e1b0: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x35e1b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_35e1b4:
    // 0x35e1b4: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x35e1b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_35e1b8:
    // 0x35e1b8: 0x5062000c  beql        $v1, $v0, . + 4 + (0xC << 2)
label_35e1bc:
    if (ctx->pc == 0x35E1BCu) {
        ctx->pc = 0x35E1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E1B8u;
        // 0x35e1bc: 0x8e230018  lw          $v1, 0x18($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E1C0u;
        goto label_35e1c0;
    }
    ctx->pc = 0x35E1B8u;
    {
        const bool branch_taken_0x35e1b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x35e1b8) {
            ctx->pc = 0x35E1BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35E1B8u;
            // 0x35e1bc: 0x8e230018  lw          $v1, 0x18($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35E1ECu;
            goto label_35e1ec;
        }
    }
    ctx->pc = 0x35E1C0u;
label_35e1c0:
    // 0x35e1c0: 0x8e300020  lw          $s0, 0x20($s1)
    ctx->pc = 0x35e1c0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_35e1c4:
    // 0x35e1c4: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
label_35e1c8:
    if (ctx->pc == 0x35E1C8u) {
        ctx->pc = 0x35E1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E1C4u;
        // 0x35e1c8: 0xae23001c  sw          $v1, 0x1C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E1CCu;
        goto label_35e1cc;
    }
    ctx->pc = 0x35E1C4u;
    {
        const bool branch_taken_0x35e1c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x35E1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E1C4u;
        // 0x35e1c8: 0xae23001c  sw          $v1, 0x1C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35e1c4) {
            ctx->pc = 0x35E1E8u;
            goto label_35e1e8;
        }
    }
    ctx->pc = 0x35E1CCu;
label_35e1cc:
    // 0x35e1cc: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x35e1ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_35e1d0:
    // 0x35e1d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x35e1d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35e1d4:
    // 0x35e1d4: 0xc0d76d2  jal         func_35DB48
label_35e1d8:
    if (ctx->pc == 0x35E1D8u) {
        ctx->pc = 0x35E1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E1D4u;
        // 0x35e1d8: 0x8e26001c  lw          $a2, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E1DCu;
        goto label_35e1dc;
    }
    ctx->pc = 0x35E1D4u;
    SET_GPR_U32(ctx, 31, 0x35E1DCu);
    ctx->pc = 0x35E1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35E1D4u;
    // 0x35e1d8: 0x8e26001c  lw          $a2, 0x1C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35DB48u, 0x35E1D4u, 0x35E1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35E1DCu;
label_35e1dc:
    // 0x35e1dc: 0x8e100018  lw          $s0, 0x18($s0)
    ctx->pc = 0x35e1dcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_35e1e0:
    // 0x35e1e0: 0x1600fffb  bnez        $s0, . + 4 + (-0x5 << 2)
label_35e1e4:
    if (ctx->pc == 0x35E1E4u) {
        ctx->pc = 0x35E1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E1E0u;
        // 0x35e1e4: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E1E8u;
        goto label_35e1e8;
    }
    ctx->pc = 0x35E1E0u;
    {
        const bool branch_taken_0x35e1e0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x35E1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E1E0u;
        // 0x35e1e4: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35e1e0) {
            ctx->pc = 0x35E1D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_35e1d0;
        }
    }
    ctx->pc = 0x35E1E8u;
label_35e1e8:
    // 0x35e1e8: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x35e1e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_35e1ec:
    // 0x35e1ec: 0x1460000f  bnez        $v1, . + 4 + (0xF << 2)
label_35e1f0:
    if (ctx->pc == 0x35E1F0u) {
        ctx->pc = 0x35E1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E1ECu;
        // 0x35e1f0: 0x2462ffff  addiu       $v0, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E1F4u;
        goto label_35e1f4;
    }
    ctx->pc = 0x35E1ECu;
    {
        const bool branch_taken_0x35e1ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x35E1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E1ECu;
        // 0x35e1f0: 0x2462ffff  addiu       $v0, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35e1ec) {
            ctx->pc = 0x35E22Cu;
            goto label_35e22c;
        }
    }
    ctx->pc = 0x35E1F4u;
label_35e1f4:
    // 0x35e1f4: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x35e1f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_35e1f8:
    // 0x35e1f8: 0x50400025  beql        $v0, $zero, . + 4 + (0x25 << 2)
label_35e1fc:
    if (ctx->pc == 0x35E1FCu) {
        ctx->pc = 0x35E1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E1F8u;
        // 0x35e1fc: 0x8e230020  lw          $v1, 0x20($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E200u;
        goto label_35e200;
    }
    ctx->pc = 0x35E1F8u;
    {
        const bool branch_taken_0x35e1f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x35e1f8) {
            ctx->pc = 0x35E1FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35E1F8u;
            // 0x35e1fc: 0x8e230020  lw          $v1, 0x20($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35E290u;
            goto label_35e290;
        }
    }
    ctx->pc = 0x35E200u;
label_35e200:
    // 0x35e200: 0x8e240020  lw          $a0, 0x20($s1)
    ctx->pc = 0x35e200u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_35e204:
    // 0x35e204: 0xc0d76f8  jal         func_35DBE0
label_35e208:
    if (ctx->pc == 0x35E208u) {
        ctx->pc = 0x35E208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E204u;
        // 0x35e208: 0x8e250014  lw          $a1, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E20Cu;
        goto label_35e20c;
    }
    ctx->pc = 0x35E204u;
    SET_GPR_U32(ctx, 31, 0x35E20Cu);
    ctx->pc = 0x35E208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35E204u;
    // 0x35e208: 0x8e250014  lw          $a1, 0x14($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35DBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35DBE0u, 0x35E204u, 0x35E20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35E20Cu;
label_35e20c:
    // 0x35e20c: 0x8e240020  lw          $a0, 0x20($s1)
    ctx->pc = 0x35e20cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_35e210:
    // 0x35e210: 0x8c900018  lw          $s0, 0x18($a0)
    ctx->pc = 0x35e210u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_35e214:
    // 0x35e214: 0xc115d5a  jal         func_457568
label_35e218:
    if (ctx->pc == 0x35E218u) {
        ctx->pc = 0x35E218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E214u;
        // 0x35e218: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E21Cu;
        goto label_35e21c;
    }
    ctx->pc = 0x35E214u;
    SET_GPR_U32(ctx, 31, 0x35E21Cu);
    ctx->pc = 0x35E218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35E214u;
    // 0x35e218: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x35E214u, 0x35E21Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35E21Cu;
label_35e21c:
    // 0x35e21c: 0x1600fff8  bnez        $s0, . + 4 + (-0x8 << 2)
label_35e220:
    if (ctx->pc == 0x35E220u) {
        ctx->pc = 0x35E220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E21Cu;
        // 0x35e220: 0xae300020  sw          $s0, 0x20($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E224u;
        goto label_35e224;
    }
    ctx->pc = 0x35E21Cu;
    {
        const bool branch_taken_0x35e21c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x35E220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E21Cu;
        // 0x35e220: 0xae300020  sw          $s0, 0x20($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35e21c) {
            ctx->pc = 0x35E200u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_35e200;
        }
    }
    ctx->pc = 0x35E224u;
label_35e224:
    // 0x35e224: 0x1000001a  b           . + 4 + (0x1A << 2)
label_35e228:
    if (ctx->pc == 0x35E228u) {
        ctx->pc = 0x35E228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E224u;
        // 0x35e228: 0x8e230020  lw          $v1, 0x20($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E22Cu;
        goto label_35e22c;
    }
    ctx->pc = 0x35E224u;
    {
        const bool branch_taken_0x35e224 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35E228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E224u;
        // 0x35e228: 0x8e230020  lw          $v1, 0x20($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35e224) {
            ctx->pc = 0x35E290u;
            goto label_35e290;
        }
    }
    ctx->pc = 0x35E22Cu;
label_35e22c:
    // 0x35e22c: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x35e22cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_35e230:
    // 0x35e230: 0x54400017  bnel        $v0, $zero, . + 4 + (0x17 << 2)
label_35e234:
    if (ctx->pc == 0x35E234u) {
        ctx->pc = 0x35E234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E230u;
        // 0x35e234: 0x8e230020  lw          $v1, 0x20($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E238u;
        goto label_35e238;
    }
    ctx->pc = 0x35E230u;
    {
        const bool branch_taken_0x35e230 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x35e230) {
            ctx->pc = 0x35E234u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35E230u;
            // 0x35e234: 0x8e230020  lw          $v1, 0x20($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35E290u;
            goto label_35e290;
        }
    }
    ctx->pc = 0x35E238u;
label_35e238:
    // 0x35e238: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x35e238u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_35e23c:
    // 0x35e23c: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
label_35e240:
    if (ctx->pc == 0x35E240u) {
        ctx->pc = 0x35E240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E23Cu;
        // 0x35e240: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E244u;
        goto label_35e244;
    }
    ctx->pc = 0x35E23Cu;
    {
        const bool branch_taken_0x35e23c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x35E240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E23Cu;
        // 0x35e240: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35e23c) {
            ctx->pc = 0x35E258u;
            goto label_35e258;
        }
    }
    ctx->pc = 0x35E244u;
label_35e244:
    // 0x35e244: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x35e244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_35e248:
    // 0x35e248: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
label_35e24c:
    if (ctx->pc == 0x35E24Cu) {
        ctx->pc = 0x35E24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E248u;
        // 0x35e24c: 0x24120002  addiu       $s2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E250u;
        goto label_35e250;
    }
    ctx->pc = 0x35E248u;
    {
        const bool branch_taken_0x35e248 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x35e248) {
            ctx->pc = 0x35E24Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35E248u;
            // 0x35e24c: 0x24120002  addiu       $s2, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35E25Cu;
            goto label_35e25c;
        }
    }
    ctx->pc = 0x35E250u;
label_35e250:
    // 0x35e250: 0x10000003  b           . + 4 + (0x3 << 2)
label_35e254:
    if (ctx->pc == 0x35E254u) {
        ctx->pc = 0x35E254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E250u;
        // 0x35e254: 0x8e220020  lw          $v0, 0x20($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E258u;
        goto label_35e258;
    }
    ctx->pc = 0x35E250u;
    {
        const bool branch_taken_0x35e250 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35E254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E250u;
        // 0x35e254: 0x8e220020  lw          $v0, 0x20($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35e250) {
            ctx->pc = 0x35E260u;
            goto label_35e260;
        }
    }
    ctx->pc = 0x35E258u;
label_35e258:
    // 0x35e258: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x35e258u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_35e25c:
    // 0x35e25c: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x35e25cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_35e260:
    // 0x35e260: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
label_35e264:
    if (ctx->pc == 0x35E264u) {
        ctx->pc = 0x35E264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E260u;
        // 0x35e264: 0x8e230020  lw          $v1, 0x20($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E268u;
        goto label_35e268;
    }
    ctx->pc = 0x35E260u;
    {
        const bool branch_taken_0x35e260 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x35e260) {
            ctx->pc = 0x35E264u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35E260u;
            // 0x35e264: 0x8e230020  lw          $v1, 0x20($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35E290u;
            goto label_35e290;
        }
    }
    ctx->pc = 0x35E268u;
label_35e268:
    // 0x35e268: 0x8e240020  lw          $a0, 0x20($s1)
    ctx->pc = 0x35e268u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_35e26c:
    // 0x35e26c: 0xc0d771c  jal         func_35DC70
label_35e270:
    if (ctx->pc == 0x35E270u) {
        ctx->pc = 0x35E270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E26Cu;
        // 0x35e270: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E274u;
        goto label_35e274;
    }
    ctx->pc = 0x35E26Cu;
    SET_GPR_U32(ctx, 31, 0x35E274u);
    ctx->pc = 0x35E270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35E26Cu;
    // 0x35e270: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35DC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35DC70u, 0x35E26Cu, 0x35E274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35E274u;
label_35e274:
    // 0x35e274: 0x8e240020  lw          $a0, 0x20($s1)
    ctx->pc = 0x35e274u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_35e278:
    // 0x35e278: 0x8c900018  lw          $s0, 0x18($a0)
    ctx->pc = 0x35e278u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_35e27c:
    // 0x35e27c: 0xc115d5a  jal         func_457568
label_35e280:
    if (ctx->pc == 0x35E280u) {
        ctx->pc = 0x35E280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E27Cu;
        // 0x35e280: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E284u;
        goto label_35e284;
    }
    ctx->pc = 0x35E27Cu;
    SET_GPR_U32(ctx, 31, 0x35E284u);
    ctx->pc = 0x35E280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35E27Cu;
    // 0x35e280: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x35E27Cu, 0x35E284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35E284u;
label_35e284:
    // 0x35e284: 0x1600fff8  bnez        $s0, . + 4 + (-0x8 << 2)
label_35e288:
    if (ctx->pc == 0x35E288u) {
        ctx->pc = 0x35E288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E284u;
        // 0x35e288: 0xae300020  sw          $s0, 0x20($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E28Cu;
        goto label_35e28c;
    }
    ctx->pc = 0x35E284u;
    {
        const bool branch_taken_0x35e284 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x35E288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E284u;
        // 0x35e288: 0xae300020  sw          $s0, 0x20($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35e284) {
            ctx->pc = 0x35E268u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_35e268;
        }
    }
    ctx->pc = 0x35E28Cu;
label_35e28c:
    // 0x35e28c: 0x8e230020  lw          $v1, 0x20($s1)
    ctx->pc = 0x35e28cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_35e290:
    // 0x35e290: 0x10600014  beqz        $v1, . + 4 + (0x14 << 2)
label_35e294:
    if (ctx->pc == 0x35E294u) {
        ctx->pc = 0x35E294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E290u;
        // 0x35e294: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E298u;
        goto label_35e298;
    }
    ctx->pc = 0x35E290u;
    {
        const bool branch_taken_0x35e290 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x35E294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E290u;
        // 0x35e294: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35e290) {
            ctx->pc = 0x35E2E4u;
            goto label_35e2e4;
        }
    }
    ctx->pc = 0x35E298u;
label_35e298:
    // 0x35e298: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x35e298u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_35e29c:
    // 0x35e29c: 0x0  nop
    ctx->pc = 0x35e29cu;
    // NOP
label_35e2a0:
    // 0x35e2a0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_35e2a4:
    if (ctx->pc == 0x35E2A4u) {
        ctx->pc = 0x35E2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E2A0u;
        // 0x35e2a4: 0x8c700018  lw          $s0, 0x18($v1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E2A8u;
        goto label_35e2a8;
    }
    ctx->pc = 0x35E2A0u;
    {
        const bool branch_taken_0x35e2a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x35E2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E2A0u;
        // 0x35e2a4: 0x8c700018  lw          $s0, 0x18($v1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35e2a0) {
            ctx->pc = 0x35E2B0u;
            goto label_35e2b0;
        }
    }
    ctx->pc = 0x35E2A8u;
label_35e2a8:
    // 0x35e2a8: 0x1000000b  b           . + 4 + (0xB << 2)
label_35e2ac:
    if (ctx->pc == 0x35E2ACu) {
        ctx->pc = 0x35E2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E2A8u;
        // 0x35e2ac: 0x60902d  daddu       $s2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E2B0u;
        goto label_35e2b0;
    }
    ctx->pc = 0x35E2A8u;
    {
        const bool branch_taken_0x35e2a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35E2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E2A8u;
        // 0x35e2ac: 0x60902d  daddu       $s2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35e2a8) {
            ctx->pc = 0x35E2D8u;
            goto label_35e2d8;
        }
    }
    ctx->pc = 0x35E2B0u;
label_35e2b0:
    // 0x35e2b0: 0x52400006  beql        $s2, $zero, . + 4 + (0x6 << 2)
label_35e2b4:
    if (ctx->pc == 0x35E2B4u) {
        ctx->pc = 0x35E2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E2B0u;
        // 0x35e2b4: 0x8e240020  lw          $a0, 0x20($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E2B8u;
        goto label_35e2b8;
    }
    ctx->pc = 0x35E2B0u;
    {
        const bool branch_taken_0x35e2b0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x35e2b0) {
            ctx->pc = 0x35E2B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35E2B0u;
            // 0x35e2b4: 0x8e240020  lw          $a0, 0x20($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35E2CCu;
            goto label_35e2cc;
        }
    }
    ctx->pc = 0x35E2B8u;
label_35e2b8:
    // 0x35e2b8: 0x8e440018  lw          $a0, 0x18($s2)
    ctx->pc = 0x35e2b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
label_35e2bc:
    // 0x35e2bc: 0xc115d5a  jal         func_457568
label_35e2c0:
    if (ctx->pc == 0x35E2C0u) {
        ctx->pc = 0x35E2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E2BCu;
        // 0x35e2c0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E2C4u;
        goto label_35e2c4;
    }
    ctx->pc = 0x35E2BCu;
    SET_GPR_U32(ctx, 31, 0x35E2C4u);
    ctx->pc = 0x35E2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35E2BCu;
    // 0x35e2c0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x35E2BCu, 0x35E2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35E2C4u;
label_35e2c4:
    // 0x35e2c4: 0x10000004  b           . + 4 + (0x4 << 2)
label_35e2c8:
    if (ctx->pc == 0x35E2C8u) {
        ctx->pc = 0x35E2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E2C4u;
        // 0x35e2c8: 0xae500018  sw          $s0, 0x18($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E2CCu;
        goto label_35e2cc;
    }
    ctx->pc = 0x35E2C4u;
    {
        const bool branch_taken_0x35e2c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35E2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E2C4u;
        // 0x35e2c8: 0xae500018  sw          $s0, 0x18($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35e2c4) {
            ctx->pc = 0x35E2D8u;
            goto label_35e2d8;
        }
    }
    ctx->pc = 0x35E2CCu;
label_35e2cc:
    // 0x35e2cc: 0xc115d5a  jal         func_457568
label_35e2d0:
    if (ctx->pc == 0x35E2D0u) {
        ctx->pc = 0x35E2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E2CCu;
        // 0x35e2d0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E2D4u;
        goto label_35e2d4;
    }
    ctx->pc = 0x35E2CCu;
    SET_GPR_U32(ctx, 31, 0x35E2D4u);
    ctx->pc = 0x35E2D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35E2CCu;
    // 0x35e2d0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x35E2CCu, 0x35E2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35E2D4u;
label_35e2d4:
    // 0x35e2d4: 0xae300020  sw          $s0, 0x20($s1)
    ctx->pc = 0x35e2d4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 16));
label_35e2d8:
    // 0x35e2d8: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x35e2d8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35e2dc:
    // 0x35e2dc: 0x5460fff0  bnel        $v1, $zero, . + 4 + (-0x10 << 2)
label_35e2e0:
    if (ctx->pc == 0x35E2E0u) {
        ctx->pc = 0x35E2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E2DCu;
        // 0x35e2e0: 0x8c620014  lw          $v0, 0x14($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E2E4u;
        goto label_35e2e4;
    }
    ctx->pc = 0x35E2DCu;
    {
        const bool branch_taken_0x35e2dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x35e2dc) {
            ctx->pc = 0x35E2E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35E2DCu;
            // 0x35e2e0: 0x8c620014  lw          $v0, 0x14($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35E2A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_35e2a0;
        }
    }
    ctx->pc = 0x35E2E4u;
label_35e2e4:
    // 0x35e2e4: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x35e2e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_35e2e8:
    // 0x35e2e8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x35e2e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_35e2ec:
    // 0x35e2ec: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x35e2ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_35e2f0:
    // 0x35e2f0: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_35e2f4:
    if (ctx->pc == 0x35E2F4u) {
        ctx->pc = 0x35E2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E2F0u;
        // 0x35e2f4: 0xae20000c  sw          $zero, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E2F8u;
        goto label_35e2f8;
    }
    ctx->pc = 0x35E2F0u;
    {
        const bool branch_taken_0x35e2f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x35e2f0) {
            ctx->pc = 0x35E2F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35E2F0u;
            // 0x35e2f4: 0xae20000c  sw          $zero, 0xC($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35E2F8u;
            goto label_35e2f8;
        }
    }
    ctx->pc = 0x35E2F8u;
label_35e2f8:
    // 0x35e2f8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x35e2f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_35e2fc:
    // 0x35e2fc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x35e2fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_35e300:
    // 0x35e300: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x35e300u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35e304:
    // 0x35e304: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x35e304u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_35e308:
    // 0x35e308: 0x3e00008  jr          $ra
label_35e30c:
    if (ctx->pc == 0x35E30Cu) {
        ctx->pc = 0x35E30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E308u;
        // 0x35e30c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E310u;
        goto label_35e310;
    }
    ctx->pc = 0x35E308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35E30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E308u;
        // 0x35e30c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35E308u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35E310u;
label_35e310:
    // 0x35e310: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x35e310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_35e314:
    // 0x35e314: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x35e314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_35e318:
    // 0x35e318: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x35e318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_35e31c:
    // 0x35e31c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x35e31cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_35e320:
    // 0x35e320: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x35e320u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_35e324:
    // 0x35e324: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35e324u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35e328:
    // 0x35e328: 0xae220018  sw          $v0, 0x18($s1)
    ctx->pc = 0x35e328u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
label_35e32c:
    // 0x35e32c: 0x8e230020  lw          $v1, 0x20($s1)
    ctx->pc = 0x35e32cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_35e330:
    // 0x35e330: 0x5060000b  beql        $v1, $zero, . + 4 + (0xB << 2)
label_35e334:
    if (ctx->pc == 0x35E334u) {
        ctx->pc = 0x35E334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E330u;
        // 0x35e334: 0xae20000c  sw          $zero, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E338u;
        goto label_35e338;
    }
    ctx->pc = 0x35E330u;
    {
        const bool branch_taken_0x35e330 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x35e330) {
            ctx->pc = 0x35E334u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35E330u;
            // 0x35e334: 0xae20000c  sw          $zero, 0xC($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35E360u;
            goto label_35e360;
        }
    }
    ctx->pc = 0x35E338u;
label_35e338:
    // 0x35e338: 0x8e240020  lw          $a0, 0x20($s1)
    ctx->pc = 0x35e338u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_35e33c:
    // 0x35e33c: 0xc0d771c  jal         func_35DC70
label_35e340:
    if (ctx->pc == 0x35E340u) {
        ctx->pc = 0x35E340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E33Cu;
        // 0x35e340: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E344u;
        goto label_35e344;
    }
    ctx->pc = 0x35E33Cu;
    SET_GPR_U32(ctx, 31, 0x35E344u);
    ctx->pc = 0x35E340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35E33Cu;
    // 0x35e340: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35DC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35DC70u, 0x35E33Cu, 0x35E344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35E344u;
label_35e344:
    // 0x35e344: 0x8e240020  lw          $a0, 0x20($s1)
    ctx->pc = 0x35e344u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_35e348:
    // 0x35e348: 0x8c900018  lw          $s0, 0x18($a0)
    ctx->pc = 0x35e348u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_35e34c:
    // 0x35e34c: 0xc115d5a  jal         func_457568
label_35e350:
    if (ctx->pc == 0x35E350u) {
        ctx->pc = 0x35E350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E34Cu;
        // 0x35e350: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E354u;
        goto label_35e354;
    }
    ctx->pc = 0x35E34Cu;
    SET_GPR_U32(ctx, 31, 0x35E354u);
    ctx->pc = 0x35E350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35E34Cu;
    // 0x35e350: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x35E34Cu, 0x35E354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35E354u;
label_35e354:
    // 0x35e354: 0x1600fff8  bnez        $s0, . + 4 + (-0x8 << 2)
label_35e358:
    if (ctx->pc == 0x35E358u) {
        ctx->pc = 0x35E358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E354u;
        // 0x35e358: 0xae300020  sw          $s0, 0x20($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E35Cu;
        goto label_35e35c;
    }
    ctx->pc = 0x35E354u;
    {
        const bool branch_taken_0x35e354 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x35E358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E354u;
        // 0x35e358: 0xae300020  sw          $s0, 0x20($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35e354) {
            ctx->pc = 0x35E338u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_35e338;
        }
    }
    ctx->pc = 0x35E35Cu;
label_35e35c:
    // 0x35e35c: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x35e35cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
label_35e360:
    // 0x35e360: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x35e360u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35e364:
    // 0x35e364: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x35e364u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35e368:
    // 0x35e368: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35e368u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35e36c:
    // 0x35e36c: 0x3e00008  jr          $ra
label_35e370:
    if (ctx->pc == 0x35E370u) {
        ctx->pc = 0x35E370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E36Cu;
        // 0x35e370: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E374u;
        goto label_35e374;
    }
    ctx->pc = 0x35E36Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35E370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E36Cu;
        // 0x35e370: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35E36Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35E374u;
label_35e374:
    // 0x35e374: 0x0  nop
    ctx->pc = 0x35e374u;
    // NOP
label_35e378:
    // 0x35e378: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x35e378u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_35e37c:
    // 0x35e37c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x35e37cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_35e380:
    // 0x35e380: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x35e380u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_35e384:
    // 0x35e384: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x35e384u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_35e388:
    // 0x35e388: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x35e388u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_35e38c:
    // 0x35e38c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35e38cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35e390:
    // 0x35e390: 0xae220018  sw          $v0, 0x18($s1)
    ctx->pc = 0x35e390u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
label_35e394:
    // 0x35e394: 0x8e230020  lw          $v1, 0x20($s1)
    ctx->pc = 0x35e394u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_35e398:
    // 0x35e398: 0x5060000b  beql        $v1, $zero, . + 4 + (0xB << 2)
label_35e39c:
    if (ctx->pc == 0x35E39Cu) {
        ctx->pc = 0x35E39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E398u;
        // 0x35e39c: 0xae20000c  sw          $zero, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E3A0u;
        goto label_35e3a0;
    }
    ctx->pc = 0x35E398u;
    {
        const bool branch_taken_0x35e398 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x35e398) {
            ctx->pc = 0x35E39Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35E398u;
            // 0x35e39c: 0xae20000c  sw          $zero, 0xC($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35E3C8u;
            goto label_35e3c8;
        }
    }
    ctx->pc = 0x35E3A0u;
label_35e3a0:
    // 0x35e3a0: 0x8e240020  lw          $a0, 0x20($s1)
    ctx->pc = 0x35e3a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_35e3a4:
    // 0x35e3a4: 0xc0d771c  jal         func_35DC70
label_35e3a8:
    if (ctx->pc == 0x35E3A8u) {
        ctx->pc = 0x35E3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E3A4u;
        // 0x35e3a8: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E3ACu;
        goto label_35e3ac;
    }
    ctx->pc = 0x35E3A4u;
    SET_GPR_U32(ctx, 31, 0x35E3ACu);
    ctx->pc = 0x35E3A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35E3A4u;
    // 0x35e3a8: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35DC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35DC70u, 0x35E3A4u, 0x35E3ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35E3ACu;
label_35e3ac:
    // 0x35e3ac: 0x8e240020  lw          $a0, 0x20($s1)
    ctx->pc = 0x35e3acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_35e3b0:
    // 0x35e3b0: 0x8c900018  lw          $s0, 0x18($a0)
    ctx->pc = 0x35e3b0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_35e3b4:
    // 0x35e3b4: 0xc115d5a  jal         func_457568
label_35e3b8:
    if (ctx->pc == 0x35E3B8u) {
        ctx->pc = 0x35E3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E3B4u;
        // 0x35e3b8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E3BCu;
        goto label_35e3bc;
    }
    ctx->pc = 0x35E3B4u;
    SET_GPR_U32(ctx, 31, 0x35E3BCu);
    ctx->pc = 0x35E3B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35E3B4u;
    // 0x35e3b8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x35E3B4u, 0x35E3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35E3BCu;
label_35e3bc:
    // 0x35e3bc: 0x1600fff8  bnez        $s0, . + 4 + (-0x8 << 2)
label_35e3c0:
    if (ctx->pc == 0x35E3C0u) {
        ctx->pc = 0x35E3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E3BCu;
        // 0x35e3c0: 0xae300020  sw          $s0, 0x20($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E3C4u;
        goto label_35e3c4;
    }
    ctx->pc = 0x35E3BCu;
    {
        const bool branch_taken_0x35e3bc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x35E3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E3BCu;
        // 0x35e3c0: 0xae300020  sw          $s0, 0x20($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35e3bc) {
            ctx->pc = 0x35E3A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_35e3a0;
        }
    }
    ctx->pc = 0x35E3C4u;
label_35e3c4:
    // 0x35e3c4: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x35e3c4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
label_35e3c8:
    // 0x35e3c8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x35e3c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35e3cc:
    // 0x35e3cc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x35e3ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35e3d0:
    // 0x35e3d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35e3d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35e3d4:
    // 0x35e3d4: 0x3e00008  jr          $ra
label_35e3d8:
    if (ctx->pc == 0x35E3D8u) {
        ctx->pc = 0x35E3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E3D4u;
        // 0x35e3d8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35E3DCu;
        goto label_35e3dc;
    }
    ctx->pc = 0x35E3D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35E3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35E3D4u;
        // 0x35e3d8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35E3D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35E3DCu;
label_35e3dc:
    // 0x35e3dc: 0x0  nop
    ctx->pc = 0x35e3dcu;
    // NOP
}
