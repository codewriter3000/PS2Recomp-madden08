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

// Function: sub_005B0F08
// Address: 0x5b0f08 - 0x5b0f48
void sub_005B0F08_0x5b0f08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005B0F08_0x5b0f08");
#endif

    ctx->pc = 0x5b0f08u;

    // 0x5b0f08: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x5b0f08u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5b0f0c: 0x24820088  addiu       $v0, $a0, 0x88
    ctx->pc = 0x5b0f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 136));
    // 0x5b0f10: 0x453021  addu        $a2, $v0, $a1
    ctx->pc = 0x5b0f10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x5b0f14: 0x90c30000  lbu         $v1, 0x0($a2)
    ctx->pc = 0x5b0f14u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x5b0f18: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x5B0F18u;
    {
        const bool branch_taken_0x5b0f18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B0F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B0F18u;
        // 0x5b0f1c: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b0f18) {
            ctx->pc = 0x5B0F3Cu;
            goto label_5b0f3c;
        }
    }
    ctx->pc = 0x5B0F20u;
    // 0x5b0f20: 0x24830080  addiu       $v1, $a0, 0x80
    ctx->pc = 0x5b0f20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 128));
    // 0x5b0f24: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5b0f24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5b0f28: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5b0f28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5b0f2c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x5b0f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5b0f30: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5b0f30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5b0f34: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x5b0f34u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x5b0f38: 0xa0c40000  sb          $a0, 0x0($a2)
    ctx->pc = 0x5b0f38u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 4));
label_5b0f3c:
    // 0x5b0f3c: 0x3e00008  jr          $ra
    ctx->pc = 0x5B0F3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B0F3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B0F44u;
    // 0x5b0f44: 0x0  nop
    ctx->pc = 0x5b0f44u;
    // NOP
}
