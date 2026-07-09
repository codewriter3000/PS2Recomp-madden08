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

// Function: FUN_002ba818
// Address: 0x2ba818 - 0x2ba868
void FUN_002ba818_0x2ba818(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002ba818_0x2ba818");
#endif

    switch (ctx->pc) {
        case 0x2ba82cu: goto label_2ba82c;
        case 0x2ba844u: goto label_2ba844;
        default: break;
    }

    ctx->pc = 0x2ba818u;

    // 0x2ba818: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2ba818u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2ba81c: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x2ba81cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2ba820: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2ba820u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2ba824: 0xc0aeb7e  jal         func_2BADF8
    ctx->pc = 0x2BA824u;
    SET_GPR_U32(ctx, 31, 0x2BA82Cu);
    ctx->pc = 0x2BA828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BA824u;
    // 0x2ba828: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BADF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BADF8u, 0x2BA824u, 0x2BA82Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BA82Cu;
label_2ba82c:
    // 0x2ba82c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2ba82cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2ba830: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x2ba830u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba834: 0x24a54500  addiu       $a1, $a1, 0x4500
    ctx->pc = 0x2ba834u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17664));
    // 0x2ba838: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ba838u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba83c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2BA83Cu;
    SET_GPR_U32(ctx, 31, 0x2BA844u);
    ctx->pc = 0x2BA840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BA83Cu;
    // 0x2ba840: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2BA83Cu, 0x2BA844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BA844u;
label_2ba844:
    // 0x2ba844: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2ba844u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ba848: 0x2462fffe  addiu       $v0, $v1, -0x2
    ctx->pc = 0x2ba848u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
    // 0x2ba84c: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x2ba84cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2ba850: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2BA850u;
    {
        const bool branch_taken_0x2ba850 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BA854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA850u;
        // 0x2ba854: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ba850) {
            ctx->pc = 0x2BA85Cu;
            goto label_2ba85c;
        }
    }
    ctx->pc = 0x2BA858u;
    // 0x2ba858: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2ba858u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2ba85c:
    // 0x2ba85c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2ba85cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ba860: 0x3e00008  jr          $ra
    ctx->pc = 0x2BA860u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BA864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA860u;
        // 0x2ba864: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BA860u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BA868u;
}
