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

// Function: sub_00284CC8
// Address: 0x284cc8 - 0x284d50
void sub_00284CC8_0x284cc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00284CC8_0x284cc8");
#endif

    switch (ctx->pc) {
        case 0x284d08u: goto label_284d08;
        default: break;
    }

    ctx->pc = 0x284cc8u;

    // 0x284cc8: 0x8f82f5b0  lw          $v0, -0xA50($gp)
    ctx->pc = 0x284cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964656)));
    // 0x284ccc: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x284cccu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x284cd0: 0x8f83f5a0  lw          $v1, -0xA60($gp)
    ctx->pc = 0x284cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964640)));
    // 0x284cd4: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x284cd4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x284cd8: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x284CD8u;
    {
        const bool branch_taken_0x284cd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x284CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284CD8u;
        // 0x284cdc: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284cd8) {
            ctx->pc = 0x284D44u;
            goto label_284d44;
        }
    }
    ctx->pc = 0x284CE0u;
    // 0x284ce0: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x284ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x284ce4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x284ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x284ce8: 0x24424430  addiu       $v0, $v0, 0x4430
    ctx->pc = 0x284ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17456));
    // 0x284cec: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x284cecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x284cf0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x284cf0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x284cf4: 0x800008  jr          $a0
    ctx->pc = 0x284CF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x284CFCu: goto label_284cfc;
            case 0x284D14u: goto label_284d14;
            case 0x284D24u: goto label_284d24;
            case 0x284D34u: goto label_284d34;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x284CF4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x284CFCu;
label_284cfc:
    // 0x284cfc: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x284cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x284d00: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x284d00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x284d04: 0x24424d00  addiu       $v0, $v0, 0x4D00
    ctx->pc = 0x284d04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19712));
label_284d08:
    // 0x284d08: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x284d08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x284d0c: 0x3e00008  jr          $ra
    ctx->pc = 0x284D0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x284D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284D0Cu;
        // 0x284d10: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x284D0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x284D14u;
label_284d14:
    // 0x284d14: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x284d14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x284d18: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x284d18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x284d1c: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x284D1Cu;
    {
        const bool branch_taken_0x284d1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x284D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284D1Cu;
        // 0x284d20: 0x24424ca0  addiu       $v0, $v0, 0x4CA0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19616));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284d1c) {
            ctx->pc = 0x284D08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_284d08;
        }
    }
    ctx->pc = 0x284D24u;
label_284d24:
    // 0x284d24: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x284d24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x284d28: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x284d28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x284d2c: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x284D2Cu;
    {
        const bool branch_taken_0x284d2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x284D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284D2Cu;
        // 0x284d30: 0x24424cd8  addiu       $v0, $v0, 0x4CD8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19672));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284d2c) {
            ctx->pc = 0x284D08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_284d08;
        }
    }
    ctx->pc = 0x284D34u;
label_284d34:
    // 0x284d34: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x284d34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x284d38: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x284d38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x284d3c: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x284D3Cu;
    {
        const bool branch_taken_0x284d3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x284D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284D3Cu;
        // 0x284d40: 0x24424cb8  addiu       $v0, $v0, 0x4CB8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19640));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284d3c) {
            ctx->pc = 0x284D08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_284d08;
        }
    }
    ctx->pc = 0x284D44u;
label_284d44:
    // 0x284d44: 0x3e00008  jr          $ra
    ctx->pc = 0x284D44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x284D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284D44u;
        // 0x284d48: 0x2402001f  addiu       $v0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x284D44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x284D4Cu;
    // 0x284d4c: 0x0  nop
    ctx->pc = 0x284d4cu;
    // NOP
}
