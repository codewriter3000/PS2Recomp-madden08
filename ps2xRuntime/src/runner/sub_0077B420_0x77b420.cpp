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

// Function: sub_0077B420
// Address: 0x77b420 - 0x77b448
void sub_0077B420_0x77b420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0077B420_0x77b420");
#endif

    ctx->pc = 0x77b420u;

    // 0x77b420: 0x8f85d58c  lw          $a1, -0x2A74($gp)
    ctx->pc = 0x77b420u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956428)));
    // 0x77b424: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x77B424u;
    {
        const bool branch_taken_0x77b424 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x77B428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77B424u;
        // 0x77b428: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77b424) {
            ctx->pc = 0x77B43Cu;
            goto label_77b43c;
        }
    }
    ctx->pc = 0x77B42Cu;
    // 0x77b42c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x77b42cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x77b430: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x77b430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x77b434: 0xe44c0714  swc1        $f12, 0x714($v0)
    ctx->pc = 0x77b434u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 1812), bits); }
    // 0x77b438: 0xa0a30770  sb          $v1, 0x770($a1)
    ctx->pc = 0x77b438u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 1904), (uint8_t)GPR_U32(ctx, 3));
label_77b43c:
    // 0x77b43c: 0x3e00008  jr          $ra
    ctx->pc = 0x77B43Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77B43Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77B444u;
    // 0x77b444: 0x0  nop
    ctx->pc = 0x77b444u;
    // NOP
}
