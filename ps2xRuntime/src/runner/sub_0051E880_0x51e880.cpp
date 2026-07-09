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

// Function: sub_0051E880
// Address: 0x51e880 - 0x51e8a8
void sub_0051E880_0x51e880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0051E880_0x51e880");
#endif

    ctx->pc = 0x51e880u;

    // 0x51e880: 0x3c013e75  lui         $at, 0x3E75
    ctx->pc = 0x51e880u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15989 << 16));
    // 0x51e884: 0x3421c28f  ori         $at, $at, 0xC28F
    ctx->pc = 0x51e884u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49807);
    // 0x51e888: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x51e888u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x51e88c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x51E88Cu;
    {
        const bool branch_taken_0x51e88c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x51e88c) {
            ctx->pc = 0x51E89Cu;
            goto label_51e89c;
        }
    }
    ctx->pc = 0x51E894u;
    // 0x51e894: 0xc48000ec  lwc1        $f0, 0xEC($a0)
    ctx->pc = 0x51e894u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 236)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51e898: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x51e898u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_51e89c:
    // 0x51e89c: 0x3e00008  jr          $ra
    ctx->pc = 0x51E89Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51E8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51E89Cu;
        // 0x51e8a0: 0x46000806  mov.s       $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51E89Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51E8A4u;
    // 0x51e8a4: 0x0  nop
    ctx->pc = 0x51e8a4u;
    // NOP
}
