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

// Function: sub_0048FB00
// Address: 0x48fb00 - 0x48fb20
void sub_0048FB00_0x48fb00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0048FB00_0x48fb00");
#endif

    ctx->pc = 0x48fb00u;

    // 0x48fb00: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x48fb00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x48fb04: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x48fb04u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x48fb08: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x48fb08u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x48fb0c: 0xac800034  sw          $zero, 0x34($a0)
    ctx->pc = 0x48fb0cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 52), GPR_U32(ctx, 0));
    // 0x48fb10: 0xe480003c  swc1        $f0, 0x3C($a0)
    ctx->pc = 0x48fb10u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 60), bits); }
    // 0x48fb14: 0x3e00008  jr          $ra
    ctx->pc = 0x48FB14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48FB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48FB14u;
        // 0x48fb18: 0xac800048  sw          $zero, 0x48($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48FB14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48FB1Cu;
    // 0x48fb1c: 0x0  nop
    ctx->pc = 0x48fb1cu;
    // NOP
}
