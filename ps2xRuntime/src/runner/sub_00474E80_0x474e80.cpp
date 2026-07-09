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

// Function: sub_00474E80
// Address: 0x474e80 - 0x474eb8
void sub_00474E80_0x474e80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00474E80_0x474e80");
#endif

    ctx->pc = 0x474e80u;

    // 0x474e80: 0x938282e4  lbu         $v0, -0x7D1C($gp)
    ctx->pc = 0x474e80u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935268)));
    // 0x474e84: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x474e84u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x474e88: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x474e88u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x474e8c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x474E8Cu;
    {
        const bool branch_taken_0x474e8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x474E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x474E8Cu;
        // 0x474e90: 0x3c030091  lui         $v1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x474e8c) {
            ctx->pc = 0x474EA0u;
            goto label_474ea0;
        }
    }
    ctx->pc = 0x474E94u;
    // 0x474e94: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x474e94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x474e98: 0x3e00008  jr          $ra
    ctx->pc = 0x474E98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x474E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x474E98u;
        // 0x474e9c: 0x3442ffff  ori         $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x474E98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x474EA0u;
label_474ea0:
    // 0x474ea0: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x474ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x474ea4: 0x24634070  addiu       $v1, $v1, 0x4070
    ctx->pc = 0x474ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16496));
    // 0x474ea8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x474ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x474eac: 0x3e00008  jr          $ra
    ctx->pc = 0x474EACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x474EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x474EACu;
        // 0x474eb0: 0x8c620004  lw          $v0, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x474EACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x474EB4u;
    // 0x474eb4: 0x0  nop
    ctx->pc = 0x474eb4u;
    // NOP
}
