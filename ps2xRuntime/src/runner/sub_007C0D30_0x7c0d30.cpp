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

// Function: sub_007C0D30
// Address: 0x7c0d30 - 0x7c0d98
void sub_007C0D30_0x7c0d30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C0D30_0x7c0d30");
#endif

    switch (ctx->pc) {
        case 0x7c0d78u: goto label_7c0d78;
        default: break;
    }

    ctx->pc = 0x7c0d30u;

    // 0x7c0d30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7c0d30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7c0d34: 0x8f831c34  lw          $v1, 0x1C34($gp)
    ctx->pc = 0x7c0d34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7220)));
    // 0x7c0d38: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7c0d38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7c0d3c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7c0d3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c0d40: 0x1070000f  beq         $v1, $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x7C0D40u;
    {
        const bool branch_taken_0x7c0d40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x7C0D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C0D40u;
        // 0x7c0d44: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c0d40) {
            ctx->pc = 0x7C0D80u;
            goto label_7c0d80;
        }
    }
    ctx->pc = 0x7C0D48u;
    // 0x7c0d48: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7C0D48u;
    {
        const bool branch_taken_0x7c0d48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C0D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C0D48u;
        // 0x7c0d4c: 0x8f821c3c  lw          $v0, 0x1C3C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7228)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c0d48) {
            ctx->pc = 0x7C0D5Cu;
            goto label_7c0d5c;
        }
    }
    ctx->pc = 0x7C0D50u;
    // 0x7c0d50: 0xac620044  sw          $v0, 0x44($v1)
    ctx->pc = 0x7c0d50u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 68), GPR_U32(ctx, 2));
    // 0x7c0d54: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x7c0d54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x7c0d58: 0xaf821c3c  sw          $v0, 0x1C3C($gp)
    ctx->pc = 0x7c0d58u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7228), GPR_U32(ctx, 2));
label_7c0d5c:
    // 0x7c0d5c: 0x52000008  beql        $s0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x7C0D5Cu;
    {
        const bool branch_taken_0x7c0d5c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c0d5c) {
            ctx->pc = 0x7C0D60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C0D5Cu;
            // 0x7c0d60: 0xaf901c34  sw          $s0, 0x1C34($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 7220), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C0D80u;
            goto label_7c0d80;
        }
    }
    ctx->pc = 0x7C0D64u;
    // 0x7c0d64: 0x8e040044  lw          $a0, 0x44($s0)
    ctx->pc = 0x7c0d64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x7c0d68: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7C0D68u;
    {
        const bool branch_taken_0x7c0d68 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c0d68) {
            ctx->pc = 0x7C0D6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C0D68u;
            // 0x7c0d6c: 0xaf901c34  sw          $s0, 0x1C34($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 7220), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C0D80u;
            goto label_7c0d80;
        }
    }
    ctx->pc = 0x7C0D70u;
    // 0x7c0d70: 0xc1ecc7a  jal         func_7B31E8
    ctx->pc = 0x7C0D70u;
    SET_GPR_U32(ctx, 31, 0x7C0D78u);
    ctx->pc = 0x7C0D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C0D70u;
    // 0x7c0d74: 0x8f851c3c  lw          $a1, 0x1C3C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7228)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B31E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B31E8u, 0x7C0D70u, 0x7C0D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C0D78u;
label_7c0d78:
    // 0x7c0d78: 0xae000044  sw          $zero, 0x44($s0)
    ctx->pc = 0x7c0d78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
    // 0x7c0d7c: 0xaf901c34  sw          $s0, 0x1C34($gp)
    ctx->pc = 0x7c0d7cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7220), GPR_U32(ctx, 16));
label_7c0d80:
    // 0x7c0d80: 0x8f821c3c  lw          $v0, 0x1C3C($gp)
    ctx->pc = 0x7c0d80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7228)));
    // 0x7c0d84: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7c0d84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7c0d88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c0d88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c0d8c: 0x3e00008  jr          $ra
    ctx->pc = 0x7C0D8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C0D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C0D8Cu;
        // 0x7c0d90: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C0D8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C0D94u;
    // 0x7c0d94: 0x0  nop
    ctx->pc = 0x7c0d94u;
    // NOP
}
