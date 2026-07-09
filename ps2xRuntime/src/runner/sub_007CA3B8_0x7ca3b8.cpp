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

// Function: sub_007CA3B8
// Address: 0x7ca3b8 - 0x7ca400
void sub_007CA3B8_0x7ca3b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007CA3B8_0x7ca3b8");
#endif

    switch (ctx->pc) {
        case 0x7ca3e0u: goto label_7ca3e0;
        case 0x7ca3ecu: goto label_7ca3ec;
        default: break;
    }

    ctx->pc = 0x7ca3b8u;

    // 0x7ca3b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7ca3b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7ca3bc: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x7ca3bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ca3c0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7ca3c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7ca3c4: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x7ca3c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ca3c8: 0x3c100096  lui         $s0, 0x96
    ctx->pc = 0x7ca3c8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)150 << 16));
    // 0x7ca3cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ca3ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ca3d0: 0x261087fa  addiu       $s0, $s0, -0x7806
    ctx->pc = 0x7ca3d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294936570));
    // 0x7ca3d4: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x7ca3d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x7ca3d8: 0xc1f320c  jal         func_7CC830
    ctx->pc = 0x7CA3D8u;
    SET_GPR_U32(ctx, 31, 0x7CA3E0u);
    ctx->pc = 0x7CA3DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CA3D8u;
    // 0x7ca3dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CC830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CC830u, 0x7CA3D8u, 0x7CA3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CA3E0u;
label_7ca3e0:
    // 0x7ca3e0: 0x8f845960  lw          $a0, 0x5960($gp)
    ctx->pc = 0x7ca3e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22880)));
    // 0x7ca3e4: 0xc1f2434  jal         func_7C90D0
    ctx->pc = 0x7CA3E4u;
    SET_GPR_U32(ctx, 31, 0x7CA3ECu);
    ctx->pc = 0x7CA3E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CA3E4u;
    // 0x7ca3e8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C90D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C90D0u, 0x7CA3E4u, 0x7CA3ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CA3ECu;
label_7ca3ec:
    // 0x7ca3ec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7ca3ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7ca3f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ca3f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ca3f4: 0x3e00008  jr          $ra
    ctx->pc = 0x7CA3F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CA3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CA3F4u;
        // 0x7ca3f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CA3F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CA3FCu;
    // 0x7ca3fc: 0x0  nop
    ctx->pc = 0x7ca3fcu;
    // NOP
}
