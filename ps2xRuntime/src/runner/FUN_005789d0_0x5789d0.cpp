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

// Function: FUN_005789d0
// Address: 0x5789d0 - 0x578a98
void FUN_005789d0_0x5789d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005789d0_0x5789d0");
#endif

    switch (ctx->pc) {
        case 0x5789ecu: goto label_5789ec;
        case 0x5789f4u: goto label_5789f4;
        case 0x5789fcu: goto label_5789fc;
        default: break;
    }

    ctx->pc = 0x5789d0u;

    // 0x5789d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5789d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5789d4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5789d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5789d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5789d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5789dc: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x5789dcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x5789e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5789e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5789e4: 0xc184d56  jal         func_613558
    ctx->pc = 0x5789E4u;
    SET_GPR_U32(ctx, 31, 0x5789ECu);
    ctx->pc = 0x5789E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5789E4u;
    // 0x5789e8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x613558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613558u, 0x5789E4u, 0x5789ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5789ECu;
label_5789ec:
    // 0x5789ec: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x5789ECu;
    SET_GPR_U32(ctx, 31, 0x5789F4u);
    ctx->pc = 0x5789F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5789ECu;
    // 0x5789f0: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x5789ECu, 0x5789F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5789F4u;
label_5789f4:
    // 0x5789f4: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x5789F4u;
    SET_GPR_U32(ctx, 31, 0x5789FCu);
    ctx->pc = 0x5789F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5789F4u;
    // 0x5789f8: 0x8c500048  lw          $s0, 0x48($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x5789F4u, 0x5789FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5789FCu;
label_5789fc:
    // 0x5789fc: 0x80430055  lb          $v1, 0x55($v0)
    ctx->pc = 0x5789fcu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 85)));
    // 0x578a00: 0x3c014200  lui         $at, 0x4200
    ctx->pc = 0x578a00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16896 << 16));
    // 0x578a04: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x578a04u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x578a08: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x578a08u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x578a0c: 0x0  nop
    ctx->pc = 0x578a0cu;
    // NOP
    // 0x578a10: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x578a10u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x578a14: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x578a14u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x578a18: 0x0  nop
    ctx->pc = 0x578a18u;
    // NOP
    // 0x578a1c: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x578A1Cu;
    {
        const bool branch_taken_0x578a1c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x578A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x578A1Cu;
        // 0x578a20: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x578a1c) {
            ctx->pc = 0x578A5Cu;
            goto label_578a5c;
        }
    }
    ctx->pc = 0x578A24u;
    // 0x578a24: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x578A24u;
    {
        const bool branch_taken_0x578a24 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x578A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x578A24u;
        // 0x578a28: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x578a24) {
            ctx->pc = 0x578A34u;
            goto label_578a34;
        }
    }
    ctx->pc = 0x578A2Cu;
    // 0x578a2c: 0x16020014  bne         $s0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x578A2Cu;
    {
        const bool branch_taken_0x578a2c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x578A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x578A2Cu;
        // 0x578a30: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x578a2c) {
            ctx->pc = 0x578A80u;
            goto label_578a80;
        }
    }
    ctx->pc = 0x578A34u;
label_578a34:
    // 0x578a34: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x578a34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x578a38: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x578a38u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x578a3c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x578a3cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x578a40: 0x0  nop
    ctx->pc = 0x578a40u;
    // NOP
    // 0x578a44: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x578a44u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x578a48: 0x0  nop
    ctx->pc = 0x578a48u;
    // NOP
    // 0x578a4c: 0x4503000b  bc1tl       . + 4 + (0xB << 2)
    ctx->pc = 0x578A4Cu;
    {
        const bool branch_taken_0x578a4c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x578a4c) {
            ctx->pc = 0x578A50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x578A4Cu;
            // 0x578a50: 0x24111000  addiu       $s1, $zero, 0x1000 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
            ctx->in_delay_slot = false;
            ctx->pc = 0x578A7Cu;
            goto label_578a7c;
        }
    }
    ctx->pc = 0x578A54u;
    // 0x578a54: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x578A54u;
    {
        const bool branch_taken_0x578a54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x578A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x578A54u;
        // 0x578a58: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x578a54) {
            ctx->pc = 0x578A80u;
            goto label_578a80;
        }
    }
    ctx->pc = 0x578A5Cu;
label_578a5c:
    // 0x578a5c: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x578a5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x578a60: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x578a60u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x578a64: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x578a64u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x578a68: 0x0  nop
    ctx->pc = 0x578a68u;
    // NOP
    // 0x578a6c: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x578a6cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x578a70: 0x0  nop
    ctx->pc = 0x578a70u;
    // NOP
    // 0x578a74: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x578A74u;
    {
        const bool branch_taken_0x578a74 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x578a74) {
            ctx->pc = 0x578A78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x578A74u;
            // 0x578a78: 0x24112000  addiu       $s1, $zero, 0x2000 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
            ctx->in_delay_slot = false;
            ctx->pc = 0x578A7Cu;
            goto label_578a7c;
        }
    }
    ctx->pc = 0x578A7Cu;
label_578a7c:
    // 0x578a7c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x578a7cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_578a80:
    // 0x578a80: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x578a80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x578a84: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x578a84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x578a88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x578a88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x578a8c: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x578a8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x578a90: 0x3e00008  jr          $ra
    ctx->pc = 0x578A90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x578A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x578A90u;
        // 0x578a94: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x578A90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x578A98u;
}
