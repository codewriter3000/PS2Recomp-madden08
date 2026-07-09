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

// Function: sub_0040D7F0
// Address: 0x40d7f0 - 0x40d840
void sub_0040D7F0_0x40d7f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0040D7F0_0x40d7f0");
#endif

    switch (ctx->pc) {
        case 0x40d830u: goto label_40d830;
        default: break;
    }

    ctx->pc = 0x40d7f0u;

    // 0x40d7f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x40d7f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x40d7f4: 0x3c0142b4  lui         $at, 0x42B4
    ctx->pc = 0x40d7f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17076 << 16));
    // 0x40d7f8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x40d7f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x40d7fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x40d7fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x40d800: 0x2406fffe  addiu       $a2, $zero, -0x2
    ctx->pc = 0x40d800u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x40d804: 0xe48001b0  swc1        $f0, 0x1B0($a0)
    ctx->pc = 0x40d804u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 432), bits); }
    // 0x40d808: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x40d808u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40d80c: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x40d80cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x40d810: 0xe48001b4  swc1        $f0, 0x1B4($a0)
    ctx->pc = 0x40d810u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 436), bits); }
    // 0x40d814: 0x24640004  addiu       $a0, $v1, 0x4
    ctx->pc = 0x40d814u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x40d818: 0xe4600008  swc1        $f0, 0x8($v1)
    ctx->pc = 0x40d818u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x40d81c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x40d81cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x40d820: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x40d820u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x40d824: 0x461024  and         $v0, $v0, $a2
    ctx->pc = 0x40d824u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
    // 0x40d828: 0xc1dabb4  jal         func_76AED0
    ctx->pc = 0x40D828u;
    SET_GPR_U32(ctx, 31, 0x40D830u);
    ctx->pc = 0x40D82Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40D828u;
    // 0x40d82c: 0xac620014  sw          $v0, 0x14($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76AED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76AED0u, 0x40D828u, 0x40D830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40D830u;
label_40d830:
    // 0x40d830: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x40d830u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x40d834: 0x3e00008  jr          $ra
    ctx->pc = 0x40D834u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40D838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40D834u;
        // 0x40d838: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40D834u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40D83Cu;
    // 0x40d83c: 0x0  nop
    ctx->pc = 0x40d83cu;
    // NOP
}
