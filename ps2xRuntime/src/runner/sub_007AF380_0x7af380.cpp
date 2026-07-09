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

// Function: sub_007AF380
// Address: 0x7af380 - 0x7af3b8
void sub_007AF380_0x7af380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007AF380_0x7af380");
#endif

    switch (ctx->pc) {
        case 0x7af3a8u: goto label_7af3a8;
        default: break;
    }

    ctx->pc = 0x7af380u;

    // 0x7af380: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7af380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7af384: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7af384u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7af388: 0xe48c0020  swc1        $f12, 0x20($a0)
    ctx->pc = 0x7af388u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 32), bits); }
    // 0x7af38c: 0x8c820028  lw          $v0, 0x28($a0)
    ctx->pc = 0x7af38cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x7af390: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7AF390u;
    {
        const bool branch_taken_0x7af390 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AF394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AF390u;
        // 0x7af394: 0xe48d0024  swc1        $f13, 0x24($a0) (Delay Slot)
        { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 36), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7af390) {
            ctx->pc = 0x7AF3A8u;
            goto label_7af3a8;
        }
    }
    ctx->pc = 0x7AF398u;
    // 0x7af398: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7af398u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7af39c: 0xc48e00ec  lwc1        $f14, 0xEC($a0)
    ctx->pc = 0x7af39cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 236)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x7af3a0: 0xc1fd2b4  jal         func_7F4AD0
    ctx->pc = 0x7AF3A0u;
    SET_GPR_U32(ctx, 31, 0x7AF3A8u);
    ctx->pc = 0x7AF3A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AF3A0u;
    // 0x7af3a4: 0xc48f00f0  lwc1        $f15, 0xF0($a0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4AD0u, 0x7AF3A0u, 0x7AF3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AF3A8u;
label_7af3a8:
    // 0x7af3a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7af3a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7af3ac: 0x3e00008  jr          $ra
    ctx->pc = 0x7AF3ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AF3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AF3ACu;
        // 0x7af3b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AF3ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AF3B4u;
    // 0x7af3b4: 0x0  nop
    ctx->pc = 0x7af3b4u;
    // NOP
}
