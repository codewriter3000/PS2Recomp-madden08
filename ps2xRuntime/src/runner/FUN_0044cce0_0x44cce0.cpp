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

// Function: FUN_0044cce0
// Address: 0x44cce0 - 0x44cd10
void FUN_0044cce0_0x44cce0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0044cce0_0x44cce0");
#endif

    switch (ctx->pc) {
        case 0x44cd04u: goto label_44cd04;
        default: break;
    }

    ctx->pc = 0x44cce0u;

    // 0x44cce0: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44cce0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x44cce4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44cce4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x44cce8: 0x24421088  addiu       $v0, $v0, 0x1088
    ctx->pc = 0x44cce8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4232));
    // 0x44ccec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44ccecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x44ccf0: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x44ccf0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x44ccf4: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x44CCF4u;
    {
        const bool branch_taken_0x44ccf4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x44CCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CCF4u;
        // 0x44ccf8: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44ccf4) {
            ctx->pc = 0x44CD04u;
            goto label_44cd04;
        }
    }
    ctx->pc = 0x44CCFCu;
    // 0x44ccfc: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x44CCFCu;
    SET_GPR_U32(ctx, 31, 0x44CD04u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x44CCFCu, 0x44CD04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44CD04u;
label_44cd04:
    // 0x44cd04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44cd04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x44cd08: 0x3e00008  jr          $ra
    ctx->pc = 0x44CD08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44CD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CD08u;
        // 0x44cd0c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44CD08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44CD10u;
}
