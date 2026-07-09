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

// Function: FUN_0037a600
// Address: 0x37a600 - 0x37a660
void FUN_0037a600_0x37a600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037a600_0x37a600");
#endif

    switch (ctx->pc) {
        case 0x37a638u: goto label_37a638;
        case 0x37a64cu: goto label_37a64c;
        default: break;
    }

    ctx->pc = 0x37a600u;

    // 0x37a600: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x37a600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x37a604: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x37a604u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x37a608: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x37a608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x37a60c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x37a60cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x37a610: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x37a610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x37a614: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x37a614u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37a618: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37a618u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x37a61c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x37a61cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37a620: 0x244288a0  addiu       $v0, $v0, -0x7760
    ctx->pc = 0x37a620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936736));
    // 0x37a624: 0x246388d0  addiu       $v1, $v1, -0x7730
    ctx->pc = 0x37a624u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936784));
    // 0x37a628: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x37a628u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x37a62c: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x37a62cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    // 0x37a630: 0xc119704  jal         func_465C10
    ctx->pc = 0x37A630u;
    SET_GPR_U32(ctx, 31, 0x37A638u);
    ctx->pc = 0x37A634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37A630u;
    // 0x37a634: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465C10u, 0x37A630u, 0x37A638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37A638u;
label_37a638:
    // 0x37a638: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x37a638u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x37a63c: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x37A63Cu;
    {
        const bool branch_taken_0x37a63c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x37A640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A63Cu;
        // 0x37a640: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37a63c) {
            ctx->pc = 0x37A650u;
            goto label_37a650;
        }
    }
    ctx->pc = 0x37A644u;
    // 0x37a644: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x37A644u;
    SET_GPR_U32(ctx, 31, 0x37A64Cu);
    ctx->pc = 0x37A648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37A644u;
    // 0x37a648: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x37A644u, 0x37A64Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37A64Cu;
label_37a64c:
    // 0x37a64c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x37a64cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37a650:
    // 0x37a650: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x37a650u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x37a654: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37a654u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x37a658: 0x3e00008  jr          $ra
    ctx->pc = 0x37A658u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37A65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A658u;
        // 0x37a65c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37A658u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37A660u;
}
