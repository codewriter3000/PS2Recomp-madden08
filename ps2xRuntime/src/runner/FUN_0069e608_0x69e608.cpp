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

// Function: FUN_0069e608
// Address: 0x69e608 - 0x69e650
void FUN_0069e608_0x69e608(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0069e608_0x69e608");
#endif

    switch (ctx->pc) {
        case 0x69e618u: goto label_69e618;
        case 0x69e63cu: goto label_69e63c;
        default: break;
    }

    ctx->pc = 0x69e608u;

    // 0x69e608: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x69e608u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x69e60c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x69e60cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x69e610: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x69E610u;
    SET_GPR_U32(ctx, 31, 0x69E618u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x69E610u, 0x69E618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E618u;
label_69e618:
    // 0x69e618: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x69e618u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69e61c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x69e61cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x69e620: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x69E620u;
    {
        const bool branch_taken_0x69e620 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x69e620) {
            ctx->pc = 0x69E634u;
            goto label_69e634;
        }
    }
    ctx->pc = 0x69E628u;
    // 0x69e628: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x69e628u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x69e62c: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x69E62Cu;
    {
        const bool branch_taken_0x69e62c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x69e62c) {
            ctx->pc = 0x69E630u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x69E62Cu;
            // 0x69e630: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x69E644u;
            goto label_69e644;
        }
    }
    ctx->pc = 0x69E634u;
label_69e634:
    // 0x69e634: 0xc1a0d4e  jal         func_683538
    ctx->pc = 0x69E634u;
    SET_GPR_U32(ctx, 31, 0x69E63Cu);
    ctx->pc = 0x683538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683538u, 0x69E634u, 0x69E63Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E63Cu;
label_69e63c:
    // 0x69e63c: 0x3842000c  xori        $v0, $v0, 0xC
    ctx->pc = 0x69e63cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)12);
    // 0x69e640: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x69e640u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_69e644:
    // 0x69e644: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69e644u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69e648: 0x3e00008  jr          $ra
    ctx->pc = 0x69E648u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69E64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69E648u;
        // 0x69e64c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69E648u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69E650u;
}
