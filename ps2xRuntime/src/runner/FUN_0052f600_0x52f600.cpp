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

// Function: FUN_0052f600
// Address: 0x52f600 - 0x52f650
void FUN_0052f600_0x52f600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0052f600_0x52f600");
#endif

    ctx->pc = 0x52f600u;

    // 0x52f600: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x52f600u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x52f604: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x52f604u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x52f608: 0xa32818  mult        $a1, $a1, $v1
    ctx->pc = 0x52f608u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x52f60c: 0x2442c4d0  addiu       $v0, $v0, -0x3B30
    ctx->pc = 0x52f60cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952144));
    // 0x52f610: 0x2443000c  addiu       $v1, $v0, 0xC
    ctx->pc = 0x52f610u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x52f614: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x52f614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x52f618: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x52f618u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52f61c: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x52f61cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x52f620: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x52f620u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x52f624: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x52f624u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52f628: 0xe4810004  swc1        $f1, 0x4($a0)
    ctx->pc = 0x52f628u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x52f62c: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x52f62cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52f630: 0xe4800008  swc1        $f0, 0x8($a0)
    ctx->pc = 0x52f630u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x52f634: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x52f634u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x52f638: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x52f638u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
    // 0x52f63c: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x52f63cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x52f640: 0xac830010  sw          $v1, 0x10($a0)
    ctx->pc = 0x52f640u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 3));
    // 0x52f644: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x52f644u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x52f648: 0x3e00008  jr          $ra
    ctx->pc = 0x52F648u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52F64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52F648u;
        // 0x52f64c: 0xac820014  sw          $v0, 0x14($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52F648u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52F650u;
}
