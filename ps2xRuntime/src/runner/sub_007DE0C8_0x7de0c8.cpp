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

// Function: sub_007DE0C8
// Address: 0x7de0c8 - 0x7de100
void sub_007DE0C8_0x7de0c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007DE0C8_0x7de0c8");
#endif

    switch (ctx->pc) {
        case 0x7de0e0u: goto label_7de0e0;
        case 0x7de0ecu: goto label_7de0ec;
        default: break;
    }

    ctx->pc = 0x7de0c8u;

    // 0x7de0c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7de0c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7de0cc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7de0ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7de0d0: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x7de0d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7de0d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7de0d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7de0d8: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x7DE0D8u;
    SET_GPR_U32(ctx, 31, 0x7DE0E0u);
    ctx->pc = 0x7DE0DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DE0D8u;
    // 0x7de0dc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x7DE0D8u, 0x7DE0E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DE0E0u;
label_7de0e0:
    // 0x7de0e0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7de0e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7de0e4: 0xc20ee42  jal         func_83B908
    ctx->pc = 0x7DE0E4u;
    SET_GPR_U32(ctx, 31, 0x7DE0ECu);
    ctx->pc = 0x7DE0E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DE0E4u;
    // 0x7de0e8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83B908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83B908u, 0x7DE0E4u, 0x7DE0ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DE0ECu;
label_7de0ec:
    // 0x7de0ec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7de0ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7de0f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7de0f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7de0f4: 0x3e00008  jr          $ra
    ctx->pc = 0x7DE0F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DE0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DE0F4u;
        // 0x7de0f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DE0F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DE0FCu;
    // 0x7de0fc: 0x0  nop
    ctx->pc = 0x7de0fcu;
    // NOP
}
