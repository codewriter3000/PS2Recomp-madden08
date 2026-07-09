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

// Function: sub_002234A8
// Address: 0x2234a8 - 0x223628
void sub_002234A8_0x2234a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002234A8_0x2234a8");
#endif

    switch (ctx->pc) {
        case 0x2234e4u: goto label_2234e4;
        case 0x223520u: goto label_223520;
        case 0x223598u: goto label_223598;
        case 0x223600u: goto label_223600;
        default: break;
    }

    ctx->pc = 0x2234a8u;

label_2234a8:
    // 0x2234a8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2234a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2234ac: 0x24020027  addiu       $v0, $zero, 0x27
    ctx->pc = 0x2234acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x2234b0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2234b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x2234b4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2234b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2234b8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2234b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2234bc: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x2234bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x2234c0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2234c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2234c4: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x2234c4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2234c8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2234c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x2234cc: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x2234ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x2234d0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2234d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2234d4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2234d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2234d8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2234d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2234dc: 0xc088bf6  jal         func_222FD8
    ctx->pc = 0x2234DCu;
    SET_GPR_U32(ctx, 31, 0x2234E4u);
    ctx->pc = 0x2234E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2234DCu;
    // 0x2234e0: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x222FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x222FD8u, 0x2234DCu, 0x2234E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2234E4u;
label_2234e4:
    // 0x2234e4: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x2234e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2234e8: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x2234e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2234ec: 0x65102b  sltu        $v0, $v1, $a1
    ctx->pc = 0x2234ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x2234f0: 0x14400025  bnez        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x2234F0u;
    {
        const bool branch_taken_0x2234f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2234F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2234F0u;
        // 0x2234f4: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2234f0) {
            ctx->pc = 0x223588u;
            goto label_223588;
        }
    }
    ctx->pc = 0x2234F8u;
    // 0x2234f8: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x2234f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2234fc: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x2234fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223500: 0x533021  addu        $a2, $v0, $s3
    ctx->pc = 0x223500u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x223504: 0x240c0002  addiu       $t4, $zero, 0x2
    ctx->pc = 0x223504u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x223508: 0x240b000a  addiu       $t3, $zero, 0xA
    ctx->pc = 0x223508u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x22350c: 0x240a001b  addiu       $t2, $zero, 0x1B
    ctx->pc = 0x22350cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x223510: 0x24090018  addiu       $t1, $zero, 0x18
    ctx->pc = 0x223510u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x223514: 0x2408000d  addiu       $t0, $zero, 0xD
    ctx->pc = 0x223514u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x223518: 0x522021  addu        $a0, $v0, $s2
    ctx->pc = 0x223518u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x22351c: 0x0  nop
    ctx->pc = 0x22351cu;
    // NOP
label_223520:
    // 0x223520: 0x50ac0009  beql        $a1, $t4, . + 4 + (0x9 << 2)
    ctx->pc = 0x223520u;
    {
        const bool branch_taken_0x223520 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 12));
        if (branch_taken_0x223520) {
            ctx->pc = 0x223524u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x223520u;
            // 0x223524: 0x8cc30000  lw          $v1, 0x0($a2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x223548u;
            goto label_223548;
        }
    }
    ctx->pc = 0x223528u;
    // 0x223528: 0x50ab0007  beql        $a1, $t3, . + 4 + (0x7 << 2)
    ctx->pc = 0x223528u;
    {
        const bool branch_taken_0x223528 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 11));
        if (branch_taken_0x223528) {
            ctx->pc = 0x22352Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x223528u;
            // 0x22352c: 0x8cc30000  lw          $v1, 0x0($a2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x223548u;
            goto label_223548;
        }
    }
    ctx->pc = 0x223530u;
    // 0x223530: 0x50aa0005  beql        $a1, $t2, . + 4 + (0x5 << 2)
    ctx->pc = 0x223530u;
    {
        const bool branch_taken_0x223530 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 10));
        if (branch_taken_0x223530) {
            ctx->pc = 0x223534u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x223530u;
            // 0x223534: 0x8cc30000  lw          $v1, 0x0($a2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x223548u;
            goto label_223548;
        }
    }
    ctx->pc = 0x223538u;
    // 0x223538: 0x10a90003  beq         $a1, $t1, . + 4 + (0x3 << 2)
    ctx->pc = 0x223538u;
    {
        const bool branch_taken_0x223538 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 9));
        ctx->pc = 0x22353Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223538u;
        // 0x22353c: 0x8cc30000  lw          $v1, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223538) {
            ctx->pc = 0x223548u;
            goto label_223548;
        }
    }
    ctx->pc = 0x223540u;
    // 0x223540: 0x14a80007  bne         $a1, $t0, . + 4 + (0x7 << 2)
    ctx->pc = 0x223540u;
    {
        const bool branch_taken_0x223540 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 8));
        if (branch_taken_0x223540) {
            ctx->pc = 0x223560u;
            goto label_223560;
        }
    }
    ctx->pc = 0x223548u;
label_223548:
    // 0x223548: 0x5860000b  blezl       $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x223548u;
    {
        const bool branch_taken_0x223548 = (GPR_S32(ctx, 3) <= 0);
        if (branch_taken_0x223548) {
            ctx->pc = 0x22354Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x223548u;
            // 0x22354c: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x223578u;
            goto label_223578;
        }
    }
    ctx->pc = 0x223550u;
    // 0x223550: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x223550u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x223554: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x223554u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x223558: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x223558u;
    {
        const bool branch_taken_0x223558 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22355Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223558u;
        // 0x22355c: 0x2800a  movz        $s0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223558) {
            ctx->pc = 0x223574u;
            goto label_223574;
        }
    }
    ctx->pc = 0x223560u;
label_223560:
    // 0x223560: 0x58600005  blezl       $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x223560u;
    {
        const bool branch_taken_0x223560 = (GPR_S32(ctx, 3) <= 0);
        if (branch_taken_0x223560) {
            ctx->pc = 0x223564u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x223560u;
            // 0x223564: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x223578u;
            goto label_223578;
        }
    }
    ctx->pc = 0x223568u;
    // 0x223568: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x223568u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x22356c: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x22356cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x223570: 0x2800b  movn        $s0, $zero, $v0
    ctx->pc = 0x223570u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_223574:
    // 0x223574: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x223574u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_223578:
    // 0x223578: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x223578u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x22357c: 0xe5102b  sltu        $v0, $a3, $a1
    ctx->pc = 0x22357cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x223580: 0x1040ffe7  beqz        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x223580u;
    {
        const bool branch_taken_0x223580 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x223584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223580u;
        // 0x223584: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223580) {
            ctx->pc = 0x223520u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_223520;
        }
    }
    ctx->pc = 0x223588u;
label_223588:
    // 0x223588: 0x24050025  addiu       $a1, $zero, 0x25
    ctx->pc = 0x223588u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x22358c: 0x2628ffff  addiu       $t0, $s1, -0x1
    ctx->pc = 0x22358cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x223590: 0x26670094  addiu       $a3, $s3, 0x94
    ctx->pc = 0x223590u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 148));
    // 0x223594: 0x26460094  addiu       $a2, $s2, 0x94
    ctx->pc = 0x223594u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 148));
label_223598:
    // 0x223598: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x223598u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x22359c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x22359cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x2235a0: 0x8ce40000  lw          $a0, 0x0($a3)
    ctx->pc = 0x2235a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2235a4: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x2235a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x2235a8: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x2235a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x2235ac: 0x2ca30027  sltiu       $v1, $a1, 0x27
    ctx->pc = 0x2235acu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)39) ? 1 : 0);
    // 0x2235b0: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x2235b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x2235b4: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2235B4u;
    {
        const bool branch_taken_0x2235b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2235B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2235B4u;
        // 0x2235b8: 0x2800b  movn        $s0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2235b4) {
            ctx->pc = 0x223598u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_223598;
        }
    }
    ctx->pc = 0x2235BCu;
    // 0x2235bc: 0x2d020004  sltiu       $v0, $t0, 0x4
    ctx->pc = 0x2235bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x2235c0: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2235C0u;
    {
        const bool branch_taken_0x2235c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2235C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2235C0u;
        // 0x2235c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2235c0) {
            ctx->pc = 0x2235E8u;
            goto label_2235e8;
        }
    }
    ctx->pc = 0x2235C8u;
    // 0x2235c8: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x2235c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2235cc: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2235CCu;
    {
        const bool branch_taken_0x2235cc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x2235D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2235CCu;
        // 0x2235d0: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2235cc) {
            ctx->pc = 0x2235E4u;
            goto label_2235e4;
        }
    }
    ctx->pc = 0x2235D4u;
    // 0x2235d4: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2235D4u;
    {
        const bool branch_taken_0x2235d4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x2235D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2235D4u;
        // 0x2235d8: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2235d4) {
            ctx->pc = 0x2235E4u;
            goto label_2235e4;
        }
    }
    ctx->pc = 0x2235DCu;
    // 0x2235dc: 0x1622000a  bne         $s1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2235DCu;
    {
        const bool branch_taken_0x2235dc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x2235E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2235DCu;
        // 0x2235e0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2235dc) {
            ctx->pc = 0x223608u;
            goto label_223608;
        }
    }
    ctx->pc = 0x2235E4u;
label_2235e4:
    // 0x2235e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2235e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2235e8:
    // 0x2235e8: 0x16020007  bne         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2235E8u;
    {
        const bool branch_taken_0x2235e8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x2235ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2235E8u;
        // 0x2235ec: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2235e8) {
            ctx->pc = 0x223608u;
            goto label_223608;
        }
    }
    ctx->pc = 0x2235F0u;
    // 0x2235f0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2235f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2235f4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2235f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2235f8: 0xc088d2a  jal         func_2234A8
    ctx->pc = 0x2235F8u;
    SET_GPR_U32(ctx, 31, 0x223600u);
    ctx->pc = 0x2235FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2235F8u;
    // 0x2235fc: 0x24040015  addiu       $a0, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2234A8u;
    goto label_2234a8;
    ctx->pc = 0x223600u;
label_223600:
    // 0x223600: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x223600u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223604: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x223604u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_223608:
    // 0x223608: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x223608u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22360c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x22360cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x223610: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x223610u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x223614: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x223614u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x223618: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x223618u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22361c: 0x3e00008  jr          $ra
    ctx->pc = 0x22361Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x223620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22361Cu;
        // 0x223620: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22361Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x223624u;
    // 0x223624: 0x0  nop
    ctx->pc = 0x223624u;
    // NOP
}
