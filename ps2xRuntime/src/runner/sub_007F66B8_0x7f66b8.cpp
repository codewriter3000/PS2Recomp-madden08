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

// Function: sub_007F66B8
// Address: 0x7f66b8 - 0x7f66e8
void sub_007F66B8_0x7f66b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F66B8_0x7f66b8");
#endif

    switch (ctx->pc) {
        case 0x7f66d8u: goto label_7f66d8;
        default: break;
    }

    ctx->pc = 0x7f66b8u;

    // 0x7f66b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7f66b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7f66bc: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x7f66bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f66c0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7F66C0u;
    {
        const bool branch_taken_0x7f66c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F66C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F66C0u;
        // 0x7f66c4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f66c0) {
            ctx->pc = 0x7F66D8u;
            goto label_7f66d8;
        }
    }
    ctx->pc = 0x7F66C8u;
    // 0x7f66c8: 0x3c050096  lui         $a1, 0x96
    ctx->pc = 0x7f66c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)150 << 16));
    // 0x7f66cc: 0x24a5d590  addiu       $a1, $a1, -0x2A70
    ctx->pc = 0x7f66ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956432));
    // 0x7f66d0: 0xc1f0494  jal         func_7C1250
    ctx->pc = 0x7F66D0u;
    SET_GPR_U32(ctx, 31, 0x7F66D8u);
    ctx->pc = 0x7F66D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F66D0u;
    // 0x7f66d4: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1250u, 0x7F66D0u, 0x7F66D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F66D8u;
label_7f66d8:
    // 0x7f66d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f66d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f66dc: 0x3e00008  jr          $ra
    ctx->pc = 0x7F66DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F66E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F66DCu;
        // 0x7f66e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F66DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F66E4u;
    // 0x7f66e4: 0x0  nop
    ctx->pc = 0x7f66e4u;
    // NOP
}
