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

// Function: FUN_0037c900
// Address: 0x37c900 - 0x37c960
void FUN_0037c900_0x37c900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037c900_0x37c900");
#endif

    switch (ctx->pc) {
        case 0x37c938u: goto label_37c938;
        case 0x37c94cu: goto label_37c94c;
        default: break;
    }

    ctx->pc = 0x37c900u;

    // 0x37c900: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x37c900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x37c904: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x37c904u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x37c908: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x37c908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x37c90c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x37c90cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x37c910: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x37c910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x37c914: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x37c914u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37c918: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37c918u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x37c91c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x37c91cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37c920: 0x2442bd70  addiu       $v0, $v0, -0x4290
    ctx->pc = 0x37c920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950256));
    // 0x37c924: 0x2463bda0  addiu       $v1, $v1, -0x4260
    ctx->pc = 0x37c924u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294950304));
    // 0x37c928: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x37c928u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x37c92c: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x37c92cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    // 0x37c930: 0xc0dcbc0  jal         func_372F00
    ctx->pc = 0x37C930u;
    SET_GPR_U32(ctx, 31, 0x37C938u);
    ctx->pc = 0x37C934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37C930u;
    // 0x37c934: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x372F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x372F00u, 0x37C930u, 0x37C938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37C938u;
label_37c938:
    // 0x37c938: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x37c938u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x37c93c: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x37C93Cu;
    {
        const bool branch_taken_0x37c93c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x37C940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37C93Cu;
        // 0x37c940: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37c93c) {
            ctx->pc = 0x37C950u;
            goto label_37c950;
        }
    }
    ctx->pc = 0x37C944u;
    // 0x37c944: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x37C944u;
    SET_GPR_U32(ctx, 31, 0x37C94Cu);
    ctx->pc = 0x37C948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37C944u;
    // 0x37c948: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x37C944u, 0x37C94Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37C94Cu;
label_37c94c:
    // 0x37c94c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x37c94cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37c950:
    // 0x37c950: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x37c950u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x37c954: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37c954u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x37c958: 0x3e00008  jr          $ra
    ctx->pc = 0x37C958u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37C95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37C958u;
        // 0x37c95c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37C958u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37C960u;
}
