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

// Function: FUN_0039c190
// Address: 0x39c190 - 0x39c1c0
void FUN_0039c190_0x39c190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039c190_0x39c190");
#endif

    switch (ctx->pc) {
        case 0x39c1acu: goto label_39c1ac;
        case 0x39c1b4u: goto label_39c1b4;
        default: break;
    }

    ctx->pc = 0x39c190u;

    // 0x39c190: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39c190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39c194: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39c194u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39c198: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x39C198u;
    {
        const bool branch_taken_0x39c198 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39C19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C198u;
        // 0x39c19c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39c198) {
            ctx->pc = 0x39C1ACu;
            goto label_39c1ac;
        }
    }
    ctx->pc = 0x39C1A0u;
    // 0x39c1a0: 0x8f823938  lw          $v0, 0x3938($gp)
    ctx->pc = 0x39c1a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14648)));
    // 0x39c1a4: 0xc0e19bc  jal         func_3866F0
    ctx->pc = 0x39C1A4u;
    SET_GPR_U32(ctx, 31, 0x39C1ACu);
    ctx->pc = 0x39C1A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39C1A4u;
    // 0x39c1a8: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3866F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3866F0u, 0x39C1A4u, 0x39C1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C1ACu;
label_39c1ac:
    // 0x39c1ac: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39C1ACu;
    SET_GPR_U32(ctx, 31, 0x39C1B4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39C1ACu, 0x39C1B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39C1B4u;
label_39c1b4:
    // 0x39c1b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39c1b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39c1b8: 0x3e00008  jr          $ra
    ctx->pc = 0x39C1B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39C1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39C1B8u;
        // 0x39c1bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39C1B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39C1C0u;
}
