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

// Function: sub_004CFA38
// Address: 0x4cfa38 - 0x4cfa78
void sub_004CFA38_0x4cfa38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004CFA38_0x4cfa38");
#endif

    ctx->pc = 0x4cfa38u;

    // 0x4cfa38: 0x1080000c  beqz        $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x4CFA38u;
    {
        const bool branch_taken_0x4cfa38 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x4cfa38) {
            ctx->pc = 0x4CFA6Cu;
            goto label_4cfa6c;
        }
    }
    ctx->pc = 0x4CFA40u;
    // 0x4cfa40: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x4CFA40u;
    {
        const bool branch_taken_0x4cfa40 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x4cfa40) {
            ctx->pc = 0x4CFA6Cu;
            goto label_4cfa6c;
        }
    }
    ctx->pc = 0x4CFA48u;
    // 0x4cfa48: 0x10e00008  beqz        $a3, . + 4 + (0x8 << 2)
    ctx->pc = 0x4CFA48u;
    {
        const bool branch_taken_0x4cfa48 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x4cfa48) {
            ctx->pc = 0x4CFA6Cu;
            goto label_4cfa6c;
        }
    }
    ctx->pc = 0x4CFA50u;
    // 0x4cfa50: 0xc4c00004  lwc1        $f0, 0x4($a2)
    ctx->pc = 0x4cfa50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4cfa54: 0xc48101b4  lwc1        $f1, 0x1B4($a0)
    ctx->pc = 0x4cfa54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4cfa58: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x4cfa58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x4cfa5c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4cfa5cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4cfa60: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4cfa60u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4cfa64: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x4cfa64u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x4cfa68: 0xe4e00004  swc1        $f0, 0x4($a3)
    ctx->pc = 0x4cfa68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 4), bits); }
label_4cfa6c:
    // 0x4cfa6c: 0x3e00008  jr          $ra
    ctx->pc = 0x4CFA6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4CFA6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4CFA74u;
    // 0x4cfa74: 0x0  nop
    ctx->pc = 0x4cfa74u;
    // NOP
}
