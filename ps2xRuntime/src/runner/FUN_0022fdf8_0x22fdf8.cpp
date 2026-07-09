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

// Function: FUN_0022fdf8
// Address: 0x22fdf8 - 0x22fe30
void FUN_0022fdf8_0x22fdf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0022fdf8_0x22fdf8");
#endif

    switch (ctx->pc) {
        case 0x22fe08u: goto label_22fe08;
        case 0x22fe14u: goto label_22fe14;
        case 0x22fe1cu: goto label_22fe1c;
        case 0x22fe24u: goto label_22fe24;
        default: break;
    }

    ctx->pc = 0x22fdf8u;

    // 0x22fdf8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x22fdf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x22fdfc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x22fdfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x22fe00: 0xc1b1426  jal         func_6C5098
    ctx->pc = 0x22FE00u;
    SET_GPR_U32(ctx, 31, 0x22FE08u);
    ctx->pc = 0x6C5098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C5098u, 0x22FE00u, 0x22FE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22FE08u;
label_22fe08:
    // 0x22fe08: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x22fe08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22fe0c: 0xc08bfe6  jal         func_22FF98
    ctx->pc = 0x22FE0Cu;
    SET_GPR_U32(ctx, 31, 0x22FE14u);
    ctx->pc = 0x22FE10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22FE0Cu;
    // 0x22fe10: 0xaf82dbe0  sw          $v0, -0x2420($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294958048), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22FF98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22FF98u, 0x22FE0Cu, 0x22FE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22FE14u;
label_22fe14:
    // 0x22fe14: 0xc0b49a4  jal         func_2D2690
    ctx->pc = 0x22FE14u;
    SET_GPR_U32(ctx, 31, 0x22FE1Cu);
    ctx->pc = 0x2D2690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D2690u, 0x22FE14u, 0x22FE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22FE1Cu;
label_22fe1c:
    // 0x22fe1c: 0xc1c0712  jal         func_701C48
    ctx->pc = 0x22FE1Cu;
    SET_GPR_U32(ctx, 31, 0x22FE24u);
    ctx->pc = 0x22FE20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22FE1Cu;
    // 0x22fe20: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C48u, 0x22FE1Cu, 0x22FE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22FE24u;
label_22fe24:
    // 0x22fe24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22fe24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22fe28: 0x3e00008  jr          $ra
    ctx->pc = 0x22FE28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22FE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FE28u;
        // 0x22fe2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22FE28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22FE30u;
}
