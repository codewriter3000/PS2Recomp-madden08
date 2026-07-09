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

// Function: FUN_00422f48
// Address: 0x422f48 - 0x423068
void FUN_00422f48_0x422f48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00422f48_0x422f48");
#endif

    switch (ctx->pc) {
        case 0x422f64u: goto label_422f64;
        case 0x422fa0u: goto label_422fa0;
        case 0x422fc8u: goto label_422fc8;
        case 0x422fdcu: goto label_422fdc;
        case 0x423000u: goto label_423000;
        case 0x423030u: goto label_423030;
        default: break;
    }

    ctx->pc = 0x422f48u;

    // 0x422f48: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x422f48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x422f4c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x422f4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x422f50: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x422f50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x422f54: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x422f54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x422f58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x422f58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x422f5c: 0xc147480  jal         func_51D200
    ctx->pc = 0x422F5Cu;
    SET_GPR_U32(ctx, 31, 0x422F64u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x422F5Cu, 0x422F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422F64u;
label_422f64:
    // 0x422f64: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x422f64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x422f68: 0x12000039  beqz        $s0, . + 4 + (0x39 << 2)
    ctx->pc = 0x422F68u;
    {
        const bool branch_taken_0x422f68 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x422F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x422F68u;
        // 0x422f6c: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x422f68) {
            ctx->pc = 0x423050u;
            goto label_423050;
        }
    }
    ctx->pc = 0x422F70u;
    // 0x422f70: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x422f70u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x422f74: 0x24423a38  addiu       $v0, $v0, 0x3A38
    ctx->pc = 0x422f74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14904));
    // 0x422f78: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x422f78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x422f7c: 0x54600035  bnel        $v1, $zero, . + 4 + (0x35 << 2)
    ctx->pc = 0x422F7Cu;
    {
        const bool branch_taken_0x422f7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x422f7c) {
            ctx->pc = 0x422F80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x422F7Cu;
            // 0x422f80: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x423054u;
            goto label_423054;
        }
    }
    ctx->pc = 0x422F84u;
    // 0x422f84: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x422f84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x422f88: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x422f88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x422f8c: 0x831024  and         $v0, $a0, $v1
    ctx->pc = 0x422f8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x422f90: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x422F90u;
    {
        const bool branch_taken_0x422f90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x422F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x422F90u;
        // 0x422f94: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x422f90) {
            ctx->pc = 0x422FA8u;
            goto label_422fa8;
        }
    }
    ctx->pc = 0x422F98u;
    // 0x422f98: 0xc1783c8  jal         func_5E0F20
    ctx->pc = 0x422F98u;
    SET_GPR_U32(ctx, 31, 0x422FA0u);
    ctx->pc = 0x5E0F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0F20u, 0x422F98u, 0x422FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422FA0u;
label_422fa0:
    // 0x422fa0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x422FA0u;
    {
        const bool branch_taken_0x422fa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x422FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x422FA0u;
        // 0x422fa4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x422fa0) {
            ctx->pc = 0x422FCCu;
            goto label_422fcc;
        }
    }
    ctx->pc = 0x422FA8u;
label_422fa8:
    // 0x422fa8: 0x30820800  andi        $v0, $a0, 0x800
    ctx->pc = 0x422fa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)2048);
    // 0x422fac: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x422FACu;
    {
        const bool branch_taken_0x422fac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x422fac) {
            ctx->pc = 0x422FCCu;
            goto label_422fcc;
        }
    }
    ctx->pc = 0x422FB4u;
    // 0x422fb4: 0x9202026d  lbu         $v0, 0x26D($s0)
    ctx->pc = 0x422fb4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 621)));
    // 0x422fb8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x422FB8u;
    {
        const bool branch_taken_0x422fb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x422fb8) {
            ctx->pc = 0x422FCCu;
            goto label_422fcc;
        }
    }
    ctx->pc = 0x422FC0u;
    // 0x422fc0: 0xc14df20  jal         func_537C80
    ctx->pc = 0x422FC0u;
    SET_GPR_U32(ctx, 31, 0x422FC8u);
    ctx->pc = 0x422FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x422FC0u;
    // 0x422fc4: 0x26040268  addiu       $a0, $s0, 0x268 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x422FC0u, 0x422FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422FC8u;
label_422fc8:
    // 0x422fc8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x422fc8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_422fcc:
    // 0x422fcc: 0x52200021  beql        $s1, $zero, . + 4 + (0x21 << 2)
    ctx->pc = 0x422FCCu;
    {
        const bool branch_taken_0x422fcc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x422fcc) {
            ctx->pc = 0x422FD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x422FCCu;
            // 0x422fd0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x423054u;
            goto label_423054;
        }
    }
    ctx->pc = 0x422FD4u;
    // 0x422fd4: 0xc173f22  jal         func_5CFC88
    ctx->pc = 0x422FD4u;
    SET_GPR_U32(ctx, 31, 0x422FDCu);
    ctx->pc = 0x5CFC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CFC88u, 0x422FD4u, 0x422FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422FDCu;
label_422fdc:
    // 0x422fdc: 0x3c0143c8  lui         $at, 0x43C8
    ctx->pc = 0x422fdcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17352 << 16));
    // 0x422fe0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x422fe0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x422fe4: 0x0  nop
    ctx->pc = 0x422fe4u;
    // NOP
    // 0x422fe8: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x422fe8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x422fec: 0x0  nop
    ctx->pc = 0x422fecu;
    // NOP
    // 0x422ff0: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x422FF0u;
    {
        const bool branch_taken_0x422ff0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x422ff0) {
            ctx->pc = 0x422FF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x422FF0u;
            // 0x422ff4: 0xc60001b4  lwc1        $f0, 0x1B4($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x423008u;
            goto label_423008;
        }
    }
    ctx->pc = 0x422FF8u;
    // 0x422ff8: 0xc173f22  jal         func_5CFC88
    ctx->pc = 0x422FF8u;
    SET_GPR_U32(ctx, 31, 0x423000u);
    ctx->pc = 0x5CFC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CFC88u, 0x422FF8u, 0x423000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x423000u;
label_423000:
    // 0x423000: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x423000u;
    {
        const bool branch_taken_0x423000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x423004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x423000u;
        // 0x423004: 0x26423a38  addiu       $v0, $s2, 0x3A38 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 14904));
        ctx->in_delay_slot = false;
        if (branch_taken_0x423000) {
            ctx->pc = 0x42300Cu;
            goto label_42300c;
        }
    }
    ctx->pc = 0x423008u;
label_423008:
    // 0x423008: 0x26423a38  addiu       $v0, $s2, 0x3A38
    ctx->pc = 0x423008u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 14904));
label_42300c:
    // 0x42300c: 0xe4400024  swc1        $f0, 0x24($v0)
    ctx->pc = 0x42300cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 36), bits); }
    // 0x423010: 0x92230008  lbu         $v1, 0x8($s1)
    ctx->pc = 0x423010u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x423014: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x423014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x423018: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x423018u;
    {
        const bool branch_taken_0x423018 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x42301Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x423018u;
        // 0x42301c: 0x26433a38  addiu       $v1, $s2, 0x3A38 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 14904));
        ctx->in_delay_slot = false;
        if (branch_taken_0x423018) {
            ctx->pc = 0x423028u;
            goto label_423028;
        }
    }
    ctx->pc = 0x423020u;
    // 0x423020: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x423020u;
    {
        const bool branch_taken_0x423020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x423024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x423020u;
        // 0x423024: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x423020) {
            ctx->pc = 0x42304Cu;
            goto label_42304c;
        }
    }
    ctx->pc = 0x423028u;
label_423028:
    // 0x423028: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x423028u;
    SET_GPR_U32(ctx, 31, 0x423030u);
    ctx->pc = 0x42302Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x423028u;
    // 0x42302c: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x423028u, 0x423030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x423030u;
label_423030:
    // 0x423030: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x423030u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x423034: 0x240300a4  addiu       $v1, $zero, 0xA4
    ctx->pc = 0x423034u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 164));
    // 0x423038: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x423038u;
    {
        const bool branch_taken_0x423038 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x42303Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x423038u;
        // 0x42303c: 0x26433a38  addiu       $v1, $s2, 0x3A38 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 14904));
        ctx->in_delay_slot = false;
        if (branch_taken_0x423038) {
            ctx->pc = 0x423048u;
            goto label_423048;
        }
    }
    ctx->pc = 0x423040u;
    // 0x423040: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x423040u;
    {
        const bool branch_taken_0x423040 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x423044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x423040u;
        // 0x423044: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x423040) {
            ctx->pc = 0x42304Cu;
            goto label_42304c;
        }
    }
    ctx->pc = 0x423048u;
label_423048:
    // 0x423048: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x423048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_42304c:
    // 0x42304c: 0xac620028  sw          $v0, 0x28($v1)
    ctx->pc = 0x42304cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 2));
label_423050:
    // 0x423050: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x423050u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_423054:
    // 0x423054: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x423054u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x423058: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x423058u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x42305c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42305cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x423060: 0x3e00008  jr          $ra
    ctx->pc = 0x423060u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x423064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x423060u;
        // 0x423064: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x423060u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x423068u;
}
