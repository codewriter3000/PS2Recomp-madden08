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

// Function: sub_0083A810
// Address: 0x83a810 - 0x83a888
void sub_0083A810_0x83a810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0083A810_0x83a810");
#endif

    switch (ctx->pc) {
        case 0x83a850u: goto label_83a850;
        case 0x83a874u: goto label_83a874;
        default: break;
    }

    ctx->pc = 0x83a810u;

    // 0x83a810: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x83a810u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x83a814: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x83a814u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x83a818: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x83a818u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x83a81c: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x83a81cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x83a820: 0x0  nop
    ctx->pc = 0x83a820u;
    // NOP
    // 0x83a824: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x83A824u;
    {
        const bool branch_taken_0x83a824 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x83A828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A824u;
        // 0x83a828: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83a824) {
            ctx->pc = 0x83A830u;
            goto label_83a830;
        }
    }
    ctx->pc = 0x83A82Cu;
    // 0x83a82c: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x83a82cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
label_83a830:
    // 0x83a830: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x83a830u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x83a834: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x83a834u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x83a838: 0x0  nop
    ctx->pc = 0x83a838u;
    // NOP
    // 0x83a83c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x83A83Cu;
    {
        const bool branch_taken_0x83a83c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x83a83c) {
            ctx->pc = 0x83A840u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83A83Cu;
            // 0x83a840: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
            ctx->f[12] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x83A844u;
            goto label_83a844;
        }
    }
    ctx->pc = 0x83A844u;
label_83a844:
    // 0x83a844: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x83a844u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x83a848: 0x2482001c  addiu       $v0, $a0, 0x1C
    ctx->pc = 0x83a848u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 28));
    // 0x83a84c: 0x0  nop
    ctx->pc = 0x83a84cu;
    // NOP
label_83a850:
    // 0x83a850: 0xe44c0000  swc1        $f12, 0x0($v0)
    ctx->pc = 0x83a850u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x83a854: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x83a854u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x83a858: 0x0  nop
    ctx->pc = 0x83a858u;
    // NOP
    // 0x83a85c: 0x0  nop
    ctx->pc = 0x83a85cu;
    // NOP
    // 0x83a860: 0x0  nop
    ctx->pc = 0x83a860u;
    // NOP
    // 0x83a864: 0x461fffa  bgez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x83A864u;
    {
        const bool branch_taken_0x83a864 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x83A868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A864u;
        // 0x83a868: 0x2442fffc  addiu       $v0, $v0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83a864) {
            ctx->pc = 0x83A850u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83a850;
        }
    }
    ctx->pc = 0x83A86Cu;
    // 0x83a86c: 0xc1e670a  jal         func_799C28
    ctx->pc = 0x83A86Cu;
    SET_GPR_U32(ctx, 31, 0x83A874u);
    ctx->pc = 0x83A870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83A86Cu;
    // 0x83a870: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x799C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x799C28u, 0x83A86Cu, 0x83A874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83A874u;
label_83a874:
    // 0x83a874: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83a874u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x83a878: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x83a878u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83a87c: 0x3e00008  jr          $ra
    ctx->pc = 0x83A87Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83A880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A87Cu;
        // 0x83a880: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83A87Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83A884u;
    // 0x83a884: 0x0  nop
    ctx->pc = 0x83a884u;
    // NOP
}
