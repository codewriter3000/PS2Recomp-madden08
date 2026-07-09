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

// Function: FUN_0044db80
// Address: 0x44db80 - 0x44dbb4
void FUN_0044db80_0x44db80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0044db80_0x44db80");
#endif

    switch (ctx->pc) {
        case 0x44dba8u: goto label_44dba8;
        default: break;
    }

    ctx->pc = 0x44db80u;

    // 0x44db80: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44db80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x44db84: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44db84u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x44db88: 0x2442fe88  addiu       $v0, $v0, -0x178
    ctx->pc = 0x44db88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966920));
    // 0x44db8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44db8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x44db90: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x44db90u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x44db94: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x44db94u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x44db98: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x44DB98u;
    {
        const bool branch_taken_0x44db98 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x44DB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DB98u;
        // 0x44db9c: 0xaf8045cc  sw          $zero, 0x45CC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 17868), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44db98) {
            ctx->pc = 0x44DBA8u;
            goto label_44dba8;
        }
    }
    ctx->pc = 0x44DBA0u;
    // 0x44dba0: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x44DBA0u;
    SET_GPR_U32(ctx, 31, 0x44DBA8u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x44DBA0u, 0x44DBA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44DBA8u;
label_44dba8:
    // 0x44dba8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44dba8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x44dbac: 0x3e00008  jr          $ra
    ctx->pc = 0x44DBACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44DBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DBACu;
        // 0x44dbb0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44DBACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44DBB4u;
}
