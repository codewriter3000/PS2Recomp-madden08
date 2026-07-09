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

// Function: FUN_004384d8
// Address: 0x4384d8 - 0x438578
void FUN_004384d8_0x4384d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004384d8_0x4384d8");
#endif

    switch (ctx->pc) {
        case 0x4384f8u: goto label_4384f8;
        case 0x438514u: goto label_438514;
        case 0x43852cu: goto label_43852c;
        case 0x438548u: goto label_438548;
        case 0x438564u: goto label_438564;
        default: break;
    }

    ctx->pc = 0x4384d8u;

    // 0x4384d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4384d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4384dc: 0x3c060778  lui         $a2, 0x778
    ctx->pc = 0x4384dcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)1912 << 16));
    // 0x4384e0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4384e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4384e4: 0x240403fa  addiu       $a0, $zero, 0x3FA
    ctx->pc = 0x4384e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1018));
    // 0x4384e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4384e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4384ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4384ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4384f0: 0xc18dc2c  jal         func_6370B0
    ctx->pc = 0x4384F0u;
    SET_GPR_U32(ctx, 31, 0x4384F8u);
    ctx->pc = 0x4384F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4384F0u;
    // 0x4384f4: 0x34c60030  ori         $a2, $a2, 0x30 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)48);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6370B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6370B0u, 0x4384F0u, 0x4384F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4384F8u;
label_4384f8:
    // 0x4384f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4384f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4384fc: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4384FCu;
    {
        const bool branch_taken_0x4384fc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x438500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4384FCu;
        // 0x438500: 0x3c060738  lui         $a2, 0x738 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)1848 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4384fc) {
            ctx->pc = 0x43851Cu;
            goto label_43851c;
        }
    }
    ctx->pc = 0x438504u;
    // 0x438504: 0x240403fb  addiu       $a0, $zero, 0x3FB
    ctx->pc = 0x438504u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1019));
    // 0x438508: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x438508u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43850c: 0xc18dc2c  jal         func_6370B0
    ctx->pc = 0x43850Cu;
    SET_GPR_U32(ctx, 31, 0x438514u);
    ctx->pc = 0x438510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43850Cu;
    // 0x438510: 0x34c60030  ori         $a2, $a2, 0x30 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)48);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6370B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6370B0u, 0x43850Cu, 0x438514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x438514u;
label_438514:
    // 0x438514: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x438514u;
    {
        const bool branch_taken_0x438514 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x438518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x438514u;
        // 0x438518: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x438514) {
            ctx->pc = 0x43852Cu;
            goto label_43852c;
        }
    }
    ctx->pc = 0x43851Cu;
label_43851c:
    // 0x43851c: 0x240403fb  addiu       $a0, $zero, 0x3FB
    ctx->pc = 0x43851cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1019));
    // 0x438520: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x438520u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438524: 0xc18dc2c  jal         func_6370B0
    ctx->pc = 0x438524u;
    SET_GPR_U32(ctx, 31, 0x43852Cu);
    ctx->pc = 0x438528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x438524u;
    // 0x438528: 0x34c60030  ori         $a2, $a2, 0x30 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)48);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6370B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6370B0u, 0x438524u, 0x43852Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43852Cu;
label_43852c:
    // 0x43852c: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x43852Cu;
    {
        const bool branch_taken_0x43852c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x438530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43852Cu;
        // 0x438530: 0x3c050011  lui         $a1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43852c) {
            ctx->pc = 0x438550u;
            goto label_438550;
        }
    }
    ctx->pc = 0x438534u;
    // 0x438534: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x438534u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438538: 0x24a5b1a0  addiu       $a1, $a1, -0x4E60
    ctx->pc = 0x438538u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947232));
    // 0x43853c: 0x240603fa  addiu       $a2, $zero, 0x3FA
    ctx->pc = 0x43853cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1018));
    // 0x438540: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x438540u;
    SET_GPR_U32(ctx, 31, 0x438548u);
    ctx->pc = 0x438544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x438540u;
    // 0x438544: 0x240703fb  addiu       $a3, $zero, 0x3FB (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1019));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x438540u, 0x438548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x438548u;
label_438548:
    // 0x438548: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x438548u;
    {
        const bool branch_taken_0x438548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43854Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x438548u;
        // 0x43854c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x438548) {
            ctx->pc = 0x438564u;
            goto label_438564;
        }
    }
    ctx->pc = 0x438550u;
label_438550:
    // 0x438550: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x438550u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438554: 0x24a5b1a0  addiu       $a1, $a1, -0x4E60
    ctx->pc = 0x438554u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947232));
    // 0x438558: 0x240603fa  addiu       $a2, $zero, 0x3FA
    ctx->pc = 0x438558u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1018));
    // 0x43855c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x43855Cu;
    SET_GPR_U32(ctx, 31, 0x438564u);
    ctx->pc = 0x438560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43855Cu;
    // 0x438560: 0x240703fb  addiu       $a3, $zero, 0x3FB (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1019));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x43855Cu, 0x438564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x438564u;
label_438564:
    // 0x438564: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x438564u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438568: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x438568u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43856c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x43856cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x438570: 0x3e00008  jr          $ra
    ctx->pc = 0x438570u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x438574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x438570u;
        // 0x438574: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x438570u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x438578u;
}
