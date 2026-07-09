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

// Function: sub_007E8618
// Address: 0x7e8618 - 0x7e86d0
void sub_007E8618_0x7e8618(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E8618_0x7e8618");
#endif

    switch (ctx->pc) {
        case 0x7e8630u: goto label_7e8630;
        case 0x7e8678u: goto label_7e8678;
        case 0x7e86a0u: goto label_7e86a0;
        default: break;
    }

    ctx->pc = 0x7e8618u;

    // 0x7e8618: 0x84600  sll         $t0, $t0, 24
    ctx->pc = 0x7e8618u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 24));
    // 0x7e861c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7e861cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7e8620: 0x84603  sra         $t0, $t0, 24
    ctx->pc = 0x7e8620u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 24));
    // 0x7e8624: 0x25290027  addiu       $t1, $t1, 0x27
    ctx->pc = 0x7e8624u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 39));
    // 0x7e8628: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x7e8628u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e862c: 0x0  nop
    ctx->pc = 0x7e862cu;
    // NOP
label_7e8630:
    // 0x7e8630: 0x3082000f  andi        $v0, $a0, 0xF
    ctx->pc = 0x7e8630u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)15);
    // 0x7e8634: 0x344a0030  ori         $t2, $v0, 0x30
    ctx->pc = 0x7e8634u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)48);
    // 0x7e8638: 0x2943003a  slti        $v1, $t2, 0x3A
    ctx->pc = 0x7e8638u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)58) ? 1 : 0);
    // 0x7e863c: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7E863Cu;
    {
        const bool branch_taken_0x7e863c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E8640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E863Cu;
        // 0x7e8640: 0x3ab1021  addu        $v0, $sp, $t3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 11)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e863c) {
            ctx->pc = 0x7E8654u;
            goto label_7e8654;
        }
    }
    ctx->pc = 0x7E8644u;
    // 0x7e8644: 0x1491021  addu        $v0, $t2, $t1
    ctx->pc = 0x7e8644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 9)));
    // 0x7e8648: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x7e8648u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x7e864c: 0x25603  sra         $t2, $v0, 24
    ctx->pc = 0x7e864cu;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 2), 24));
    // 0x7e8650: 0x3ab1021  addu        $v0, $sp, $t3
    ctx->pc = 0x7e8650u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 11)));
label_7e8654:
    // 0x7e8654: 0x42102  srl         $a0, $a0, 4
    ctx->pc = 0x7e8654u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 4));
    // 0x7e8658: 0xa04a0000  sb          $t2, 0x0($v0)
    ctx->pc = 0x7e8658u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 10));
    // 0x7e865c: 0x1480fff4  bnez        $a0, . + 4 + (-0xC << 2)
    ctx->pc = 0x7E865Cu;
    {
        const bool branch_taken_0x7e865c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E8660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E865Cu;
        // 0x7e8660: 0x256b0001  addiu       $t3, $t3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e865c) {
            ctx->pc = 0x7E8630u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e8630;
        }
    }
    ctx->pc = 0x7E8664u;
    // 0x7e8664: 0x10e0000b  beqz        $a3, . + 4 + (0xB << 2)
    ctx->pc = 0x7E8664u;
    {
        const bool branch_taken_0x7e8664 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E8668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8664u;
        // 0x7e8668: 0xeb3823  subu        $a3, $a3, $t3 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 11)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e8664) {
            ctx->pc = 0x7E8694u;
            goto label_7e8694;
        }
    }
    ctx->pc = 0x7E866Cu;
    // 0x7e866c: 0x58e00010  blezl       $a3, . + 4 + (0x10 << 2)
    ctx->pc = 0x7E866Cu;
    {
        const bool branch_taken_0x7e866c = (GPR_S32(ctx, 7) <= 0);
        if (branch_taken_0x7e866c) {
            ctx->pc = 0x7E8670u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E866Cu;
            // 0x7e8670: 0x256bffff  addiu       $t3, $t3, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E86B0u;
            goto label_7e86b0;
        }
    }
    ctx->pc = 0x7E8674u;
    // 0x7e8674: 0x0  nop
    ctx->pc = 0x7e8674u;
    // NOP
label_7e8678:
    // 0x7e8678: 0x3ab1021  addu        $v0, $sp, $t3
    ctx->pc = 0x7e8678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 11)));
    // 0x7e867c: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x7e867cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x7e8680: 0xa0480000  sb          $t0, 0x0($v0)
    ctx->pc = 0x7e8680u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 8));
    // 0x7e8684: 0x0  nop
    ctx->pc = 0x7e8684u;
    // NOP
    // 0x7e8688: 0x0  nop
    ctx->pc = 0x7e8688u;
    // NOP
    // 0x7e868c: 0x1ce0fffa  bgtz        $a3, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7E868Cu;
    {
        const bool branch_taken_0x7e868c = (GPR_S32(ctx, 7) > 0);
        ctx->pc = 0x7E8690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E868Cu;
        // 0x7e8690: 0x256b0001  addiu       $t3, $t3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e868c) {
            ctx->pc = 0x7E8678u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e8678;
        }
    }
    ctx->pc = 0x7E8694u;
label_7e8694:
    // 0x7e8694: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7E8694u;
    {
        const bool branch_taken_0x7e8694 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E8698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8694u;
        // 0x7e8698: 0x256bffff  addiu       $t3, $t3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e8694) {
            ctx->pc = 0x7E86B0u;
            goto label_7e86b0;
        }
    }
    ctx->pc = 0x7E869Cu;
    // 0x7e869c: 0x0  nop
    ctx->pc = 0x7e869cu;
    // NOP
label_7e86a0:
    // 0x7e86a0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x7e86a0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7e86a4: 0x256bffff  addiu       $t3, $t3, -0x1
    ctx->pc = 0x7e86a4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
    // 0x7e86a8: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x7e86a8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x7e86ac: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x7e86acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_7e86b0:
    // 0x7e86b0: 0x5600003  bltz        $t3, . + 4 + (0x3 << 2)
    ctx->pc = 0x7E86B0u;
    {
        const bool branch_taken_0x7e86b0 = (GPR_S32(ctx, 11) < 0);
        ctx->pc = 0x7E86B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E86B0u;
        // 0x7e86b4: 0xa6102b  sltu        $v0, $a1, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e86b0) {
            ctx->pc = 0x7E86C0u;
            goto label_7e86c0;
        }
    }
    ctx->pc = 0x7E86B8u;
    // 0x7e86b8: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x7E86B8u;
    {
        const bool branch_taken_0x7e86b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E86BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E86B8u;
        // 0x7e86bc: 0x3ab1021  addu        $v0, $sp, $t3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 11)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e86b8) {
            ctx->pc = 0x7E86A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e86a0;
        }
    }
    ctx->pc = 0x7E86C0u;
label_7e86c0:
    // 0x7e86c0: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x7e86c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e86c4: 0x3e00008  jr          $ra
    ctx->pc = 0x7E86C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E86C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E86C4u;
        // 0x7e86c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E86C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E86CCu;
    // 0x7e86cc: 0x0  nop
    ctx->pc = 0x7e86ccu;
    // NOP
}
