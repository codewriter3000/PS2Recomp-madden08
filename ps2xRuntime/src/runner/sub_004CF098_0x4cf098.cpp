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

// Function: sub_004CF098
// Address: 0x4cf098 - 0x4cf0d8
void sub_004CF098_0x4cf098(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004CF098_0x4cf098");
#endif

    ctx->pc = 0x4cf098u;

    // 0x4cf098: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x4cf098u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x4cf09c: 0x2483ff1d  addiu       $v1, $a0, -0xE3
    ctx->pc = 0x4cf09cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967069));
    // 0x4cf0a0: 0x2c620025  sltiu       $v0, $v1, 0x25
    ctx->pc = 0x4cf0a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)37) ? 1 : 0);
    // 0x4cf0a4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4CF0A4u;
    {
        const bool branch_taken_0x4cf0a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CF0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CF0A4u;
        // 0x4cf0a8: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cf0a4) {
            ctx->pc = 0x4CF0CCu;
            goto label_4cf0cc;
        }
    }
    ctx->pc = 0x4CF0ACu;
    // 0x4cf0ac: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4cf0acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4cf0b0: 0x24420eb0  addiu       $v0, $v0, 0xEB0
    ctx->pc = 0x4cf0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3760));
    // 0x4cf0b4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4cf0b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4cf0b8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4cf0b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4cf0bc: 0x800008  jr          $a0
    ctx->pc = 0x4CF0BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4CF0C4u: goto label_4cf0c4;
            case 0x4CF0CCu: goto label_4cf0cc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4CF0BCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4CF0C4u;
label_4cf0c4:
    // 0x4cf0c4: 0x3e00008  jr          $ra
    ctx->pc = 0x4CF0C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4CF0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CF0C4u;
        // 0x4cf0c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4CF0C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4CF0CCu;
label_4cf0cc:
    // 0x4cf0cc: 0x3e00008  jr          $ra
    ctx->pc = 0x4CF0CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4CF0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CF0CCu;
        // 0x4cf0d0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4CF0CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4CF0D4u;
    // 0x4cf0d4: 0x0  nop
    ctx->pc = 0x4cf0d4u;
    // NOP
}
