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

// Function: FUN_0039ece8
// Address: 0x39ece8 - 0x39ed18
void FUN_0039ece8_0x39ece8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039ece8_0x39ece8");
#endif

    switch (ctx->pc) {
        case 0x39ed04u: goto label_39ed04;
        case 0x39ed0cu: goto label_39ed0c;
        default: break;
    }

    ctx->pc = 0x39ece8u;

    // 0x39ece8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39ece8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39ecec: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39ececu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39ecf0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x39ECF0u;
    {
        const bool branch_taken_0x39ecf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39ECF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39ECF0u;
        // 0x39ecf4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ecf0) {
            ctx->pc = 0x39ED04u;
            goto label_39ed04;
        }
    }
    ctx->pc = 0x39ECF8u;
    // 0x39ecf8: 0x8f823bc0  lw          $v0, 0x3BC0($gp)
    ctx->pc = 0x39ecf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15296)));
    // 0x39ecfc: 0xc0e27b0  jal         func_389EC0
    ctx->pc = 0x39ECFCu;
    SET_GPR_U32(ctx, 31, 0x39ED04u);
    ctx->pc = 0x39ED00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39ECFCu;
    // 0x39ed00: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x389EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x389EC0u, 0x39ECFCu, 0x39ED04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39ED04u;
label_39ed04:
    // 0x39ed04: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39ED04u;
    SET_GPR_U32(ctx, 31, 0x39ED0Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39ED04u, 0x39ED0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39ED0Cu;
label_39ed0c:
    // 0x39ed0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39ed0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39ed10: 0x3e00008  jr          $ra
    ctx->pc = 0x39ED10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39ED14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39ED10u;
        // 0x39ed14: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39ED10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39ED18u;
}
