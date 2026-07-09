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

// Function: FUN_007f37a0
// Address: 0x7f37a0 - 0x7f37f0
void FUN_007f37a0_0x7f37a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f37a0_0x7f37a0");
#endif

    switch (ctx->pc) {
        case 0x7f37c8u: goto label_7f37c8;
        case 0x7f37d8u: goto label_7f37d8;
        default: break;
    }

    ctx->pc = 0x7f37a0u;

    // 0x7f37a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7f37a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7f37a4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7f37a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7f37a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7f37a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7f37ac: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7f37acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f37b0: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x7f37b0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x7f37b4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7f37b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f37b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f37b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f37bc: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x7f37bcu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x7f37c0: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x7F37C0u;
    SET_GPR_U32(ctx, 31, 0x7F37C8u);
    ctx->pc = 0x7F37C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F37C0u;
    // 0x7f37c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x7F37C0u, 0x7F37C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F37C8u;
label_7f37c8:
    // 0x7f37c8: 0x4600a303  div.s       $f12, $f20, $f0
    ctx->pc = 0x7f37c8u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[20] * 0.0f); } else ctx->f[12] = ctx->f[20] / ctx->f[0];
    // 0x7f37cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7f37ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f37d0: 0xc1fcdd6  jal         func_7F3758
    ctx->pc = 0x7F37D0u;
    SET_GPR_U32(ctx, 31, 0x7F37D8u);
    ctx->pc = 0x7F37D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F37D0u;
    // 0x7f37d4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3758u, 0x7F37D0u, 0x7F37D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F37D8u;
label_7f37d8:
    // 0x7f37d8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7f37d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7f37dc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7f37dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f37e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f37e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f37e4: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x7f37e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x7f37e8: 0x3e00008  jr          $ra
    ctx->pc = 0x7F37E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F37ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F37E8u;
        // 0x7f37ec: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F37E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F37F0u;
}
