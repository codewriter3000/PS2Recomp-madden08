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

// Function: FUN_003460f0
// Address: 0x3460f0 - 0x34611c
void FUN_003460f0_0x3460f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003460f0_0x3460f0");
#endif

    switch (ctx->pc) {
        case 0x346110u: goto label_346110;
        default: break;
    }

    ctx->pc = 0x3460f0u;

    // 0x3460f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3460f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3460f4: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x3460f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
    // 0x3460f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3460f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3460fc: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x3460fcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x346100: 0x2442b308  addiu       $v0, $v0, -0x4CF8
    ctx->pc = 0x346100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947592));
    // 0x346104: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x346104u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x346108: 0xc0d186a  jal         func_3461A8
    ctx->pc = 0x346108u;
    SET_GPR_U32(ctx, 31, 0x346110u);
    ctx->pc = 0x34610Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346108u;
    // 0x34610c: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3461A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3461A8u, 0x346108u, 0x346110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346110u;
label_346110:
    // 0x346110: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x346110u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x346114: 0x3e00008  jr          $ra
    ctx->pc = 0x346114u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x346118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346114u;
        // 0x346118: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x346114u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34611Cu;
}
