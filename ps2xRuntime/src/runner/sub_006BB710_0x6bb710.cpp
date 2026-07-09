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

// Function: sub_006BB710
// Address: 0x6bb710 - 0x6bb868
void sub_006BB710_0x6bb710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006BB710_0x6bb710");
#endif

    switch (ctx->pc) {
        case 0x6bb75cu: goto label_6bb75c;
        case 0x6bb7b8u: goto label_6bb7b8;
        default: break;
    }

    ctx->pc = 0x6bb710u;

    // 0x6bb710: 0x8f82b990  lw          $v0, -0x4670($gp)
    ctx->pc = 0x6bb710u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bb714: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6bb714u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6bb718: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x6bb718u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x6bb71c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6bb71cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6bb720: 0x34638000  ori         $v1, $v1, 0x8000
    ctx->pc = 0x6bb720u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32768);
    // 0x6bb724: 0x7fb10000  sq          $s1, 0x0($sp)
    ctx->pc = 0x6bb724u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 17));
    // 0x6bb728: 0x40602d  daddu       $t4, $v0, $zero
    ctx->pc = 0x6bb728u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bb72c: 0x244f21b0  addiu       $t7, $v0, 0x21B0
    ctx->pc = 0x6bb72cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), 8624));
    // 0x6bb730: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6bb730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6bb734: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x6bb734u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bb738: 0x90430918  lbu         $v1, 0x918($v0)
    ctx->pc = 0x6bb738u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2328)));
    // 0x6bb73c: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x6bb73cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x6bb740: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x6bb740u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x6bb744: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x6bb744u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bb748: 0x14680003  bne         $v1, $t0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6BB748u;
    {
        const bool branch_taken_0x6bb748 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 8));
        ctx->pc = 0x6BB74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BB748u;
        // 0x6bb74c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bb748) {
            ctx->pc = 0x6BB758u;
            goto label_6bb758;
        }
    }
    ctx->pc = 0x6BB750u;
    // 0x6bb750: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x6BB750u;
    {
        const bool branch_taken_0x6bb750 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BB754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BB750u;
        // 0x6bb754: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bb750) {
            ctx->pc = 0x6BB784u;
            goto label_6bb784;
        }
    }
    ctx->pc = 0x6BB758u;
label_6bb758:
    // 0x6bb758: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x6bb758u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_6bb75c:
    // 0x6bb75c: 0x2c82000b  sltiu       $v0, $a0, 0xB
    ctx->pc = 0x6bb75cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x6bb760: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6BB760u;
    {
        const bool branch_taken_0x6bb760 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BB764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BB760u;
        // 0x6bb764: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bb760) {
            ctx->pc = 0x6BB784u;
            goto label_6bb784;
        }
    }
    ctx->pc = 0x6BB768u;
    // 0x6bb768: 0x34428918  ori         $v0, $v0, 0x8918
    ctx->pc = 0x6bb768u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)35096);
    // 0x6bb76c: 0x1821021  addu        $v0, $t4, $v0
    ctx->pc = 0x6bb76cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 2)));
    // 0x6bb770: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x6bb770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6bb774: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x6bb774u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6bb778: 0x5468fff8  bnel        $v1, $t0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x6BB778u;
    {
        const bool branch_taken_0x6bb778 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 8));
        if (branch_taken_0x6bb778) {
            ctx->pc = 0x6BB77Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6BB778u;
            // 0x6bb77c: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6BB75Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6bb75c;
        }
    }
    ctx->pc = 0x6BB780u;
    // 0x6bb780: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x6bb780u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_6bb784:
    // 0x6bb784: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x6bb784u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x6bb788: 0x38e70001  xori        $a3, $a3, 0x1
    ctx->pc = 0x6bb788u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) ^ (uint64_t)(uint16_t)1);
    // 0x6bb78c: 0x34428918  ori         $v0, $v0, 0x8918
    ctx->pc = 0x6bb78cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)35096);
    // 0x6bb790: 0x38c60001  xori        $a2, $a2, 0x1
    ctx->pc = 0x6bb790u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)1);
    // 0x6bb794: 0x1827021  addu        $t6, $t4, $v0
    ctx->pc = 0x6bb794u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 2)));
    // 0x6bb798: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x6bb798u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6bb79c: 0x2cad0001  sltiu       $t5, $a1, 0x1
    ctx->pc = 0x6bb79cu;
    SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x6bb7a0: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x6bb7a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6bb7a4: 0x24190003  addiu       $t9, $zero, 0x3
    ctx->pc = 0x6bb7a4u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6bb7a8: 0x2409000b  addiu       $t1, $zero, 0xB
    ctx->pc = 0x6bb7a8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x6bb7ac: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x6bb7acu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bb7b0: 0x2418002c  addiu       $t8, $zero, 0x2C
    ctx->pc = 0x6bb7b0u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x6bb7b4: 0x0  nop
    ctx->pc = 0x6bb7b4u;
    // NOP
label_6bb7b8:
    // 0x6bb7b8: 0x10b10008  beq         $a1, $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x6BB7B8u;
    {
        const bool branch_taken_0x6bb7b8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 17));
        ctx->pc = 0x6BB7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BB7B8u;
        // 0x6bb7bc: 0x25020001  addiu       $v0, $t0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bb7b8) {
            ctx->pc = 0x6BB7DCu;
            goto label_6bb7dc;
        }
    }
    ctx->pc = 0x6BB7C0u;
    // 0x6bb7c0: 0x15a00006  bnez        $t5, . + 4 + (0x6 << 2)
    ctx->pc = 0x6BB7C0u;
    {
        const bool branch_taken_0x6bb7c0 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x6BB7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BB7C0u;
        // 0x6bb7c4: 0x2502000a  addiu       $v0, $t0, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bb7c0) {
            ctx->pc = 0x6BB7DCu;
            goto label_6bb7dc;
        }
    }
    ctx->pc = 0x6BB7C8u;
    // 0x6bb7c8: 0x10b00004  beq         $a1, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6BB7C8u;
    {
        const bool branch_taken_0x6bb7c8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 16));
        if (branch_taken_0x6bb7c8) {
            ctx->pc = 0x6BB7DCu;
            goto label_6bb7dc;
        }
    }
    ctx->pc = 0x6BB7D0u;
    // 0x6bb7d0: 0x14b90009  bne         $a1, $t9, . + 4 + (0x9 << 2)
    ctx->pc = 0x6BB7D0u;
    {
        const bool branch_taken_0x6bb7d0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 25));
        ctx->pc = 0x6BB7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BB7D0u;
        // 0x6bb7d4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bb7d0) {
            ctx->pc = 0x6BB7F8u;
            goto label_6bb7f8;
        }
    }
    ctx->pc = 0x6BB7D8u;
    // 0x6bb7d8: 0x25020001  addiu       $v0, $t0, 0x1
    ctx->pc = 0x6bb7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
label_6bb7dc:
    // 0x6bb7dc: 0x512b0001  beql        $t1, $t3, . + 4 + (0x1 << 2)
    ctx->pc = 0x6BB7DCu;
    {
        const bool branch_taken_0x6bb7dc = (GPR_U64(ctx, 9) == GPR_U64(ctx, 11));
        if (branch_taken_0x6bb7dc) {
            ctx->pc = 0x6BB7E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6BB7DCu;
            // 0x6bb7e0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6BB7E4u;
            goto label_6bb7e4;
        }
    }
    ctx->pc = 0x6BB7E4u;
label_6bb7e4:
    // 0x6bb7e4: 0x49001b  divu        $zero, $v0, $t1
    ctx->pc = 0x6bb7e4u;
    { uint32_t divisor = GPR_U32(ctx, 9); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x6bb7e8: 0x1810  mfhi        $v1
    ctx->pc = 0x6bb7e8u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x6bb7ec: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x6bb7ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bb7f0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6BB7F0u;
    {
        const bool branch_taken_0x6bb7f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BB7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BB7F0u;
        // 0x6bb7f4: 0x80402d  daddu       $t0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bb7f0) {
            ctx->pc = 0x6BB7FCu;
            goto label_6bb7fc;
        }
    }
    ctx->pc = 0x6BB7F8u;
label_6bb7f8:
    // 0x6bb7f8: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x6bb7f8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6bb7fc:
    // 0x6bb7fc: 0x15400010  bnez        $t2, . + 4 + (0x10 << 2)
    ctx->pc = 0x6BB7FCu;
    {
        const bool branch_taken_0x6bb7fc = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x6BB800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BB7FCu;
        // 0x6bb800: 0x1c41821  addu        $v1, $t6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bb7fc) {
            ctx->pc = 0x6BB840u;
            goto label_6bb840;
        }
    }
    ctx->pc = 0x6BB804u;
    // 0x6bb804: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x6bb804u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6bb808: 0x581818  mult        $v1, $v0, $t8
    ctx->pc = 0x6bb808u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 24); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6bb80c: 0x6f1021  addu        $v0, $v1, $t7
    ctx->pc = 0x6bb80cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 15)));
    // 0x6bb810: 0x904200a4  lbu         $v0, 0xA4($v0)
    ctx->pc = 0x6bb810u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 164)));
    // 0x6bb814: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6BB814u;
    {
        const bool branch_taken_0x6bb814 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BB818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BB814u;
        // 0x6bb818: 0x2c420005  sltiu       $v0, $v0, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bb814) {
            ctx->pc = 0x6BB82Cu;
            goto label_6bb82c;
        }
    }
    ctx->pc = 0x6BB81Cu;
    // 0x6bb81c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6BB81Cu;
    {
        const bool branch_taken_0x6bb81c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BB820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BB81Cu;
        // 0x6bb820: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bb81c) {
            ctx->pc = 0x6BB834u;
            goto label_6bb834;
        }
    }
    ctx->pc = 0x6BB824u;
    // 0x6bb824: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6BB824u;
    {
        const bool branch_taken_0x6bb824 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6bb824) {
            ctx->pc = 0x6BB838u;
            goto label_6bb838;
        }
    }
    ctx->pc = 0x6BB82Cu;
label_6bb82c:
    // 0x6bb82c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6BB82Cu;
    {
        const bool branch_taken_0x6bb82c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BB830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BB82Cu;
        // 0x6bb830: 0x2cea0001  sltiu       $t2, $a3, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 10, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bb82c) {
            ctx->pc = 0x6BB838u;
            goto label_6bb838;
        }
    }
    ctx->pc = 0x6BB834u;
label_6bb834:
    // 0x6bb834: 0x2cca0001  sltiu       $t2, $a2, 0x1
    ctx->pc = 0x6bb834u;
    SET_GPR_U64(ctx, 10, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_6bb838:
    // 0x6bb838: 0x1140ffdf  beqz        $t2, . + 4 + (-0x21 << 2)
    ctx->pc = 0x6BB838u;
    {
        const bool branch_taken_0x6bb838 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x6bb838) {
            ctx->pc = 0x6BB7B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6bb7b8;
        }
    }
    ctx->pc = 0x6BB840u;
label_6bb840:
    // 0x6bb840: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x6bb840u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x6bb844: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6bb844u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6bb848: 0x34638918  ori         $v1, $v1, 0x8918
    ctx->pc = 0x6bb848u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)35096);
    // 0x6bb84c: 0x7bb10000  lq          $s1, 0x0($sp)
    ctx->pc = 0x6bb84cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6bb850: 0x1831821  addu        $v1, $t4, $v1
    ctx->pc = 0x6bb850u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 3)));
    // 0x6bb854: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x6bb854u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x6bb858: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x6bb858u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6bb85c: 0x3e00008  jr          $ra
    ctx->pc = 0x6BB85Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6BB860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BB85Cu;
        // 0x6bb860: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BB85Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6BB864u;
    // 0x6bb864: 0x0  nop
    ctx->pc = 0x6bb864u;
    // NOP
}
