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

// Function: sub_00550C98
// Address: 0x550c98 - 0x550d08
void sub_00550C98_0x550c98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00550C98_0x550c98");
#endif

    ctx->pc = 0x550c98u;

    // 0x550c98: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x550c98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x550c9c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x550c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x550ca0: 0x14620016  bne         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x550CA0u;
    {
        const bool branch_taken_0x550ca0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x550CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x550CA0u;
        // 0x550ca4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x550ca0) {
            ctx->pc = 0x550CFCu;
            goto label_550cfc;
        }
    }
    ctx->pc = 0x550CA8u;
    // 0x550ca8: 0x24a3fffe  addiu       $v1, $a1, -0x2
    ctx->pc = 0x550ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967294));
    // 0x550cac: 0x2c620009  sltiu       $v0, $v1, 0x9
    ctx->pc = 0x550cacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x550cb0: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x550CB0u;
    {
        const bool branch_taken_0x550cb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x550CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x550CB0u;
        // 0x550cb4: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x550cb0) {
            ctx->pc = 0x550CFCu;
            goto label_550cfc;
        }
    }
    ctx->pc = 0x550CB8u;
    // 0x550cb8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x550cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x550cbc: 0x24424510  addiu       $v0, $v0, 0x4510
    ctx->pc = 0x550cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17680));
    // 0x550cc0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x550cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x550cc4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x550cc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x550cc8: 0x800008  jr          $a0
    ctx->pc = 0x550CC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x550CD0u: goto label_550cd0;
            case 0x550CFCu: goto label_550cfc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x550CC8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x550CD0u;
label_550cd0:
    // 0x550cd0: 0x24c3fffe  addiu       $v1, $a2, -0x2
    ctx->pc = 0x550cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967294));
    // 0x550cd4: 0x2c620009  sltiu       $v0, $v1, 0x9
    ctx->pc = 0x550cd4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x550cd8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x550CD8u;
    {
        const bool branch_taken_0x550cd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x550CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x550CD8u;
        // 0x550cdc: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x550cd8) {
            ctx->pc = 0x550CFCu;
            goto label_550cfc;
        }
    }
    ctx->pc = 0x550CE0u;
    // 0x550ce0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x550ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x550ce4: 0x24424540  addiu       $v0, $v0, 0x4540
    ctx->pc = 0x550ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17728));
    // 0x550ce8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x550ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x550cec: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x550cecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x550cf0: 0x800008  jr          $a0
    ctx->pc = 0x550CF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x550CF8u: goto label_550cf8;
            case 0x550CFCu: goto label_550cfc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x550CF0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x550CF8u;
label_550cf8:
    // 0x550cf8: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x550cf8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_550cfc:
    // 0x550cfc: 0x3e00008  jr          $ra
    ctx->pc = 0x550CFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x550D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x550CFCu;
        // 0x550d00: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x550CFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x550D04u;
    // 0x550d04: 0x0  nop
    ctx->pc = 0x550d04u;
    // NOP
}
