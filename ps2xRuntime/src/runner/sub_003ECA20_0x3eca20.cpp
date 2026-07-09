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

// Function: sub_003ECA20
// Address: 0x3eca20 - 0x3eca50
void sub_003ECA20_0x3eca20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003ECA20_0x3eca20");
#endif

    switch (ctx->pc) {
        case 0x3eca3cu: goto label_3eca3c;
        default: break;
    }

    ctx->pc = 0x3eca20u;

    // 0x3eca20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3eca20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3eca24: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3ECA24u;
    {
        const bool branch_taken_0x3eca24 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ECA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECA24u;
        // 0x3eca28: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eca24) {
            ctx->pc = 0x3ECA3Cu;
            goto label_3eca3c;
        }
    }
    ctx->pc = 0x3ECA2Cu;
    // 0x3eca2c: 0x3c056c6c  lui         $a1, 0x6C6C
    ctx->pc = 0x3eca2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27756 << 16));
    // 0x3eca30: 0x8c860000  lw          $a2, 0x0($a0)
    ctx->pc = 0x3eca30u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3eca34: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3ECA34u;
    SET_GPR_U32(ctx, 31, 0x3ECA3Cu);
    ctx->pc = 0x3ECA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ECA34u;
    // 0x3eca38: 0x34a56f63  ori         $a1, $a1, 0x6F63 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28515);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3ECA34u, 0x3ECA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ECA3Cu;
label_3eca3c:
    // 0x3eca3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3eca3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3eca40: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3eca40u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3eca44: 0x3e00008  jr          $ra
    ctx->pc = 0x3ECA44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3ECA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECA44u;
        // 0x3eca48: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ECA44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3ECA4Cu;
    // 0x3eca4c: 0x0  nop
    ctx->pc = 0x3eca4cu;
    // NOP
}
