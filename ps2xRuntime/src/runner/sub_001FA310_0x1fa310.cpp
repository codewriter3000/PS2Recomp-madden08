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

// Function: sub_001FA310
// Address: 0x1fa310 - 0x1fa378
void sub_001FA310_0x1fa310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FA310_0x1fa310");
#endif

    switch (ctx->pc) {
        case 0x1fa334u: goto label_1fa334;
        case 0x1fa34cu: goto label_1fa34c;
        case 0x1fa360u: goto label_1fa360;
        default: break;
    }

    ctx->pc = 0x1fa310u;

    // 0x1fa310: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1fa310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1fa314: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1fa314u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1fa318: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1fa318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1fa31c: 0x24a52458  addiu       $a1, $a1, 0x2458
    ctx->pc = 0x1fa31cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9304));
    // 0x1fa320: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1fa320u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1fa324: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fa324u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa328: 0x2786d880  addiu       $a2, $gp, -0x2780
    ctx->pc = 0x1fa328u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294957184));
    // 0x1fa32c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FA32Cu;
    SET_GPR_U32(ctx, 31, 0x1FA334u);
    ctx->pc = 0x1FA330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA32Cu;
    // 0x1fa330: 0xaf80d880  sw          $zero, -0x2780($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957184), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FA32Cu, 0x1FA334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA334u;
label_1fa334:
    // 0x1fa334: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fa334u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa338: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FA338u;
    {
        const bool branch_taken_0x1fa338 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FA33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA338u;
        // 0x1fa33c: 0x3c054e49  lui         $a1, 0x4E49 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20041 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa338) {
            ctx->pc = 0x1FA354u;
            goto label_1fa354;
        }
    }
    ctx->pc = 0x1FA340u;
    // 0x1fa340: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fa340u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa344: 0xc19ba7c  jal         func_66E9F0
    ctx->pc = 0x1FA344u;
    SET_GPR_U32(ctx, 31, 0x1FA34Cu);
    ctx->pc = 0x1FA348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA344u;
    // 0x1fa348: 0x34a5534f  ori         $a1, $a1, 0x534F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21327);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66E9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E9F0u, 0x1FA344u, 0x1FA34Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA34Cu;
label_1fa34c:
    // 0x1fa34c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1FA34Cu;
    {
        const bool branch_taken_0x1fa34c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FA350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA34Cu;
        // 0x1fa350: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fa34c) {
            ctx->pc = 0x1FA360u;
            goto label_1fa360;
        }
    }
    ctx->pc = 0x1FA354u;
label_1fa354:
    // 0x1fa354: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fa354u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa358: 0xc19ba7c  jal         func_66E9F0
    ctx->pc = 0x1FA358u;
    SET_GPR_U32(ctx, 31, 0x1FA360u);
    ctx->pc = 0x1FA35Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FA358u;
    // 0x1fa35c: 0x34a5534f  ori         $a1, $a1, 0x534F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21327);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66E9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E9F0u, 0x1FA358u, 0x1FA360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FA360u;
label_1fa360:
    // 0x1fa360: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1fa360u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fa364: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1fa364u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fa368: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1fa368u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1fa36c: 0x3e00008  jr          $ra
    ctx->pc = 0x1FA36Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FA370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FA36Cu;
        // 0x1fa370: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FA36Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FA374u;
    // 0x1fa374: 0x0  nop
    ctx->pc = 0x1fa374u;
    // NOP
}
