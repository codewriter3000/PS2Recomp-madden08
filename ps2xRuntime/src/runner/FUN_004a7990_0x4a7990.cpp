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

// Function: FUN_004a7990
// Address: 0x4a7990 - 0x4a7a80
void FUN_004a7990_0x4a7990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004a7990_0x4a7990");
#endif

    switch (ctx->pc) {
        case 0x4a79acu: goto label_4a79ac;
        case 0x4a79f0u: goto label_4a79f0;
        case 0x4a7a10u: goto label_4a7a10;
        case 0x4a7a58u: goto label_4a7a58;
        default: break;
    }

    ctx->pc = 0x4a7990u;

    // 0x4a7990: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4a7990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4a7994: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4a7994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4a7998: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4a7998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x4a799c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4a799cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4a79a0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4a79a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4a79a4: 0xc147480  jal         func_51D200
    ctx->pc = 0x4A79A4u;
    SET_GPR_U32(ctx, 31, 0x4A79ACu);
    ctx->pc = 0x4A79A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A79A4u;
    // 0x4a79a8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4A79A4u, 0x4A79ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A79ACu;
label_4a79ac:
    // 0x4a79ac: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4a79acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a79b0: 0x1220002c  beqz        $s1, . + 4 + (0x2C << 2)
    ctx->pc = 0x4A79B0u;
    {
        const bool branch_taken_0x4a79b0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A79B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A79B0u;
        // 0x4a79b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a79b0) {
            ctx->pc = 0x4A7A64u;
            goto label_4a7a64;
        }
    }
    ctx->pc = 0x4A79B8u;
    // 0x4a79b8: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x4a79b8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4a79bc: 0x1462002a  bne         $v1, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x4A79BCu;
    {
        const bool branch_taken_0x4a79bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4A79C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A79BCu;
        // 0x4a79c0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a79bc) {
            ctx->pc = 0x4A7A68u;
            goto label_4a7a68;
        }
    }
    ctx->pc = 0x4A79C4u;
    // 0x4a79c4: 0xc62001b0  lwc1        $f0, 0x1B0($s1)
    ctx->pc = 0x4a79c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4a79c8: 0x3c01c248  lui         $at, 0xC248
    ctx->pc = 0x4a79c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49736 << 16));
    // 0x4a79cc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4a79ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4a79d0: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x4a79d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x4a79d4: 0xc62101b4  lwc1        $f1, 0x1B4($s1)
    ctx->pc = 0x4a79d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4a79d8: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x4a79d8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4a79dc: 0x0  nop
    ctx->pc = 0x4a79dcu;
    // NOP
    // 0x4a79e0: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x4A79E0u;
    {
        const bool branch_taken_0x4a79e0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4A79E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A79E0u;
        // 0x4a79e4: 0xe7a10004  swc1        $f1, 0x4($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a79e0) {
            ctx->pc = 0x4A7A00u;
            goto label_4a7a00;
        }
    }
    ctx->pc = 0x4A79E8u;
    // 0x4a79e8: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x4A79E8u;
    SET_GPR_U32(ctx, 31, 0x4A79F0u);
    ctx->pc = 0x4A79ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A79E8u;
    // 0x4a79ec: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x4A79E8u, 0x4A79F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A79F0u;
label_4a79f0:
    // 0x4a79f0: 0x16020004  bne         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4A79F0u;
    {
        const bool branch_taken_0x4a79f0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x4A79F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A79F0u;
        // 0x4a79f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a79f0) {
            ctx->pc = 0x4A7A04u;
            goto label_4a7a04;
        }
    }
    ctx->pc = 0x4A79F8u;
    // 0x4a79f8: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x4A79F8u;
    {
        const bool branch_taken_0x4a79f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A79FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A79F8u;
        // 0x4a79fc: 0x2412fffe  addiu       $s2, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a79f8) {
            ctx->pc = 0x4A7A64u;
            goto label_4a7a64;
        }
    }
    ctx->pc = 0x4A7A00u;
label_4a7a00:
    // 0x4a7a00: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4a7a00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4a7a04:
    // 0x4a7a04: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4a7a04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a7a08: 0xc184082  jal         func_610208
    ctx->pc = 0x4A7A08u;
    SET_GPR_U32(ctx, 31, 0x4A7A10u);
    ctx->pc = 0x4A7A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A7A08u;
    // 0x4a7a0c: 0x2406003c  addiu       $a2, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x610208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610208u, 0x4A7A08u, 0x4A7A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A7A10u;
label_4a7a10:
    // 0x4a7a10: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x4a7a10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4a7a14: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x4a7a14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x4a7a18: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4a7a18u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4a7a1c: 0x0  nop
    ctx->pc = 0x4a7a1cu;
    // NOP
    // 0x4a7a20: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4a7a20u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4a7a24: 0x0  nop
    ctx->pc = 0x4a7a24u;
    // NOP
    // 0x4a7a28: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x4A7A28u;
    {
        const bool branch_taken_0x4a7a28 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4A7A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7A28u;
        // 0x4a7a2c: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a7a28) {
            ctx->pc = 0x4A7A64u;
            goto label_4a7a64;
        }
    }
    ctx->pc = 0x4A7A30u;
    // 0x4a7a30: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x4a7a30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x4a7a34: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4a7a34u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4a7a38: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4a7a38u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4a7a3c: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4a7a3cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4a7a40: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4a7a40u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4a7a44: 0x0  nop
    ctx->pc = 0x4a7a44u;
    // NOP
    // 0x4a7a48: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x4A7A48u;
    {
        const bool branch_taken_0x4a7a48 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4A7A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7A48u;
        // 0x4a7a4c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a7a48) {
            ctx->pc = 0x4A7A68u;
            goto label_4a7a68;
        }
    }
    ctx->pc = 0x4A7A50u;
    // 0x4a7a50: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x4A7A50u;
    SET_GPR_U32(ctx, 31, 0x4A7A58u);
    ctx->pc = 0x4A7A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A7A50u;
    // 0x4a7a54: 0x24120006  addiu       $s2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x4A7A50u, 0x4A7A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A7A58u;
label_4a7a58:
    // 0x4a7a58: 0x38420006  xori        $v0, $v0, 0x6
    ctx->pc = 0x4a7a58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)6);
    // 0x4a7a5c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4a7a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4a7a60: 0x62900a  movz        $s2, $v1, $v0
    ctx->pc = 0x4a7a60u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 3));
label_4a7a64:
    // 0x4a7a64: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x4a7a64u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4a7a68:
    // 0x4a7a68: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4a7a68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4a7a6c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4a7a6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4a7a70: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4a7a70u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a7a74: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4a7a74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a7a78: 0x3e00008  jr          $ra
    ctx->pc = 0x4A7A78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A7A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7A78u;
        // 0x4a7a7c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A7A78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A7A80u;
}
