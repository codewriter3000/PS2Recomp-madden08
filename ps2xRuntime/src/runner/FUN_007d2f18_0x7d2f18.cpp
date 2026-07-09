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

// Function: FUN_007d2f18
// Address: 0x7d2f18 - 0x7d2f58
void FUN_007d2f18_0x7d2f18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007d2f18_0x7d2f18");
#endif

    ctx->pc = 0x7d2f18u;

    // 0x7d2f18: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x7d2f18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7d2f1c: 0xc4a40004  lwc1        $f4, 0x4($a1)
    ctx->pc = 0x7d2f1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x7d2f20: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x7d2f20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7d2f24: 0xc4850004  lwc1        $f5, 0x4($a0)
    ctx->pc = 0x7d2f24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x7d2f28: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x7d2f28u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x7d2f2c: 0xc4820008  lwc1        $f2, 0x8($a0)
    ctx->pc = 0x7d2f2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7d2f30: 0x46042942  mul.s       $f5, $f5, $f4
    ctx->pc = 0x7d2f30u;
    ctx->f[5] = FPU_MUL_S(ctx->f[5], ctx->f[4]);
    // 0x7d2f34: 0xc4a30008  lwc1        $f3, 0x8($a1)
    ctx->pc = 0x7d2f34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x7d2f38: 0xc481000c  lwc1        $f1, 0xC($a0)
    ctx->pc = 0x7d2f38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7d2f3c: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x7d2f3cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x7d2f40: 0xc4a4000c  lwc1        $f4, 0xC($a1)
    ctx->pc = 0x7d2f40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x7d2f44: 0x46050000  add.s       $f0, $f0, $f5
    ctx->pc = 0x7d2f44u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[5]);
    // 0x7d2f48: 0x46040842  mul.s       $f1, $f1, $f4
    ctx->pc = 0x7d2f48u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
    // 0x7d2f4c: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x7d2f4cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x7d2f50: 0x3e00008  jr          $ra
    ctx->pc = 0x7D2F50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D2F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2F50u;
        // 0x7d2f54: 0x46010000  add.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D2F50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D2F58u;
}
