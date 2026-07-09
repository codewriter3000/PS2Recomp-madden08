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

// Function: FUN_007a92e0
// Address: 0x7a92e0 - 0x7a93c8
void FUN_007a92e0_0x7a92e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a92e0_0x7a92e0");
#endif

    switch (ctx->pc) {
        case 0x7a9374u: goto label_7a9374;
        case 0x7a9388u: goto label_7a9388;
        default: break;
    }

    ctx->pc = 0x7a92e0u;

    // 0x7a92e0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7a92e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7a92e4: 0x3c013d80  lui         $at, 0x3D80
    ctx->pc = 0x7a92e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15744 << 16));
    // 0x7a92e8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x7a92e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7a92ec: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7a92ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7a92f0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7a92f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7a92f4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7a92f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a92f8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7a92f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7a92fc: 0x30d100ff  andi        $s1, $a2, 0xFF
    ctx->pc = 0x7a92fcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x7a9300: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x7a9300u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x7a9304: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x7a9304u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a9308: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7a9308u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7a930c: 0xae050000  sw          $a1, 0x0($s0)
    ctx->pc = 0x7a930cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 5));
    // 0x7a9310: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x7a9310u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x7a9314: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x7a9314u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7a9318: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x7a9318u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7a931c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7a931cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x7a9320: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x7a9320u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x7a9324: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x7a9324u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7a9328: 0x0  nop
    ctx->pc = 0x7a9328u;
    // NOP
    // 0x7a932c: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x7A932Cu;
    {
        const bool branch_taken_0x7a932c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7A9330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A932Cu;
        // 0x7a9330: 0xe6000004  swc1        $f0, 0x4($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a932c) {
            ctx->pc = 0x7A9340u;
            goto label_7a9340;
        }
    }
    ctx->pc = 0x7A9334u;
    // 0x7a9334: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7a9334u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x7a9338: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7a9338u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7a933c: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x7a933cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
label_7a9340:
    // 0x7a9340: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x7a9340u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7a9344: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x7a9344u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x7a9348: 0xa600001c  sh          $zero, 0x1C($s0)
    ctx->pc = 0x7a9348u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 0));
    // 0x7a934c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7a934cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a9350: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x7a9350u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x7a9354: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x7a9354u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x7a9358: 0xa6000018  sh          $zero, 0x18($s0)
    ctx->pc = 0x7a9358u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 24), (uint16_t)GPR_U32(ctx, 0));
    // 0x7a935c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7a935cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a9360: 0xa200001f  sb          $zero, 0x1F($s0)
    ctx->pc = 0x7a9360u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 31), (uint8_t)GPR_U32(ctx, 0));
    // 0x7a9364: 0xa200001e  sb          $zero, 0x1E($s0)
    ctx->pc = 0x7a9364u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 30), (uint8_t)GPR_U32(ctx, 0));
    // 0x7a9368: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x7a9368u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x7a936c: 0xc1ea3bc  jal         func_7A8EF0
    ctx->pc = 0x7A936Cu;
    SET_GPR_U32(ctx, 31, 0x7A9374u);
    ctx->pc = 0x7A9370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A936Cu;
    // 0x7a9370: 0xa602001a  sh          $v0, 0x1A($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 26), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A8EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A8EF0u, 0x7A936Cu, 0x7A9374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A9374u;
label_7a9374:
    // 0x7a9374: 0xa6020010  sh          $v0, 0x10($s0)
    ctx->pc = 0x7a9374u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 16), (uint16_t)GPR_U32(ctx, 2));
    // 0x7a9378: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7a9378u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a937c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7a937cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a9380: 0xc1ea3bc  jal         func_7A8EF0
    ctx->pc = 0x7A9380u;
    SET_GPR_U32(ctx, 31, 0x7A9388u);
    ctx->pc = 0x7A9384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A9380u;
    // 0x7a9384: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A8EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A8EF0u, 0x7A9380u, 0x7A9388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A9388u;
label_7a9388:
    // 0x7a9388: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x7a9388u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x7a938c: 0xa6020012  sh          $v0, 0x12($s0)
    ctx->pc = 0x7a938cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 18), (uint16_t)GPR_U32(ctx, 2));
    // 0x7a9390: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x7a9390u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x7a9394: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7A9394u;
    {
        const bool branch_taken_0x7a9394 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7A9398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A9394u;
        // 0x7a9398: 0xe6140014  swc1        $f20, 0x14($s0) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a9394) {
            ctx->pc = 0x7A93A8u;
            goto label_7a93a8;
        }
    }
    ctx->pc = 0x7A939Cu;
    // 0x7a939c: 0x96020010  lhu         $v0, 0x10($s0)
    ctx->pc = 0x7a939cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7a93a0: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x7a93a0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7a93a4: 0xa6020012  sh          $v0, 0x12($s0)
    ctx->pc = 0x7a93a4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 18), (uint16_t)GPR_U32(ctx, 2));
label_7a93a8:
    // 0x7a93a8: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x7a93a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a93ac: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7a93acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7a93b0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7a93b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7a93b4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7a93b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7a93b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7a93b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7a93bc: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x7a93bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x7a93c0: 0x3e00008  jr          $ra
    ctx->pc = 0x7A93C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A93C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A93C0u;
        // 0x7a93c4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A93C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A93C8u;
}
