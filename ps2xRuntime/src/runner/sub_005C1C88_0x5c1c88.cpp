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

// Function: sub_005C1C88
// Address: 0x5c1c88 - 0x5c1cf0
void sub_005C1C88_0x5c1c88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005C1C88_0x5c1c88");
#endif

    switch (ctx->pc) {
        case 0x5c1cb8u: goto label_5c1cb8;
        default: break;
    }

    ctx->pc = 0x5c1c88u;

    // 0x5c1c88: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x5c1c88u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5c1c8c: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x5c1c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x5c1c90: 0x10430014  beq         $v0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x5C1C90u;
    {
        const bool branch_taken_0x5c1c90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5C1C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C1C90u;
        // 0x5c1c94: 0x3c030093  lui         $v1, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c1c90) {
            ctx->pc = 0x5C1CE4u;
            goto label_5c1ce4;
        }
    }
    ctx->pc = 0x5C1C98u;
    // 0x5c1c98: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c1c98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c1c9c: 0x8c62e444  lw          $v0, -0x1BBC($v1)
    ctx->pc = 0x5c1c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294960196)));
    // 0x5c1ca0: 0x10440010  beq         $v0, $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x5C1CA0u;
    {
        const bool branch_taken_0x5c1ca0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x5C1CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C1CA0u;
        // 0x5c1ca4: 0x2466e444  addiu       $a2, $v1, -0x1BBC (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960196));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c1ca0) {
            ctx->pc = 0x5C1CE4u;
            goto label_5c1ce4;
        }
    }
    ctx->pc = 0x5C1CA8u;
    // 0x5c1ca8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5C1CA8u;
    {
        const bool branch_taken_0x5c1ca8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C1CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C1CA8u;
        // 0x5c1cac: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c1ca8) {
            ctx->pc = 0x5C1CB8u;
            goto label_5c1cb8;
        }
    }
    ctx->pc = 0x5C1CB0u;
    // 0x5c1cb0: 0x3e00008  jr          $ra
    ctx->pc = 0x5C1CB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C1CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C1CB0u;
        // 0x5c1cb4: 0xac64e444  sw          $a0, -0x1BBC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294960196), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C1CB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C1CB8u;
label_5c1cb8:
    // 0x5c1cb8: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x5c1cb8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5c1cbc: 0x2ca3001d  sltiu       $v1, $a1, 0x1D
    ctx->pc = 0x5c1cbcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)29) ? 1 : 0);
    // 0x5c1cc0: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x5C1CC0u;
    {
        const bool branch_taken_0x5c1cc0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C1CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C1CC0u;
        // 0x5c1cc4: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c1cc0) {
            ctx->pc = 0x5C1CE4u;
            goto label_5c1ce4;
        }
    }
    ctx->pc = 0x5C1CC8u;
    // 0x5c1cc8: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x5c1cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x5c1ccc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5c1cccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5c1cd0: 0x10640004  beq         $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5C1CD0u;
    {
        const bool branch_taken_0x5c1cd0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x5c1cd0) {
            ctx->pc = 0x5C1CE4u;
            goto label_5c1ce4;
        }
    }
    ctx->pc = 0x5C1CD8u;
    // 0x5c1cd8: 0x5460fff7  bnel        $v1, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x5C1CD8u;
    {
        const bool branch_taken_0x5c1cd8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5c1cd8) {
            ctx->pc = 0x5C1CDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C1CD8u;
            // 0x5c1cdc: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C1CB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c1cb8;
        }
    }
    ctx->pc = 0x5C1CE0u;
    // 0x5c1ce0: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x5c1ce0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
label_5c1ce4:
    // 0x5c1ce4: 0x3e00008  jr          $ra
    ctx->pc = 0x5C1CE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C1CE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C1CECu;
    // 0x5c1cec: 0x0  nop
    ctx->pc = 0x5c1cecu;
    // NOP
}
