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

// Function: FUN_00479b08
// Address: 0x479b08 - 0x479b30
void FUN_00479b08_0x479b08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00479b08_0x479b08");
#endif

    switch (ctx->pc) {
        case 0x479b20u: goto label_479b20;
        default: break;
    }

    ctx->pc = 0x479b08u;

    // 0x479b08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x479b08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x479b0c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x479b0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x479b10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x479b10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x479b14: 0x8c431c28  lw          $v1, 0x1C28($v0)
    ctx->pc = 0x479b14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 7208)));
    // 0x479b18: 0xc11f2bc  jal         func_47CAF0
    ctx->pc = 0x479B18u;
    SET_GPR_U32(ctx, 31, 0x479B20u);
    ctx->pc = 0x479B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x479B18u;
    // 0x479b1c: 0xac431c2c  sw          $v1, 0x1C2C($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 7212), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47CAF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47CAF0u, 0x479B18u, 0x479B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x479B20u;
label_479b20:
    // 0x479b20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x479b20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x479b24: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x479b24u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x479b28: 0x3e00008  jr          $ra
    ctx->pc = 0x479B28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x479B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x479B28u;
        // 0x479b2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x479B28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x479B30u;
}
