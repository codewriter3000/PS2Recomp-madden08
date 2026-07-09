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

// Function: FUN_007f37f0
// Address: 0x7f37f0 - 0x7f3840
void FUN_007f37f0_0x7f37f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f37f0_0x7f37f0");
#endif

    switch (ctx->pc) {
        case 0x7f3818u: goto label_7f3818;
        case 0x7f3828u: goto label_7f3828;
        default: break;
    }

    ctx->pc = 0x7f37f0u;

    // 0x7f37f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7f37f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7f37f4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7f37f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7f37f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7f37f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7f37fc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7f37fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f3800: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x7f3800u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x7f3804: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7f3804u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f3808: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f3808u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f380c: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x7f380cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x7f3810: 0xc1fcd76  jal         func_7F35D8
    ctx->pc = 0x7F3810u;
    SET_GPR_U32(ctx, 31, 0x7F3818u);
    ctx->pc = 0x7F3814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F3810u;
    // 0x7f3814: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35D8u, 0x7F3810u, 0x7F3818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F3818u;
label_7f3818:
    // 0x7f3818: 0x4600a303  div.s       $f12, $f20, $f0
    ctx->pc = 0x7f3818u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[20] * 0.0f); } else ctx->f[12] = ctx->f[20] / ctx->f[0];
    // 0x7f381c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7f381cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f3820: 0xc1fcdde  jal         func_7F3778
    ctx->pc = 0x7F3820u;
    SET_GPR_U32(ctx, 31, 0x7F3828u);
    ctx->pc = 0x7F3824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F3820u;
    // 0x7f3824: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3778u, 0x7F3820u, 0x7F3828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F3828u;
label_7f3828:
    // 0x7f3828: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7f3828u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7f382c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7f382cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f3830: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f3830u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f3834: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x7f3834u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x7f3838: 0x3e00008  jr          $ra
    ctx->pc = 0x7F3838u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F383Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3838u;
        // 0x7f383c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F3838u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F3840u;
}
