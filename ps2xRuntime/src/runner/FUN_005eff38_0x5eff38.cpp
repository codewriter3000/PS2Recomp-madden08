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

// Function: FUN_005eff38
// Address: 0x5eff38 - 0x5f0168
void FUN_005eff38_0x5eff38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005eff38_0x5eff38");
#endif

    switch (ctx->pc) {
        case 0x5eff6cu: goto label_5eff6c;
        case 0x5eff78u: goto label_5eff78;
        case 0x5eff80u: goto label_5eff80;
        case 0x5effb0u: goto label_5effb0;
        case 0x5effe0u: goto label_5effe0;
        case 0x5efff0u: goto label_5efff0;
        case 0x5efff8u: goto label_5efff8;
        case 0x5f0000u: goto label_5f0000;
        case 0x5f0010u: goto label_5f0010;
        case 0x5f0018u: goto label_5f0018;
        case 0x5f0048u: goto label_5f0048;
        case 0x5f0068u: goto label_5f0068;
        case 0x5f0078u: goto label_5f0078;
        case 0x5f0088u: goto label_5f0088;
        case 0x5f0094u: goto label_5f0094;
        case 0x5f009cu: goto label_5f009c;
        case 0x5f00a4u: goto label_5f00a4;
        case 0x5f00b0u: goto label_5f00b0;
        case 0x5f00c0u: goto label_5f00c0;
        case 0x5f00f0u: goto label_5f00f0;
        case 0x5f0100u: goto label_5f0100;
        case 0x5f0108u: goto label_5f0108;
        case 0x5f0118u: goto label_5f0118;
        case 0x5f0128u: goto label_5f0128;
        case 0x5f0130u: goto label_5f0130;
        case 0x5f0138u: goto label_5f0138;
        case 0x5f0144u: goto label_5f0144;
        default: break;
    }

    ctx->pc = 0x5eff38u;

    // 0x5eff38: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x5eff38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x5eff3c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5eff3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5eff40: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5eff40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5eff44: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5eff44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eff48: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x5eff48u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x5eff4c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x5eff4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eff50: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5eff50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5eff54: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x5eff54u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x5eff58: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x5eff58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x5eff5c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x5eff5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x5eff60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5eff60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5eff64: 0xc151478  jal         func_5451E0
    ctx->pc = 0x5EFF64u;
    SET_GPR_U32(ctx, 31, 0x5EFF6Cu);
    ctx->pc = 0x5EFF68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EFF64u;
    // 0x5eff68: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451E0u, 0x5EFF64u, 0x5EFF6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EFF6Cu;
label_5eff6c:
    // 0x5eff6c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x5eff6cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eff70: 0xc179d0e  jal         func_5E7438
    ctx->pc = 0x5EFF70u;
    SET_GPR_U32(ctx, 31, 0x5EFF78u);
    ctx->pc = 0x5EFF74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EFF70u;
    // 0x5eff74: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E7438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7438u, 0x5EFF70u, 0x5EFF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EFF78u;
label_5eff78:
    // 0x5eff78: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x5EFF78u;
    SET_GPR_U32(ctx, 31, 0x5EFF80u);
    ctx->pc = 0x5EFF7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EFF78u;
    // 0x5eff7c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x5EFF78u, 0x5EFF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EFF80u;
label_5eff80:
    // 0x5eff80: 0x56020071  bnel        $s0, $v0, . + 4 + (0x71 << 2)
    ctx->pc = 0x5EFF80u;
    {
        const bool branch_taken_0x5eff80 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x5eff80) {
            ctx->pc = 0x5EFF84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EFF80u;
            // 0x5eff84: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F0148u;
            goto label_5f0148;
        }
    }
    ctx->pc = 0x5EFF88u;
    // 0x5eff88: 0x2e220094  sltiu       $v0, $s1, 0x94
    ctx->pc = 0x5eff88u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)148) ? 1 : 0);
    // 0x5eff8c: 0x5440006e  bnel        $v0, $zero, . + 4 + (0x6E << 2)
    ctx->pc = 0x5EFF8Cu;
    {
        const bool branch_taken_0x5eff8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5eff8c) {
            ctx->pc = 0x5EFF90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EFF8Cu;
            // 0x5eff90: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F0148u;
            goto label_5f0148;
        }
    }
    ctx->pc = 0x5EFF94u;
    // 0x5eff94: 0x2e220096  sltiu       $v0, $s1, 0x96
    ctx->pc = 0x5eff94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)150) ? 1 : 0);
    // 0x5eff98: 0x14400047  bnez        $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x5EFF98u;
    {
        const bool branch_taken_0x5eff98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5EFF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EFF98u;
        // 0x5eff9c: 0x2e220098  sltiu       $v0, $s1, 0x98 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)152) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eff98) {
            ctx->pc = 0x5F00B8u;
            goto label_5f00b8;
        }
    }
    ctx->pc = 0x5EFFA0u;
    // 0x5effa0: 0x50400069  beql        $v0, $zero, . + 4 + (0x69 << 2)
    ctx->pc = 0x5EFFA0u;
    {
        const bool branch_taken_0x5effa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5effa0) {
            ctx->pc = 0x5EFFA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EFFA0u;
            // 0x5effa4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F0148u;
            goto label_5f0148;
        }
    }
    ctx->pc = 0x5EFFA8u;
    // 0x5effa8: 0xc17d4a6  jal         func_5F5298
    ctx->pc = 0x5EFFA8u;
    SET_GPR_U32(ctx, 31, 0x5EFFB0u);
    ctx->pc = 0x5EFFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EFFA8u;
    // 0x5effac: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F5298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F5298u, 0x5EFFA8u, 0x5EFFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EFFB0u;
label_5effb0:
    // 0x5effb0: 0x54400065  bnel        $v0, $zero, . + 4 + (0x65 << 2)
    ctx->pc = 0x5EFFB0u;
    {
        const bool branch_taken_0x5effb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5effb0) {
            ctx->pc = 0x5EFFB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EFFB0u;
            // 0x5effb4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F0148u;
            goto label_5f0148;
        }
    }
    ctx->pc = 0x5EFFB8u;
    // 0x5effb8: 0x3c013f7f  lui         $at, 0x3F7F
    ctx->pc = 0x5effb8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16255 << 16));
    // 0x5effbc: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x5effbcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x5effc0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5effc0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5effc4: 0x0  nop
    ctx->pc = 0x5effc4u;
    // NOP
    // 0x5effc8: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x5effc8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5effcc: 0x0  nop
    ctx->pc = 0x5effccu;
    // NOP
    // 0x5effd0: 0x45000027  bc1f        . + 4 + (0x27 << 2)
    ctx->pc = 0x5EFFD0u;
    {
        const bool branch_taken_0x5effd0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5effd0) {
            ctx->pc = 0x5F0070u;
            goto label_5f0070;
        }
    }
    ctx->pc = 0x5EFFD8u;
    // 0x5effd8: 0xc1548a6  jal         func_552298
    ctx->pc = 0x5EFFD8u;
    SET_GPR_U32(ctx, 31, 0x5EFFE0u);
    ctx->pc = 0x552298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552298u, 0x5EFFD8u, 0x5EFFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EFFE0u;
label_5effe0:
    // 0x5effe0: 0x54400059  bnel        $v0, $zero, . + 4 + (0x59 << 2)
    ctx->pc = 0x5EFFE0u;
    {
        const bool branch_taken_0x5effe0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5effe0) {
            ctx->pc = 0x5EFFE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EFFE0u;
            // 0x5effe4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F0148u;
            goto label_5f0148;
        }
    }
    ctx->pc = 0x5EFFE8u;
    // 0x5effe8: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x5EFFE8u;
    SET_GPR_U32(ctx, 31, 0x5EFFF0u);
    ctx->pc = 0x5EFFECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EFFE8u;
    // 0x5effec: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x5EFFE8u, 0x5EFFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EFFF0u;
label_5efff0:
    // 0x5efff0: 0xc15486a  jal         func_5521A8
    ctx->pc = 0x5EFFF0u;
    SET_GPR_U32(ctx, 31, 0x5EFFF8u);
    ctx->pc = 0x5EFFF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EFFF0u;
    // 0x5efff4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5521A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5521A8u, 0x5EFFF0u, 0x5EFFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EFFF8u;
label_5efff8:
    // 0x5efff8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5EFFF8u;
    SET_GPR_U32(ctx, 31, 0x5F0000u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5EFFF8u, 0x5F0000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0000u;
label_5f0000:
    // 0x5f0000: 0x16820017  bne         $s4, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x5F0000u;
    {
        const bool branch_taken_0x5f0000 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x5F0004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F0000u;
        // 0x5f0004: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f0000) {
            ctx->pc = 0x5F0060u;
            goto label_5f0060;
        }
    }
    ctx->pc = 0x5F0008u;
    // 0x5f0008: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f0008u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f000c: 0x0  nop
    ctx->pc = 0x5f000cu;
    // NOP
label_5f0010:
    // 0x5f0010: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5F0010u;
    SET_GPR_U32(ctx, 31, 0x5F0018u);
    ctx->pc = 0x5F0014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F0010u;
    // 0x5f0014: 0x3245ffff  andi        $a1, $s2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5F0010u, 0x5F0018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0018u;
label_5f0018:
    // 0x5f0018: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f0018u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f001c: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x5f001cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x5f0020: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x5f0020u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x5f0024: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5f0024u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5f0028: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x5F0028u;
    {
        const bool branch_taken_0x5f0028 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f0028) {
            ctx->pc = 0x5F002Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F0028u;
            // 0x5f002c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F004Cu;
            goto label_5f004c;
        }
    }
    ctx->pc = 0x5F0030u;
    // 0x5f0030: 0x90820b30  lbu         $v0, 0xB30($a0)
    ctx->pc = 0x5f0030u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2864)));
    // 0x5f0034: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5F0034u;
    {
        const bool branch_taken_0x5f0034 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F0038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F0034u;
        // 0x5f0038: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f0034) {
            ctx->pc = 0x5F0048u;
            goto label_5f0048;
        }
    }
    ctx->pc = 0x5F003Cu;
    // 0x5f003c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5f003cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f0040: 0xc14fd10  jal         func_53F440
    ctx->pc = 0x5F0040u;
    SET_GPR_U32(ctx, 31, 0x5F0048u);
    ctx->pc = 0x5F0044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F0040u;
    // 0x5f0044: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F440u, 0x5F0040u, 0x5F0048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0048u;
label_5f0048:
    // 0x5f0048: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x5f0048u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_5f004c:
    // 0x5f004c: 0x2e42000b  sltiu       $v0, $s2, 0xB
    ctx->pc = 0x5f004cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5f0050: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x5F0050u;
    {
        const bool branch_taken_0x5f0050 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F0054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F0050u;
        // 0x5f0054: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f0050) {
            ctx->pc = 0x5F0010u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5f0010;
        }
    }
    ctx->pc = 0x5F0058u;
    // 0x5f0058: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x5F0058u;
    {
        const bool branch_taken_0x5f0058 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F005Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F0058u;
        // 0x5f005c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f0058) {
            ctx->pc = 0x5F0148u;
            goto label_5f0148;
        }
    }
    ctx->pc = 0x5F0060u;
label_5f0060:
    // 0x5f0060: 0xc14fdb6  jal         func_53F6D8
    ctx->pc = 0x5F0060u;
    SET_GPR_U32(ctx, 31, 0x5F0068u);
    ctx->pc = 0x5F0064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F0060u;
    // 0x5f0064: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F6D8u, 0x5F0060u, 0x5F0068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0068u;
label_5f0068:
    // 0x5f0068: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x5F0068u;
    {
        const bool branch_taken_0x5f0068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F006Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F0068u;
        // 0x5f006c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f0068) {
            ctx->pc = 0x5F0148u;
            goto label_5f0148;
        }
    }
    ctx->pc = 0x5F0070u;
label_5f0070:
    // 0x5f0070: 0xc1548a6  jal         func_552298
    ctx->pc = 0x5F0070u;
    SET_GPR_U32(ctx, 31, 0x5F0078u);
    ctx->pc = 0x552298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552298u, 0x5F0070u, 0x5F0078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0078u;
label_5f0078:
    // 0x5f0078: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5F0078u;
    {
        const bool branch_taken_0x5f0078 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F007Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F0078u;
        // 0x5f007c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f0078) {
            ctx->pc = 0x5F00A8u;
            goto label_5f00a8;
        }
    }
    ctx->pc = 0x5F0080u;
    // 0x5f0080: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x5F0080u;
    SET_GPR_U32(ctx, 31, 0x5F0088u);
    ctx->pc = 0x5F0084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F0080u;
    // 0x5f0084: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x5F0080u, 0x5F0088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0088u;
label_5f0088:
    // 0x5f0088: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f0088u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f008c: 0xc14fdb6  jal         func_53F6D8
    ctx->pc = 0x5F008Cu;
    SET_GPR_U32(ctx, 31, 0x5F0094u);
    ctx->pc = 0x5F0090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F008Cu;
    // 0x5f0090: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F6D8u, 0x5F008Cu, 0x5F0094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0094u;
label_5f0094:
    // 0x5f0094: 0xc154890  jal         func_552240
    ctx->pc = 0x5F0094u;
    SET_GPR_U32(ctx, 31, 0x5F009Cu);
    ctx->pc = 0x552240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552240u, 0x5F0094u, 0x5F009Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F009Cu;
label_5f009c:
    // 0x5f009c: 0xc154994  jal         func_552650
    ctx->pc = 0x5F009Cu;
    SET_GPR_U32(ctx, 31, 0x5F00A4u);
    ctx->pc = 0x552650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552650u, 0x5F009Cu, 0x5F00A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F00A4u;
label_5f00a4:
    // 0x5f00a4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x5f00a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_5f00a8:
    // 0x5f00a8: 0xc15c646  jal         func_571918
    ctx->pc = 0x5F00A8u;
    SET_GPR_U32(ctx, 31, 0x5F00B0u);
    ctx->pc = 0x5F00ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F00A8u;
    // 0x5f00ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x571918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571918u, 0x5F00A8u, 0x5F00B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F00B0u;
label_5f00b0:
    // 0x5f00b0: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x5F00B0u;
    {
        const bool branch_taken_0x5f00b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F00B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F00B0u;
        // 0x5f00b4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f00b0) {
            ctx->pc = 0x5F0148u;
            goto label_5f0148;
        }
    }
    ctx->pc = 0x5F00B8u;
label_5f00b8:
    // 0x5f00b8: 0xc17d4a6  jal         func_5F5298
    ctx->pc = 0x5F00B8u;
    SET_GPR_U32(ctx, 31, 0x5F00C0u);
    ctx->pc = 0x5F00BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F00B8u;
    // 0x5f00bc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F5298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F5298u, 0x5F00B8u, 0x5F00C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F00C0u;
label_5f00c0:
    // 0x5f00c0: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x5F00C0u;
    {
        const bool branch_taken_0x5f00c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F00C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F00C0u;
        // 0x5f00c4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f00c0) {
            ctx->pc = 0x5F0148u;
            goto label_5f0148;
        }
    }
    ctx->pc = 0x5F00C8u;
    // 0x5f00c8: 0x3c013f7f  lui         $at, 0x3F7F
    ctx->pc = 0x5f00c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16255 << 16));
    // 0x5f00cc: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x5f00ccu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x5f00d0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5f00d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f00d4: 0x0  nop
    ctx->pc = 0x5f00d4u;
    // NOP
    // 0x5f00d8: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x5f00d8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5f00dc: 0x0  nop
    ctx->pc = 0x5f00dcu;
    // NOP
    // 0x5f00e0: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x5F00E0u;
    {
        const bool branch_taken_0x5f00e0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5f00e0) {
            ctx->pc = 0x5F0110u;
            goto label_5f0110;
        }
    }
    ctx->pc = 0x5F00E8u;
    // 0x5f00e8: 0xc1548a6  jal         func_552298
    ctx->pc = 0x5F00E8u;
    SET_GPR_U32(ctx, 31, 0x5F00F0u);
    ctx->pc = 0x552298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552298u, 0x5F00E8u, 0x5F00F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F00F0u;
label_5f00f0:
    // 0x5f00f0: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x5F00F0u;
    {
        const bool branch_taken_0x5f00f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F00F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F00F0u;
        // 0x5f00f4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f00f0) {
            ctx->pc = 0x5F0148u;
            goto label_5f0148;
        }
    }
    ctx->pc = 0x5F00F8u;
    // 0x5f00f8: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x5F00F8u;
    SET_GPR_U32(ctx, 31, 0x5F0100u);
    ctx->pc = 0x5F00FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F00F8u;
    // 0x5f00fc: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x5F00F8u, 0x5F0100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0100u;
label_5f0100:
    // 0x5f0100: 0xc15486a  jal         func_5521A8
    ctx->pc = 0x5F0100u;
    SET_GPR_U32(ctx, 31, 0x5F0108u);
    ctx->pc = 0x5F0104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F0100u;
    // 0x5f0104: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5521A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5521A8u, 0x5F0100u, 0x5F0108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0108u;
label_5f0108:
    // 0x5f0108: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x5F0108u;
    {
        const bool branch_taken_0x5f0108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F010Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F0108u;
        // 0x5f010c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f0108) {
            ctx->pc = 0x5F0148u;
            goto label_5f0148;
        }
    }
    ctx->pc = 0x5F0110u;
label_5f0110:
    // 0x5f0110: 0xc1548a6  jal         func_552298
    ctx->pc = 0x5F0110u;
    SET_GPR_U32(ctx, 31, 0x5F0118u);
    ctx->pc = 0x552298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552298u, 0x5F0110u, 0x5F0118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0118u;
label_5f0118:
    // 0x5f0118: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5F0118u;
    {
        const bool branch_taken_0x5f0118 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F011Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F0118u;
        // 0x5f011c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f0118) {
            ctx->pc = 0x5F013Cu;
            goto label_5f013c;
        }
    }
    ctx->pc = 0x5F0120u;
    // 0x5f0120: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x5F0120u;
    SET_GPR_U32(ctx, 31, 0x5F0128u);
    ctx->pc = 0x5F0124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F0120u;
    // 0x5f0124: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x5F0120u, 0x5F0128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0128u;
label_5f0128:
    // 0x5f0128: 0xc154890  jal         func_552240
    ctx->pc = 0x5F0128u;
    SET_GPR_U32(ctx, 31, 0x5F0130u);
    ctx->pc = 0x552240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552240u, 0x5F0128u, 0x5F0130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0130u;
label_5f0130:
    // 0x5f0130: 0xc154994  jal         func_552650
    ctx->pc = 0x5F0130u;
    SET_GPR_U32(ctx, 31, 0x5F0138u);
    ctx->pc = 0x552650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552650u, 0x5F0130u, 0x5F0138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0138u;
label_5f0138:
    // 0x5f0138: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x5f0138u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_5f013c:
    // 0x5f013c: 0xc15c646  jal         func_571918
    ctx->pc = 0x5F013Cu;
    SET_GPR_U32(ctx, 31, 0x5F0144u);
    ctx->pc = 0x5F0140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F013Cu;
    // 0x5f0140: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x571918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571918u, 0x5F013Cu, 0x5F0144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F0144u;
label_5f0144:
    // 0x5f0144: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5f0144u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_5f0148:
    // 0x5f0148: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5f0148u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5f014c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5f014cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5f0150: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x5f0150u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5f0154: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x5f0154u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5f0158: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f0158u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5f015c: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x5f015cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5f0160: 0x3e00008  jr          $ra
    ctx->pc = 0x5F0160u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F0164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F0160u;
        // 0x5f0164: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F0160u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F0168u;
}
