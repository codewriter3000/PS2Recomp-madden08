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

// Function: FUN_00683ba8
// Address: 0x683ba8 - 0x683bd8
void FUN_00683ba8_0x683ba8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00683ba8_0x683ba8");
#endif

    switch (ctx->pc) {
        case 0x683bccu: goto label_683bcc;
        default: break;
    }

    ctx->pc = 0x683ba8u;

    // 0x683ba8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x683ba8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x683bac: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x683bacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x683bb0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x683bb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x683bb4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x683bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x683bb8: 0x2442aeb0  addiu       $v0, $v0, -0x5150
    ctx->pc = 0x683bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946480));
    // 0x683bbc: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x683bbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683bc0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x683bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x683bc4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x683BC4u;
    SET_GPR_U32(ctx, 31, 0x683BCCu);
    ctx->pc = 0x683BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x683BC4u;
    // 0x683bc8: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x683BC4u, 0x683BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x683BCCu;
label_683bcc:
    // 0x683bcc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x683bccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x683bd0: 0x3e00008  jr          $ra
    ctx->pc = 0x683BD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x683BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x683BD0u;
        // 0x683bd4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x683BD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x683BD8u;
}
