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

// Function: FUN_00616fd8
// Address: 0x616fd8 - 0x6170d0
void FUN_00616fd8_0x616fd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00616fd8_0x616fd8");
#endif

    switch (ctx->pc) {
        case 0x617000u: goto label_617000;
        default: break;
    }

    ctx->pc = 0x616fd8u;

    // 0x616fd8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x616fd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x616fdc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x616fdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x616fe0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x616fe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x616fe4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x616fe4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x616fe8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x616fe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x616fec: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x616fecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x616ff0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x616ff0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x616ff4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x616ff4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x616ff8: 0xc183d0e  jal         func_60F438
    ctx->pc = 0x616FF8u;
    SET_GPR_U32(ctx, 31, 0x617000u);
    ctx->pc = 0x616FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x616FF8u;
    // 0x616ffc: 0x3c060040  lui         $a2, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60F438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60F438u, 0x616FF8u, 0x617000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x617000u;
label_617000:
    // 0x617000: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x617000u;
    {
        const bool branch_taken_0x617000 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x617004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617000u;
        // 0x617004: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x617000) {
            ctx->pc = 0x6170B8u;
            goto label_6170b8;
        }
    }
    ctx->pc = 0x617008u;
    // 0x617008: 0x92030b30  lbu         $v1, 0xB30($s0)
    ctx->pc = 0x617008u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x61700c: 0x28620010  slti        $v0, $v1, 0x10
    ctx->pc = 0x61700cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x617010: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x617010u;
    {
        const bool branch_taken_0x617010 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x617014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617010u;
        // 0x617014: 0x2862000d  slti        $v0, $v1, 0xD (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)13) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x617010) {
            ctx->pc = 0x6170B4u;
            goto label_6170b4;
        }
    }
    ctx->pc = 0x617018u;
    // 0x617018: 0x14400027  bnez        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x617018u;
    {
        const bool branch_taken_0x617018 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x61701Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617018u;
        // 0x61701c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x617018) {
            ctx->pc = 0x6170B8u;
            goto label_6170b8;
        }
    }
    ctx->pc = 0x617020u;
    // 0x617020: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x617020u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x617024: 0x24030054  addiu       $v1, $zero, 0x54
    ctx->pc = 0x617024u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x617028: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x617028u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x61702c: 0x1083000c  beq         $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x61702Cu;
    {
        const bool branch_taken_0x61702c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x617030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61702Cu;
        // 0x617030: 0x28820055  slti        $v0, $a0, 0x55 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)85) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61702c) {
            ctx->pc = 0x617060u;
            goto label_617060;
        }
    }
    ctx->pc = 0x617034u;
    // 0x617034: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x617034u;
    {
        const bool branch_taken_0x617034 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x617038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617034u;
        // 0x617038: 0x28820029  slti        $v0, $a0, 0x29 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)41) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x617034) {
            ctx->pc = 0x617054u;
            goto label_617054;
        }
    }
    ctx->pc = 0x61703Cu;
    // 0x61703c: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x61703Cu;
    {
        const bool branch_taken_0x61703c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x617040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61703Cu;
        // 0x617040: 0x28820025  slti        $v0, $a0, 0x25 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)37) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61703c) {
            ctx->pc = 0x6170B4u;
            goto label_6170b4;
        }
    }
    ctx->pc = 0x617044u;
    // 0x617044: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x617044u;
    {
        const bool branch_taken_0x617044 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x617048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617044u;
        // 0x617048: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x617044) {
            ctx->pc = 0x6170B8u;
            goto label_6170b8;
        }
    }
    ctx->pc = 0x61704Cu;
    // 0x61704c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x61704Cu;
    {
        const bool branch_taken_0x61704c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x617050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61704Cu;
        // 0x617050: 0xc60001b0  lwc1        $f0, 0x1B0($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x61704c) {
            ctx->pc = 0x617064u;
            goto label_617064;
        }
    }
    ctx->pc = 0x617054u;
label_617054:
    // 0x617054: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x617054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x617058: 0x14820017  bne         $a0, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x617058u;
    {
        const bool branch_taken_0x617058 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x61705Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617058u;
        // 0x61705c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x617058) {
            ctx->pc = 0x6170B8u;
            goto label_6170b8;
        }
    }
    ctx->pc = 0x617060u;
label_617060:
    // 0x617060: 0xc60001b0  lwc1        $f0, 0x1B0($s0)
    ctx->pc = 0x617060u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_617064:
    // 0x617064: 0x260401b0  addiu       $a0, $s0, 0x1B0
    ctx->pc = 0x617064u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x617068: 0xc62101b0  lwc1        $f1, 0x1B0($s1)
    ctx->pc = 0x617068u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61706c: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x61706cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x617070: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x617070u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x617074: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x617074u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x617078: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x617078u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x61707c: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x61707cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x617080: 0x0  nop
    ctx->pc = 0x617080u;
    // NOP
    // 0x617084: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x617084u;
    {
        const bool branch_taken_0x617084 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x617088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617084u;
        // 0x617088: 0x262601b0  addiu       $a2, $s1, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x617084) {
            ctx->pc = 0x6170B4u;
            goto label_6170b4;
        }
    }
    ctx->pc = 0x61708Cu;
    // 0x61708c: 0xc4800004  lwc1        $f0, 0x4($a0)
    ctx->pc = 0x61708cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x617090: 0xc4c10004  lwc1        $f1, 0x4($a2)
    ctx->pc = 0x617090u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x617094: 0x3c014188  lui         $at, 0x4188
    ctx->pc = 0x617094u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16776 << 16));
    // 0x617098: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x617098u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x61709c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x61709cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x6170a0: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x6170a0u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x6170a4: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x6170a4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6170a8: 0x0  nop
    ctx->pc = 0x6170a8u;
    // NOP
    // 0x6170ac: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x6170ACu;
    {
        const bool branch_taken_0x6170ac = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x6170ac) {
            ctx->pc = 0x6170B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6170ACu;
            // 0x6170b0: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6170B4u;
            goto label_6170b4;
        }
    }
    ctx->pc = 0x6170B4u;
label_6170b4:
    // 0x6170b4: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x6170b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6170b8:
    // 0x6170b8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6170b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6170bc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6170bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6170c0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6170c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6170c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6170c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6170c8: 0x3e00008  jr          $ra
    ctx->pc = 0x6170C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6170CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6170C8u;
        // 0x6170cc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6170C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6170D0u;
}
