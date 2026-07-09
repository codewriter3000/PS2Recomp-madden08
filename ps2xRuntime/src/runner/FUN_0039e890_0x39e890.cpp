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

// Function: FUN_0039e890
// Address: 0x39e890 - 0x39e8c0
void FUN_0039e890_0x39e890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039e890_0x39e890");
#endif

    switch (ctx->pc) {
        case 0x39e8acu: goto label_39e8ac;
        case 0x39e8b4u: goto label_39e8b4;
        default: break;
    }

    ctx->pc = 0x39e890u;

    // 0x39e890: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39e890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39e894: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39e894u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39e898: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x39E898u;
    {
        const bool branch_taken_0x39e898 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E898u;
        // 0x39e89c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e898) {
            ctx->pc = 0x39E8ACu;
            goto label_39e8ac;
        }
    }
    ctx->pc = 0x39E8A0u;
    // 0x39e8a0: 0x8f823bc0  lw          $v0, 0x3BC0($gp)
    ctx->pc = 0x39e8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15296)));
    // 0x39e8a4: 0xc0e25ca  jal         func_389728
    ctx->pc = 0x39E8A4u;
    SET_GPR_U32(ctx, 31, 0x39E8ACu);
    ctx->pc = 0x39E8A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E8A4u;
    // 0x39e8a8: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x389728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x389728u, 0x39E8A4u, 0x39E8ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E8ACu;
label_39e8ac:
    // 0x39e8ac: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39E8ACu;
    SET_GPR_U32(ctx, 31, 0x39E8B4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39E8ACu, 0x39E8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E8B4u;
label_39e8b4:
    // 0x39e8b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39e8b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39e8b8: 0x3e00008  jr          $ra
    ctx->pc = 0x39E8B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39E8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E8B8u;
        // 0x39e8bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E8B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39E8C0u;
}
