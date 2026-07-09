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

// Function: FUN_00259038
// Address: 0x259038 - 0x259068
void FUN_00259038_0x259038(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00259038_0x259038");
#endif

    switch (ctx->pc) {
        case 0x25905cu: goto label_25905c;
        default: break;
    }

    ctx->pc = 0x259038u;

    // 0x259038: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x259038u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25903c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x25903cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x259040: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x259040u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x259044: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x259044u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x259048: 0x24424fd0  addiu       $v0, $v0, 0x4FD0
    ctx->pc = 0x259048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20432));
    // 0x25904c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x25904cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259050: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x259050u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x259054: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x259054u;
    SET_GPR_U32(ctx, 31, 0x25905Cu);
    ctx->pc = 0x259058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259054u;
    // 0x259058: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x259054u, 0x25905Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25905Cu;
label_25905c:
    // 0x25905c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25905cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x259060: 0x3e00008  jr          $ra
    ctx->pc = 0x259060u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x259064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259060u;
        // 0x259064: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259060u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x259068u;
}
