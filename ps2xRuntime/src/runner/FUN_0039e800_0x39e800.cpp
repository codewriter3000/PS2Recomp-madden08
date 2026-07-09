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

// Function: FUN_0039e800
// Address: 0x39e800 - 0x39e840
void FUN_0039e800_0x39e800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039e800_0x39e800");
#endif

    switch (ctx->pc) {
        case 0x39e81cu: goto label_39e81c;
        case 0x39e824u: goto label_39e824;
        case 0x39e834u: goto label_39e834;
        default: break;
    }

    ctx->pc = 0x39e800u;

    // 0x39e800: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39e800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39e804: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39e804u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39e808: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x39E808u;
    {
        const bool branch_taken_0x39e808 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E808u;
        // 0x39e80c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e808) {
            ctx->pc = 0x39E82Cu;
            goto label_39e82c;
        }
    }
    ctx->pc = 0x39E810u;
    // 0x39e810: 0x8f823bc0  lw          $v0, 0x3BC0($gp)
    ctx->pc = 0x39e810u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15296)));
    // 0x39e814: 0xc0e26b6  jal         func_389AD8
    ctx->pc = 0x39E814u;
    SET_GPR_U32(ctx, 31, 0x39E81Cu);
    ctx->pc = 0x39E818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E814u;
    // 0x39e818: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x389AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x389AD8u, 0x39E814u, 0x39E81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E81Cu;
label_39e81c:
    // 0x39e81c: 0xc0e9516  jal         func_3A5458
    ctx->pc = 0x39E81Cu;
    SET_GPR_U32(ctx, 31, 0x39E824u);
    ctx->pc = 0x39E820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E81Cu;
    // 0x39e820: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x39E81Cu, 0x39E824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E824u;
label_39e824:
    // 0x39e824: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x39E824u;
    {
        const bool branch_taken_0x39e824 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E824u;
        // 0x39e828: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e824) {
            ctx->pc = 0x39E838u;
            goto label_39e838;
        }
    }
    ctx->pc = 0x39E82Cu;
label_39e82c:
    // 0x39e82c: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39E82Cu;
    SET_GPR_U32(ctx, 31, 0x39E834u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39E82Cu, 0x39E834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E834u;
label_39e834:
    // 0x39e834: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39e834u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39e838:
    // 0x39e838: 0x3e00008  jr          $ra
    ctx->pc = 0x39E838u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39E83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E838u;
        // 0x39e83c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E838u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39E840u;
}
