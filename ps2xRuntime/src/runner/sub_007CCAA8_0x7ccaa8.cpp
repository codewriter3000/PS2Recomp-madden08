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

// Function: sub_007CCAA8
// Address: 0x7ccaa8 - 0x7ccad0
void sub_007CCAA8_0x7ccaa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007CCAA8_0x7ccaa8");
#endif

    switch (ctx->pc) {
        case 0x7ccac0u: goto label_7ccac0;
        default: break;
    }

    ctx->pc = 0x7ccaa8u;

    // 0x7ccaa8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7ccaa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7ccaac: 0x3c050096  lui         $a1, 0x96
    ctx->pc = 0x7ccaacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)150 << 16));
    // 0x7ccab0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ccab0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ccab4: 0x24a58840  addiu       $a1, $a1, -0x77C0
    ctx->pc = 0x7ccab4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936640));
    // 0x7ccab8: 0xc1f2502  jal         func_7C9408
    ctx->pc = 0x7CCAB8u;
    SET_GPR_U32(ctx, 31, 0x7CCAC0u);
    ctx->pc = 0x7CCABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CCAB8u;
    // 0x7ccabc: 0x240603c4  addiu       $a2, $zero, 0x3C4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 964));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9408u, 0x7CCAB8u, 0x7CCAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CCAC0u;
label_7ccac0:
    // 0x7ccac0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ccac0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ccac4: 0x3e00008  jr          $ra
    ctx->pc = 0x7CCAC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CCAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CCAC4u;
        // 0x7ccac8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CCAC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CCACCu;
    // 0x7ccacc: 0x0  nop
    ctx->pc = 0x7ccaccu;
    // NOP
}
