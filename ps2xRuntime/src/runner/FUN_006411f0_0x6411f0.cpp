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

// Function: FUN_006411f0
// Address: 0x6411f0 - 0x641238
void FUN_006411f0_0x6411f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006411f0_0x6411f0");
#endif

    ctx->pc = 0x6411f0u;

    // 0x6411f0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6411f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6411f4: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x6411f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x6411f8: 0x24077fff  addiu       $a3, $zero, 0x7FFF
    ctx->pc = 0x6411f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6411fc: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x6411fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x641200: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x641200u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x641204: 0x240503ff  addiu       $a1, $zero, 0x3FF
    ctx->pc = 0x641204u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x641208: 0xa0860020  sb          $a2, 0x20($a0)
    ctx->pc = 0x641208u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 32), (uint8_t)GPR_U32(ctx, 6));
    // 0x64120c: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x64120cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x641210: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x641210u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
    // 0x641214: 0xac850008  sw          $a1, 0x8($a0)
    ctx->pc = 0x641214u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
    // 0x641218: 0xac870014  sw          $a3, 0x14($a0)
    ctx->pc = 0x641218u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 7));
    // 0x64121c: 0xa086000c  sb          $a2, 0xC($a0)
    ctx->pc = 0x64121cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 12), (uint8_t)GPR_U32(ctx, 6));
    // 0x641220: 0xa480000e  sh          $zero, 0xE($a0)
    ctx->pc = 0x641220u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 14), (uint16_t)GPR_U32(ctx, 0));
    // 0x641224: 0xac870010  sw          $a3, 0x10($a0)
    ctx->pc = 0x641224u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 7));
    // 0x641228: 0xa4800018  sh          $zero, 0x18($a0)
    ctx->pc = 0x641228u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 24), (uint16_t)GPR_U32(ctx, 0));
    // 0x64122c: 0xa080001a  sb          $zero, 0x1A($a0)
    ctx->pc = 0x64122cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 26), (uint8_t)GPR_U32(ctx, 0));
    // 0x641230: 0x3e00008  jr          $ra
    ctx->pc = 0x641230u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x641234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x641230u;
        // 0x641234: 0xac80001c  sw          $zero, 0x1C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x641230u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x641238u;
}
