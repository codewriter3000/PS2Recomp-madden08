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

// Function: sub_005B1D18
// Address: 0x5b1d18 - 0x5b1d48
void sub_005B1D18_0x5b1d18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005B1D18_0x5b1d18");
#endif

    ctx->pc = 0x5b1d18u;

    // 0x5b1d18: 0xa62824  and         $a1, $a1, $a2
    ctx->pc = 0x5b1d18u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 6));
    // 0x5b1d1c: 0x3c01be80  lui         $at, 0xBE80
    ctx->pc = 0x5b1d1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48768 << 16));
    // 0x5b1d20: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b1d20u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b1d24: 0x50a00005  beql        $a1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x5B1D24u;
    {
        const bool branch_taken_0x5b1d24 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x5b1d24) {
            ctx->pc = 0x5B1D28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B1D24u;
            // 0x5b1d28: 0x460c0802  mul.s       $f0, $f1, $f12 (Delay Slot)
            ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[12]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B1D3Cu;
            goto label_5b1d3c;
        }
    }
    ctx->pc = 0x5B1D2Cu;
    // 0x5b1d2c: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x5b1d2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x5b1d30: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b1d30u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b1d34: 0x0  nop
    ctx->pc = 0x5b1d34u;
    // NOP
    // 0x5b1d38: 0x460c0802  mul.s       $f0, $f1, $f12
    ctx->pc = 0x5b1d38u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[12]);
label_5b1d3c:
    // 0x5b1d3c: 0x3e00008  jr          $ra
    ctx->pc = 0x5B1D3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B1D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B1D3Cu;
        // 0x5b1d40: 0x46000800  add.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B1D3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B1D44u;
    // 0x5b1d44: 0x0  nop
    ctx->pc = 0x5b1d44u;
    // NOP
}
