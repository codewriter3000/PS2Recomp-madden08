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

// Function: sub_005DDB80
// Address: 0x5ddb80 - 0x5ddbc0
void sub_005DDB80_0x5ddb80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005DDB80_0x5ddb80");
#endif

    ctx->pc = 0x5ddb80u;

    // 0x5ddb80: 0x3c014220  lui         $at, 0x4220
    ctx->pc = 0x5ddb80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16928 << 16));
    // 0x5ddb84: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5ddb84u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5ddb88: 0x0  nop
    ctx->pc = 0x5ddb88u;
    // NOP
    // 0x5ddb8c: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x5ddb8cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5ddb90: 0x0  nop
    ctx->pc = 0x5ddb90u;
    // NOP
    // 0x5ddb94: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x5DDB94u;
    {
        const bool branch_taken_0x5ddb94 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5ddb94) {
            ctx->pc = 0x5DDBACu;
            goto label_5ddbac;
        }
    }
    ctx->pc = 0x5DDB9Cu;
    // 0x5ddb9c: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x5ddb9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x5ddba0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5ddba0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5ddba4: 0x3e00008  jr          $ra
    ctx->pc = 0x5DDBA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DDBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DDBA4u;
        // 0x5ddba8: 0x46006000  add.s       $f0, $f12, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DDBA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DDBACu;
label_5ddbac:
    // 0x5ddbac: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x5ddbacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x5ddbb0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5ddbb0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5ddbb4: 0x3e00008  jr          $ra
    ctx->pc = 0x5DDBB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DDBB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DDBBCu;
    // 0x5ddbbc: 0x0  nop
    ctx->pc = 0x5ddbbcu;
    // NOP
}
