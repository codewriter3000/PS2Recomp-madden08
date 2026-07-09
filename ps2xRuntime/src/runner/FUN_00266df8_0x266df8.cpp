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

// Function: FUN_00266df8
// Address: 0x266df8 - 0x266e28
void FUN_00266df8_0x266df8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00266df8_0x266df8");
#endif

    switch (ctx->pc) {
        case 0x266e1cu: goto label_266e1c;
        default: break;
    }

    ctx->pc = 0x266df8u;

    // 0x266df8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x266df8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x266dfc: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x266dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x266e00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x266e00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x266e04: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x266e04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x266e08: 0x24425450  addiu       $v0, $v0, 0x5450
    ctx->pc = 0x266e08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21584));
    // 0x266e0c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x266e0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266e10: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x266e10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x266e14: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x266E14u;
    SET_GPR_U32(ctx, 31, 0x266E1Cu);
    ctx->pc = 0x266E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266E14u;
    // 0x266e18: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x266E14u, 0x266E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266E1Cu;
label_266e1c:
    // 0x266e1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x266e1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x266e20: 0x3e00008  jr          $ra
    ctx->pc = 0x266E20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x266E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266E20u;
        // 0x266e24: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x266E20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x266E28u;
}
