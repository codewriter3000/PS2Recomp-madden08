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

// Function: FUN_005cf820
// Address: 0x5cf820 - 0x5cf868
void FUN_005cf820_0x5cf820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005cf820_0x5cf820");
#endif

    switch (ctx->pc) {
        case 0x5cf830u: goto label_5cf830;
        default: break;
    }

    ctx->pc = 0x5cf820u;

    // 0x5cf820: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5cf820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5cf824: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5cf824u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5cf828: 0xc1783fa  jal         func_5E0FE8
    ctx->pc = 0x5CF828u;
    SET_GPR_U32(ctx, 31, 0x5CF830u);
    ctx->pc = 0x5E0FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0FE8u, 0x5CF828u, 0x5CF830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF830u;
label_5cf830:
    // 0x5cf830: 0x3c0143c8  lui         $at, 0x43C8
    ctx->pc = 0x5cf830u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17352 << 16));
    // 0x5cf834: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5cf834u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5cf838: 0x2403ff9c  addiu       $v1, $zero, -0x64
    ctx->pc = 0x5cf838u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967196));
    // 0x5cf83c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5cf83cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5cf840: 0xac400010  sw          $zero, 0x10($v0)
    ctx->pc = 0x5cf840u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 0));
    // 0x5cf844: 0xe4400018  swc1        $f0, 0x18($v0)
    ctx->pc = 0x5cf844u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 24), bits); }
    // 0x5cf848: 0xa4430014  sh          $v1, 0x14($v0)
    ctx->pc = 0x5cf848u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 20), (uint16_t)GPR_U32(ctx, 3));
    // 0x5cf84c: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x5cf84cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x5cf850: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x5cf850u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x5cf854: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x5cf854u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x5cf858: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x5cf858u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
    // 0x5cf85c: 0xac40001c  sw          $zero, 0x1C($v0)
    ctx->pc = 0x5cf85cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 0));
    // 0x5cf860: 0x3e00008  jr          $ra
    ctx->pc = 0x5CF860u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5CF864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CF860u;
        // 0x5cf864: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5CF860u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5CF868u;
}
