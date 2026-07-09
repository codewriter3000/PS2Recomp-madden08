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

// Function: FUN_00632858
// Address: 0x632858 - 0x632890
void FUN_00632858_0x632858(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00632858_0x632858");
#endif

    ctx->pc = 0x632858u;

    // 0x632858: 0x3c013fa6  lui         $at, 0x3FA6
    ctx->pc = 0x632858u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16294 << 16));
    // 0x63285c: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x63285cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x632860: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x632860u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x632864: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x632864u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
    // 0x632868: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x632868u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x63286c: 0xac830008  sw          $v1, 0x8($a0)
    ctx->pc = 0x63286cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
    // 0x632870: 0xe4800014  swc1        $f0, 0x14($a0)
    ctx->pc = 0x632870u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 20), bits); }
    // 0x632874: 0xa0820011  sb          $v0, 0x11($a0)
    ctx->pc = 0x632874u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 17), (uint8_t)GPR_U32(ctx, 2));
    // 0x632878: 0xac830004  sw          $v1, 0x4($a0)
    ctx->pc = 0x632878u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
    // 0x63287c: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x63287cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x632880: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x632880u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x632884: 0xa0800010  sb          $zero, 0x10($a0)
    ctx->pc = 0x632884u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x632888: 0x3e00008  jr          $ra
    ctx->pc = 0x632888u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x63288Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x632888u;
        // 0x63288c: 0xa0800012  sb          $zero, 0x12($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 18), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x632888u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x632890u;
}
