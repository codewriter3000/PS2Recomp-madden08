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

// Function: FUN_001f37f8
// Address: 0x1f37f8 - 0x1f3900
void FUN_001f37f8_0x1f37f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001f37f8_0x1f37f8");
#endif

    switch (ctx->pc) {
        case 0x1f3858u: goto label_1f3858;
        case 0x1f3870u: goto label_1f3870;
        default: break;
    }

    ctx->pc = 0x1f37f8u;

    // 0x1f37f8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1f37f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1f37fc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1f37fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1f3800: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x1f3800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x1f3804: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x1f3804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x1f3808: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1f3808u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f380c: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x1f380cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x1f3810: 0x100302d  daddu       $a2, $t0, $zero
    ctx->pc = 0x1f3810u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3814: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x1f3814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x1f3818: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1f3818u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f381c: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x1f381cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x1f3820: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x1f3820u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3824: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1f3824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1f3828: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1f3828u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f382c: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x1f382cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x1f3830: 0x140802d  daddu       $s0, $t2, $zero
    ctx->pc = 0x1f3830u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3834: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1f3834u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1f3838: 0x120b02d  daddu       $s6, $t1, $zero
    ctx->pc = 0x1f3838u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f383c: 0x160a02d  daddu       $s4, $t3, $zero
    ctx->pc = 0x1f383cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3840: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x1f3840u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x1f3844: 0x8fb10090  lw          $s1, 0x90($sp)
    ctx->pc = 0x1f3844u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1f3848: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1f3848u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1f384c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x1f384cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3850: 0xc07c93c  jal         func_1F24F0
    ctx->pc = 0x1F3850u;
    SET_GPR_U32(ctx, 31, 0x1F3858u);
    ctx->pc = 0x1F3854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3850u;
    // 0x1f3854: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F24F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F24F0u, 0x1F3850u, 0x1F3858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3858u;
label_1f3858:
    // 0x1f3858: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1f3858u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f385c: 0x54a0001d  bnel        $a1, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x1F385Cu;
    {
        const bool branch_taken_0x1f385c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f385c) {
            ctx->pc = 0x1F3860u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F385Cu;
            // 0x1f3860: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F38D4u;
            goto label_1f38d4;
        }
    }
    ctx->pc = 0x1F3864u;
    // 0x1f3864: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x1f3864u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x1f3868: 0xc07c918  jal         func_1F2460
    ctx->pc = 0x1F3868u;
    SET_GPR_U32(ctx, 31, 0x1F3870u);
    ctx->pc = 0x1F386Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3868u;
    // 0x1f386c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2460u, 0x1F3868u, 0x1F3870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3870u;
label_1f3870:
    // 0x1f3870: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1f3870u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3874: 0x14a00017  bnez        $a1, . + 4 + (0x17 << 2)
    ctx->pc = 0x1F3874u;
    {
        const bool branch_taken_0x1f3874 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F3878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3874u;
        // 0x1f3878: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3874) {
            ctx->pc = 0x1F38D4u;
            goto label_1f38d4;
        }
    }
    ctx->pc = 0x1F387Cu;
    // 0x1f387c: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x1f387cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1f3880: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x1f3880u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f3884: 0x2a21018  mult        $v0, $s5, $v0
    ctx->pc = 0x1f3884u;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1f3888: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1F3888u;
    {
        const bool branch_taken_0x1f3888 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f3888) {
            ctx->pc = 0x1F388Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F3888u;
            // 0x1f388c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F3890u;
            goto label_1f3890;
        }
    }
    ctx->pc = 0x1F3890u;
label_1f3890:
    // 0x1f3890: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x1f3890u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1f3894: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x1f3894u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1f3898: 0x1012  mflo        $v0
    ctx->pc = 0x1f3898u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1f389c: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x1f389cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x1f38a0: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F38A0u;
    {
        const bool branch_taken_0x1f38a0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F38A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F38A0u;
        // 0x1f38a4: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f38a0) {
            ctx->pc = 0x1F38B4u;
            goto label_1f38b4;
        }
    }
    ctx->pc = 0x1F38A8u;
    // 0x1f38a8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1f38a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1f38ac: 0x52620001  beql        $s3, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x1F38ACu;
    {
        const bool branch_taken_0x1f38ac = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f38ac) {
            ctx->pc = 0x1F38B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F38ACu;
            // 0x1f38b0: 0xae300000  sw          $s0, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F38B4u;
            goto label_1f38b4;
        }
    }
    ctx->pc = 0x1F38B4u;
label_1f38b4:
    // 0x1f38b4: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x1f38b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1f38b8: 0x70102a  slt         $v0, $v1, $s0
    ctx->pc = 0x1f38b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1f38bc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F38BCu;
    {
        const bool branch_taken_0x1f38bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F38C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F38BCu;
        // 0x1f38c0: 0x283102a  slt         $v0, $s4, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f38bc) {
            ctx->pc = 0x1F38CCu;
            goto label_1f38cc;
        }
    }
    ctx->pc = 0x1F38C4u;
    // 0x1f38c4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1F38C4u;
    {
        const bool branch_taken_0x1f38c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F38C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F38C4u;
        // 0x1f38c8: 0xae300000  sw          $s0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f38c4) {
            ctx->pc = 0x1F38D4u;
            goto label_1f38d4;
        }
    }
    ctx->pc = 0x1F38CCu;
label_1f38cc:
    // 0x1f38cc: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1F38CCu;
    {
        const bool branch_taken_0x1f38cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f38cc) {
            ctx->pc = 0x1F38D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F38CCu;
            // 0x1f38d0: 0xae340000  sw          $s4, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F38D4u;
            goto label_1f38d4;
        }
    }
    ctx->pc = 0x1F38D4u;
label_1f38d4:
    // 0x1f38d4: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x1f38d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1f38d8: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1f38d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f38dc: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x1f38dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1f38e0: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x1f38e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1f38e4: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x1f38e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1f38e8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1f38e8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f38ec: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x1f38ecu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f38f0: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x1f38f0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f38f4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1f38f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f38f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1F38F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F38FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F38F8u;
        // 0x1f38fc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F38F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F3900u;
}
