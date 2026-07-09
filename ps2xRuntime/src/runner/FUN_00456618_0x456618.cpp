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

// Function: FUN_00456618
// Address: 0x456618 - 0x456664
void FUN_00456618_0x456618(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00456618_0x456618");
#endif

    switch (ctx->pc) {
        case 0x456634u: goto label_456634;
        case 0x456644u: goto label_456644;
        case 0x456654u: goto label_456654;
        default: break;
    }

    ctx->pc = 0x456618u;

    // 0x456618: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x456618u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x45661c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x45661cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x456620: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x456620u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x456624: 0x10c0000b  beqz        $a2, . + 4 + (0xB << 2)
    ctx->pc = 0x456624u;
    {
        const bool branch_taken_0x456624 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x456628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456624u;
        // 0x456628: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x456624) {
            ctx->pc = 0x456654u;
            goto label_456654;
        }
    }
    ctx->pc = 0x45662Cu;
    // 0x45662c: 0xc115be0  jal         func_456F80
    ctx->pc = 0x45662Cu;
    SET_GPR_U32(ctx, 31, 0x456634u);
    ctx->pc = 0x456630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45662Cu;
    // 0x456630: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456F80u, 0x45662Cu, 0x456634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456634u;
label_456634:
    // 0x456634: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x456634u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x456638: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x456638u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x45663c: 0xc0d7582  jal         func_35D608
    ctx->pc = 0x45663Cu;
    SET_GPR_U32(ctx, 31, 0x456644u);
    ctx->pc = 0x456640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45663Cu;
    // 0x456640: 0x8c640010  lw          $a0, 0x10($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35D608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35D608u, 0x45663Cu, 0x456644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456644u;
label_456644:
    // 0x456644: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x456644u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x456648: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x456648u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x45664c: 0xc0d455e  jal         func_351578
    ctx->pc = 0x45664Cu;
    SET_GPR_U32(ctx, 31, 0x456654u);
    ctx->pc = 0x456650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45664Cu;
    // 0x456650: 0x8c64002c  lw          $a0, 0x2C($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x351578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x351578u, 0x45664Cu, 0x456654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456654u;
label_456654:
    // 0x456654: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x456654u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x456658: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x456658u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x45665c: 0x3e00008  jr          $ra
    ctx->pc = 0x45665Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x456660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45665Cu;
        // 0x456660: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45665Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x456664u;
}
