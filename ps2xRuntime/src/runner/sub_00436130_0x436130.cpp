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

// Function: sub_00436130
// Address: 0x436130 - 0x4361a8
void sub_00436130_0x436130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00436130_0x436130");
#endif

    switch (ctx->pc) {
        case 0x436170u: goto label_436170;
        case 0x43618cu: goto label_43618c;
        default: break;
    }

    ctx->pc = 0x436130u;

    // 0x436130: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x436130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x436134: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x436134u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x436138: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x436138u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x43613c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x43613cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x436140: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x436140u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x436144: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x436144u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x436148: 0xe7b50028  swc1        $f21, 0x28($sp)
    ctx->pc = 0x436148u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x43614c: 0x24900070  addiu       $s0, $a0, 0x70
    ctx->pc = 0x43614cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 112));
    // 0x436150: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x436150u;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x436154: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x436154u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x436158: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x436158u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43615c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x43615cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x436160: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x436160u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x436164: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x436164u;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x436168: 0xc2061f2  jal         func_8187C8
    ctx->pc = 0x436168u;
    SET_GPR_U32(ctx, 31, 0x436170u);
    ctx->pc = 0x43616Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x436168u;
    // 0x43616c: 0x4600abc6  mov.s       $f15, $f21 (Delay Slot)
    ctx->f[15] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x8187C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8187C8u, 0x436168u, 0x436170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x436170u;
label_436170:
    // 0x436170: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x436170u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x436174: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x436174u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x436178: 0x4600abc6  mov.s       $f15, $f21
    ctx->pc = 0x436178u;
    ctx->f[15] = FPU_MOV_S(ctx->f[21]);
    // 0x43617c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x43617cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x436180: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x436180u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x436184: 0xc2061f2  jal         func_8187C8
    ctx->pc = 0x436184u;
    SET_GPR_U32(ctx, 31, 0x43618Cu);
    ctx->pc = 0x436188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x436184u;
    // 0x436188: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x8187C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8187C8u, 0x436184u, 0x43618Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43618Cu;
label_43618c:
    // 0x43618c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x43618cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x436190: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x436190u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x436194: 0xc7b50028  lwc1        $f21, 0x28($sp)
    ctx->pc = 0x436194u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x436198: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x436198u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x43619c: 0x3e00008  jr          $ra
    ctx->pc = 0x43619Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4361A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43619Cu;
        // 0x4361a0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43619Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4361A4u;
    // 0x4361a4: 0x0  nop
    ctx->pc = 0x4361a4u;
    // NOP
}
