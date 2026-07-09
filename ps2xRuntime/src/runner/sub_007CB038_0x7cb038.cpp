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

// Function: sub_007CB038
// Address: 0x7cb038 - 0x7cb0a8
void sub_007CB038_0x7cb038(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007CB038_0x7cb038");
#endif

    ctx->pc = 0x7cb038u;

    // 0x7cb038: 0x10800010  beqz        $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x7CB038u;
    {
        const bool branch_taken_0x7cb038 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CB03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB038u;
        // 0x7cb03c: 0x8f831d18  lw          $v1, 0x1D18($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7448)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb038) {
            ctx->pc = 0x7CB07Cu;
            goto label_7cb07c;
        }
    }
    ctx->pc = 0x7CB040u;
    // 0x7cb040: 0x2c621006  sltiu       $v0, $v1, 0x1006
    ctx->pc = 0x7cb040u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)4102) ? 1 : 0);
    // 0x7cb044: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x7CB044u;
    {
        const bool branch_taken_0x7cb044 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7CB048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB044u;
        // 0x7cb048: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb044) {
            ctx->pc = 0x7CB078u;
            goto label_7cb078;
        }
    }
    ctx->pc = 0x7CB04Cu;
    // 0x7cb04c: 0x2c62100a  sltiu       $v0, $v1, 0x100A
    ctx->pc = 0x7cb04cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)4106) ? 1 : 0);
    // 0x7cb050: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x7CB050u;
    {
        const bool branch_taken_0x7cb050 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7cb050) {
            ctx->pc = 0x7CB054u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CB050u;
            // 0x7cb054: 0xa0800000  sb          $zero, 0x0($a0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CB07Cu;
            goto label_7cb07c;
        }
    }
    ctx->pc = 0x7CB058u;
    // 0x7cb058: 0x2c621015  sltiu       $v0, $v1, 0x1015
    ctx->pc = 0x7cb058u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)4117) ? 1 : 0);
    // 0x7cb05c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7CB05Cu;
    {
        const bool branch_taken_0x7cb05c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CB060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB05Cu;
        // 0x7cb060: 0x2c621011  sltiu       $v0, $v1, 0x1011 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)4113) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb05c) {
            ctx->pc = 0x7CB074u;
            goto label_7cb074;
        }
    }
    ctx->pc = 0x7CB064u;
    // 0x7cb064: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7CB064u;
    {
        const bool branch_taken_0x7cb064 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7CB068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB064u;
        // 0x7cb068: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb064) {
            ctx->pc = 0x7CB078u;
            goto label_7cb078;
        }
    }
    ctx->pc = 0x7CB06Cu;
    // 0x7cb06c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7CB06Cu;
    {
        const bool branch_taken_0x7cb06c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CB070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB06Cu;
        // 0x7cb070: 0xa0800000  sb          $zero, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb06c) {
            ctx->pc = 0x7CB07Cu;
            goto label_7cb07c;
        }
    }
    ctx->pc = 0x7CB074u;
label_7cb074:
    // 0x7cb074: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7cb074u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7cb078:
    // 0x7cb078: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x7cb078u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
label_7cb07c:
    // 0x7cb07c: 0x8f831d18  lw          $v1, 0x1D18($gp)
    ctx->pc = 0x7cb07cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7448)));
    // 0x7cb080: 0x24021011  addiu       $v0, $zero, 0x1011
    ctx->pc = 0x7cb080u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4113));
    // 0x7cb084: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7CB084u;
    {
        const bool branch_taken_0x7cb084 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7CB088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB084u;
        // 0x7cb088: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cb084) {
            ctx->pc = 0x7CB098u;
            goto label_7cb098;
        }
    }
    ctx->pc = 0x7CB08Cu;
    // 0x7cb08c: 0x24021006  addiu       $v0, $zero, 0x1006
    ctx->pc = 0x7cb08cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4102));
    // 0x7cb090: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x7CB090u;
    {
        const bool branch_taken_0x7cb090 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x7cb090) {
            ctx->pc = 0x7CB09Cu;
            goto label_7cb09c;
        }
    }
    ctx->pc = 0x7CB098u;
label_7cb098:
    // 0x7cb098: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7cb098u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7cb09c:
    // 0x7cb09c: 0x3e00008  jr          $ra
    ctx->pc = 0x7CB09Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CB0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CB09Cu;
        // 0x7cb0a0: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CB09Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CB0A4u;
    // 0x7cb0a4: 0x0  nop
    ctx->pc = 0x7cb0a4u;
    // NOP
}
