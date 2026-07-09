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

// Function: sub_007F8720
// Address: 0x7f8720 - 0x7f8850
void sub_007F8720_0x7f8720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F8720_0x7f8720");
#endif

    switch (ctx->pc) {
        case 0x7f8748u: goto label_7f8748;
        case 0x7f87a0u: goto label_7f87a0;
        case 0x7f87d0u: goto label_7f87d0;
        case 0x7f8818u: goto label_7f8818;
        default: break;
    }

    ctx->pc = 0x7f8720u;

    // 0x7f8720: 0x8f872058  lw          $a3, 0x2058($gp)
    ctx->pc = 0x7f8720u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8280)));
    // 0x7f8724: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x7f8724u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f8728: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x7f8728u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f872c: 0x10e00010  beqz        $a3, . + 4 + (0x10 << 2)
    ctx->pc = 0x7F872Cu;
    {
        const bool branch_taken_0x7f872c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F8730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F872Cu;
        // 0x7f8730: 0xe0182d  daddu       $v1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f872c) {
            ctx->pc = 0x7F8770u;
            goto label_7f8770;
        }
    }
    ctx->pc = 0x7F8734u;
    // 0x7f8734: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x7f8734u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x7f8738: 0x10a20008  beq         $a1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7F8738u;
    {
        const bool branch_taken_0x7f8738 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x7f8738) {
            ctx->pc = 0x7F875Cu;
            goto label_7f875c;
        }
    }
    ctx->pc = 0x7F8740u;
    // 0x7f8740: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x7f8740u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7f8744: 0x0  nop
    ctx->pc = 0x7f8744u;
    // NOP
label_7f8748:
    // 0x7f8748: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x7F8748u;
    {
        const bool branch_taken_0x7f8748 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F874Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8748u;
        // 0x7f874c: 0x8f822054  lw          $v0, 0x2054($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8276)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f8748) {
            ctx->pc = 0x7F8780u;
            goto label_7f8780;
        }
    }
    ctx->pc = 0x7F8750u;
    // 0x7f8750: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x7f8750u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x7f8754: 0x54a2fffc  bnel        $a1, $v0, . + 4 + (-0x4 << 2)
    ctx->pc = 0x7F8754u;
    {
        const bool branch_taken_0x7f8754 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x7f8754) {
            ctx->pc = 0x7F8758u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F8754u;
            // 0x7f8758: 0x8c630000  lw          $v1, 0x0($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F8748u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7f8748;
        }
    }
    ctx->pc = 0x7F875Cu;
label_7f875c:
    // 0x7f875c: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x7F875Cu;
    {
        const bool branch_taken_0x7f875c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F8760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F875Cu;
        // 0x7f8760: 0x8f822054  lw          $v0, 0x2054($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8276)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f875c) {
            ctx->pc = 0x7F8780u;
            goto label_7f8780;
        }
    }
    ctx->pc = 0x7F8764u;
    // 0x7f8764: 0x90620010  lbu         $v0, 0x10($v1)
    ctx->pc = 0x7f8764u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x7f8768: 0x3842001f  xori        $v0, $v0, 0x1F
    ctx->pc = 0x7f8768u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)31);
    // 0x7f876c: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x7f876cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_7f8770:
    // 0x7f8770: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7F8770u;
    {
        const bool branch_taken_0x7f8770 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F8774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8770u;
        // 0x7f8774: 0x8f822054  lw          $v0, 0x2054($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8276)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f8770) {
            ctx->pc = 0x7F8780u;
            goto label_7f8780;
        }
    }
    ctx->pc = 0x7F8778u;
    // 0x7f8778: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x7F8778u;
    {
        const bool branch_taken_0x7f8778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F877Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8778u;
        // 0x7f877c: 0x240a0004  addiu       $t2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f8778) {
            ctx->pc = 0x7F8840u;
            goto label_7f8840;
        }
    }
    ctx->pc = 0x7F8780u;
label_7f8780:
    // 0x7f8780: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7f8780u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f8784: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x7F8784u;
    {
        const bool branch_taken_0x7f8784 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F8788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8784u;
        // 0x7f8788: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f8784) {
            ctx->pc = 0x7F87C4u;
            goto label_7f87c4;
        }
    }
    ctx->pc = 0x7F878Cu;
    // 0x7f878c: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x7f878cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
    // 0x7f8790: 0x8c62d6c0  lw          $v0, -0x2940($v1)
    ctx->pc = 0x7f8790u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x95D6C0u));
    // 0x7f8794: 0x1045000a  beq         $v0, $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x7F8794u;
    {
        const bool branch_taken_0x7f8794 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x7F8798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8794u;
        // 0x7f8798: 0x60582d  daddu       $t3, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f8794) {
            ctx->pc = 0x7F87C0u;
            goto label_7f87c0;
        }
    }
    ctx->pc = 0x7F879Cu;
    // 0x7f879c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x7f879cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_7f87a0:
    // 0x7f87a0: 0xc8102b  sltu        $v0, $a2, $t0
    ctx->pc = 0x7f87a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x7f87a4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7F87A4u;
    {
        const bool branch_taken_0x7f87a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F87A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F87A4u;
        // 0x7f87a8: 0x2562d6c0  addiu       $v0, $t3, -0x2940 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), 4294956736));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f87a4) {
            ctx->pc = 0x7F87C4u;
            goto label_7f87c4;
        }
    }
    ctx->pc = 0x7F87ACu;
    // 0x7f87ac: 0x618c0  sll         $v1, $a2, 3
    ctx->pc = 0x7f87acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x7f87b0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7f87b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7f87b4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7f87b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7f87b8: 0x5485fff9  bnel        $a0, $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x7F87B8u;
    {
        const bool branch_taken_0x7f87b8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        if (branch_taken_0x7f87b8) {
            ctx->pc = 0x7F87BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F87B8u;
            // 0x7f87bc: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F87A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7f87a0;
        }
    }
    ctx->pc = 0x7F87C0u;
label_7f87c0:
    // 0x7f87c0: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x7f87c0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_7f87c4:
    // 0x7f87c4: 0x1540001f  bnez        $t2, . + 4 + (0x1F << 2)
    ctx->pc = 0x7F87C4u;
    {
        const bool branch_taken_0x7f87c4 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F87C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F87C4u;
        // 0x7f87c8: 0x140102d  daddu       $v0, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f87c4) {
            ctx->pc = 0x7F8844u;
            goto label_7f8844;
        }
    }
    ctx->pc = 0x7F87CCu;
    // 0x7f87cc: 0xe0182d  daddu       $v1, $a3, $zero
    ctx->pc = 0x7f87ccu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_7f87d0:
    // 0x7f87d0: 0x5060001b  beql        $v1, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x7F87D0u;
    {
        const bool branch_taken_0x7f87d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7f87d0) {
            ctx->pc = 0x7F87D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F87D0u;
            // 0x7f87d4: 0x240a0005  addiu       $t2, $zero, 0x5 (Delay Slot)
            SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F8840u;
            goto label_7f8840;
        }
    }
    ctx->pc = 0x7F87D8u;
    // 0x7f87d8: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x7f87d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x7f87dc: 0x5522fffc  bnel        $t1, $v0, . + 4 + (-0x4 << 2)
    ctx->pc = 0x7F87DCu;
    {
        const bool branch_taken_0x7f87dc = (GPR_U64(ctx, 9) != GPR_U64(ctx, 2));
        if (branch_taken_0x7f87dc) {
            ctx->pc = 0x7F87E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F87DCu;
            // 0x7f87e0: 0x8c630000  lw          $v1, 0x0($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F87D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7f87d0;
        }
    }
    ctx->pc = 0x7F87E4u;
    // 0x7f87e4: 0x50600016  beql        $v1, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x7F87E4u;
    {
        const bool branch_taken_0x7f87e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7f87e4) {
            ctx->pc = 0x7F87E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F87E4u;
            // 0x7f87e8: 0x240a0005  addiu       $t2, $zero, 0x5 (Delay Slot)
            SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F8840u;
            goto label_7f8840;
        }
    }
    ctx->pc = 0x7F87ECu;
    // 0x7f87ec: 0x90620010  lbu         $v0, 0x10($v1)
    ctx->pc = 0x7f87ecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x7f87f0: 0x3842001f  xori        $v0, $v0, 0x1F
    ctx->pc = 0x7f87f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)31);
    // 0x7f87f4: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x7f87f4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x7f87f8: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x7F87F8u;
    {
        const bool branch_taken_0x7f87f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F87FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F87F8u;
        // 0x7f87fc: 0x8f842054  lw          $a0, 0x2054($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8276)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f87f8) {
            ctx->pc = 0x7F883Cu;
            goto label_7f883c;
        }
    }
    ctx->pc = 0x7F8800u;
    // 0x7f8800: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7f8800u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f8804: 0x1080000e  beqz        $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x7F8804u;
    {
        const bool branch_taken_0x7f8804 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F8808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8804u;
        // 0x7f8808: 0xac650008  sw          $a1, 0x8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f8804) {
            ctx->pc = 0x7F8840u;
            goto label_7f8840;
        }
    }
    ctx->pc = 0x7F880Cu;
    // 0x7f880c: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7f880cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7f8810: 0x2443d6c0  addiu       $v1, $v0, -0x2940
    ctx->pc = 0x7f8810u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956736));
    // 0x7f8814: 0x0  nop
    ctx->pc = 0x7f8814u;
    // NOP
label_7f8818:
    // 0x7f8818: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7f8818u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7f881c: 0x50490001  beql        $v0, $t1, . + 4 + (0x1 << 2)
    ctx->pc = 0x7F881Cu;
    {
        const bool branch_taken_0x7f881c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
        if (branch_taken_0x7f881c) {
            ctx->pc = 0x7F8820u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F881Cu;
            // 0x7f8820: 0xac650000  sw          $a1, 0x0($v1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F8824u;
            goto label_7f8824;
        }
    }
    ctx->pc = 0x7F8824u;
label_7f8824:
    // 0x7f8824: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x7f8824u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x7f8828: 0xc4102b  sltu        $v0, $a2, $a0
    ctx->pc = 0x7f8828u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x7f882c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7F882Cu;
    {
        const bool branch_taken_0x7f882c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F8830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F882Cu;
        // 0x7f8830: 0x24630008  addiu       $v1, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f882c) {
            ctx->pc = 0x7F8818u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7f8818;
        }
    }
    ctx->pc = 0x7F8834u;
    // 0x7f8834: 0x3e00008  jr          $ra
    ctx->pc = 0x7F8834u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F8838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8834u;
        // 0x7f8838: 0x140102d  daddu       $v0, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F8834u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F883Cu;
label_7f883c:
    // 0x7f883c: 0x240a0005  addiu       $t2, $zero, 0x5
    ctx->pc = 0x7f883cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_7f8840:
    // 0x7f8840: 0x140102d  daddu       $v0, $t2, $zero
    ctx->pc = 0x7f8840u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_7f8844:
    // 0x7f8844: 0x3e00008  jr          $ra
    ctx->pc = 0x7F8844u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F8844u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F884Cu;
    // 0x7f884c: 0x0  nop
    ctx->pc = 0x7f884cu;
    // NOP
}
