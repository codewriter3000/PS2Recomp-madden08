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

// Function: FUN_002264b0
// Address: 0x2264b0 - 0x226698
void FUN_002264b0_0x2264b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002264b0_0x2264b0");
#endif

    switch (ctx->pc) {
        case 0x2264dcu: goto label_2264dc;
        case 0x226518u: goto label_226518;
        case 0x226530u: goto label_226530;
        case 0x226544u: goto label_226544;
        case 0x226558u: goto label_226558;
        case 0x22656cu: goto label_22656c;
        case 0x22658cu: goto label_22658c;
        case 0x2265d8u: goto label_2265d8;
        case 0x226608u: goto label_226608;
        case 0x226620u: goto label_226620;
        case 0x226654u: goto label_226654;
        case 0x22667cu: goto label_22667c;
        default: break;
    }

    ctx->pc = 0x2264b0u;

    // 0x2264b0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2264b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2264b4: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x2264b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2264b8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2264b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2264bc: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x2264bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x2264c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2264c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2264c4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2264c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x2264c8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x2264c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x2264cc: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x2264ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2264d0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2264d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2264d4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x2264D4u;
    SET_GPR_U32(ctx, 31, 0x2264DCu);
    ctx->pc = 0x2264D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2264D4u;
    // 0x2264d8: 0xafa20018  sw          $v0, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x2264D4u, 0x2264DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2264DCu;
label_2264dc:
    // 0x2264dc: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x2264dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x2264e0: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x2264e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x2264e4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x2264e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x2264e8: 0x8f84d9c0  lw          $a0, -0x2640($gp)
    ctx->pc = 0x2264e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957504)));
    // 0x2264ec: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x2264ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x2264f0: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x2264f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x2264f4: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x2264f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x2264f8: 0x24a54b60  addiu       $a1, $a1, 0x4B60
    ctx->pc = 0x2264f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19296));
    // 0x2264fc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2264fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226500: 0x24090020  addiu       $t1, $zero, 0x20
    ctx->pc = 0x226500u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x226504: 0x8c870028  lw          $a3, 0x28($a0)
    ctx->pc = 0x226504u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x226508: 0x240a002b  addiu       $t2, $zero, 0x2B
    ctx->pc = 0x226508u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x22650c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22650cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226510: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x226510u;
    SET_GPR_U32(ctx, 31, 0x226518u);
    ctx->pc = 0x226514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x226510u;
    // 0x226514: 0x24e80015  addiu       $t0, $a3, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x226510u, 0x226518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226518u;
label_226518:
    // 0x226518: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x226518u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22651c: 0x16000017  bnez        $s0, . + 4 + (0x17 << 2)
    ctx->pc = 0x22651Cu;
    {
        const bool branch_taken_0x22651c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x226520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22651Cu;
        // 0x226520: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22651c) {
            ctx->pc = 0x22657Cu;
            goto label_22657c;
        }
    }
    ctx->pc = 0x226524u;
    // 0x226524: 0x3c120014  lui         $s2, 0x14
    ctx->pc = 0x226524u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)20 << 16));
    // 0x226528: 0x24110024  addiu       $s1, $zero, 0x24
    ctx->pc = 0x226528u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x22652c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22652cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_226530:
    // 0x226530: 0x26454bd0  addiu       $a1, $s2, 0x4BD0
    ctx->pc = 0x226530u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 19408));
    // 0x226534: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x226534u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226538: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x226538u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x22653c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22653Cu;
    SET_GPR_U32(ctx, 31, 0x226544u);
    ctx->pc = 0x226540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22653Cu;
    // 0x226540: 0x27a80018  addiu       $t0, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22653Cu, 0x226544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226544u;
label_226544:
    // 0x226544: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x226544u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226548: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x226548u;
    {
        const bool branch_taken_0x226548 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x22654Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226548u;
        // 0x22654c: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226548) {
            ctx->pc = 0x226578u;
            goto label_226578;
        }
    }
    ctx->pc = 0x226550u;
    // 0x226550: 0xc0898cc  jal         func_226330
    ctx->pc = 0x226550u;
    SET_GPR_U32(ctx, 31, 0x226558u);
    ctx->pc = 0x226554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x226550u;
    // 0x226554: 0x8fa50018  lw          $a1, 0x18($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226330u, 0x226550u, 0x226558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226558u;
label_226558:
    // 0x226558: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x226558u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x22655c: 0x14510004  bne         $v0, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x22655Cu;
    {
        const bool branch_taken_0x22655c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x226560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22655Cu;
        // 0x226560: 0x24040045  addiu       $a0, $zero, 0x45 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22655c) {
            ctx->pc = 0x226570u;
            goto label_226570;
        }
    }
    ctx->pc = 0x226564u;
    // 0x226564: 0xc197a10  jal         func_65E840
    ctx->pc = 0x226564u;
    SET_GPR_U32(ctx, 31, 0x22656Cu);
    ctx->pc = 0x226568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x226564u;
    // 0x226568: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E840u, 0x226564u, 0x22656Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22656Cu;
label_22656c:
    // 0x22656c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x22656cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_226570:
    // 0x226570: 0x1200ffef  beqz        $s0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x226570u;
    {
        const bool branch_taken_0x226570 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x226574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226570u;
        // 0x226574: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226570) {
            ctx->pc = 0x226530u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_226530;
        }
    }
    ctx->pc = 0x226578u;
label_226578:
    // 0x226578: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x226578u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22657c:
    // 0x22657c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x22657Cu;
    {
        const bool branch_taken_0x22657c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22657c) {
            ctx->pc = 0x22658Cu;
            goto label_22658c;
        }
    }
    ctx->pc = 0x226584u;
    // 0x226584: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x226584u;
    SET_GPR_U32(ctx, 31, 0x22658Cu);
    ctx->pc = 0x226588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x226584u;
    // 0x226588: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x226584u, 0x22658Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22658Cu;
label_22658c:
    // 0x22658c: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x22658Cu;
    {
        const bool branch_taken_0x22658c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x226590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22658Cu;
        // 0x226590: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22658c) {
            ctx->pc = 0x2265B0u;
            goto label_2265b0;
        }
    }
    ctx->pc = 0x226594u;
    // 0x226594: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x226594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x226598: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x226598u;
    {
        const bool branch_taken_0x226598 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x22659Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226598u;
        // 0x22659c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226598) {
            ctx->pc = 0x2265B0u;
            goto label_2265b0;
        }
    }
    ctx->pc = 0x2265A0u;
    // 0x2265a0: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2265A0u;
    {
        const bool branch_taken_0x2265a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2265A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2265A0u;
        // 0x2265a4: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2265a0) {
            ctx->pc = 0x2265B0u;
            goto label_2265b0;
        }
    }
    ctx->pc = 0x2265A8u;
    // 0x2265a8: 0x56020003  bnel        $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2265A8u;
    {
        const bool branch_taken_0x2265a8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x2265a8) {
            ctx->pc = 0x2265ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2265A8u;
            // 0x2265ac: 0x3800b  movn        $s0, $zero, $v1 (Delay Slot)
            if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2265B8u;
            goto label_2265b8;
        }
    }
    ctx->pc = 0x2265B0u;
label_2265b0:
    // 0x2265b0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2265b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2265b4: 0x3800b  movn        $s0, $zero, $v1
    ctx->pc = 0x2265b4u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_2265b8:
    // 0x2265b8: 0x16000031  bnez        $s0, . + 4 + (0x31 << 2)
    ctx->pc = 0x2265B8u;
    {
        const bool branch_taken_0x2265b8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2265BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2265B8u;
        // 0x2265bc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2265b8) {
            ctx->pc = 0x226680u;
            goto label_226680;
        }
    }
    ctx->pc = 0x2265C0u;
    // 0x2265c0: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x2265c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x2265c4: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x2265c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x2265c8: 0x24a54c00  addiu       $a1, $a1, 0x4C00
    ctx->pc = 0x2265c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19456));
    // 0x2265cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2265ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2265d0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2265D0u;
    SET_GPR_U32(ctx, 31, 0x2265D8u);
    ctx->pc = 0x2265D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2265D0u;
    // 0x2265d4: 0x27a6001c  addiu       $a2, $sp, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2265D0u, 0x2265D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2265D8u;
label_2265d8:
    // 0x2265d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2265d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2265dc: 0x16000028  bnez        $s0, . + 4 + (0x28 << 2)
    ctx->pc = 0x2265DCu;
    {
        const bool branch_taken_0x2265dc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2265E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2265DCu;
        // 0x2265e0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2265dc) {
            ctx->pc = 0x226680u;
            goto label_226680;
        }
    }
    ctx->pc = 0x2265E4u;
    // 0x2265e4: 0x8fa3001c  lw          $v1, 0x1C($sp)
    ctx->pc = 0x2265e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x2265e8: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x2265e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2265ec: 0x54620007  bnel        $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2265ECu;
    {
        const bool branch_taken_0x2265ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2265ec) {
            ctx->pc = 0x2265F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2265ECu;
            // 0x2265f0: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22660Cu;
            goto label_22660c;
        }
    }
    ctx->pc = 0x2265F4u;
    // 0x2265f4: 0x8f82d9c0  lw          $v0, -0x2640($gp)
    ctx->pc = 0x2265f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957504)));
    // 0x2265f8: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x2265f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x2265fc: 0x8c450028  lw          $a1, 0x28($v0)
    ctx->pc = 0x2265fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x226600: 0xc0898cc  jal         func_226330
    ctx->pc = 0x226600u;
    SET_GPR_U32(ctx, 31, 0x226608u);
    ctx->pc = 0x226604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x226600u;
    // 0x226604: 0x24a50003  addiu       $a1, $a1, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226330u, 0x226600u, 0x226608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226608u;
label_226608:
    // 0x226608: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x226608u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
label_22660c:
    // 0x22660c: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x22660cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x226610: 0x24a54c28  addiu       $a1, $a1, 0x4C28
    ctx->pc = 0x226610u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19496));
    // 0x226614: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x226614u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226618: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x226618u;
    SET_GPR_U32(ctx, 31, 0x226620u);
    ctx->pc = 0x22661Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x226618u;
    // 0x22661c: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x226618u, 0x226620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226620u;
label_226620:
    // 0x226620: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x226620u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226624: 0x16000016  bnez        $s0, . + 4 + (0x16 << 2)
    ctx->pc = 0x226624u;
    {
        const bool branch_taken_0x226624 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x226628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226624u;
        // 0x226628: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226624) {
            ctx->pc = 0x226680u;
            goto label_226680;
        }
    }
    ctx->pc = 0x22662Cu;
    // 0x22662c: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x22662cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x226630: 0x24020096  addiu       $v0, $zero, 0x96
    ctx->pc = 0x226630u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x226634: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x226634u;
    {
        const bool branch_taken_0x226634 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x226638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226634u;
        // 0x226638: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226634) {
            ctx->pc = 0x226680u;
            goto label_226680;
        }
    }
    ctx->pc = 0x22663Cu;
    // 0x22663c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22663cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x226640: 0xa3a00010  sb          $zero, 0x10($sp)
    ctx->pc = 0x226640u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x226644: 0x24a54c50  addiu       $a1, $a1, 0x4C50
    ctx->pc = 0x226644u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19536));
    // 0x226648: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x226648u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22664c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22664Cu;
    SET_GPR_U32(ctx, 31, 0x226654u);
    ctx->pc = 0x226650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22664Cu;
    // 0x226650: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22664Cu, 0x226654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226654u;
label_226654:
    // 0x226654: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x226654u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226658: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x226658u;
    {
        const bool branch_taken_0x226658 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x22665Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226658u;
        // 0x22665c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226658) {
            ctx->pc = 0x226680u;
            goto label_226680;
        }
    }
    ctx->pc = 0x226660u;
    // 0x226660: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x226660u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x226664: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x226664u;
    {
        const bool branch_taken_0x226664 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x226668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226664u;
        // 0x226668: 0x8f82d9c0  lw          $v0, -0x2640($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957504)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226664) {
            ctx->pc = 0x22667Cu;
            goto label_22667c;
        }
    }
    ctx->pc = 0x22666Cu;
    // 0x22666c: 0x2404002b  addiu       $a0, $zero, 0x2B
    ctx->pc = 0x22666cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x226670: 0x8c450028  lw          $a1, 0x28($v0)
    ctx->pc = 0x226670u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x226674: 0xc0898cc  jal         func_226330
    ctx->pc = 0x226674u;
    SET_GPR_U32(ctx, 31, 0x22667Cu);
    ctx->pc = 0x226678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x226674u;
    // 0x226678: 0x24a50003  addiu       $a1, $a1, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226330u, 0x226674u, 0x22667Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22667Cu;
label_22667c:
    // 0x22667c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x22667cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_226680:
    // 0x226680: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x226680u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x226684: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x226684u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x226688: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x226688u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22668c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x22668cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x226690: 0x3e00008  jr          $ra
    ctx->pc = 0x226690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x226694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226690u;
        // 0x226694: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x226690u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x226698u;
}
