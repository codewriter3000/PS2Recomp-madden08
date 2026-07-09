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

// Function: sub_004F9060
// Address: 0x4f9060 - 0x4f9110
void sub_004F9060_0x4f9060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004F9060_0x4f9060");
#endif

    switch (ctx->pc) {
        case 0x4f9088u: goto label_4f9088;
        case 0x4f9090u: goto label_4f9090;
        case 0x4f90d8u: goto label_4f90d8;
        case 0x4f90f8u: goto label_4f90f8;
        default: break;
    }

    ctx->pc = 0x4f9060u;

    // 0x4f9060: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4f9060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4f9064: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4f9064u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4f9068: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4f9068u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4f906c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4f906cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f9070: 0x10a00021  beqz        $a1, . + 4 + (0x21 << 2)
    ctx->pc = 0x4F9070u;
    {
        const bool branch_taken_0x4f9070 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F9074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9070u;
        // 0x4f9074: 0xe7b40030  swc1        $f20, 0x30($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f9070) {
            ctx->pc = 0x4F90F8u;
            goto label_4f90f8;
        }
    }
    ctx->pc = 0x4F9078u;
    // 0x4f9078: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4f9078u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f907c: 0x24a501b0  addiu       $a1, $a1, 0x1B0
    ctx->pc = 0x4f907cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 432));
    // 0x4f9080: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4F9080u;
    SET_GPR_U32(ctx, 31, 0x4F9088u);
    ctx->pc = 0x4F9084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9080u;
    // 0x4f9084: 0x260601b0  addiu       $a2, $s0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4F9080u, 0x4F9088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9088u;
label_4f9088:
    // 0x4f9088: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x4F9088u;
    SET_GPR_U32(ctx, 31, 0x4F9090u);
    ctx->pc = 0x4F908Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F9088u;
    // 0x4f908c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x4F9088u, 0x4F9090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F9090u;
label_4f9090:
    // 0x4f9090: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x4f9090u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x4f9094: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4f9094u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f9098: 0x46000086  mov.s       $f2, $f0
    ctx->pc = 0x4f9098u;
    ctx->f[2] = FPU_MOV_S(ctx->f[0]);
    // 0x4f909c: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x4f909cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f90a0: 0x0  nop
    ctx->pc = 0x4f90a0u;
    // NOP
    // 0x4f90a4: 0x45000014  bc1f        . + 4 + (0x14 << 2)
    ctx->pc = 0x4F90A4u;
    {
        const bool branch_taken_0x4f90a4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4F90A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F90A4u;
        // 0x4f90a8: 0xc7ac0004  lwc1        $f12, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f90a4) {
            ctx->pc = 0x4F90F8u;
            goto label_4f90f8;
        }
    }
    ctx->pc = 0x4F90ACu;
    // 0x4f90ac: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4f90acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4f90b0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4f90b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f90b4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4f90b4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f90b8: 0x46011081  sub.s       $f2, $f2, $f1
    ctx->pc = 0x4f90b8u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x4f90bc: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x4f90bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x4f90c0: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4f90c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4f90c4: 0xc7ad0000  lwc1        $f13, 0x0($sp)
    ctx->pc = 0x4f90c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x4f90c8: 0x460010a8  max.s       $f2, $f2, $f0
    ctx->pc = 0x4f90c8u;
    ctx->f[2] = std::max(ctx->f[2], ctx->f[0]);
    // 0x4f90cc: 0x46141502  mul.s       $f20, $f2, $f20
    ctx->pc = 0x4f90ccu;
    ctx->f[20] = FPU_MUL_S(ctx->f[2], ctx->f[20]);
    // 0x4f90d0: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4F90D0u;
    SET_GPR_U32(ctx, 31, 0x4F90D8u);
    ctx->pc = 0x4F90D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F90D0u;
    // 0x4f90d4: 0x46140d01  sub.s       $f20, $f1, $f20 (Delay Slot)
    ctx->f[20] = FPU_SUB_S(ctx->f[1], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4F90D0u, 0x4F90D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F90D8u;
label_4f90d8:
    // 0x4f90d8: 0x3c0500ff  lui         $a1, 0xFF
    ctx->pc = 0x4f90d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)255 << 16));
    // 0x4f90dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4f90dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f90e0: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x4f90e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x4f90e4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4f90e4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4f90e8: 0x452824  and         $a1, $v0, $a1
    ctx->pc = 0x4f90e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x4f90ec: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x4f90ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4f90f0: 0xc126968  jal         func_49A5A0
    ctx->pc = 0x4F90F0u;
    SET_GPR_U32(ctx, 31, 0x4F90F8u);
    ctx->pc = 0x4F90F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F90F0u;
    // 0x4f90f4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A5A0u, 0x4F90F0u, 0x4F90F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F90F8u;
label_4f90f8:
    // 0x4f90f8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4f90f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4f90fc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4f90fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4f9100: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x4f9100u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4f9104: 0x3e00008  jr          $ra
    ctx->pc = 0x4F9104u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4F9108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F9104u;
        // 0x4f9108: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F9104u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4F910Cu;
    // 0x4f910c: 0x0  nop
    ctx->pc = 0x4f910cu;
    // NOP
}
