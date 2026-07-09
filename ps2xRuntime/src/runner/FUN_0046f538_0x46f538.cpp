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

// Function: FUN_0046f538
// Address: 0x46f538 - 0x46f568
void FUN_0046f538_0x46f538(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0046f538_0x46f538");
#endif

    switch (ctx->pc) {
        case 0x46f55cu: goto label_46f55c;
        default: break;
    }

    ctx->pc = 0x46f538u;

    // 0x46f538: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x46f538u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x46f53c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x46f53cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x46f540: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46f540u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x46f544: 0x244253a8  addiu       $v0, $v0, 0x53A8
    ctx->pc = 0x46f544u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21416));
    // 0x46f548: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x46f548u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x46f54c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x46F54Cu;
    {
        const bool branch_taken_0x46f54c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x46F550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46F54Cu;
        // 0x46f550: 0xac82014c  sw          $v0, 0x14C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 332), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46f54c) {
            ctx->pc = 0x46F55Cu;
            goto label_46f55c;
        }
    }
    ctx->pc = 0x46F554u;
    // 0x46f554: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x46F554u;
    SET_GPR_U32(ctx, 31, 0x46F55Cu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x46F554u, 0x46F55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46F55Cu;
label_46f55c:
    // 0x46f55c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46f55cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46f560: 0x3e00008  jr          $ra
    ctx->pc = 0x46F560u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46F564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46F560u;
        // 0x46f564: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46F560u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46F568u;
}
