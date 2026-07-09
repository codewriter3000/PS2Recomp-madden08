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

// Function: FUN_004bd7f0
// Address: 0x4bd7f0 - 0x4bd874
void FUN_004bd7f0_0x4bd7f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004bd7f0_0x4bd7f0");
#endif

    switch (ctx->pc) {
        case 0x4bd818u: goto label_4bd818;
        case 0x4bd828u: goto label_4bd828;
        case 0x4bd838u: goto label_4bd838;
        case 0x4bd850u: goto label_4bd850;
        case 0x4bd860u: goto label_4bd860;
        default: break;
    }

    ctx->pc = 0x4bd7f0u;

    // 0x4bd7f0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x4bd7f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x4bd7f4: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x4bd7f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x4bd7f8: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x4bd7f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x4bd7fc: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x4bd7fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x4bd800: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4bd800u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd804: 0x96020188  lhu         $v0, 0x188($s0)
    ctx->pc = 0x4bd804u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 392)));
    // 0x4bd808: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4BD808u;
    {
        const bool branch_taken_0x4bd808 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4bd808) {
            ctx->pc = 0x4BD820u;
            goto label_4bd820;
        }
    }
    ctx->pc = 0x4BD810u;
    // 0x4bd810: 0xc147480  jal         func_51D200
    ctx->pc = 0x4BD810u;
    SET_GPR_U32(ctx, 31, 0x4BD818u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4BD810u, 0x4BD818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD818u;
label_4bd818:
    // 0x4bd818: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4BD818u;
    {
        const bool branch_taken_0x4bd818 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x4BD81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD818u;
        // 0x4bd81c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd818) {
            ctx->pc = 0x4BD830u;
            goto label_4bd830;
        }
    }
    ctx->pc = 0x4BD820u;
label_4bd820:
    // 0x4bd820: 0xc151eea  jal         func_547BA8
    ctx->pc = 0x4BD820u;
    SET_GPR_U32(ctx, 31, 0x4BD828u);
    ctx->pc = 0x4BD824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD820u;
    // 0x4bd824: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x547BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x547BA8u, 0x4BD820u, 0x4BD828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD828u;
label_4bd828:
    // 0x4bd828: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x4BD828u;
    {
        const bool branch_taken_0x4bd828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BD82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD828u;
        // 0x4bd82c: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd828) {
            ctx->pc = 0x4BD868u;
            goto label_4bd868;
        }
    }
    ctx->pc = 0x4BD830u;
label_4bd830:
    // 0x4bd830: 0xc1517c0  jal         func_545F00
    ctx->pc = 0x4BD830u;
    SET_GPR_U32(ctx, 31, 0x4BD838u);
    ctx->pc = 0x4BD834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD830u;
    // 0x4bd834: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545F00u, 0x4BD830u, 0x4BD838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD838u;
label_4bd838:
    // 0x4bd838: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x4bd838u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x4bd83c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x4bd83cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x4bd840: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4BD840u;
    {
        const bool branch_taken_0x4bd840 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4bd840) {
            ctx->pc = 0x4BD858u;
            goto label_4bd858;
        }
    }
    ctx->pc = 0x4BD848u;
    // 0x4bd848: 0xc151bf6  jal         func_546FD8
    ctx->pc = 0x4BD848u;
    SET_GPR_U32(ctx, 31, 0x4BD850u);
    ctx->pc = 0x4BD84Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD848u;
    // 0x4bd84c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x546FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x546FD8u, 0x4BD848u, 0x4BD850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD850u;
label_4bd850:
    // 0x4bd850: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4BD850u;
    {
        const bool branch_taken_0x4bd850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BD854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD850u;
        // 0x4bd854: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bd850) {
            ctx->pc = 0x4BD868u;
            goto label_4bd868;
        }
    }
    ctx->pc = 0x4BD858u;
label_4bd858:
    // 0x4bd858: 0xc12f126  jal         func_4BC498
    ctx->pc = 0x4BD858u;
    SET_GPR_U32(ctx, 31, 0x4BD860u);
    ctx->pc = 0x4BD85Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BD858u;
    // 0x4bd85c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BC498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BC498u, 0x4BD858u, 0x4BD860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BD860u;
label_4bd860:
    // 0x4bd860: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4bd860u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bd864: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x4bd864u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_4bd868:
    // 0x4bd868: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x4bd868u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4bd86c: 0x3e00008  jr          $ra
    ctx->pc = 0x4BD86Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BD870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BD86Cu;
        // 0x4bd870: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BD86Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BD874u;
}
