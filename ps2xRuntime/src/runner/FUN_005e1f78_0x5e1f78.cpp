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

// Function: FUN_005e1f78
// Address: 0x5e1f78 - 0x5e1f98
void FUN_005e1f78_0x5e1f78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005e1f78_0x5e1f78");
#endif

    switch (ctx->pc) {
        case 0x5e1f8cu: goto label_5e1f8c;
        default: break;
    }

    ctx->pc = 0x5e1f78u;

    // 0x5e1f78: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5e1f78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5e1f7c: 0x42202  srl         $a0, $a0, 8
    ctx->pc = 0x5e1f7cu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 8));
    // 0x5e1f80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5e1f80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5e1f84: 0xc12688e  jal         func_49A238
    ctx->pc = 0x5E1F84u;
    SET_GPR_U32(ctx, 31, 0x5E1F8Cu);
    ctx->pc = 0x5E1F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E1F84u;
    // 0x5e1f88: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A238u, 0x5E1F84u, 0x5E1F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E1F8Cu;
label_5e1f8c:
    // 0x5e1f8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5e1f8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e1f90: 0x3e00008  jr          $ra
    ctx->pc = 0x5E1F90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E1F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E1F90u;
        // 0x5e1f94: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E1F90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E1F98u;
}
