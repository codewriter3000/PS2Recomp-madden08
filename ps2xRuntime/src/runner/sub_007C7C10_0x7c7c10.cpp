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

// Function: sub_007C7C10
// Address: 0x7c7c10 - 0x7c7cb0
void sub_007C7C10_0x7c7c10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C7C10_0x7c7c10");
#endif

    switch (ctx->pc) {
        case 0x7c7c30u: goto label_7c7c30;
        case 0x7c7c70u: goto label_7c7c70;
        default: break;
    }

    ctx->pc = 0x7c7c10u;

    // 0x7c7c10: 0x14a00003  bnez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7C7C10u;
    {
        const bool branch_taken_0x7c7c10 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C7C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7C10u;
        // 0x7c7c14: 0x8f881c74  lw          $t0, 0x1C74($gp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7284)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c7c10) {
            ctx->pc = 0x7C7C20u;
            goto label_7c7c20;
        }
    }
    ctx->pc = 0x7C7C18u;
    // 0x7c7c18: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x7c7c18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x7c7c1c: 0x2445f458  addiu       $a1, $v0, -0xBA8
    ctx->pc = 0x7c7c1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964312));
label_7c7c20:
    // 0x7c7c20: 0x11000020  beqz        $t0, . + 4 + (0x20 << 2)
    ctx->pc = 0x7C7C20u;
    {
        const bool branch_taken_0x7c7c20 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c7c20) {
            ctx->pc = 0x7C7CA4u;
            goto label_7c7ca4;
        }
    }
    ctx->pc = 0x7C7C28u;
    // 0x7c7c28: 0x3c0bffff  lui         $t3, 0xFFFF
    ctx->pc = 0x7c7c28u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)65535 << 16));
    // 0x7c7c2c: 0x356bffff  ori         $t3, $t3, 0xFFFF
    ctx->pc = 0x7c7c2cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)65535);
label_7c7c30:
    // 0x7c7c30: 0x508b0005  beql        $a0, $t3, . + 4 + (0x5 << 2)
    ctx->pc = 0x7C7C30u;
    {
        const bool branch_taken_0x7c7c30 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 11));
        if (branch_taken_0x7c7c30) {
            ctx->pc = 0x7C7C34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C7C30u;
            // 0x7c7c34: 0x8d020090  lw          $v0, 0x90($t0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C7C48u;
            goto label_7c7c48;
        }
    }
    ctx->pc = 0x7C7C38u;
    // 0x7c7c38: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x7c7c38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x7c7c3c: 0x54820017  bnel        $a0, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x7C7C3Cu;
    {
        const bool branch_taken_0x7c7c3c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x7c7c3c) {
            ctx->pc = 0x7C7C40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C7C3Cu;
            // 0x7c7c40: 0x8d080008  lw          $t0, 0x8($t0) (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C7C9Cu;
            goto label_7c7c9c;
        }
    }
    ctx->pc = 0x7C7C44u;
    // 0x7c7c44: 0x8d020090  lw          $v0, 0x90($t0)
    ctx->pc = 0x7c7c44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 144)));
label_7c7c48:
    // 0x7c7c48: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7c7c48u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c7c4c: 0x80a30000  lb          $v1, 0x0($a1)
    ctx->pc = 0x7c7c4cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7c7c50: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x7c7c50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x7c7c54: 0x24420094  addiu       $v0, $v0, 0x94
    ctx->pc = 0x7c7c54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 148));
    // 0x7c7c58: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x7C7C58u;
    {
        const bool branch_taken_0x7c7c58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C7C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7C58u;
        // 0x7c7c5c: 0x1024821  addu        $t1, $t0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c7c58) {
            ctx->pc = 0x7C7C90u;
            goto label_7c7c90;
        }
    }
    ctx->pc = 0x7C7C60u;
    // 0x7c7c60: 0x240a000f  addiu       $t2, $zero, 0xF
    ctx->pc = 0x7c7c60u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x7c7c64: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x7c7c64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c7c68: 0x90c30000  lbu         $v1, 0x0($a2)
    ctx->pc = 0x7c7c68u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x7c7c6c: 0x0  nop
    ctx->pc = 0x7c7c6cu;
    // NOP
label_7c7c70:
    // 0x7c7c70: 0x1271021  addu        $v0, $t1, $a3
    ctx->pc = 0x7c7c70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x7c7c74: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x7c7c74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x7c7c78: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x7c7c78u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x7c7c7c: 0x10ea0004  beq         $a3, $t2, . + 4 + (0x4 << 2)
    ctx->pc = 0x7C7C7Cu;
    {
        const bool branch_taken_0x7c7c7c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 10));
        ctx->pc = 0x7C7C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7C7Cu;
        // 0x7c7c80: 0xa0430000  sb          $v1, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c7c7c) {
            ctx->pc = 0x7C7C90u;
            goto label_7c7c90;
        }
    }
    ctx->pc = 0x7C7C84u;
    // 0x7c7c84: 0x80c20000  lb          $v0, 0x0($a2)
    ctx->pc = 0x7c7c84u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x7c7c88: 0x5440fff9  bnel        $v0, $zero, . + 4 + (-0x7 << 2)
    ctx->pc = 0x7C7C88u;
    {
        const bool branch_taken_0x7c7c88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7c7c88) {
            ctx->pc = 0x7C7C8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C7C88u;
            // 0x7c7c8c: 0x90c30000  lbu         $v1, 0x0($a2) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C7C70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c7c70;
        }
    }
    ctx->pc = 0x7C7C90u;
label_7c7c90:
    // 0x7c7c90: 0x1271021  addu        $v0, $t1, $a3
    ctx->pc = 0x7c7c90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x7c7c94: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x7c7c94u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x7c7c98: 0x8d080008  lw          $t0, 0x8($t0)
    ctx->pc = 0x7c7c98u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
label_7c7c9c:
    // 0x7c7c9c: 0x1500ffe4  bnez        $t0, . + 4 + (-0x1C << 2)
    ctx->pc = 0x7C7C9Cu;
    {
        const bool branch_taken_0x7c7c9c = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        if (branch_taken_0x7c7c9c) {
            ctx->pc = 0x7C7C30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c7c30;
        }
    }
    ctx->pc = 0x7C7CA4u;
label_7c7ca4:
    // 0x7c7ca4: 0x3e00008  jr          $ra
    ctx->pc = 0x7C7CA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C7CA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C7CACu;
    // 0x7c7cac: 0x0  nop
    ctx->pc = 0x7c7cacu;
    // NOP
}
