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

// Function: sub_007BB5C8
// Address: 0x7bb5c8 - 0x7bb5f0
void sub_007BB5C8_0x7bb5c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007BB5C8_0x7bb5c8");
#endif

    switch (ctx->pc) {
        case 0x7bb5e0u: goto label_7bb5e0;
        default: break;
    }

    ctx->pc = 0x7bb5c8u;

    // 0x7bb5c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7bb5c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7bb5cc: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x7bb5ccu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x7bb5d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7bb5d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7bb5d4: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x7bb5d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x7bb5d8: 0xc1eef30  jal         func_7BBCC0
    ctx->pc = 0x7BB5D8u;
    SET_GPR_U32(ctx, 31, 0x7BB5E0u);
    ctx->pc = 0x7BB5DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BB5D8u;
    // 0x7bb5dc: 0x8c840010  lw          $a0, 0x10($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBCC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBCC0u, 0x7BB5D8u, 0x7BB5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BB5E0u;
label_7bb5e0:
    // 0x7bb5e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7bb5e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7bb5e4: 0x3e00008  jr          $ra
    ctx->pc = 0x7BB5E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BB5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BB5E4u;
        // 0x7bb5e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BB5E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BB5ECu;
    // 0x7bb5ec: 0x0  nop
    ctx->pc = 0x7bb5ecu;
    // NOP
}
