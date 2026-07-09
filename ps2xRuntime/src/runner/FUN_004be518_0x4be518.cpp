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

// Function: FUN_004be518
// Address: 0x4be518 - 0x4be570
void FUN_004be518_0x4be518(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004be518_0x4be518");
#endif

    switch (ctx->pc) {
        case 0x4be52cu: goto label_4be52c;
        case 0x4be53cu: goto label_4be53c;
        case 0x4be54cu: goto label_4be54c;
        case 0x4be560u: goto label_4be560;
        default: break;
    }

    ctx->pc = 0x4be518u;

    // 0x4be518: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4be518u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4be51c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4be51cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4be520: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4be520u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4be524: 0xc1783f0  jal         func_5E0FC0
    ctx->pc = 0x4BE524u;
    SET_GPR_U32(ctx, 31, 0x4BE52Cu);
    ctx->pc = 0x4BE528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BE524u;
    // 0x4be528: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0FC0u, 0x4BE524u, 0x4BE52Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BE52Cu;
label_4be52c:
    // 0x4be52c: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x4BE52Cu;
    {
        const bool branch_taken_0x4be52c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4be52c) {
            ctx->pc = 0x4BE530u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BE52Cu;
            // 0x4be530: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BE564u;
            goto label_4be564;
        }
    }
    ctx->pc = 0x4BE534u;
    // 0x4be534: 0xc147480  jal         func_51D200
    ctx->pc = 0x4BE534u;
    SET_GPR_U32(ctx, 31, 0x4BE53Cu);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4BE534u, 0x4BE53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BE53Cu;
label_4be53c:
    // 0x4be53c: 0x56020009  bnel        $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4BE53Cu;
    {
        const bool branch_taken_0x4be53c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x4be53c) {
            ctx->pc = 0x4BE540u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BE53Cu;
            // 0x4be540: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BE564u;
            goto label_4be564;
        }
    }
    ctx->pc = 0x4BE544u;
    // 0x4be544: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x4BE544u;
    SET_GPR_U32(ctx, 31, 0x4BE54Cu);
    ctx->pc = 0x4BE548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BE544u;
    // 0x4be548: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x4BE544u, 0x4BE54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BE54Cu;
label_4be54c:
    // 0x4be54c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4BE54Cu;
    {
        const bool branch_taken_0x4be54c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BE550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BE54Cu;
        // 0x4be550: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4be54c) {
            ctx->pc = 0x4BE560u;
            goto label_4be560;
        }
    }
    ctx->pc = 0x4BE554u;
    // 0x4be554: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x4be554u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4be558: 0xc147406  jal         func_51D018
    ctx->pc = 0x4BE558u;
    SET_GPR_U32(ctx, 31, 0x4BE560u);
    ctx->pc = 0x4BE55Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BE558u;
    // 0x4be55c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D018u, 0x4BE558u, 0x4BE560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BE560u;
label_4be560:
    // 0x4be560: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4be560u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4be564:
    // 0x4be564: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4be564u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4be568: 0x3e00008  jr          $ra
    ctx->pc = 0x4BE568u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BE56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BE568u;
        // 0x4be56c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BE568u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BE570u;
}
