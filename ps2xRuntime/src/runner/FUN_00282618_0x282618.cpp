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

// Function: FUN_00282618
// Address: 0x282618 - 0x282670
void FUN_00282618_0x282618(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00282618_0x282618");
#endif

    switch (ctx->pc) {
        case 0x282640u: goto label_282640;
        default: break;
    }

    ctx->pc = 0x282618u;

    // 0x282618: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x282618u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x28261c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x28261cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x282620: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x282620u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x282624: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x282624u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x282628: 0x8e025708  lw          $v0, 0x5708($s0)
    ctx->pc = 0x282628u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x885708u));
    // 0x28262c: 0x26115708  addiu       $s1, $s0, 0x5708
    ctx->pc = 0x28262cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 22280));
    // 0x282630: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x282630u;
    {
        const bool branch_taken_0x282630 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x282634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282630u;
        // 0x282634: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x282630) {
            ctx->pc = 0x28265Cu;
            goto label_28265c;
        }
    }
    ctx->pc = 0x282638u;
    // 0x282638: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x282638u;
    SET_GPR_U32(ctx, 31, 0x282640u);
    ctx->pc = 0x28263Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x282638u;
    // 0x28263c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x282638u, 0x282640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x282640u;
label_282640:
    // 0x282640: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x282640u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x282644: 0xae005708  sw          $zero, 0x5708($s0)
    ctx->pc = 0x282644u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 22280), GPR_U32(ctx, 0));
    // 0x282648: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x282648u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x28264c: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x28264cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x282650: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x282650u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x282654: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x282654u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x282658: 0xa780f546  sh          $zero, -0xABA($gp)
    ctx->pc = 0x282658u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294964550), (uint16_t)GPR_U32(ctx, 0));
label_28265c:
    // 0x28265c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x28265cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x282660: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x282660u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x282664: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x282664u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x282668: 0x3e00008  jr          $ra
    ctx->pc = 0x282668u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28266Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282668u;
        // 0x28266c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x282668u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x282670u;
}
