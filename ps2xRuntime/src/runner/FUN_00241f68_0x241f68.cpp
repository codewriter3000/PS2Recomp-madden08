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

// Function: FUN_00241f68
// Address: 0x241f68 - 0x241f98
void FUN_00241f68_0x241f68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00241f68_0x241f68");
#endif

    switch (ctx->pc) {
        case 0x241f8cu: goto label_241f8c;
        default: break;
    }

    ctx->pc = 0x241f68u;

    // 0x241f68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x241f68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x241f6c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x241f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x241f70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x241f70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x241f74: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x241f74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x241f78: 0x24424b28  addiu       $v0, $v0, 0x4B28
    ctx->pc = 0x241f78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19240));
    // 0x241f7c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x241f7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241f80: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x241f80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x241f84: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x241F84u;
    SET_GPR_U32(ctx, 31, 0x241F8Cu);
    ctx->pc = 0x241F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241F84u;
    // 0x241f88: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x241F84u, 0x241F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241F8Cu;
label_241f8c:
    // 0x241f8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x241f8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x241f90: 0x3e00008  jr          $ra
    ctx->pc = 0x241F90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x241F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241F90u;
        // 0x241f94: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241F90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x241F98u;
}
