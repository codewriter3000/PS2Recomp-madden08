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

// Function: sub_006BE530
// Address: 0x6be530 - 0x6be578
void sub_006BE530_0x6be530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006BE530_0x6be530");
#endif

    switch (ctx->pc) {
        case 0x6be55cu: goto label_6be55c;
        default: break;
    }

    ctx->pc = 0x6be530u;

    // 0x6be530: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6be530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6be534: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6be534u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6be538: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6be538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6be53c: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x6be53cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x6be540: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6be540u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6be544: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6BE544u;
    {
        const bool branch_taken_0x6be544 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6BE548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BE544u;
        // 0x6be548: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6be544) {
            ctx->pc = 0x6BE554u;
            goto label_6be554;
        }
    }
    ctx->pc = 0x6BE54Cu;
    // 0x6be54c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6BE54Cu;
    {
        const bool branch_taken_0x6be54c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BE550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BE54Cu;
        // 0x6be550: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6be54c) {
            ctx->pc = 0x6BE564u;
            goto label_6be564;
        }
    }
    ctx->pc = 0x6BE554u;
label_6be554:
    // 0x6be554: 0xc1afc36  jal         func_6BF0D8
    ctx->pc = 0x6BE554u;
    SET_GPR_U32(ctx, 31, 0x6BE55Cu);
    ctx->pc = 0x6BF0D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BF0D8u, 0x6BE554u, 0x6BE55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BE55Cu;
label_6be55c:
    // 0x6be55c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x6be55cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x6be560: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6be560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6be564:
    // 0x6be564: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6be564u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6be568: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6be568u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6be56c: 0x3e00008  jr          $ra
    ctx->pc = 0x6BE56Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6BE570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BE56Cu;
        // 0x6be570: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BE56Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6BE574u;
    // 0x6be574: 0x0  nop
    ctx->pc = 0x6be574u;
    // NOP
}
