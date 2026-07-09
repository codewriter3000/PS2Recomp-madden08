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

// Function: sub_00416FD8
// Address: 0x416fd8 - 0x4170f8
void sub_00416FD8_0x416fd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00416FD8_0x416fd8");
#endif

    switch (ctx->pc) {
        case 0x417018u: goto label_417018;
        case 0x417020u: goto label_417020;
        case 0x417030u: goto label_417030;
        case 0x417038u: goto label_417038;
        default: break;
    }

    ctx->pc = 0x416fd8u;

    // 0x416fd8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x416fd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x416fdc: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x416fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x416fe0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x416fe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x416fe4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x416fe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x416fe8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x416fe8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x416fec: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x416fecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x416ff0: 0x24427ca0  addiu       $v0, $v0, 0x7CA0
    ctx->pc = 0x416ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31904));
    // 0x416ff4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x416ff4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x416ff8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x416ff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x416ffc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x416ffcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x417000: 0x9043008a  lbu         $v1, 0x8A($v0)
    ctx->pc = 0x417000u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x887D2Au));
    // 0x417004: 0x10600033  beqz        $v1, . + 4 + (0x33 << 2)
    ctx->pc = 0x417004u;
    {
        const bool branch_taken_0x417004 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x417008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x417004u;
        // 0x417008: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x417004) {
            ctx->pc = 0x4170D4u;
            goto label_4170d4;
        }
    }
    ctx->pc = 0x41700Cu;
    // 0x41700c: 0x241400ff  addiu       $s4, $zero, 0xFF
    ctx->pc = 0x41700cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x417010: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x417010u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x417014: 0x0  nop
    ctx->pc = 0x417014u;
    // NOP
label_417018:
    // 0x417018: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x417018u;
    SET_GPR_U32(ctx, 31, 0x417020u);
    ctx->pc = 0x41701Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x417018u;
    // 0x41701c: 0x26320001  addiu       $s2, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x417018u, 0x417020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417020u;
label_417020:
    // 0x417020: 0x50540029  beql        $v0, $s4, . + 4 + (0x29 << 2)
    ctx->pc = 0x417020u;
    {
        const bool branch_taken_0x417020 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        if (branch_taken_0x417020) {
            ctx->pc = 0x417024u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x417020u;
            // 0x417024: 0x240882d  daddu       $s1, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4170C8u;
            goto label_4170c8;
        }
    }
    ctx->pc = 0x417028u;
    // 0x417028: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x417028u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41702c: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x41702cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_417030:
    // 0x417030: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x417030u;
    SET_GPR_U32(ctx, 31, 0x417038u);
    ctx->pc = 0x417034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x417030u;
    // 0x417034: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x417030u, 0x417038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417038u;
label_417038:
    // 0x417038: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x417038u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41703c: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x41703cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x417040: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x417040u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x417044: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x417044u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x417048: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x417048u;
    {
        const bool branch_taken_0x417048 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x41704Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x417048u;
        // 0x41704c: 0x26627ca0  addiu       $v0, $s3, 0x7CA0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 31904));
        ctx->in_delay_slot = false;
        if (branch_taken_0x417048) {
            ctx->pc = 0x4170B4u;
            goto label_4170b4;
        }
    }
    ctx->pc = 0x417050u;
    // 0x417050: 0xc48101b0  lwc1        $f1, 0x1B0($a0)
    ctx->pc = 0x417050u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x417054: 0xc4400064  lwc1        $f0, 0x64($v0)
    ctx->pc = 0x417054u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x417058: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x417058u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x41705c: 0x0  nop
    ctx->pc = 0x41705cu;
    // NOP
    // 0x417060: 0x45030008  bc1tl       . + 4 + (0x8 << 2)
    ctx->pc = 0x417060u;
    {
        const bool branch_taken_0x417060 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x417060) {
            ctx->pc = 0x417064u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x417060u;
            // 0x417064: 0xe48001b0  swc1        $f0, 0x1B0($a0) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 432), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x417084u;
            goto label_417084;
        }
    }
    ctx->pc = 0x417068u;
    // 0x417068: 0xc4400068  lwc1        $f0, 0x68($v0)
    ctx->pc = 0x417068u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x41706c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x41706cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x417070: 0x0  nop
    ctx->pc = 0x417070u;
    // NOP
    // 0x417074: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x417074u;
    {
        const bool branch_taken_0x417074 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x417074) {
            ctx->pc = 0x417078u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x417074u;
            // 0x417078: 0xc48101b4  lwc1        $f1, 0x1B4($a0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x417088u;
            goto label_417088;
        }
    }
    ctx->pc = 0x41707Cu;
    // 0x41707c: 0xe48001b0  swc1        $f0, 0x1B0($a0)
    ctx->pc = 0x41707cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 432), bits); }
    // 0x417080: 0x26627ca0  addiu       $v0, $s3, 0x7CA0
    ctx->pc = 0x417080u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 31904));
label_417084:
    // 0x417084: 0xc48101b4  lwc1        $f1, 0x1B4($a0)
    ctx->pc = 0x417084u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_417088:
    // 0x417088: 0xc440006c  lwc1        $f0, 0x6C($v0)
    ctx->pc = 0x417088u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x41708c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x41708cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x417090: 0x0  nop
    ctx->pc = 0x417090u;
    // NOP
    // 0x417094: 0x45030007  bc1tl       . + 4 + (0x7 << 2)
    ctx->pc = 0x417094u;
    {
        const bool branch_taken_0x417094 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x417094) {
            ctx->pc = 0x417098u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x417094u;
            // 0x417098: 0xe48001b4  swc1        $f0, 0x1B4($a0) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 436), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4170B4u;
            goto label_4170b4;
        }
    }
    ctx->pc = 0x41709Cu;
    // 0x41709c: 0xc4400070  lwc1        $f0, 0x70($v0)
    ctx->pc = 0x41709cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4170a0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4170a0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4170a4: 0x0  nop
    ctx->pc = 0x4170a4u;
    // NOP
    // 0x4170a8: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x4170A8u;
    {
        const bool branch_taken_0x4170a8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4170a8) {
            ctx->pc = 0x4170ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4170A8u;
            // 0x4170ac: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4170B8u;
            goto label_4170b8;
        }
    }
    ctx->pc = 0x4170B0u;
    // 0x4170b0: 0xe48001b4  swc1        $f0, 0x1B4($a0)
    ctx->pc = 0x4170b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 436), bits); }
label_4170b4:
    // 0x4170b4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x4170b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_4170b8:
    // 0x4170b8: 0x2a02000b  slti        $v0, $s0, 0xB
    ctx->pc = 0x4170b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x4170bc: 0x1440ffdc  bnez        $v0, . + 4 + (-0x24 << 2)
    ctx->pc = 0x4170BCu;
    {
        const bool branch_taken_0x4170bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4170C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4170BCu;
        // 0x4170c0: 0x322400ff  andi        $a0, $s1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4170bc) {
            ctx->pc = 0x417030u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_417030;
        }
    }
    ctx->pc = 0x4170C4u;
    // 0x4170c4: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x4170c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4170c8:
    // 0x4170c8: 0x2a220002  slti        $v0, $s1, 0x2
    ctx->pc = 0x4170c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x4170cc: 0x1440ffd2  bnez        $v0, . + 4 + (-0x2E << 2)
    ctx->pc = 0x4170CCu;
    {
        const bool branch_taken_0x4170cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4170D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4170CCu;
        // 0x4170d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4170cc) {
            ctx->pc = 0x417018u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_417018;
        }
    }
    ctx->pc = 0x4170D4u;
label_4170d4:
    // 0x4170d4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x4170d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4170d8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x4170d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4170dc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x4170dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4170e0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x4170e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4170e4: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x4170e4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4170e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4170e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4170ec: 0x3e00008  jr          $ra
    ctx->pc = 0x4170ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4170F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4170ECu;
        // 0x4170f0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4170ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4170F4u;
    // 0x4170f4: 0x0  nop
    ctx->pc = 0x4170f4u;
    // NOP
}
