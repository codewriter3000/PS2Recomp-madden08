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

// Function: sub_002AFE10
// Address: 0x2afe10 - 0x2afe68
void sub_002AFE10_0x2afe10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002AFE10_0x2afe10");
#endif

    ctx->pc = 0x2afe10u;

    // 0x2afe10: 0x2c820005  sltiu       $v0, $a0, 0x5
    ctx->pc = 0x2afe10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x2afe14: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2AFE14u;
    {
        const bool branch_taken_0x2afe14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AFE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AFE14u;
        // 0x2afe18: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2afe14) {
            ctx->pc = 0x2AFE5Cu;
            goto label_2afe5c;
        }
    }
    ctx->pc = 0x2AFE1Cu;
    // 0x2afe1c: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2afe1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2afe20: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2afe20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2afe24: 0x24420de0  addiu       $v0, $v0, 0xDE0
    ctx->pc = 0x2afe24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3552));
    // 0x2afe28: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2afe28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2afe2c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2afe2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2afe30: 0x800008  jr          $a0
    ctx->pc = 0x2AFE30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2AFE38u: goto label_2afe38;
            case 0x2AFE40u: goto label_2afe40;
            case 0x2AFE48u: goto label_2afe48;
            case 0x2AFE50u: goto label_2afe50;
            case 0x2AFE58u: goto label_2afe58;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AFE30u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2AFE38u;
label_2afe38:
    // 0x2afe38: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2AFE38u;
    {
        const bool branch_taken_0x2afe38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AFE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AFE38u;
        // 0x2afe3c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2afe38) {
            ctx->pc = 0x2AFE5Cu;
            goto label_2afe5c;
        }
    }
    ctx->pc = 0x2AFE40u;
label_2afe40:
    // 0x2afe40: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2AFE40u;
    {
        const bool branch_taken_0x2afe40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AFE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AFE40u;
        // 0x2afe44: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2afe40) {
            ctx->pc = 0x2AFE5Cu;
            goto label_2afe5c;
        }
    }
    ctx->pc = 0x2AFE48u;
label_2afe48:
    // 0x2afe48: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2AFE48u;
    {
        const bool branch_taken_0x2afe48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AFE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AFE48u;
        // 0x2afe4c: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2afe48) {
            ctx->pc = 0x2AFE5Cu;
            goto label_2afe5c;
        }
    }
    ctx->pc = 0x2AFE50u;
label_2afe50:
    // 0x2afe50: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2AFE50u;
    {
        const bool branch_taken_0x2afe50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AFE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AFE50u;
        // 0x2afe54: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2afe50) {
            ctx->pc = 0x2AFE5Cu;
            goto label_2afe5c;
        }
    }
    ctx->pc = 0x2AFE58u;
label_2afe58:
    // 0x2afe58: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x2afe58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_2afe5c:
    // 0x2afe5c: 0x3e00008  jr          $ra
    ctx->pc = 0x2AFE5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AFE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AFE5Cu;
        // 0x2afe60: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AFE5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AFE64u;
    // 0x2afe64: 0x0  nop
    ctx->pc = 0x2afe64u;
    // NOP
}
