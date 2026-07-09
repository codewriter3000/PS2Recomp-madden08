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

// Function: FUN_004b2880
// Address: 0x4b2880 - 0x4b28f8
void FUN_004b2880_0x4b2880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004b2880_0x4b2880");
#endif

    switch (ctx->pc) {
        case 0x4b28a8u: goto label_4b28a8;
        default: break;
    }

    ctx->pc = 0x4b2880u;

    // 0x4b2880: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x4b2880u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x4b2884: 0x2488001c  addiu       $t0, $a0, 0x1C
    ctx->pc = 0x4b2884u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), 28));
    // 0x4b2888: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4b2888u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4b288c: 0xc4229ff4  lwc1        $f2, -0x600C($at)
    ctx->pc = 0x4b288cu;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4b2890: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4b2890u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b2894: 0x3c013586  lui         $at, 0x3586
    ctx->pc = 0x4b2894u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13702 << 16));
    // 0x4b2898: 0x342137bd  ori         $at, $at, 0x37BD
    ctx->pc = 0x4b2898u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)14269);
    // 0x4b289c: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4b289cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4b28a0: 0x2445fffe  addiu       $a1, $v0, -0x2
    ctx->pc = 0x4b28a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x4b28a4: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x4b28a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_4b28a8:
    // 0x4b28a8: 0x85102a  slt         $v0, $a0, $a1
    ctx->pc = 0x4b28a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x4b28ac: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4B28ACu;
    {
        const bool branch_taken_0x4b28ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B28B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B28ACu;
        // 0x4b28b0: 0x24830001  addiu       $v1, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b28ac) {
            ctx->pc = 0x4B28F0u;
            goto label_4b28f0;
        }
    }
    ctx->pc = 0x4B28B4u;
    // 0x4b28b4: 0x663818  mult        $a3, $v1, $a2
    ctx->pc = 0x4b28b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x4b28b8: 0xe81021  addu        $v0, $a3, $t0
    ctx->pc = 0x4b28b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x4b28bc: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x4b28bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4b28c0: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x4b28c0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x4b28c4: 0x46000045  abs.s       $f1, $f0
    ctx->pc = 0x4b28c4u;
    ctx->f[1] = FPU_ABS_S(ctx->f[0]);
    // 0x4b28c8: 0x46030834  c.lt.s      $f1, $f3
    ctx->pc = 0x4b28c8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b28cc: 0x0  nop
    ctx->pc = 0x4b28ccu;
    // NOP
    // 0x4b28d0: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x4B28D0u;
    {
        const bool branch_taken_0x4b28d0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4b28d0) {
            ctx->pc = 0x4B28DCu;
            goto label_4b28dc;
        }
    }
    ctx->pc = 0x4B28D8u;
    // 0x4b28d8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4b28d8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_4b28dc:
    // 0x4b28dc: 0x0  nop
    ctx->pc = 0x4b28dcu;
    // NOP
    // 0x4b28e0: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x4b28e0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b28e4: 0x0  nop
    ctx->pc = 0x4b28e4u;
    // NOP
    // 0x4b28e8: 0x4502ffef  bc1fl       . + 4 + (-0x11 << 2)
    ctx->pc = 0x4B28E8u;
    {
        const bool branch_taken_0x4b28e8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4b28e8) {
            ctx->pc = 0x4B28ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B28E8u;
            // 0x4b28ec: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B28A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4b28a8;
        }
    }
    ctx->pc = 0x4B28F0u;
label_4b28f0:
    // 0x4b28f0: 0x3e00008  jr          $ra
    ctx->pc = 0x4B28F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B28F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B28F0u;
        // 0x4b28f4: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B28F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B28F8u;
}
