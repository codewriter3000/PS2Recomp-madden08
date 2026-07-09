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

// Function: FUN_0039dd28
// Address: 0x39dd28 - 0x39dd80
void FUN_0039dd28_0x39dd28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039dd28_0x39dd28");
#endif

    switch (ctx->pc) {
        case 0x39dd40u: goto label_39dd40;
        case 0x39dd5cu: goto label_39dd5c;
        case 0x39dd64u: goto label_39dd64;
        case 0x39dd74u: goto label_39dd74;
        default: break;
    }

    ctx->pc = 0x39dd28u;

    // 0x39dd28: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39dd28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x39dd2c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39dd2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39dd30: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x39DD30u;
    {
        const bool branch_taken_0x39dd30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39DD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DD30u;
        // 0x39dd34: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39dd30) {
            ctx->pc = 0x39DD6Cu;
            goto label_39dd6c;
        }
    }
    ctx->pc = 0x39DD38u;
    // 0x39dd38: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x39DD38u;
    SET_GPR_U32(ctx, 31, 0x39DD40u);
    ctx->pc = 0x39DD3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39DD38u;
    // 0x39dd3c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39DD38u, 0x39DD40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DD40u;
label_39dd40:
    // 0x39dd40: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39dd40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39dd44: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x39dd44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x39dd48: 0x8f823ad8  lw          $v0, 0x3AD8($gp)
    ctx->pc = 0x39dd48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15064)));
    // 0x39dd4c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x39dd4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39dd50: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x39dd50u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39dd54: 0xc0e1fc0  jal         func_387F00
    ctx->pc = 0x39DD54u;
    SET_GPR_U32(ctx, 31, 0x39DD5Cu);
    ctx->pc = 0x39DD58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39DD54u;
    // 0x39dd58: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x387F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x387F00u, 0x39DD54u, 0x39DD5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DD5Cu;
label_39dd5c:
    // 0x39dd5c: 0xc0e950e  jal         func_3A5438
    ctx->pc = 0x39DD5Cu;
    SET_GPR_U32(ctx, 31, 0x39DD64u);
    ctx->pc = 0x39DD60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39DD5Cu;
    // 0x39dd60: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x39DD5Cu, 0x39DD64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DD64u;
label_39dd64:
    // 0x39dd64: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x39DD64u;
    {
        const bool branch_taken_0x39dd64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39DD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DD64u;
        // 0x39dd68: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39dd64) {
            ctx->pc = 0x39DD78u;
            goto label_39dd78;
        }
    }
    ctx->pc = 0x39DD6Cu;
label_39dd6c:
    // 0x39dd6c: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39DD6Cu;
    SET_GPR_U32(ctx, 31, 0x39DD74u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39DD6Cu, 0x39DD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DD74u;
label_39dd74:
    // 0x39dd74: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x39dd74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_39dd78:
    // 0x39dd78: 0x3e00008  jr          $ra
    ctx->pc = 0x39DD78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39DD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DD78u;
        // 0x39dd7c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39DD78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39DD80u;
}
