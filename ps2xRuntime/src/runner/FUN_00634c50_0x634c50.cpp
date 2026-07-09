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

// Function: FUN_00634c50
// Address: 0x634c50 - 0x634c98
void FUN_00634c50_0x634c50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00634c50_0x634c50");
#endif

    switch (ctx->pc) {
        case 0x634c60u: goto label_634c60;
        case 0x634c70u: goto label_634c70;
        case 0x634c8cu: goto label_634c8c;
        default: break;
    }

    ctx->pc = 0x634c50u;

    // 0x634c50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x634c50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x634c54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x634c54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x634c58: 0xc18cec4  jal         func_633B10
    ctx->pc = 0x634C58u;
    SET_GPR_U32(ctx, 31, 0x634C60u);
    ctx->pc = 0x633B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633B10u, 0x634C58u, 0x634C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x634C60u;
label_634c60:
    // 0x634c60: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x634C60u;
    {
        const bool branch_taken_0x634c60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x634C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x634C60u;
        // 0x634c64: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x634c60) {
            ctx->pc = 0x634C90u;
            goto label_634c90;
        }
    }
    ctx->pc = 0x634C68u;
    // 0x634c68: 0xc18d048  jal         func_634120
    ctx->pc = 0x634C68u;
    SET_GPR_U32(ctx, 31, 0x634C70u);
    ctx->pc = 0x634120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x634120u, 0x634C68u, 0x634C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x634C70u;
label_634c70:
    // 0x634c70: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x634C70u;
    {
        const bool branch_taken_0x634c70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x634C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x634C70u;
        // 0x634c74: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x634c70) {
            ctx->pc = 0x634C90u;
            goto label_634c90;
        }
    }
    ctx->pc = 0x634C78u;
    // 0x634c78: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x634c78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x634c7c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x634c7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x634c80: 0x24a52530  addiu       $a1, $a1, 0x2530
    ctx->pc = 0x634c80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9520));
    // 0x634c84: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x634C84u;
    SET_GPR_U32(ctx, 31, 0x634C8Cu);
    ctx->pc = 0x634C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x634C84u;
    // 0x634c88: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x634C84u, 0x634C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x634C8Cu;
label_634c8c:
    // 0x634c8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x634c8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_634c90:
    // 0x634c90: 0x3e00008  jr          $ra
    ctx->pc = 0x634C90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x634C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x634C90u;
        // 0x634c94: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x634C90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x634C98u;
}
