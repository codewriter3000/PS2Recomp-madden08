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

// Function: sub_007A7CB0
// Address: 0x7a7cb0 - 0x7a7d40
void sub_007A7CB0_0x7a7cb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A7CB0_0x7a7cb0");
#endif

    switch (ctx->pc) {
        case 0x7a7cd8u: goto label_7a7cd8;
        default: break;
    }

    ctx->pc = 0x7a7cb0u;

    // 0x7a7cb0: 0x8f8658b0  lw          $a2, 0x58B0($gp)
    ctx->pc = 0x7a7cb0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
    // 0x7a7cb4: 0x41140  sll         $v0, $a0, 5
    ctx->pc = 0x7a7cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x7a7cb8: 0x8f835898  lw          $v1, 0x5898($gp)
    ctx->pc = 0x7a7cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22680)));
    // 0x7a7cbc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7a7cbcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a7cc0: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x7a7cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x7a7cc4: 0x8c4a0008  lw          $t2, 0x8($v0)
    ctx->pc = 0x7a7cc4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x7a7cc8: 0x18600018  blez        $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x7A7CC8u;
    {
        const bool branch_taken_0x7a7cc8 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x7A7CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7CC8u;
        // 0x7a7ccc: 0x94490016  lhu         $t1, 0x16($v0) (Delay Slot)
        SET_GPR_U32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 22)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a7cc8) {
            ctx->pc = 0x7A7D2Cu;
            goto label_7a7d2c;
        }
    }
    ctx->pc = 0x7A7CD0u;
    // 0x7a7cd0: 0x60402d  daddu       $t0, $v1, $zero
    ctx->pc = 0x7a7cd0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a7cd4: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x7a7cd4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7a7cd8:
    // 0x7a7cd8: 0x90c20012  lbu         $v0, 0x12($a2)
    ctx->pc = 0x7a7cd8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 18)));
    // 0x7a7cdc: 0x544b0010  bnel        $v0, $t3, . + 4 + (0x10 << 2)
    ctx->pc = 0x7A7CDCu;
    {
        const bool branch_taken_0x7a7cdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 11));
        if (branch_taken_0x7a7cdc) {
            ctx->pc = 0x7A7CE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A7CDCu;
            // 0x7a7ce0: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A7D20u;
            goto label_7a7d20;
        }
    }
    ctx->pc = 0x7A7CE4u;
    // 0x7a7ce4: 0x94c20016  lhu         $v0, 0x16($a2)
    ctx->pc = 0x7a7ce4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 22)));
    // 0x7a7ce8: 0x5449000d  bnel        $v0, $t1, . + 4 + (0xD << 2)
    ctx->pc = 0x7A7CE8u;
    {
        const bool branch_taken_0x7a7ce8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 9));
        if (branch_taken_0x7a7ce8) {
            ctx->pc = 0x7A7CECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A7CE8u;
            // 0x7a7cec: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A7D20u;
            goto label_7a7d20;
        }
    }
    ctx->pc = 0x7A7CF0u;
    // 0x7a7cf0: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x7a7cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x7a7cf4: 0x544a000a  bnel        $v0, $t2, . + 4 + (0xA << 2)
    ctx->pc = 0x7A7CF4u;
    {
        const bool branch_taken_0x7a7cf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 10));
        if (branch_taken_0x7a7cf4) {
            ctx->pc = 0x7A7CF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A7CF4u;
            // 0x7a7cf8: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A7D20u;
            goto label_7a7d20;
        }
    }
    ctx->pc = 0x7A7CFCu;
    // 0x7a7cfc: 0x8cc3000c  lw          $v1, 0xC($a2)
    ctx->pc = 0x7a7cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x7a7d00: 0x94620006  lhu         $v0, 0x6($v1)
    ctx->pc = 0x7a7d00u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x7a7d04: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x7a7d04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x7a7d08: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7A7D08u;
    {
        const bool branch_taken_0x7a7d08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a7d08) {
            ctx->pc = 0x7A7D0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A7D08u;
            // 0x7a7d0c: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A7D20u;
            goto label_7a7d20;
        }
    }
    ctx->pc = 0x7A7D10u;
    // 0x7a7d10: 0x50870003  beql        $a0, $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x7A7D10u;
    {
        const bool branch_taken_0x7a7d10 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 7));
        if (branch_taken_0x7a7d10) {
            ctx->pc = 0x7A7D14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A7D10u;
            // 0x7a7d14: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A7D20u;
            goto label_7a7d20;
        }
    }
    ctx->pc = 0x7A7D18u;
    // 0x7a7d18: 0x3e00008  jr          $ra
    ctx->pc = 0x7A7D18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A7D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7D18u;
        // 0x7a7d1c: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A7D18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A7D20u;
label_7a7d20:
    // 0x7a7d20: 0xe8102a  slt         $v0, $a3, $t0
    ctx->pc = 0x7a7d20u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x7a7d24: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x7A7D24u;
    {
        const bool branch_taken_0x7a7d24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A7D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7D24u;
        // 0x7a7d28: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a7d24) {
            ctx->pc = 0x7A7CD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a7cd8;
        }
    }
    ctx->pc = 0x7A7D2Cu;
label_7a7d2c:
    // 0x7a7d2c: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x7a7d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x7a7d30: 0x3e00008  jr          $ra
    ctx->pc = 0x7A7D30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A7D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7D30u;
        // 0x7a7d34: 0x3442ffff  ori         $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A7D30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A7D38u;
    // 0x7a7d38: 0x94820008  lhu         $v0, 0x8($a0)
    ctx->pc = 0x7a7d38u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x7a7d3c: 0x0  nop
    ctx->pc = 0x7a7d3cu;
    // NOP
}
