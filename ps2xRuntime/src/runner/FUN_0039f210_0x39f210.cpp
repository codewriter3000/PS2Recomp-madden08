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

// Function: FUN_0039f210
// Address: 0x39f210 - 0x39f23c
void FUN_0039f210_0x39f210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039f210_0x39f210");
#endif

    switch (ctx->pc) {
        case 0x39f228u: goto label_39f228;
        case 0x39f230u: goto label_39f230;
        default: break;
    }

    ctx->pc = 0x39f210u;

    // 0x39f210: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39f210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39f214: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39f214u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39f218: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x39F218u;
    {
        const bool branch_taken_0x39f218 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39F21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F218u;
        // 0x39f21c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39f218) {
            ctx->pc = 0x39F228u;
            goto label_39f228;
        }
    }
    ctx->pc = 0x39F220u;
    // 0x39f220: 0xc0e7c4c  jal         func_39F130
    ctx->pc = 0x39F220u;
    SET_GPR_U32(ctx, 31, 0x39F228u);
    ctx->pc = 0x39F224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39F220u;
    // 0x39f224: 0x8f843c28  lw          $a0, 0x3C28($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15400)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x39F130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x39F130u, 0x39F220u, 0x39F228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F228u;
label_39f228:
    // 0x39f228: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39F228u;
    SET_GPR_U32(ctx, 31, 0x39F230u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39F228u, 0x39F230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39F230u;
label_39f230:
    // 0x39f230: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39f230u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39f234: 0x3e00008  jr          $ra
    ctx->pc = 0x39F234u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39F238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39F234u;
        // 0x39f238: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39F234u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39F23Cu;
}
