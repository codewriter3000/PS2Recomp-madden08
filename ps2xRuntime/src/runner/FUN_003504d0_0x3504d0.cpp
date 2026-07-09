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

// Function: FUN_003504d0
// Address: 0x3504d0 - 0x350578
void FUN_003504d0_0x3504d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003504d0_0x3504d0");
#endif

    switch (ctx->pc) {
        case 0x3504ecu: goto label_3504ec;
        case 0x3504fcu: goto label_3504fc;
        case 0x350514u: goto label_350514;
        case 0x350520u: goto label_350520;
        case 0x35052cu: goto label_35052c;
        case 0x350540u: goto label_350540;
        case 0x350560u: goto label_350560;
        default: break;
    }

    ctx->pc = 0x3504d0u;

    // 0x3504d0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3504d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3504d4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3504d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x3504d8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3504d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x3504dc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3504dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3504e0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3504e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x3504e4: 0xc117194  jal         func_45C650
    ctx->pc = 0x3504E4u;
    SET_GPR_U32(ctx, 31, 0x3504ECu);
    ctx->pc = 0x3504E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3504E4u;
    // 0x3504e8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C650u, 0x3504E4u, 0x3504ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3504ECu;
label_3504ec:
    // 0x3504ec: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3504ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3504f0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3504f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3504f4: 0xc117aa0  jal         func_45EA80
    ctx->pc = 0x3504F4u;
    SET_GPR_U32(ctx, 31, 0x3504FCu);
    ctx->pc = 0x3504F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3504F4u;
    // 0x3504f8: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EA80u, 0x3504F4u, 0x3504FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3504FCu;
label_3504fc:
    // 0x3504fc: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3504fcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x350500: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x350500u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x350504: 0x24c6fd18  addiu       $a2, $a2, -0x2E8
    ctx->pc = 0x350504u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294966552));
    // 0x350508: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x350508u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35050c: 0xc117b4e  jal         func_45ED38
    ctx->pc = 0x35050Cu;
    SET_GPR_U32(ctx, 31, 0x350514u);
    ctx->pc = 0x350510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35050Cu;
    // 0x350510: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45ED38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45ED38u, 0x35050Cu, 0x350514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x350514u;
label_350514:
    // 0x350514: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x350514u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x350518: 0x24503728  addiu       $s0, $v0, 0x3728
    ctx->pc = 0x350518u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 14120));
    // 0x35051c: 0x0  nop
    ctx->pc = 0x35051cu;
    // NOP
label_350520:
    // 0x350520: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x350520u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x350524: 0xc117b32  jal         func_45ECC8
    ctx->pc = 0x350524u;
    SET_GPR_U32(ctx, 31, 0x35052Cu);
    ctx->pc = 0x350528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x350524u;
    // 0x350528: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45ECC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45ECC8u, 0x350524u, 0x35052Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35052Cu;
label_35052c:
    // 0x35052c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x35052Cu;
    {
        const bool branch_taken_0x35052c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x35052c) {
            ctx->pc = 0x350530u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35052Cu;
            // 0x350530: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x350548u;
            goto label_350548;
        }
    }
    ctx->pc = 0x350534u;
    // 0x350534: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x350534u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x350538: 0xc117b14  jal         func_45EC50
    ctx->pc = 0x350538u;
    SET_GPR_U32(ctx, 31, 0x350540u);
    ctx->pc = 0x35053Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x350538u;
    // 0x35053c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EC50u, 0x350538u, 0x350540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x350540u;
label_350540:
    // 0x350540: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x350540u;
    {
        const bool branch_taken_0x350540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x350544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350540u;
        // 0x350544: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x350540) {
            ctx->pc = 0x350564u;
            goto label_350564;
        }
    }
    ctx->pc = 0x350548u;
label_350548:
    // 0x350548: 0x2a220006  slti        $v0, $s1, 0x6
    ctx->pc = 0x350548u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x35054c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x35054Cu;
    {
        const bool branch_taken_0x35054c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x350550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35054Cu;
        // 0x350550: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35054c) {
            ctx->pc = 0x350520u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_350520;
        }
    }
    ctx->pc = 0x350554u;
    // 0x350554: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x350554u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x350558: 0xc117b14  jal         func_45EC50
    ctx->pc = 0x350558u;
    SET_GPR_U32(ctx, 31, 0x350560u);
    ctx->pc = 0x35055Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x350558u;
    // 0x35055c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EC50u, 0x350558u, 0x350560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x350560u;
label_350560:
    // 0x350560: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x350560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_350564:
    // 0x350564: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x350564u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x350568: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x350568u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x35056c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x35056cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x350570: 0x3e00008  jr          $ra
    ctx->pc = 0x350570u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x350574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350570u;
        // 0x350574: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x350570u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x350578u;
}
