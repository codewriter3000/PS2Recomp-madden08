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

// Function: FUN_0046d7c0
// Address: 0x46d7c0 - 0x46d848
void FUN_0046d7c0_0x46d7c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0046d7c0_0x46d7c0");
#endif

    switch (ctx->pc) {
        case 0x46d7e8u: goto label_46d7e8;
        case 0x46d810u: goto label_46d810;
        case 0x46d830u: goto label_46d830;
        case 0x46d838u: goto label_46d838;
        default: break;
    }

    ctx->pc = 0x46d7c0u;

    // 0x46d7c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x46d7c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x46d7c4: 0x3c087670  lui         $t0, 0x7670
    ctx->pc = 0x46d7c4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)30320 << 16));
    // 0x46d7c8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x46d7c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x46d7cc: 0x278581cc  addiu       $a1, $gp, -0x7E34
    ctx->pc = 0x46d7ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934988));
    // 0x46d7d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46d7d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x46d7d4: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x46d7d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x46d7d8: 0x3508746d  ori         $t0, $t0, 0x746D
    ctx->pc = 0x46d7d8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)29805);
    // 0x46d7dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x46d7dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46d7e0: 0xc20683e  jal         func_81A0F8
    ctx->pc = 0x46D7E0u;
    SET_GPR_U32(ctx, 31, 0x46D7E8u);
    ctx->pc = 0x46D7E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46D7E0u;
    // 0x46d7e4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F8u, 0x46D7E0u, 0x46D7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46D7E8u;
label_46d7e8:
    // 0x46d7e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x46d7e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46d7ec: 0x3c050047  lui         $a1, 0x47
    ctx->pc = 0x46d7ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)71 << 16));
    // 0x46d7f0: 0x3c060047  lui         $a2, 0x47
    ctx->pc = 0x46d7f0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)71 << 16));
    // 0x46d7f4: 0x3c080047  lui         $t0, 0x47
    ctx->pc = 0x46d7f4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)71 << 16));
    // 0x46d7f8: 0x24a5d420  addiu       $a1, $a1, -0x2BE0
    ctx->pc = 0x46d7f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956064));
    // 0x46d7fc: 0x24c6d468  addiu       $a2, $a2, -0x2B98
    ctx->pc = 0x46d7fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294956136));
    // 0x46d800: 0x2508d5c0  addiu       $t0, $t0, -0x2A40
    ctx->pc = 0x46d800u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294956480));
    // 0x46d804: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x46d804u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46d808: 0xc206874  jal         func_81A1D0
    ctx->pc = 0x46D808u;
    SET_GPR_U32(ctx, 31, 0x46D810u);
    ctx->pc = 0x46D80Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46D808u;
    // 0x46d80c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A1D0u, 0x46D808u, 0x46D810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46D810u;
label_46d810:
    // 0x46d810: 0x3c050047  lui         $a1, 0x47
    ctx->pc = 0x46d810u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)71 << 16));
    // 0x46d814: 0x3c060047  lui         $a2, 0x47
    ctx->pc = 0x46d814u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)71 << 16));
    // 0x46d818: 0x3c070047  lui         $a3, 0x47
    ctx->pc = 0x46d818u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)71 << 16));
    // 0x46d81c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x46d81cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46d820: 0x24a5d5c8  addiu       $a1, $a1, -0x2A38
    ctx->pc = 0x46d820u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956488));
    // 0x46d824: 0x24c6d7b8  addiu       $a2, $a2, -0x2848
    ctx->pc = 0x46d824u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294956984));
    // 0x46d828: 0xc20687a  jal         func_81A1E8
    ctx->pc = 0x46D828u;
    SET_GPR_U32(ctx, 31, 0x46D830u);
    ctx->pc = 0x46D82Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46D828u;
    // 0x46d82c: 0x24e7d6e0  addiu       $a3, $a3, -0x2920 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294956768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A1E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A1E8u, 0x46D828u, 0x46D830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46D830u;
label_46d830:
    // 0x46d830: 0xc206862  jal         func_81A188
    ctx->pc = 0x46D830u;
    SET_GPR_U32(ctx, 31, 0x46D838u);
    ctx->pc = 0x46D834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46D830u;
    // 0x46d834: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A188u, 0x46D830u, 0x46D838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46D838u;
label_46d838:
    // 0x46d838: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x46d838u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x46d83c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46d83cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46d840: 0x3e00008  jr          $ra
    ctx->pc = 0x46D840u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46D844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46D840u;
        // 0x46d844: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46D840u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46D848u;
}
