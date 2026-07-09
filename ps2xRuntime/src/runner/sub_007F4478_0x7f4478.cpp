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

// Function: sub_007F4478
// Address: 0x7f4478 - 0x7f44b0
void sub_007F4478_0x7f4478(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F4478_0x7f4478");
#endif

    ctx->pc = 0x7f4478u;

    // 0x7f4478: 0xc482000c  lwc1        $f2, 0xC($a0)
    ctx->pc = 0x7f4478u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7f447c: 0xc4830010  lwc1        $f3, 0x10($a0)
    ctx->pc = 0x7f447cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x7f4480: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x7f4480u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7f4484: 0x460c1082  mul.s       $f2, $f2, $f12
    ctx->pc = 0x7f4484u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[12]);
    // 0x7f4488: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x7f4488u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7f448c: 0x460c18c2  mul.s       $f3, $f3, $f12
    ctx->pc = 0x7f448cu;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[12]);
    // 0x7f4490: 0xe48100dc  swc1        $f1, 0xDC($a0)
    ctx->pc = 0x7f4490u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 220), bits); }
    // 0x7f4494: 0xe48000e4  swc1        $f0, 0xE4($a0)
    ctx->pc = 0x7f4494u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 228), bits); }
    // 0x7f4498: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x7f4498u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x7f449c: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x7f449cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x7f44a0: 0xe48100e0  swc1        $f1, 0xE0($a0)
    ctx->pc = 0x7f44a0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 224), bits); }
    // 0x7f44a4: 0x3e00008  jr          $ra
    ctx->pc = 0x7F44A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F44A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F44A4u;
        // 0x7f44a8: 0xe48000e8  swc1        $f0, 0xE8($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 232), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F44A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F44ACu;
    // 0x7f44ac: 0x0  nop
    ctx->pc = 0x7f44acu;
    // NOP
}
