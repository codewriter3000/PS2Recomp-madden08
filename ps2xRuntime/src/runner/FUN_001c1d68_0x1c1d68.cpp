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

// Function: FUN_001c1d68
// Address: 0x1c1d68 - 0x1c1d98
void FUN_001c1d68_0x1c1d68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001c1d68_0x1c1d68");
#endif

    switch (ctx->pc) {
        case 0x1c1d8cu: goto label_1c1d8c;
        default: break;
    }

    ctx->pc = 0x1c1d68u;

    // 0x1c1d68: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1c1d68u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1d6c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1c1d6cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1c1d70: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x1c1d70u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1d74: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x1c1d74u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1d78: 0x8f84d794  lw          $a0, -0x286C($gp)
    ctx->pc = 0x1c1d78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956948)));
    // 0x1c1d7c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1c1d7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1d80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1c1d80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1c1d84: 0xc070d42  jal         func_1C3508
    ctx->pc = 0x1C1D84u;
    SET_GPR_U32(ctx, 31, 0x1C1D8Cu);
    ctx->pc = 0x1C1D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1D84u;
    // 0x1c1d88: 0x60302d  daddu       $a2, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3508u, 0x1C1D84u, 0x1C1D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1D8Cu;
label_1c1d8c:
    // 0x1c1d8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1c1d8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c1d90: 0x3e00008  jr          $ra
    ctx->pc = 0x1C1D90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C1D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1D90u;
        // 0x1c1d94: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C1D90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C1D98u;
}
