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

// Function: sub_00432D08
// Address: 0x432d08 - 0x432d28
void sub_00432D08_0x432d08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00432D08_0x432d08");
#endif

    ctx->pc = 0x432d08u;

    // 0x432d08: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x432d08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x432d0c: 0x3c013ba3  lui         $at, 0x3BA3
    ctx->pc = 0x432d0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15267 << 16));
    // 0x432d10: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x432d10u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x432d14: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x432d14u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x432d18: 0xc4403e0c  lwc1        $f0, 0x3E0C($v0)
    ctx->pc = 0x432d18u;
    { uint32_t bits = FAST_READ32(0x943E0Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x432d1c: 0x3e00008  jr          $ra
    ctx->pc = 0x432D1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x432D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x432D1Cu;
        // 0x432d20: 0x46010001  sub.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x432D1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x432D24u;
    // 0x432d24: 0x0  nop
    ctx->pc = 0x432d24u;
    // NOP
}
