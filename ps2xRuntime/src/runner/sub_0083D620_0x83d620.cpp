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

// Function: sub_0083D620
// Address: 0x83d620 - 0x83d6f8
void sub_0083D620_0x83d620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0083D620_0x83d620");
#endif

    switch (ctx->pc) {
        case 0x83d658u: goto label_83d658;
        case 0x83d66cu: goto label_83d66c;
        case 0x83d6b0u: goto label_83d6b0;
        default: break;
    }

    ctx->pc = 0x83d620u;

    // 0x83d620: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x83d620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x83d624: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x83d624u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x83d628: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x83d628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x83d62c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x83d62cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83d630: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x83d630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x83d634: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x83d634u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83d638: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83d638u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x83d63c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x83d63cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83d640: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x83d640u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x83d644: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x83d644u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x83d648: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x83d648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x83d64c: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x83d64cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x83d650: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x83D650u;
    {
        const bool branch_taken_0x83d650 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x83d650) {
            ctx->pc = 0x83D690u;
            goto label_83d690;
        }
    }
    ctx->pc = 0x83D658u;
label_83d658:
    // 0x83d658: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x83d658u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x83d65c: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x83d65cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x83d660: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x83d660u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83d664: 0xc1f1e52  jal         func_7C7948
    ctx->pc = 0x83D664u;
    SET_GPR_U32(ctx, 31, 0x83D66Cu);
    ctx->pc = 0x83D668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83D664u;
    // 0x83d668: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7948u, 0x83D664u, 0x83D66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83D66Cu;
label_83d66c:
    // 0x83d66c: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x83d66cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x83d670: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x83d670u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x83d674: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x83d674u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x83d678: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x83d678u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x83d67c: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x83d67cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x83d680: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x83d680u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83d684: 0xa3182b  sltu        $v1, $a1, $v1
    ctx->pc = 0x83d684u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x83d688: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x83D688u;
    {
        const bool branch_taken_0x83d688 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x83D68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D688u;
        // 0x83d68c: 0xae040004  sw          $a0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83d688) {
            ctx->pc = 0x83D658u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83d658;
        }
    }
    ctx->pc = 0x83D690u;
label_83d690:
    // 0x83d690: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x83d690u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x83d694: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x83d694u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x83d698: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x83d698u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x83d69c: 0x5222000f  beql        $s1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x83D69Cu;
    {
        const bool branch_taken_0x83d69c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x83d69c) {
            ctx->pc = 0x83D6A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83D69Cu;
            // 0x83d6a0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83D6DCu;
            goto label_83d6dc;
        }
    }
    ctx->pc = 0x83D6A4u;
    // 0x83d6a4: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x83d6a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
    // 0x83d6a8: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x83d6a8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x83d6ac: 0x0  nop
    ctx->pc = 0x83d6acu;
    // NOP
label_83d6b0:
    // 0x83d6b0: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x83d6b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x83d6b4: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x83d6b4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x83d6b8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x83d6b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x83d6bc: 0x92440000  lbu         $a0, 0x0($s2)
    ctx->pc = 0x83d6bcu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x83d6c0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x83d6c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x83d6c4: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x83d6c4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x83d6c8: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x83d6c8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x83d6cc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x83d6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x83d6d0: 0x1625fff7  bne         $s1, $a1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x83D6D0u;
    {
        const bool branch_taken_0x83d6d0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 5));
        ctx->pc = 0x83D6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D6D0u;
        // 0x83d6d4: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83d6d0) {
            ctx->pc = 0x83D6B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83d6b0;
        }
    }
    ctx->pc = 0x83D6D8u;
    // 0x83d6d8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x83d6d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_83d6dc:
    // 0x83d6dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x83d6dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x83d6e0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x83d6e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x83d6e4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x83d6e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x83d6e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83d6e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x83d6ec: 0x3e00008  jr          $ra
    ctx->pc = 0x83D6ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83D6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D6ECu;
        // 0x83d6f0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83D6ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83D6F4u;
    // 0x83d6f4: 0x0  nop
    ctx->pc = 0x83d6f4u;
    // NOP
}
