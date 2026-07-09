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

// Function: FUN_0078b0c8
// Address: 0x78b0c8 - 0x78b118
void FUN_0078b0c8_0x78b0c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0078b0c8_0x78b0c8");
#endif

    ctx->pc = 0x78b0c8u;

    // 0x78b0c8: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x78b0c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x78b0cc: 0x24031000  addiu       $v1, $zero, 0x1000
    ctx->pc = 0x78b0ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x78b0d0: 0x2405007f  addiu       $a1, $zero, 0x7F
    ctx->pc = 0x78b0d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x78b0d4: 0x3406ffff  ori         $a2, $zero, 0xFFFF
    ctx->pc = 0x78b0d4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x78b0d8: 0x24070040  addiu       $a3, $zero, 0x40
    ctx->pc = 0x78b0d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x78b0dc: 0xa0820002  sb          $v0, 0x2($a0)
    ctx->pc = 0x78b0dcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x78b0e0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x78b0e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78b0e4: 0xa4830010  sh          $v1, 0x10($a0)
    ctx->pc = 0x78b0e4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x78b0e8: 0xa4860014  sh          $a2, 0x14($a0)
    ctx->pc = 0x78b0e8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 20), (uint16_t)GPR_U32(ctx, 6));
    // 0x78b0ec: 0xa0850004  sb          $a1, 0x4($a0)
    ctx->pc = 0x78b0ecu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 4), (uint8_t)GPR_U32(ctx, 5));
    // 0x78b0f0: 0xa0870001  sb          $a3, 0x1($a0)
    ctx->pc = 0x78b0f0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 7));
    // 0x78b0f4: 0xa480000a  sh          $zero, 0xA($a0)
    ctx->pc = 0x78b0f4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 10), (uint16_t)GPR_U32(ctx, 0));
    // 0x78b0f8: 0xa483000c  sh          $v1, 0xC($a0)
    ctx->pc = 0x78b0f8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 12), (uint16_t)GPR_U32(ctx, 3));
    // 0x78b0fc: 0xa483000e  sh          $v1, 0xE($a0)
    ctx->pc = 0x78b0fcu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 14), (uint16_t)GPR_U32(ctx, 3));
    // 0x78b100: 0xa4800016  sh          $zero, 0x16($a0)
    ctx->pc = 0x78b100u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 22), (uint16_t)GPR_U32(ctx, 0));
    // 0x78b104: 0xa0850003  sb          $a1, 0x3($a0)
    ctx->pc = 0x78b104u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 5));
    // 0x78b108: 0xa0850000  sb          $a1, 0x0($a0)
    ctx->pc = 0x78b108u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x78b10c: 0xa0800005  sb          $zero, 0x5($a0)
    ctx->pc = 0x78b10cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x78b110: 0x3e00008  jr          $ra
    ctx->pc = 0x78B110u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78B114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78B110u;
        // 0x78b114: 0xa4800008  sh          $zero, 0x8($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 8), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78B110u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78B118u;
}
