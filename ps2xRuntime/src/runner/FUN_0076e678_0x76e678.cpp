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

// Function: FUN_0076e678
// Address: 0x76e678 - 0x76e7c8
void FUN_0076e678_0x76e678(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0076e678_0x76e678");
#endif

    switch (ctx->pc) {
        case 0x76e6c8u: goto label_76e6c8;
        case 0x76e6e8u: goto label_76e6e8;
        case 0x76e788u: goto label_76e788;
        default: break;
    }

    ctx->pc = 0x76e678u;

    // 0x76e678: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x76e678u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x76e67c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x76e67cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76e680: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x76e680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x76e684: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x76e684u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x76e688: 0x3c120088  lui         $s2, 0x88
    ctx->pc = 0x76e688u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)136 << 16));
    // 0x76e68c: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x76e68cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x76e690: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x76e690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x76e694: 0x26508f78  addiu       $s0, $s2, -0x7088
    ctx->pc = 0x76e694u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4294938488));
    // 0x76e698: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x76e698u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76e69c: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x76e69cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x76e6a0: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x76e6a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x76e6a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x76e6a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76e6a8: 0x8f93d298  lw          $s3, -0x2D68($gp)
    ctx->pc = 0x76e6a8u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294955672)));
    // 0x76e6ac: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x76e6acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x76e6b0: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x76e6b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x76e6b4: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x76e6b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x76e6b8: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x76e6b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x76e6bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x76e6bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x76e6c0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x76E6C0u;
    SET_GPR_U32(ctx, 31, 0x76E6C8u);
    ctx->pc = 0x76E6C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76E6C0u;
    // 0x76e6c4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x76E6C0u, 0x76E6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76E6C8u;
label_76e6c8:
    // 0x76e6c8: 0x12600033  beqz        $s3, . + 4 + (0x33 << 2)
    ctx->pc = 0x76E6C8u;
    {
        const bool branch_taken_0x76e6c8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x76E6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76E6C8u;
        // 0x76e6cc: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76e6c8) {
            ctx->pc = 0x76E798u;
            goto label_76e798;
        }
    }
    ctx->pc = 0x76E6D0u;
    // 0x76e6d0: 0x3c170088  lui         $s7, 0x88
    ctx->pc = 0x76e6d0u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)136 << 16));
    // 0x76e6d4: 0x240b02d  daddu       $s6, $s2, $zero
    ctx->pc = 0x76e6d4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76e6d8: 0x200a82d  daddu       $s5, $s0, $zero
    ctx->pc = 0x76e6d8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76e6dc: 0x26fe8f48  addiu       $fp, $s7, -0x70B8
    ctx->pc = 0x76e6dcu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 23), 4294938440));
    // 0x76e6e0: 0x2452d5c8  addiu       $s2, $v0, -0x2A38
    ctx->pc = 0x76e6e0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956488));
    // 0x76e6e4: 0x148080  sll         $s0, $s4, 2
    ctx->pc = 0x76e6e4u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
label_76e6e8:
    // 0x76e6e8: 0x8e460000  lw          $a2, 0x0($s2)
    ctx->pc = 0x76e6e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x76e6ec: 0xd01021  addu        $v0, $a2, $s0
    ctx->pc = 0x76e6ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
    // 0x76e6f0: 0x24c401c8  addiu       $a0, $a2, 0x1C8
    ctx->pc = 0x76e6f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 456));
    // 0x76e6f4: 0x8c4301d0  lw          $v1, 0x1D0($v0)
    ctx->pc = 0x76e6f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 464)));
    // 0x76e6f8: 0x8cc50eb0  lw          $a1, 0xEB0($a2)
    ctx->pc = 0x76e6f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 3760)));
    // 0x76e6fc: 0x10600022  beqz        $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x76E6FCu;
    {
        const bool branch_taken_0x76e6fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x76E700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76E6FCu;
        // 0x76e700: 0xacc301e0  sw          $v1, 0x1E0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 480), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76e6fc) {
            ctx->pc = 0x76E788u;
            goto label_76e788;
        }
    }
    ctx->pc = 0x76E704u;
    // 0x76e704: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x76e704u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76e708: 0x14a00007  bnez        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x76E708u;
    {
        const bool branch_taken_0x76e708 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x76E70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76E708u;
        // 0x76e70c: 0x8c4201d8  lw          $v0, 0x1D8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 472)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76e708) {
            ctx->pc = 0x76E728u;
            goto label_76e728;
        }
    }
    ctx->pc = 0x76E710u;
    // 0x76e710: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x76e710u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x76e714: 0x8ee28f48  lw          $v0, -0x70B8($s7)
    ctx->pc = 0x76e714u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4294938440)));
    // 0x76e718: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x76E718u;
    {
        const bool branch_taken_0x76e718 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x76E71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76E718u;
        // 0x76e71c: 0x3c050088  lui         $a1, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76e718) {
            ctx->pc = 0x76E738u;
            goto label_76e738;
        }
    }
    ctx->pc = 0x76E720u;
    // 0x76e720: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x76E720u;
    {
        const bool branch_taken_0x76e720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x76E724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76E720u;
        // 0x76e724: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76e720) {
            ctx->pc = 0x76E740u;
            goto label_76e740;
        }
    }
    ctx->pc = 0x76E728u;
label_76e728:
    // 0x76e728: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x76e728u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x76e72c: 0x8fc20004  lw          $v0, 0x4($fp)
    ctx->pc = 0x76e72cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
    // 0x76e730: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x76E730u;
    {
        const bool branch_taken_0x76e730 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x76E734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76E730u;
        // 0x76e734: 0x3c050088  lui         $a1, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76e730) {
            ctx->pc = 0x76E73Cu;
            goto label_76e73c;
        }
    }
    ctx->pc = 0x76E738u;
label_76e738:
    // 0x76e738: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x76e738u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_76e73c:
    // 0x76e73c: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x76e73cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_76e740:
    // 0x76e740: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x76E740u;
    {
        const bool branch_taken_0x76e740 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x76E744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76E740u;
        // 0x76e744: 0x8ca58f48  lw          $a1, -0x70B8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294938440)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76e740) {
            ctx->pc = 0x76E77Cu;
            goto label_76e77c;
        }
    }
    ctx->pc = 0x76E748u;
    // 0x76e748: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x76e748u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x76e74c: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x76e74cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x76e750: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x76e750u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x76e754: 0x54650005  bnel        $v1, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x76E754u;
    {
        const bool branch_taken_0x76e754 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x76e754) {
            ctx->pc = 0x76E758u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x76E754u;
            // 0x76e758: 0x8ea20004  lw          $v0, 0x4($s5) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x76E76Cu;
            goto label_76e76c;
        }
    }
    ctx->pc = 0x76E75Cu;
    // 0x76e75c: 0x8ec28f78  lw          $v0, -0x7088($s6)
    ctx->pc = 0x76e75cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4294938488)));
    // 0x76e760: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x76e760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x76e764: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x76E764u;
    {
        const bool branch_taken_0x76e764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x76E768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76E764u;
        // 0x76e768: 0xaec28f78  sw          $v0, -0x7088($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 4294938488), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76e764) {
            ctx->pc = 0x76E774u;
            goto label_76e774;
        }
    }
    ctx->pc = 0x76E76Cu;
label_76e76c:
    // 0x76e76c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x76e76cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x76e770: 0xaea20004  sw          $v0, 0x4($s5)
    ctx->pc = 0x76e770u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 2));
label_76e774:
    // 0x76e774: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x76E774u;
    {
        const bool branch_taken_0x76e774 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x76E778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76E774u;
        // 0x76e778: 0xacc001e0  sw          $zero, 0x1E0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 480), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76e774) {
            ctx->pc = 0x76E788u;
            goto label_76e788;
        }
    }
    ctx->pc = 0x76E77Cu;
label_76e77c:
    // 0x76e77c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x76e77cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76e780: 0xc1ecc1e  jal         func_7B3078
    ctx->pc = 0x76E780u;
    SET_GPR_U32(ctx, 31, 0x76E788u);
    ctx->pc = 0x76E784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76E780u;
    // 0x76e784: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3078u, 0x76E780u, 0x76E788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76E788u;
label_76e788:
    // 0x76e788: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x76e788u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x76e78c: 0x233102b  sltu        $v0, $s1, $s3
    ctx->pc = 0x76e78cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x76e790: 0x1440ffd5  bnez        $v0, . + 4 + (-0x2B << 2)
    ctx->pc = 0x76E790u;
    {
        const bool branch_taken_0x76e790 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x76E794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76E790u;
        // 0x76e794: 0x26520034  addiu       $s2, $s2, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76e790) {
            ctx->pc = 0x76E6E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_76e6e8;
        }
    }
    ctx->pc = 0x76E798u;
label_76e798:
    // 0x76e798: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x76e798u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x76e79c: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x76e79cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x76e7a0: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x76e7a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x76e7a4: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x76e7a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x76e7a8: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x76e7a8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x76e7ac: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x76e7acu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x76e7b0: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x76e7b0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x76e7b4: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x76e7b4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x76e7b8: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x76e7b8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x76e7bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x76e7bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x76e7c0: 0x3e00008  jr          $ra
    ctx->pc = 0x76E7C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76E7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76E7C0u;
        // 0x76e7c4: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76E7C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76E7C8u;
}
