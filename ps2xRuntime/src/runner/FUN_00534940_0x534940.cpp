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

// Function: FUN_00534940
// Address: 0x534940 - 0x534970
void FUN_00534940_0x534940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00534940_0x534940");
#endif

    ctx->pc = 0x534940u;

    // 0x534940: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x534940u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x534944: 0x8c422744  lw          $v0, 0x2744($v0)
    ctx->pc = 0x534944u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912744u));
    // 0x534948: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x534948u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x53494c: 0x8c430094  lw          $v1, 0x94($v0)
    ctx->pc = 0x53494cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
    // 0x534950: 0xe4400f58  swc1        $f0, 0xF58($v0)
    ctx->pc = 0x534950u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 3928), bits); }
    // 0x534954: 0x34630004  ori         $v1, $v1, 0x4
    ctx->pc = 0x534954u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4);
    // 0x534958: 0xc4800004  lwc1        $f0, 0x4($a0)
    ctx->pc = 0x534958u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x53495c: 0xe4400f5c  swc1        $f0, 0xF5C($v0)
    ctx->pc = 0x53495cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 3932), bits); }
    // 0x534960: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x534960u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x534964: 0xac430094  sw          $v1, 0x94($v0)
    ctx->pc = 0x534964u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 148), GPR_U32(ctx, 3));
    // 0x534968: 0x3e00008  jr          $ra
    ctx->pc = 0x534968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53496Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x534968u;
        // 0x53496c: 0xe4410f60  swc1        $f1, 0xF60($v0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 3936), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x534968u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x534970u;
}
