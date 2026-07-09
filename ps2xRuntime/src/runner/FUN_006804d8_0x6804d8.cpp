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

// Function: FUN_006804d8
// Address: 0x6804d8 - 0x680528
void FUN_006804d8_0x6804d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006804d8_0x6804d8");
#endif

    switch (ctx->pc) {
        case 0x6804fcu: goto label_6804fc;
        case 0x680504u: goto label_680504;
        case 0x680510u: goto label_680510;
        default: break;
    }

    ctx->pc = 0x6804d8u;

    // 0x6804d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6804d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6804dc: 0x8f82a63c  lw          $v0, -0x59C4($gp)
    ctx->pc = 0x6804dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
    // 0x6804e0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6804e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6804e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6804e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6804e8: 0x3c100040  lui         $s0, 0x40
    ctx->pc = 0x6804e8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)64 << 16));
    // 0x6804ec: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x6804ecu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x6804f0: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x6804f0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x6804f4: 0xc1872b6  jal         func_61CAD8
    ctx->pc = 0x6804F4u;
    SET_GPR_U32(ctx, 31, 0x6804FCu);
    ctx->pc = 0x6804F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6804F4u;
    // 0x6804f8: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61CAD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61CAD8u, 0x6804F4u, 0x6804FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6804FCu;
label_6804fc:
    // 0x6804fc: 0xc1f0e06  jal         func_7C3818
    ctx->pc = 0x6804FCu;
    SET_GPR_U32(ctx, 31, 0x680504u);
    ctx->pc = 0x680500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6804FCu;
    // 0x680500: 0x2022023  subu        $a0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3818u, 0x6804FCu, 0x680504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x680504u;
label_680504:
    // 0x680504: 0x4600a507  neg.s       $f20, $f20
    ctx->pc = 0x680504u;
    ctx->f[20] = FPU_NEG_S(ctx->f[20]);
    // 0x680508: 0xc1f0eb6  jal         func_7C3AD8
    ctx->pc = 0x680508u;
    SET_GPR_U32(ctx, 31, 0x680510u);
    ctx->pc = 0x68050Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x680508u;
    // 0x68050c: 0x4600a302  mul.s       $f12, $f20, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3AD8u, 0x680508u, 0x680510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x680510u;
label_680510:
    // 0x680510: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x680510u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x680514: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x680514u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x680518: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x680518u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68051c: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x68051cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x680520: 0x3e00008  jr          $ra
    ctx->pc = 0x680520u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x680524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x680520u;
        // 0x680524: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x680520u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x680528u;
}
