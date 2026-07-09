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

// Function: FUN_00666e58
// Address: 0x666e58 - 0x666e88
void FUN_00666e58_0x666e58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00666e58_0x666e58");
#endif

    switch (ctx->pc) {
        case 0x666e7cu: goto label_666e7c;
        default: break;
    }

    ctx->pc = 0x666e58u;

    // 0x666e58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x666e58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x666e5c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x666e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x666e60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x666e60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x666e64: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x666e64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x666e68: 0x2442a458  addiu       $v0, $v0, -0x5BA8
    ctx->pc = 0x666e68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943832));
    // 0x666e6c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x666e6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x666e70: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x666e70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x666e74: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x666E74u;
    SET_GPR_U32(ctx, 31, 0x666E7Cu);
    ctx->pc = 0x666E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x666E74u;
    // 0x666e78: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x666E74u, 0x666E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x666E7Cu;
label_666e7c:
    // 0x666e7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x666e7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x666e80: 0x3e00008  jr          $ra
    ctx->pc = 0x666E80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x666E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666E80u;
        // 0x666e84: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x666E80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x666E88u;
}
