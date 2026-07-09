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

// Function: sub_00278B20
// Address: 0x278b20 - 0x278b50
void sub_00278B20_0x278b20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00278B20_0x278b20");
#endif

    ctx->pc = 0x278b20u;

    // 0x278b20: 0x8f83f13c  lw          $v1, -0xEC4($gp)
    ctx->pc = 0x278b20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963516)));
    // 0x278b24: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x278B24u;
    {
        const bool branch_taken_0x278b24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x278B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278B24u;
        // 0x278b28: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x278b24) {
            ctx->pc = 0x278B40u;
            goto label_278b40;
        }
    }
    ctx->pc = 0x278B2Cu;
    // 0x278b2c: 0x2c820002  sltiu       $v0, $a0, 0x2
    ctx->pc = 0x278b2cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x278b30: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x278B30u;
    {
        const bool branch_taken_0x278b30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x278B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278B30u;
        // 0x278b34: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278b30) {
            ctx->pc = 0x278B44u;
            goto label_278b44;
        }
    }
    ctx->pc = 0x278B38u;
    // 0x278b38: 0x3e00008  jr          $ra
    ctx->pc = 0x278B38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x278B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278B38u;
        // 0x278b3c: 0xa0640000  sb          $a0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x278B38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x278B40u;
label_278b40:
    // 0x278b40: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x278b40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_278b44:
    // 0x278b44: 0x3e00008  jr          $ra
    ctx->pc = 0x278B44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x278B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278B44u;
        // 0x278b48: 0xa0620000  sb          $v0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x278B44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x278B4Cu;
    // 0x278b4c: 0x0  nop
    ctx->pc = 0x278b4cu;
    // NOP
}
