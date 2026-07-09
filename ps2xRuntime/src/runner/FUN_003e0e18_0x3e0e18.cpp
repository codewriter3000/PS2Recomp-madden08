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

// Function: FUN_003e0e18
// Address: 0x3e0e18 - 0x3e0e78
void FUN_003e0e18_0x3e0e18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e0e18_0x3e0e18");
#endif

    ctx->pc = 0x3e0e18u;

    // 0x3e0e18: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x3e0e18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x3e0e1c: 0x41e00  sll         $v1, $a0, 24
    ctx->pc = 0x3e0e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x3e0e20: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x3e0e20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x3e0e24: 0x42202  srl         $a0, $a0, 8
    ctx->pc = 0x3e0e24u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 8));
    // 0x3e0e28: 0xc23024  and         $a2, $a2, $v0
    ctx->pc = 0x3e0e28u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
    // 0x3e0e2c: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x3e0e2cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x3e0e30: 0x3c02ff00  lui         $v0, 0xFF00
    ctx->pc = 0x3e0e30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65280 << 16));
    // 0x3e0e34: 0xc33025  or          $a2, $a2, $v1
    ctx->pc = 0x3e0e34u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
    // 0x3e0e38: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x3e0e38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x3e0e3c: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x3e0e3cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x3e0e40: 0xc23024  and         $a2, $a2, $v0
    ctx->pc = 0x3e0e40u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
    // 0x3e0e44: 0x42202  srl         $a0, $a0, 8
    ctx->pc = 0x3e0e44u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 8));
    // 0x3e0e48: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x3e0e48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x3e0e4c: 0xc53025  or          $a2, $a2, $a1
    ctx->pc = 0x3e0e4cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 5));
    // 0x3e0e50: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x3e0e50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x3e0e54: 0x344200ff  ori         $v0, $v0, 0xFF
    ctx->pc = 0x3e0e54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)255);
    // 0x3e0e58: 0xc23024  and         $a2, $a2, $v0
    ctx->pc = 0x3e0e58u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
    // 0x3e0e5c: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x3e0e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x3e0e60: 0x2405ff00  addiu       $a1, $zero, -0x100
    ctx->pc = 0x3e0e60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967040));
    // 0x3e0e64: 0xc33025  or          $a2, $a2, $v1
    ctx->pc = 0x3e0e64u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
    // 0x3e0e68: 0x42202  srl         $a0, $a0, 8
    ctx->pc = 0x3e0e68u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 8));
    // 0x3e0e6c: 0xc53024  and         $a2, $a2, $a1
    ctx->pc = 0x3e0e6cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 5));
    // 0x3e0e70: 0x3e00008  jr          $ra
    ctx->pc = 0x3E0E70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E0E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E0E70u;
        // 0x3e0e74: 0xc41025  or          $v0, $a2, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) | GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E0E70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E0E78u;
}
