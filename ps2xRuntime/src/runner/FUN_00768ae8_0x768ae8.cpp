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

// Function: FUN_00768ae8
// Address: 0x768ae8 - 0x768c20
void FUN_00768ae8_0x768ae8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00768ae8_0x768ae8");
#endif

    switch (ctx->pc) {
        case 0x768b40u: goto label_768b40;
        case 0x768b9cu: goto label_768b9c;
        case 0x768bb4u: goto label_768bb4;
        case 0x768be0u: goto label_768be0;
        default: break;
    }

    ctx->pc = 0x768ae8u;

    // 0x768ae8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x768ae8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x768aec: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x768aecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x768af0: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x768af0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x768af4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x768af4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x768af8: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x768af8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x768afc: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x768afcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x768b00: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x768b00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x768b04: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x768b04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x768b08: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x768b08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x768b0c: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x768b0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x768b10: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x768b10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x768b14: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x768b14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x768b18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x768b18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x768b1c: 0x8e820028  lw          $v0, 0x28($s4)
    ctx->pc = 0x768b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 40)));
    // 0x768b20: 0x8c550000  lw          $s5, 0x0($v0)
    ctx->pc = 0x768b20u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x768b24: 0x12a00032  beqz        $s5, . + 4 + (0x32 << 2)
    ctx->pc = 0x768B24u;
    {
        const bool branch_taken_0x768b24 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x768B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x768B24u;
        // 0x768b28: 0x24430004  addiu       $v1, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x768b24) {
            ctx->pc = 0x768BF0u;
            goto label_768bf0;
        }
    }
    ctx->pc = 0x768B2Cu;
    // 0x768b2c: 0x60902d  daddu       $s2, $v1, $zero
    ctx->pc = 0x768b2cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x768b30: 0x3c162000  lui         $s6, 0x2000
    ctx->pc = 0x768b30u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)8192 << 16));
    // 0x768b34: 0x279ed230  addiu       $fp, $gp, -0x2DD0
    ctx->pc = 0x768b34u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 28), 4294955568));
    // 0x768b38: 0x24170040  addiu       $s7, $zero, 0x40
    ctx->pc = 0x768b38u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x768b3c: 0x0  nop
    ctx->pc = 0x768b3cu;
    // NOP
label_768b40:
    // 0x768b40: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x768b40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x768b44: 0x561024  and         $v0, $v0, $s6
    ctx->pc = 0x768b44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 22));
    // 0x768b48: 0x54560026  bnel        $v0, $s6, . + 4 + (0x26 << 2)
    ctx->pc = 0x768B48u;
    {
        const bool branch_taken_0x768b48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        if (branch_taken_0x768b48) {
            ctx->pc = 0x768B4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x768B48u;
            // 0x768b4c: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x768BE4u;
            goto label_768be4;
        }
    }
    ctx->pc = 0x768B50u;
    // 0x768b50: 0x96420004  lhu         $v0, 0x4($s2)
    ctx->pc = 0x768b50u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x768b54: 0x8e83002c  lw          $v1, 0x2C($s4)
    ctx->pc = 0x768b54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 44)));
    // 0x768b58: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x768b58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x768b5c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x768b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x768b60: 0x8c700004  lw          $s0, 0x4($v1)
    ctx->pc = 0x768b60u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x768b64: 0x34038000  ori         $v1, $zero, 0x8000
    ctx->pc = 0x768b64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x768b68: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x768b68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x768b6c: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x768b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x768b70: 0x1443001b  bne         $v0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x768B70u;
    {
        const bool branch_taken_0x768b70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x768B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x768B70u;
        // 0x768b74: 0x96450012  lhu         $a1, 0x12($s2) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x768b70) {
            ctx->pc = 0x768BE0u;
            goto label_768be0;
        }
    }
    ctx->pc = 0x768B78u;
    // 0x768b78: 0x24a2ffff  addiu       $v0, $a1, -0x1
    ctx->pc = 0x768b78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x768b7c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x768b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x768b80: 0x5e8821  addu        $s1, $v0, $fp
    ctx->pc = 0x768b80u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    // 0x768b84: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x768b84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x768b88: 0x54600016  bnel        $v1, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x768B88u;
    {
        const bool branch_taken_0x768b88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x768b88) {
            ctx->pc = 0x768B8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x768B88u;
            // 0x768b8c: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x768BE4u;
            goto label_768be4;
        }
    }
    ctx->pc = 0x768B90u;
    // 0x768b90: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x768b90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x768b94: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x768B94u;
    SET_GPR_U32(ctx, 31, 0x768B9Cu);
    ctx->pc = 0x768B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x768B94u;
    // 0x768b98: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x768B94u, 0x768B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x768B9Cu;
label_768b9c:
    // 0x768b9c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x768B9Cu;
    {
        const bool branch_taken_0x768b9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x768BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x768B9Cu;
        // 0x768ba0: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x768b9c) {
            ctx->pc = 0x768BE0u;
            goto label_768be0;
        }
    }
    ctx->pc = 0x768BA4u;
    // 0x768ba4: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x768ba4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x768ba8: 0x26050010  addiu       $a1, $s0, 0x10
    ctx->pc = 0x768ba8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x768bac: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x768BACu;
    SET_GPR_U32(ctx, 31, 0x768BB4u);
    ctx->pc = 0x768BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x768BACu;
    // 0x768bb0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x768BACu, 0x768BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x768BB4u;
label_768bb4:
    // 0x768bb4: 0x96430006  lhu         $v1, 0x6($s2)
    ctx->pc = 0x768bb4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 6)));
    // 0x768bb8: 0x8e820030  lw          $v0, 0x30($s4)
    ctx->pc = 0x768bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 48)));
    // 0x768bbc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x768bbcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x768bc0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x768bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x768bc4: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x768bc4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x768bc8: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x768bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x768bcc: 0x54770005  bnel        $v1, $s7, . + 4 + (0x5 << 2)
    ctx->pc = 0x768BCCu;
    {
        const bool branch_taken_0x768bcc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 23));
        if (branch_taken_0x768bcc) {
            ctx->pc = 0x768BD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x768BCCu;
            // 0x768bd0: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x768BE4u;
            goto label_768be4;
        }
    }
    ctx->pc = 0x768BD4u;
    // 0x768bd4: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x768bd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x768bd8: 0xc1da28e  jal         func_768A38
    ctx->pc = 0x768BD8u;
    SET_GPR_U32(ctx, 31, 0x768BE0u);
    ctx->pc = 0x768BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x768BD8u;
    // 0x768bdc: 0x24a50010  addiu       $a1, $a1, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x768A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x768A38u, 0x768BD8u, 0x768BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x768BE0u;
label_768be0:
    // 0x768be0: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x768be0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_768be4:
    // 0x768be4: 0x275102b  sltu        $v0, $s3, $s5
    ctx->pc = 0x768be4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x768be8: 0x1440ffd5  bnez        $v0, . + 4 + (-0x2B << 2)
    ctx->pc = 0x768BE8u;
    {
        const bool branch_taken_0x768be8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x768BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x768BE8u;
        // 0x768bec: 0x26520018  addiu       $s2, $s2, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x768be8) {
            ctx->pc = 0x768B40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_768b40;
        }
    }
    ctx->pc = 0x768BF0u;
label_768bf0:
    // 0x768bf0: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x768bf0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x768bf4: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x768bf4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x768bf8: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x768bf8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x768bfc: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x768bfcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x768c00: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x768c00u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x768c04: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x768c04u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x768c08: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x768c08u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x768c0c: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x768c0cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x768c10: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x768c10u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x768c14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x768c14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x768c18: 0x3e00008  jr          $ra
    ctx->pc = 0x768C18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x768C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x768C18u;
        // 0x768c1c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x768C18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x768C20u;
}
