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

// Function: sub_004F33D0
// Address: 0x4f33d0 - 0x4f3430
void sub_004F33D0_0x4f33d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004F33D0_0x4f33d0");
#endif

    switch (ctx->pc) {
        case 0x4f33f0u: goto label_4f33f0;
        case 0x4f33f8u: goto label_4f33f8;
        case 0x4f341cu: goto label_4f341c;
        default: break;
    }

    ctx->pc = 0x4f33d0u;

    // 0x4f33d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4f33d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4f33d4: 0x24a501b0  addiu       $a1, $a1, 0x1B0
    ctx->pc = 0x4f33d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 432));
    // 0x4f33d8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4f33d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4f33dc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4f33dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f33e0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4f33e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4f33e4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4f33e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f33e8: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4F33E8u;
    SET_GPR_U32(ctx, 31, 0x4F33F0u);
    ctx->pc = 0x4F33ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F33E8u;
    // 0x4f33ec: 0x260601b0  addiu       $a2, $s0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4F33E8u, 0x4F33F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F33F0u;
label_4f33f0:
    // 0x4f33f0: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x4F33F0u;
    SET_GPR_U32(ctx, 31, 0x4F33F8u);
    ctx->pc = 0x4F33F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F33F0u;
    // 0x4f33f4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x4F33F0u, 0x4F33F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F33F8u;
label_4f33f8:
    // 0x4f33f8: 0x3c014461  lui         $at, 0x4461
    ctx->pc = 0x4f33f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17505 << 16));
    // 0x4f33fc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4f33fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f3400: 0x0  nop
    ctx->pc = 0x4f3400u;
    // NOP
    // 0x4f3404: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x4f3404u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f3408: 0x0  nop
    ctx->pc = 0x4f3408u;
    // NOP
    // 0x4f340c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x4F340Cu;
    {
        const bool branch_taken_0x4f340c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4F3410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F340Cu;
        // 0x4f3410: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f340c) {
            ctx->pc = 0x4F341Cu;
            goto label_4f341c;
        }
    }
    ctx->pc = 0x4F3414u;
    // 0x4f3414: 0xc1864c0  jal         func_619300
    ctx->pc = 0x4F3414u;
    SET_GPR_U32(ctx, 31, 0x4F341Cu);
    ctx->pc = 0x4F3418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F3414u;
    // 0x4f3418: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619300u, 0x4F3414u, 0x4F341Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F341Cu;
label_4f341c:
    // 0x4f341c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4f341cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4f3420: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4f3420u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4f3424: 0x3e00008  jr          $ra
    ctx->pc = 0x4F3424u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4F3428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F3424u;
        // 0x4f3428: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F3424u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4F342Cu;
    // 0x4f342c: 0x0  nop
    ctx->pc = 0x4f342cu;
    // NOP
}
