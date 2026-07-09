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

// Function: sub_00471B18
// Address: 0x471b18 - 0x471c58
void sub_00471B18_0x471b18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00471B18_0x471b18");
#endif

    switch (ctx->pc) {
        case 0x471b40u: goto label_471b40;
        case 0x471bbcu: goto label_471bbc;
        case 0x471bf8u: goto label_471bf8;
        case 0x471c08u: goto label_471c08;
        case 0x471c18u: goto label_471c18;
        case 0x471c34u: goto label_471c34;
        default: break;
    }

    ctx->pc = 0x471b18u;

    // 0x471b18: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x471b18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x471b1c: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x471b1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x471b20: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x471b20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x471b24: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x471b24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x471b28: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x471b28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x471b2c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x471b2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x471b30: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x471b30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x471b34: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x471b34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x471b38: 0xc19bcf6  jal         func_66F3D8
    ctx->pc = 0x471B38u;
    SET_GPR_U32(ctx, 31, 0x471B40u);
    ctx->pc = 0x471B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x471B38u;
    // 0x471b3c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F3D8u, 0x471B38u, 0x471B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x471B40u;
label_471b40:
    // 0x471b40: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x471b40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x471b44: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x471b44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x471b48: 0x12030012  beq         $s0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x471B48u;
    {
        const bool branch_taken_0x471b48 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x471B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x471B48u;
        // 0x471b4c: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x471b48) {
            ctx->pc = 0x471B94u;
            goto label_471b94;
        }
    }
    ctx->pc = 0x471B50u;
    // 0x471b50: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x471b50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x471b54: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x471b54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x471b58: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x471b58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x471b5c: 0x34048e90  ori         $a0, $zero, 0x8E90
    ctx->pc = 0x471b5cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)36496);
    // 0x471b60: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x471b60u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x471b64: 0x3484869a  ori         $a0, $a0, 0x869A
    ctx->pc = 0x471b64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)34458);
    // 0x471b68: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x471b68u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x471b6c: 0x34848892  ori         $a0, $a0, 0x8892
    ctx->pc = 0x471b6cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)34962);
    // 0x471b70: 0x423f8  dsll        $a0, $a0, 15
    ctx->pc = 0x471b70u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 15);
    // 0x471b74: 0x3484484d  ori         $a0, $a0, 0x484D
    ctx->pc = 0x471b74u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18509);
    // 0x471b78: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x471b78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x471b7c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x471b7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x471b80: 0x3a0502d  daddu       $t2, $sp, $zero
    ctx->pc = 0x471b80u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x471b84: 0xffa40008  sd          $a0, 0x8($sp)
    ctx->pc = 0x471b84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 4));
    // 0x471b88: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x471b88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    // 0x471b8c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x471B8Cu;
    {
        const bool branch_taken_0x471b8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x471B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x471B8Cu;
        // 0x471b90: 0xafb00018  sw          $s0, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x471b8c) {
            ctx->pc = 0x471B98u;
            goto label_471b98;
        }
    }
    ctx->pc = 0x471B94u;
label_471b94:
    // 0x471b94: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x471b94u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_471b98:
    // 0x471b98: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x471b98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x471b9c: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x471b9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x471ba0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x471ba0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x471ba4: 0x24a56208  addiu       $a1, $a1, 0x6208
    ctx->pc = 0x471ba4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25096));
    // 0x471ba8: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x471ba8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x471bac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x471bacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x471bb0: 0x27a70040  addiu       $a3, $sp, 0x40
    ctx->pc = 0x471bb0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x471bb4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x471BB4u;
    SET_GPR_U32(ctx, 31, 0x471BBCu);
    ctx->pc = 0x471BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x471BB4u;
    // 0x471bb8: 0x27a80044  addiu       $t0, $sp, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x471BB4u, 0x471BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x471BBCu;
label_471bbc:
    // 0x471bbc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x471bbcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x471bc0: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x471BC0u;
    {
        const bool branch_taken_0x471bc0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x471BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x471BC0u;
        // 0x471bc4: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x471bc0) {
            ctx->pc = 0x471BE0u;
            goto label_471be0;
        }
    }
    ctx->pc = 0x471BC8u;
    // 0x471bc8: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x471BC8u;
    {
        const bool branch_taken_0x471bc8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x471BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x471BC8u;
        // 0x471bcc: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x471bc8) {
            ctx->pc = 0x471BE0u;
            goto label_471be0;
        }
    }
    ctx->pc = 0x471BD0u;
    // 0x471bd0: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x471BD0u;
    {
        const bool branch_taken_0x471bd0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x471BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x471BD0u;
        // 0x471bd4: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x471bd0) {
            ctx->pc = 0x471BE0u;
            goto label_471be0;
        }
    }
    ctx->pc = 0x471BD8u;
    // 0x471bd8: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x471BD8u;
    {
        const bool branch_taken_0x471bd8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x471BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x471BD8u;
        // 0x471bdc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x471bd8) {
            ctx->pc = 0x471BE4u;
            goto label_471be4;
        }
    }
    ctx->pc = 0x471BE0u;
label_471be0:
    // 0x471be0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x471be0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_471be4:
    // 0x471be4: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x471BE4u;
    {
        const bool branch_taken_0x471be4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x471BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x471BE4u;
        // 0x471be8: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x471be4) {
            ctx->pc = 0x471C38u;
            goto label_471c38;
        }
    }
    ctx->pc = 0x471BECu;
    // 0x471bec: 0x1460000d  bnez        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x471BECu;
    {
        const bool branch_taken_0x471bec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x471BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x471BECu;
        // 0x471bf0: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x471bec) {
            ctx->pc = 0x471C24u;
            goto label_471c24;
        }
    }
    ctx->pc = 0x471BF4u;
    // 0x471bf4: 0x3c10008a  lui         $s0, 0x8A
    ctx->pc = 0x471bf4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)138 << 16));
label_471bf8:
    // 0x471bf8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x471bf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x471bfc: 0x26056278  addiu       $a1, $s0, 0x6278
    ctx->pc = 0x471bfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 25208));
    // 0x471c00: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x471C00u;
    SET_GPR_U32(ctx, 31, 0x471C08u);
    ctx->pc = 0x471C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x471C00u;
    // 0x471c04: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x471C00u, 0x471C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x471C08u;
label_471c08:
    // 0x471c08: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x471C08u;
    {
        const bool branch_taken_0x471c08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x471C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x471C08u;
        // 0x471c0c: 0x8fa40040  lw          $a0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x471c08) {
            ctx->pc = 0x471C20u;
            goto label_471c20;
        }
    }
    ctx->pc = 0x471C10u;
    // 0x471c10: 0xc11c696  jal         func_471A58
    ctx->pc = 0x471C10u;
    SET_GPR_U32(ctx, 31, 0x471C18u);
    ctx->pc = 0x471C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x471C10u;
    // 0x471c14: 0x8fa50044  lw          $a1, 0x44($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471A58u, 0x471C10u, 0x471C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x471C18u;
label_471c18:
    // 0x471c18: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x471C18u;
    {
        const bool branch_taken_0x471c18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x471C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x471C18u;
        // 0x471c1c: 0x2629821  addu        $s3, $s3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x471c18) {
            ctx->pc = 0x471BF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_471bf8;
        }
    }
    ctx->pc = 0x471C20u;
label_471c20:
    // 0x471c20: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x471c20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_471c24:
    // 0x471c24: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x471C24u;
    {
        const bool branch_taken_0x471c24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x471C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x471C24u;
        // 0x471c28: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x471c24) {
            ctx->pc = 0x471C38u;
            goto label_471c38;
        }
    }
    ctx->pc = 0x471C2Cu;
    // 0x471c2c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x471C2Cu;
    SET_GPR_U32(ctx, 31, 0x471C34u);
    ctx->pc = 0x471C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x471C2Cu;
    // 0x471c30: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x471C2Cu, 0x471C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x471C34u;
label_471c34:
    // 0x471c34: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x471c34u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_471c38:
    // 0x471c38: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x471c38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x471c3c: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x471c3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x471c40: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x471c40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x471c44: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x471c44u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x471c48: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x471c48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x471c4c: 0x3e00008  jr          $ra
    ctx->pc = 0x471C4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x471C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x471C4Cu;
        // 0x471c50: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x471C4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x471C54u;
    // 0x471c54: 0x0  nop
    ctx->pc = 0x471c54u;
    // NOP
}
