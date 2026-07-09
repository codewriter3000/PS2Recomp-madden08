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

// Function: sub_007414F8
// Address: 0x7414f8 - 0x741528
void sub_007414F8_0x7414f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007414F8_0x7414f8");
#endif

    ctx->pc = 0x7414f8u;

    // 0x7414f8: 0xc4810010  lwc1        $f1, 0x10($a0)
    ctx->pc = 0x7414f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7414fc: 0x3c014220  lui         $at, 0x4220
    ctx->pc = 0x7414fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16928 << 16));
    // 0x741500: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x741500u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x741504: 0x0  nop
    ctx->pc = 0x741504u;
    // NOP
    // 0x741508: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x741508u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x74150c: 0x0  nop
    ctx->pc = 0x74150cu;
    // NOP
    // 0x741510: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x741510u;
    {
        const bool branch_taken_0x741510 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x741514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741510u;
        // 0x741514: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x741510) {
            ctx->pc = 0x74151Cu;
            goto label_74151c;
        }
    }
    ctx->pc = 0x741518u;
    // 0x741518: 0x3c020040  lui         $v0, 0x40
    ctx->pc = 0x741518u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
label_74151c:
    // 0x74151c: 0x3e00008  jr          $ra
    ctx->pc = 0x74151Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74151Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x741524u;
    // 0x741524: 0x0  nop
    ctx->pc = 0x741524u;
    // NOP
}
