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

// Function: FUN_002b2510
// Address: 0x2b2510 - 0x2b25c8
void FUN_002b2510_0x2b2510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b2510_0x2b2510");
#endif

    switch (ctx->pc) {
        case 0x2b2534u: goto label_2b2534;
        case 0x2b2550u: goto label_2b2550;
        case 0x2b2564u: goto label_2b2564;
        case 0x2b259cu: goto label_2b259c;
        case 0x2b25a8u: goto label_2b25a8;
        default: break;
    }

    ctx->pc = 0x2b2510u;

    // 0x2b2510: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2b2510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2b2514: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2b2514u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x2b2518: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2b2518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x2b251c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2b251cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2520: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2b2520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2b2524: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x2b2524u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x2b2528: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2b2528u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2b252c: 0xc1b8a8e  jal         func_6E2A38
    ctx->pc = 0x2B252Cu;
    SET_GPR_U32(ctx, 31, 0x2B2534u);
    ctx->pc = 0x2B2530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B252Cu;
    // 0x2b2530: 0x3c110017  lui         $s1, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)23 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E2A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2A38u, 0x2B252Cu, 0x2B2534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2534u;
label_2b2534:
    // 0x2b2534: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2b2534u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2538: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x2b2538u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x2b253c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2b253cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2b2540: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x2b2540u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x2b2544: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2b2544u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2548: 0x24426308  addiu       $v0, $v0, 0x6308
    ctx->pc = 0x2b2548u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25352));
    // 0x2b254c: 0xa4400004  sh          $zero, 0x4($v0)
    ctx->pc = 0x2b254cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x88630Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x88630Cu, _value); } while (0);
label_2b2550:
    // 0x2b2550: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b2550u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2554: 0x26251550  addiu       $a1, $s1, 0x1550
    ctx->pc = 0x2b2554u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 5456));
    // 0x2b2558: 0x26466308  addiu       $a2, $s2, 0x6308
    ctx->pc = 0x2b2558u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 25352));
    // 0x2b255c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B255Cu;
    SET_GPR_U32(ctx, 31, 0x2B2564u);
    ctx->pc = 0x2B2560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B255Cu;
    // 0x2b2560: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B255Cu, 0x2B2564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2564u;
label_2b2564:
    // 0x2b2564: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2b2564u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2568: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B2568u;
    {
        const bool branch_taken_0x2b2568 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B256Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2568u;
        // 0x2b256c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2568) {
            ctx->pc = 0x2B2578u;
            goto label_2b2578;
        }
    }
    ctx->pc = 0x2B2570u;
    // 0x2b2570: 0x1053000e  beq         $v0, $s3, . + 4 + (0xE << 2)
    ctx->pc = 0x2B2570u;
    {
        const bool branch_taken_0x2b2570 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        ctx->pc = 0x2B2574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2570u;
        // 0x2b2574: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2570) {
            ctx->pc = 0x2B25ACu;
            goto label_2b25ac;
        }
    }
    ctx->pc = 0x2B2578u;
label_2b2578:
    // 0x2b2578: 0x1060fff5  beqz        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x2B2578u;
    {
        const bool branch_taken_0x2b2578 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B257Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2578u;
        // 0x2b257c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2578) {
            ctx->pc = 0x2B2550u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2b2550;
        }
    }
    ctx->pc = 0x2B2580u;
    // 0x2b2580: 0x26426308  addiu       $v0, $s2, 0x6308
    ctx->pc = 0x2b2580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 25352));
    // 0x2b2584: 0x26251550  addiu       $a1, $s1, 0x1550
    ctx->pc = 0x2b2584u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 5456));
    // 0x2b2588: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2b2588u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b258c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b258cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2590: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x2b2590u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2594: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B2594u;
    SET_GPR_U32(ctx, 31, 0x2B259Cu);
    ctx->pc = 0x2B2598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2594u;
    // 0x2b2598: 0xa4400004  sh          $zero, 0x4($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B2594u, 0x2B259Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B259Cu;
label_2b259c:
    // 0x2b259c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2b259cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b25a0: 0xc1b8aca  jal         func_6E2B28
    ctx->pc = 0x2B25A0u;
    SET_GPR_U32(ctx, 31, 0x2B25A8u);
    ctx->pc = 0x2B25A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B25A0u;
    // 0x2b25a4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E2B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2B28u, 0x2B25A0u, 0x2B25A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B25A8u;
label_2b25a8:
    // 0x2b25a8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2b25a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2b25ac:
    // 0x2b25ac: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2b25acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2b25b0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2b25b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2b25b4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2b25b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b25b8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x2b25b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b25bc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2b25bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b25c0: 0x3e00008  jr          $ra
    ctx->pc = 0x2B25C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B25C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B25C0u;
        // 0x2b25c4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B25C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B25C8u;
}
