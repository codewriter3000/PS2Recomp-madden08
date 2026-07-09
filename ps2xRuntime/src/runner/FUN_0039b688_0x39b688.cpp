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

// Function: FUN_0039b688
// Address: 0x39b688 - 0x39b6d0
void FUN_0039b688_0x39b688(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039b688_0x39b688");
#endif

    switch (ctx->pc) {
        case 0x39b6a4u: goto label_39b6a4;
        case 0x39b6acu: goto label_39b6ac;
        case 0x39b6c4u: goto label_39b6c4;
        default: break;
    }

    ctx->pc = 0x39b688u;

    // 0x39b688: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x39b688u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x39b68c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39b68cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39b690: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x39B690u;
    {
        const bool branch_taken_0x39b690 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B690u;
        // 0x39b694: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b690) {
            ctx->pc = 0x39B6BCu;
            goto label_39b6bc;
        }
    }
    ctx->pc = 0x39B698u;
    // 0x39b698: 0x8f8238c8  lw          $v0, 0x38C8($gp)
    ctx->pc = 0x39b698u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14536)));
    // 0x39b69c: 0xc0e32c2  jal         func_38CB08
    ctx->pc = 0x39B69Cu;
    SET_GPR_U32(ctx, 31, 0x39B6A4u);
    ctx->pc = 0x39B6A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B69Cu;
    // 0x39b6a0: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38CB08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38CB08u, 0x39B69Cu, 0x39B6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B6A4u;
label_39b6a4:
    // 0x39b6a4: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x39B6A4u;
    SET_GPR_U32(ctx, 31, 0x39B6ACu);
    ctx->pc = 0x39B6A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B6A4u;
    // 0x39b6a8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39B6A4u, 0x39B6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B6ACu;
label_39b6ac:
    // 0x39b6ac: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x39b6acu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39b6b0: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x39b6b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x39b6b4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x39B6B4u;
    {
        const bool branch_taken_0x39b6b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B6B4u;
        // 0x39b6b8: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b6b4) {
            ctx->pc = 0x39B6C4u;
            goto label_39b6c4;
        }
    }
    ctx->pc = 0x39B6BCu;
label_39b6bc:
    // 0x39b6bc: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39B6BCu;
    SET_GPR_U32(ctx, 31, 0x39B6C4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39B6BCu, 0x39B6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B6C4u;
label_39b6c4:
    // 0x39b6c4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x39b6c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x39b6c8: 0x3e00008  jr          $ra
    ctx->pc = 0x39B6C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39B6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B6C8u;
        // 0x39b6cc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39B6C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39B6D0u;
}
