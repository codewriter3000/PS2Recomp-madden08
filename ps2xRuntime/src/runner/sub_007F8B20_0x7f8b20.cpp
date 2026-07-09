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

// Function: sub_007F8B20
// Address: 0x7f8b20 - 0x7f8b80
void sub_007F8B20_0x7f8b20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F8B20_0x7f8b20");
#endif

    switch (ctx->pc) {
        case 0x7f8b30u: goto label_7f8b30;
        case 0x7f8b68u: goto label_7f8b68;
        default: break;
    }

    ctx->pc = 0x7f8b20u;

    // 0x7f8b20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7f8b20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7f8b24: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7f8b24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7f8b28: 0x8f902058  lw          $s0, 0x2058($gp)
    ctx->pc = 0x7f8b28u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8280)));
    // 0x7f8b2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f8b2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7f8b30:
    // 0x7f8b30: 0x1200000e  beqz        $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x7F8B30u;
    {
        const bool branch_taken_0x7f8b30 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F8B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8B30u;
        // 0x7f8b34: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f8b30) {
            ctx->pc = 0x7F8B6Cu;
            goto label_7f8b6c;
        }
    }
    ctx->pc = 0x7F8B38u;
    // 0x7f8b38: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x7f8b38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7f8b3c: 0x5482fffc  bnel        $a0, $v0, . + 4 + (-0x4 << 2)
    ctx->pc = 0x7F8B3Cu;
    {
        const bool branch_taken_0x7f8b3c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x7f8b3c) {
            ctx->pc = 0x7F8B40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F8B3Cu;
            // 0x7f8b40: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F8B30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7f8b30;
        }
    }
    ctx->pc = 0x7F8B44u;
    // 0x7f8b44: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7F8B44u;
    {
        const bool branch_taken_0x7f8b44 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F8B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8B44u;
        // 0x7f8b48: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f8b44) {
            ctx->pc = 0x7F8B6Cu;
            goto label_7f8b6c;
        }
    }
    ctx->pc = 0x7F8B4Cu;
    // 0x7f8b4c: 0x92020010  lbu         $v0, 0x10($s0)
    ctx->pc = 0x7f8b4cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7f8b50: 0x3842001f  xori        $v0, $v0, 0x1F
    ctx->pc = 0x7f8b50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)31);
    // 0x7f8b54: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x7f8b54u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x7f8b58: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7F8B58u;
    {
        const bool branch_taken_0x7f8b58 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F8B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8B58u;
        // 0x7f8b5c: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f8b58) {
            ctx->pc = 0x7F8B6Cu;
            goto label_7f8b6c;
        }
    }
    ctx->pc = 0x7F8B60u;
    // 0x7f8b60: 0xc1ff3b4  jal         func_7FCED0
    ctx->pc = 0x7F8B60u;
    SET_GPR_U32(ctx, 31, 0x7F8B68u);
    ctx->pc = 0x7F8B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F8B60u;
    // 0x7f8b64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FCED0u, 0x7F8B60u, 0x7F8B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F8B68u;
label_7f8b68:
    // 0x7f8b68: 0xa2000010  sb          $zero, 0x10($s0)
    ctx->pc = 0x7f8b68u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 16), (uint8_t)GPR_U32(ctx, 0));
label_7f8b6c:
    // 0x7f8b6c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7f8b6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f8b70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f8b70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f8b74: 0x3e00008  jr          $ra
    ctx->pc = 0x7F8B74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F8B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8B74u;
        // 0x7f8b78: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F8B74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F8B7Cu;
    // 0x7f8b7c: 0x0  nop
    ctx->pc = 0x7f8b7cu;
    // NOP
}
