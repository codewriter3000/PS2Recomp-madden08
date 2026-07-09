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

// Function: FUN_003627b0
// Address: 0x3627b0 - 0x3627e0
void FUN_003627b0_0x3627b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003627b0_0x3627b0");
#endif

    switch (ctx->pc) {
        case 0x3627d4u: goto label_3627d4;
        default: break;
    }

    ctx->pc = 0x3627b0u;

    // 0x3627b0: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3627b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3627b4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3627b4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3627b8: 0x2442a410  addiu       $v0, $v0, -0x5BF0
    ctx->pc = 0x3627b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943760));
    // 0x3627bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3627bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3627c0: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x3627c0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x3627c4: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3627C4u;
    {
        const bool branch_taken_0x3627c4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3627C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3627C4u;
        // 0x3627c8: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3627c4) {
            ctx->pc = 0x3627D4u;
            goto label_3627d4;
        }
    }
    ctx->pc = 0x3627CCu;
    // 0x3627cc: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x3627CCu;
    SET_GPR_U32(ctx, 31, 0x3627D4u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3627CCu, 0x3627D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3627D4u;
label_3627d4:
    // 0x3627d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3627d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3627d8: 0x3e00008  jr          $ra
    ctx->pc = 0x3627D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3627DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3627D8u;
        // 0x3627dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3627D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3627E0u;
}
