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

// Function: sub_00522400
// Address: 0x522400 - 0x522430
void sub_00522400_0x522400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00522400_0x522400");
#endif

    ctx->pc = 0x522400u;

    // 0x522400: 0x8c820098  lw          $v0, 0x98($a0)
    ctx->pc = 0x522400u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 152)));
    // 0x522404: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x522404u;
    {
        const bool branch_taken_0x522404 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x522404) {
            ctx->pc = 0x522424u;
            goto label_522424;
        }
    }
    ctx->pc = 0x52240Cu;
    // 0x52240c: 0xc480002c  lwc1        $f0, 0x2C($a0)
    ctx->pc = 0x52240cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x522410: 0xe4a00000  swc1        $f0, 0x0($a1)
    ctx->pc = 0x522410u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x522414: 0xc4810030  lwc1        $f1, 0x30($a0)
    ctx->pc = 0x522414u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x522418: 0xe4a10004  swc1        $f1, 0x4($a1)
    ctx->pc = 0x522418u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
    // 0x52241c: 0xc4800034  lwc1        $f0, 0x34($a0)
    ctx->pc = 0x52241cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x522420: 0xe4a00008  swc1        $f0, 0x8($a1)
    ctx->pc = 0x522420u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 8), bits); }
label_522424:
    // 0x522424: 0x3e00008  jr          $ra
    ctx->pc = 0x522424u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x522424u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52242Cu;
    // 0x52242c: 0x0  nop
    ctx->pc = 0x52242cu;
    // NOP
}
