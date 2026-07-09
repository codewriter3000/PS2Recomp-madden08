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

// Function: FUN_0021d530
// Address: 0x21d530 - 0x21d590
void FUN_0021d530_0x21d530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0021d530_0x21d530");
#endif

    switch (ctx->pc) {
        case 0x21d55cu: goto label_21d55c;
        case 0x21d57cu: goto label_21d57c;
        default: break;
    }

    ctx->pc = 0x21d530u;

    // 0x21d530: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x21d530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x21d534: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x21d534u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x21d538: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x21d538u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d53c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21d53cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21d540: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x21d540u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d544: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21d544u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21d548: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21d548u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d54c: 0x24a50338  addiu       $a1, $a1, 0x338
    ctx->pc = 0x21d54cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 824));
    // 0x21d550: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x21d550u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x21d554: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21D554u;
    SET_GPR_U32(ctx, 31, 0x21D55Cu);
    ctx->pc = 0x21D558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D554u;
    // 0x21d558: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21D554u, 0x21D55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D55Cu;
label_21d55c:
    // 0x21d55c: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x21D55Cu;
    {
        const bool branch_taken_0x21d55c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21d55c) {
            ctx->pc = 0x21D560u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21D55Cu;
            // 0x21d560: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21D580u;
            goto label_21d580;
        }
    }
    ctx->pc = 0x21D564u;
    // 0x21d564: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21d564u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21d568: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x21d568u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d56c: 0x24a50430  addiu       $a1, $a1, 0x430
    ctx->pc = 0x21d56cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1072));
    // 0x21d570: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x21d570u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d574: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21D574u;
    SET_GPR_U32(ctx, 31, 0x21D57Cu);
    ctx->pc = 0x21D578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D574u;
    // 0x21d578: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21D574u, 0x21D57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D57Cu;
label_21d57c:
    // 0x21d57c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x21d57cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_21d580:
    // 0x21d580: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21d580u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21d584: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x21d584u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21d588: 0x3e00008  jr          $ra
    ctx->pc = 0x21D588u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21D58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D588u;
        // 0x21d58c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21D588u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21D590u;
}
