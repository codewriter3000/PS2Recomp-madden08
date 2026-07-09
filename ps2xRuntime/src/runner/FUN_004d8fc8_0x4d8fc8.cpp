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

// Function: FUN_004d8fc8
// Address: 0x4d8fc8 - 0x4d9170
void FUN_004d8fc8_0x4d8fc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004d8fc8_0x4d8fc8");
#endif

    switch (ctx->pc) {
        case 0x4d905cu: goto label_4d905c;
        case 0x4d9064u: goto label_4d9064;
        case 0x4d9088u: goto label_4d9088;
        case 0x4d90acu: goto label_4d90ac;
        case 0x4d90c0u: goto label_4d90c0;
        case 0x4d90d0u: goto label_4d90d0;
        case 0x4d90f0u: goto label_4d90f0;
        case 0x4d9124u: goto label_4d9124;
        default: break;
    }

    ctx->pc = 0x4d8fc8u;

    // 0x4d8fc8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x4d8fc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x4d8fcc: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x4d8fccu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d8fd0: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x4d8fd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x4d8fd4: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x4d8fd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x4d8fd8: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x4d8fd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d8fdc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x4d8fdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x4d8fe0: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x4d8fe0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d8fe4: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x4d8fe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x4d8fe8: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x4d8fe8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d8fec: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x4d8fecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x4d8ff0: 0x11200057  beqz        $t1, . + 4 + (0x57 << 2)
    ctx->pc = 0x4D8FF0u;
    {
        const bool branch_taken_0x4d8ff0 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D8FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D8FF0u;
        // 0x4d8ff4: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d8ff0) {
            ctx->pc = 0x4D9150u;
            goto label_4d9150;
        }
    }
    ctx->pc = 0x4D8FF8u;
    // 0x4d8ff8: 0x52000056  beql        $s0, $zero, . + 4 + (0x56 << 2)
    ctx->pc = 0x4D8FF8u;
    {
        const bool branch_taken_0x4d8ff8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d8ff8) {
            ctx->pc = 0x4D8FFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D8FF8u;
            // 0x4d8ffc: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D9154u;
            goto label_4d9154;
        }
    }
    ctx->pc = 0x4D9000u;
    // 0x4d9000: 0x52800054  beql        $s4, $zero, . + 4 + (0x54 << 2)
    ctx->pc = 0x4D9000u;
    {
        const bool branch_taken_0x4d9000 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d9000) {
            ctx->pc = 0x4D9004u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D9000u;
            // 0x4d9004: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D9154u;
            goto label_4d9154;
        }
    }
    ctx->pc = 0x4D9008u;
    // 0x4d9008: 0x52200052  beql        $s1, $zero, . + 4 + (0x52 << 2)
    ctx->pc = 0x4D9008u;
    {
        const bool branch_taken_0x4d9008 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d9008) {
            ctx->pc = 0x4D900Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D9008u;
            // 0x4d900c: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D9154u;
            goto label_4d9154;
        }
    }
    ctx->pc = 0x4D9010u;
    // 0x4d9010: 0x10a0000d  beqz        $a1, . + 4 + (0xD << 2)
    ctx->pc = 0x4D9010u;
    {
        const bool branch_taken_0x4d9010 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D9014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D9010u;
        // 0x4d9014: 0x253201b0  addiu       $s2, $t1, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 9), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d9010) {
            ctx->pc = 0x4D9048u;
            goto label_4d9048;
        }
    }
    ctx->pc = 0x4D9018u;
    // 0x4d9018: 0x8ca2031c  lw          $v0, 0x31C($a1)
    ctx->pc = 0x4d9018u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 796)));
    // 0x4d901c: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x4d901cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x4d9020: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4d9020u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4d9024: 0x14640009  bne         $v1, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4D9024u;
    {
        const bool branch_taken_0x4d9024 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x4D9028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D9024u;
        // 0x4d9028: 0x26330028  addiu       $s3, $s1, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d9024) {
            ctx->pc = 0x4D904Cu;
            goto label_4d904c;
        }
    }
    ctx->pc = 0x4D902Cu;
    // 0x4d902c: 0x24a50150  addiu       $a1, $a1, 0x150
    ctx->pc = 0x4d902cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 336));
    // 0x4d9030: 0x10a0002d  beqz        $a1, . + 4 + (0x2D << 2)
    ctx->pc = 0x4D9030u;
    {
        const bool branch_taken_0x4d9030 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d9030) {
            ctx->pc = 0x4D90E8u;
            goto label_4d90e8;
        }
    }
    ctx->pc = 0x4D9038u;
    // 0x4d9038: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x4d9038u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d903c: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x4d903cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x4d9040: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x4D9040u;
    {
        const bool branch_taken_0x4d9040 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D9044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D9040u;
        // 0x4d9044: 0xc4a10008  lwc1        $f1, 0x8($a1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d9040) {
            ctx->pc = 0x4D90E4u;
            goto label_4d90e4;
        }
    }
    ctx->pc = 0x4D9048u;
label_4d9048:
    // 0x4d9048: 0x26330028  addiu       $s3, $s1, 0x28
    ctx->pc = 0x4d9048u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 40));
label_4d904c:
    // 0x4d904c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4d904cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d9050: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4d9050u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d9054: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4D9054u;
    SET_GPR_U32(ctx, 31, 0x4D905Cu);
    ctx->pc = 0x4D9058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D9054u;
    // 0x4d9058: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4D9054u, 0x4D905Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D905Cu;
label_4d905c:
    // 0x4d905c: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x4D905Cu;
    SET_GPR_U32(ctx, 31, 0x4D9064u);
    ctx->pc = 0x4D9060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D905Cu;
    // 0x4d9060: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x4D905Cu, 0x4D9064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D9064u;
label_4d9064:
    // 0x4d9064: 0x3c014310  lui         $at, 0x4310
    ctx->pc = 0x4d9064u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17168 << 16));
    // 0x4d9068: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d9068u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d906c: 0x0  nop
    ctx->pc = 0x4d906cu;
    // NOP
    // 0x4d9070: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4d9070u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d9074: 0x0  nop
    ctx->pc = 0x4d9074u;
    // NOP
    // 0x4d9078: 0x45000017  bc1f        . + 4 + (0x17 << 2)
    ctx->pc = 0x4D9078u;
    {
        const bool branch_taken_0x4d9078 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D907Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D9078u;
        // 0x4d907c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d9078) {
            ctx->pc = 0x4D90D8u;
            goto label_4d90d8;
        }
    }
    ctx->pc = 0x4D9080u;
    // 0x4d9080: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x4D9080u;
    SET_GPR_U32(ctx, 31, 0x4D9088u);
    ctx->pc = 0x4D9084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D9080u;
    // 0x4d9084: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x4D9080u, 0x4D9088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D9088u;
label_4d9088:
    // 0x4d9088: 0x3c014280  lui         $at, 0x4280
    ctx->pc = 0x4d9088u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17024 << 16));
    // 0x4d908c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d908cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d9090: 0x0  nop
    ctx->pc = 0x4d9090u;
    // NOP
    // 0x4d9094: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4d9094u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d9098: 0x0  nop
    ctx->pc = 0x4d9098u;
    // NOP
    // 0x4d909c: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x4D909Cu;
    {
        const bool branch_taken_0x4d909c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D90A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D909Cu;
        // 0x4d90a0: 0xc7ac0004  lwc1        $f12, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d909c) {
            ctx->pc = 0x4D90D8u;
            goto label_4d90d8;
        }
    }
    ctx->pc = 0x4D90A4u;
    // 0x4d90a4: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4D90A4u;
    SET_GPR_U32(ctx, 31, 0x4D90ACu);
    ctx->pc = 0x4D90A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D90A4u;
    // 0x4d90a8: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4D90A4u, 0x4D90ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D90ACu;
label_4d90ac:
    // 0x4d90ac: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x4d90acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x4d90b0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4d90b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4d90b4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4d90b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d90b8: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x4D90B8u;
    SET_GPR_U32(ctx, 31, 0x4D90C0u);
    ctx->pc = 0x4D90BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D90B8u;
    // 0x4d90bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x4D90B8u, 0x4D90C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D90C0u;
label_4d90c0:
    // 0x4d90c0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x4d90c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d90c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4d90c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d90c8: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x4D90C8u;
    SET_GPR_U32(ctx, 31, 0x4D90D0u);
    ctx->pc = 0x4D90CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D90C8u;
    // 0x4d90cc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x4D90C8u, 0x4D90D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D90D0u;
label_4d90d0:
    // 0x4d90d0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4D90D0u;
    {
        const bool branch_taken_0x4d90d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d90d0) {
            ctx->pc = 0x4D90E8u;
            goto label_4d90e8;
        }
    }
    ctx->pc = 0x4D90D8u;
label_4d90d8:
    // 0x4d90d8: 0xc6200028  lwc1        $f0, 0x28($s1)
    ctx->pc = 0x4d90d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d90dc: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x4d90dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x4d90e0: 0xc621002c  lwc1        $f1, 0x2C($s1)
    ctx->pc = 0x4d90e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4d90e4:
    // 0x4d90e4: 0xe6010004  swc1        $f1, 0x4($s0)
    ctx->pc = 0x4d90e4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
label_4d90e8:
    // 0x4d90e8: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4D90E8u;
    SET_GPR_U32(ctx, 31, 0x4D90F0u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4D90E8u, 0x4D90F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D90F0u;
label_4d90f0:
    // 0x4d90f0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4d90f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4d90f4: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x4d90f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d90f8: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4d90f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4d90fc: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4d90fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4d9100: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x4d9100u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x4d9104: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x4d9104u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x4d9108: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x4d9108u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d910c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x4d910cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d9110: 0x0  nop
    ctx->pc = 0x4d9110u;
    // NOP
    // 0x4d9114: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x4D9114u;
    {
        const bool branch_taken_0x4d9114 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D9118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D9114u;
        // 0x4d9118: 0x46000806  mov.s       $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d9114) {
            ctx->pc = 0x4D913Cu;
            goto label_4d913c;
        }
    }
    ctx->pc = 0x4D911Cu;
    // 0x4d911c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4D911Cu;
    SET_GPR_U32(ctx, 31, 0x4D9124u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4D911Cu, 0x4D9124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D9124u;
label_4d9124:
    // 0x4d9124: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4d9124u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4d9128: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4d9128u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4d912c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4d912cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4d9130: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x4d9130u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x4d9134: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x4d9134u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x4d9138: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x4d9138u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4d913c:
    // 0x4d913c: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x4d913cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d9140: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x4d9140u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x4d9144: 0xe6810000  swc1        $f1, 0x0($s4)
    ctx->pc = 0x4d9144u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
    // 0x4d9148: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x4d9148u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d914c: 0xe6800004  swc1        $f0, 0x4($s4)
    ctx->pc = 0x4d914cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 4), bits); }
label_4d9150:
    // 0x4d9150: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x4d9150u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_4d9154:
    // 0x4d9154: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x4d9154u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4d9158: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x4d9158u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4d915c: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x4d915cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4d9160: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x4d9160u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4d9164: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x4d9164u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4d9168: 0x3e00008  jr          $ra
    ctx->pc = 0x4D9168u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4D916Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D9168u;
        // 0x4d916c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4D9168u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4D9170u;
}
