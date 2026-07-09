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

// Function: FUN_003b8e40
// Address: 0x3b8e40 - 0x3b8e80
void FUN_003b8e40_0x3b8e40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b8e40_0x3b8e40");
#endif

    switch (ctx->pc) {
        case 0x3b8e5cu: goto label_3b8e5c;
        case 0x3b8e64u: goto label_3b8e64;
        case 0x3b8e74u: goto label_3b8e74;
        default: break;
    }

    ctx->pc = 0x3b8e40u;

    // 0x3b8e40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b8e40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b8e44: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b8e44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b8e48: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3B8E48u;
    {
        const bool branch_taken_0x3b8e48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8E48u;
        // 0x3b8e4c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8e48) {
            ctx->pc = 0x3B8E6Cu;
            goto label_3b8e6c;
        }
    }
    ctx->pc = 0x3B8E50u;
    // 0x3b8e50: 0x8f824800  lw          $v0, 0x4800($gp)
    ctx->pc = 0x3b8e50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18432)));
    // 0x3b8e54: 0xc0eeb6c  jal         func_3BADB0
    ctx->pc = 0x3B8E54u;
    SET_GPR_U32(ctx, 31, 0x3B8E5Cu);
    ctx->pc = 0x3B8E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8E54u;
    // 0x3b8e58: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BADB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BADB0u, 0x3B8E54u, 0x3B8E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8E5Cu;
label_3b8e5c:
    // 0x3b8e5c: 0xc0e950e  jal         func_3A5438
    ctx->pc = 0x3B8E5Cu;
    SET_GPR_U32(ctx, 31, 0x3B8E64u);
    ctx->pc = 0x3B8E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8E5Cu;
    // 0x3b8e60: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3B8E5Cu, 0x3B8E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8E64u;
label_3b8e64:
    // 0x3b8e64: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B8E64u;
    {
        const bool branch_taken_0x3b8e64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8E64u;
        // 0x3b8e68: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8e64) {
            ctx->pc = 0x3B8E78u;
            goto label_3b8e78;
        }
    }
    ctx->pc = 0x3B8E6Cu;
label_3b8e6c:
    // 0x3b8e6c: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B8E6Cu;
    SET_GPR_U32(ctx, 31, 0x3B8E74u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B8E6Cu, 0x3B8E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8E74u;
label_3b8e74:
    // 0x3b8e74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b8e74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b8e78:
    // 0x3b8e78: 0x3e00008  jr          $ra
    ctx->pc = 0x3B8E78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B8E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8E78u;
        // 0x3b8e7c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B8E78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B8E80u;
}
