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

// Function: FUN_002b9970
// Address: 0x2b9970 - 0x2b99a8
void FUN_002b9970_0x2b9970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b9970_0x2b9970");
#endif

    switch (ctx->pc) {
        case 0x2b9980u: goto label_2b9980;
        case 0x2b999cu: goto label_2b999c;
        default: break;
    }

    ctx->pc = 0x2b9970u;

    // 0x2b9970: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2b9970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2b9974: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2b9974u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2b9978: 0xc066c70  jal         func_19B1C0
    ctx->pc = 0x2B9978u;
    SET_GPR_U32(ctx, 31, 0x2B9980u);
    ctx->pc = 0x19B1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B1C0u, 0x2B9978u, 0x2B9980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9980u;
label_2b9980:
    // 0x2b9980: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2B9980u;
    {
        const bool branch_taken_0x2b9980 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B9984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9980u;
        // 0x2b9984: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b9980) {
            ctx->pc = 0x2B99A0u;
            goto label_2b99a0;
        }
    }
    ctx->pc = 0x2B9988u;
    // 0x2b9988: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b9988u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b998c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b998cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9990: 0x24a54048  addiu       $a1, $a1, 0x4048
    ctx->pc = 0x2b9990u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16456));
    // 0x2b9994: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B9994u;
    SET_GPR_U32(ctx, 31, 0x2B999Cu);
    ctx->pc = 0x2B9998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9994u;
    // 0x2b9998: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B9994u, 0x2B999Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B999Cu;
label_2b999c:
    // 0x2b999c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b999cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2b99a0:
    // 0x2b99a0: 0x3e00008  jr          $ra
    ctx->pc = 0x2B99A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B99A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B99A0u;
        // 0x2b99a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B99A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B99A8u;
}
