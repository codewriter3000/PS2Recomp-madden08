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

// Function: FUN_0080b5e8
// Address: 0x80b5e8 - 0x80b6f8
void FUN_0080b5e8_0x80b5e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0080b5e8_0x80b5e8");
#endif

    switch (ctx->pc) {
        case 0x80b638u: goto label_80b638;
        case 0x80b670u: goto label_80b670;
        case 0x80b6b0u: goto label_80b6b0;
        default: break;
    }

    ctx->pc = 0x80b5e8u;

    // 0x80b5e8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x80b5e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x80b5ec: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x80b5ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x80b5f0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x80b5f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x80b5f4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x80b5f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x80b5f8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x80b5f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x80b5fc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x80b5fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80b600: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x80b600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x80b604: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x80b604u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x80b608: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x80b608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x80b60c: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x80b60cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x80b610: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x80b610u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x80b614: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x80b614u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x80b618: 0x1062002d  beq         $v1, $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x80B618u;
    {
        const bool branch_taken_0x80b618 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x80B61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B618u;
        // 0x80b61c: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80b618) {
            ctx->pc = 0x80B6D0u;
            goto label_80b6d0;
        }
    }
    ctx->pc = 0x80B620u;
    // 0x80b620: 0x3c13ffff  lui         $s3, 0xFFFF
    ctx->pc = 0x80b620u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)65535 << 16));
    // 0x80b624: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x80b624u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x80b628: 0x26510008  addiu       $s1, $s2, 0x8
    ctx->pc = 0x80b628u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x80b62c: 0x241500ff  addiu       $s5, $zero, 0xFF
    ctx->pc = 0x80b62cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x80b630: 0x3673ffff  ori         $s3, $s3, 0xFFFF
    ctx->pc = 0x80b630u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)65535);
    // 0x80b634: 0x8e470000  lw          $a3, 0x0($s2)
    ctx->pc = 0x80b634u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_80b638:
    // 0x80b638: 0x10f40018  beq         $a3, $s4, . + 4 + (0x18 << 2)
    ctx->pc = 0x80B638u;
    {
        const bool branch_taken_0x80b638 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 20));
        ctx->pc = 0x80B63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B638u;
        // 0x80b63c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80b638) {
            ctx->pc = 0x80B69Cu;
            goto label_80b69c;
        }
    }
    ctx->pc = 0x80B640u;
    // 0x80b640: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x80b640u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x80b644: 0x14c00003  bnez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x80B644u;
    {
        const bool branch_taken_0x80b644 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x80B648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B644u;
        // 0x80b648: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80b644) {
            ctx->pc = 0x80B654u;
            goto label_80b654;
        }
    }
    ctx->pc = 0x80B64Cu;
    // 0x80b64c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x80B64Cu;
    {
        const bool branch_taken_0x80b64c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80B650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B64Cu;
        // 0x80b650: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80b64c) {
            ctx->pc = 0x80B6A0u;
            goto label_80b6a0;
        }
    }
    ctx->pc = 0x80B654u;
label_80b654:
    // 0x80b654: 0x10e0000f  beqz        $a3, . + 4 + (0xF << 2)
    ctx->pc = 0x80B654u;
    {
        const bool branch_taken_0x80b654 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x80B658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B654u;
        // 0x80b658: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80b654) {
            ctx->pc = 0x80B694u;
            goto label_80b694;
        }
    }
    ctx->pc = 0x80B65Cu;
    // 0x80b65c: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x80b65cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x80b660: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x80b660u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x80b664: 0x50c3000b  beql        $a2, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x80B664u;
    {
        const bool branch_taken_0x80b664 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x80b664) {
            ctx->pc = 0x80B668u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80B664u;
            // 0x80b668: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80B694u;
            goto label_80b694;
        }
    }
    ctx->pc = 0x80B66Cu;
    // 0x80b66c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x80b66cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_80b670:
    // 0x80b670: 0xa7102b  sltu        $v0, $a1, $a3
    ctx->pc = 0x80b670u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x80b674: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x80B674u;
    {
        const bool branch_taken_0x80b674 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80B678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B674u;
        // 0x80b678: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80b674) {
            ctx->pc = 0x80B694u;
            goto label_80b694;
        }
    }
    ctx->pc = 0x80B67Cu;
    // 0x80b67c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x80b67cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x80b680: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x80b680u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x80b684: 0x8c64001c  lw          $a0, 0x1C($v1)
    ctx->pc = 0x80b684u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x80b688: 0x54c4fff9  bnel        $a2, $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x80B688u;
    {
        const bool branch_taken_0x80b688 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 4));
        if (branch_taken_0x80b688) {
            ctx->pc = 0x80B68Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80B688u;
            // 0x80b68c: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80B670u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80b670;
        }
    }
    ctx->pc = 0x80B690u;
    // 0x80b690: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x80b690u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_80b694:
    // 0x80b694: 0x1514000f  bne         $t0, $s4, . + 4 + (0xF << 2)
    ctx->pc = 0x80B694u;
    {
        const bool branch_taken_0x80b694 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 20));
        ctx->pc = 0x80B698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B694u;
        // 0x80b698: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80b694) {
            ctx->pc = 0x80B6D4u;
            goto label_80b6d4;
        }
    }
    ctx->pc = 0x80B69Cu;
label_80b69c:
    // 0x80b69c: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x80b69cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_80b6a0:
    // 0x80b6a0: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x80b6a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x80b6a4: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x80b6a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x80b6a8: 0xc20352c  jal         func_80D4B0
    ctx->pc = 0x80B6A8u;
    SET_GPR_U32(ctx, 31, 0x80B6B0u);
    ctx->pc = 0x80B6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80B6A8u;
    // 0x80b6ac: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80D4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80D4B0u, 0x80B6A8u, 0x80B6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80B6B0u;
label_80b6b0:
    // 0x80b6b0: 0x14550003  bne         $v0, $s5, . + 4 + (0x3 << 2)
    ctx->pc = 0x80B6B0u;
    {
        const bool branch_taken_0x80b6b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        ctx->pc = 0x80B6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B6B0u;
        // 0x80b6b4: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80b6b0) {
            ctx->pc = 0x80B6C0u;
            goto label_80b6c0;
        }
    }
    ctx->pc = 0x80B6B8u;
    // 0x80b6b8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x80B6B8u;
    {
        const bool branch_taken_0x80b6b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80B6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B6B8u;
        // 0x80b6bc: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80b6b8) {
            ctx->pc = 0x80B6D4u;
            goto label_80b6d4;
        }
    }
    ctx->pc = 0x80B6C0u;
label_80b6c0:
    // 0x80b6c0: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x80b6c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x80b6c4: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x80b6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x80b6c8: 0x5453ffdb  bnel        $v0, $s3, . + 4 + (-0x25 << 2)
    ctx->pc = 0x80B6C8u;
    {
        const bool branch_taken_0x80b6c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x80b6c8) {
            ctx->pc = 0x80B6CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80B6C8u;
            // 0x80b6cc: 0x8e470000  lw          $a3, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80B638u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80b638;
        }
    }
    ctx->pc = 0x80B6D0u;
label_80b6d0:
    // 0x80b6d0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x80b6d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80b6d4:
    // 0x80b6d4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x80b6d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x80b6d8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x80b6d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x80b6dc: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x80b6dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x80b6e0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x80b6e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x80b6e4: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x80b6e4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x80b6e8: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x80b6e8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x80b6ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x80b6ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x80b6f0: 0x3e00008  jr          $ra
    ctx->pc = 0x80B6F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x80B6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80B6F0u;
        // 0x80b6f4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x80B6F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x80B6F8u;
}
