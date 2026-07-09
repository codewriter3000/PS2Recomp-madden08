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

// Function: FUN_0062ec98
// Address: 0x62ec98 - 0x62eda0
void FUN_0062ec98_0x62ec98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0062ec98_0x62ec98");
#endif

    switch (ctx->pc) {
        case 0x62ecf8u: goto label_62ecf8;
        case 0x62ed00u: goto label_62ed00;
        case 0x62ed18u: goto label_62ed18;
        default: break;
    }

    ctx->pc = 0x62ec98u;

    // 0x62ec98: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x62ec98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x62ec9c: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x62ec9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x62eca0: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x62eca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x62eca4: 0x30d100ff  andi        $s1, $a2, 0xFF
    ctx->pc = 0x62eca4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x62eca8: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x62eca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x62ecac: 0x30f200ff  andi        $s2, $a3, 0xFF
    ctx->pc = 0x62ecacu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x62ecb0: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x62ecb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x62ecb4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x62ecb4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62ecb8: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x62ecb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x62ecbc: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x62ecbcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62ecc0: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x62ecc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x62ecc4: 0x30b500ff  andi        $s5, $a1, 0xFF
    ctx->pc = 0x62ecc4u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x62ecc8: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x62ecc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x62eccc: 0x267601b0  addiu       $s6, $s3, 0x1B0
    ctx->pc = 0x62ecccu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    // 0x62ecd0: 0xe7b400a0  swc1        $f20, 0xA0($sp)
    ctx->pc = 0x62ecd0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x62ecd4: 0x100b82d  daddu       $s7, $t0, $zero
    ctx->pc = 0x62ecd4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62ecd8: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x62ecd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x62ecdc: 0x232102b  sltu        $v0, $s1, $s2
    ctx->pc = 0x62ecdcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x62ece0: 0x3c0146ff  lui         $at, 0x46FF
    ctx->pc = 0x62ece0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18175 << 16));
    // 0x62ece4: 0x3421fe00  ori         $at, $at, 0xFE00
    ctx->pc = 0x62ece4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65024);
    // 0x62ece8: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x62ece8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x62ecec: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x62ECECu;
    {
        const bool branch_taken_0x62ecec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x62ECF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62ECECu;
        // 0x62ecf0: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62ecec) {
            ctx->pc = 0x62ED58u;
            goto label_62ed58;
        }
    }
    ctx->pc = 0x62ECF4u;
    // 0x62ecf4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x62ecf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_62ecf8:
    // 0x62ecf8: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x62ECF8u;
    SET_GPR_U32(ctx, 31, 0x62ED00u);
    ctx->pc = 0x62ECFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62ECF8u;
    // 0x62ecfc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x62ECF8u, 0x62ED00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62ED00u;
label_62ed00:
    // 0x62ed00: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x62ed00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62ed04: 0x1213000f  beq         $s0, $s3, . + 4 + (0xF << 2)
    ctx->pc = 0x62ED04u;
    {
        const bool branch_taken_0x62ed04 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 19));
        ctx->pc = 0x62ED08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62ED04u;
        // 0x62ed08: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62ed04) {
            ctx->pc = 0x62ED44u;
            goto label_62ed44;
        }
    }
    ctx->pc = 0x62ED0Cu;
    // 0x62ed0c: 0x260501b0  addiu       $a1, $s0, 0x1B0
    ctx->pc = 0x62ed0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x62ed10: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x62ED10u;
    SET_GPR_U32(ctx, 31, 0x62ED18u);
    ctx->pc = 0x62ED14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62ED10u;
    // 0x62ed14: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x62ED10u, 0x62ED18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62ED18u;
label_62ed18:
    // 0x62ed18: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x62ed18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62ed1c: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x62ed1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62ed20: 0x46010842  mul.s       $f1, $f1, $f1
    ctx->pc = 0x62ed20u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[1]);
    // 0x62ed24: 0x46000002  mul.s       $f0, $f0, $f0
    ctx->pc = 0x62ed24u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[0]);
    // 0x62ed28: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x62ed28u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x62ed2c: 0x46140834  c.lt.s      $f1, $f20
    ctx->pc = 0x62ed2cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62ed30: 0x0  nop
    ctx->pc = 0x62ed30u;
    // NOP
    // 0x62ed34: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x62ED34u;
    {
        const bool branch_taken_0x62ed34 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x62ED38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62ED34u;
        // 0x62ed38: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62ed34) {
            ctx->pc = 0x62ED48u;
            goto label_62ed48;
        }
    }
    ctx->pc = 0x62ED3Cu;
    // 0x62ed3c: 0x46000d06  mov.s       $f20, $f1
    ctx->pc = 0x62ed3cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[1]);
    // 0x62ed40: 0x200a02d  daddu       $s4, $s0, $zero
    ctx->pc = 0x62ed40u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_62ed44:
    // 0x62ed44: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x62ed44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_62ed48:
    // 0x62ed48: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x62ed48u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x62ed4c: 0x232182b  sltu        $v1, $s1, $s2
    ctx->pc = 0x62ed4cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x62ed50: 0x1460ffe9  bnez        $v1, . + 4 + (-0x17 << 2)
    ctx->pc = 0x62ED50u;
    {
        const bool branch_taken_0x62ed50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x62ED54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62ED50u;
        // 0x62ed54: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62ed50) {
            ctx->pc = 0x62ECF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_62ecf8;
        }
    }
    ctx->pc = 0x62ED58u;
label_62ed58:
    // 0x62ed58: 0x12e00005  beqz        $s7, . + 4 + (0x5 << 2)
    ctx->pc = 0x62ED58u;
    {
        const bool branch_taken_0x62ed58 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x62ED5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62ED58u;
        // 0x62ed5c: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62ed58) {
            ctx->pc = 0x62ED70u;
            goto label_62ed70;
        }
    }
    ctx->pc = 0x62ED60u;
    // 0x62ed60: 0x0  nop
    ctx->pc = 0x62ed60u;
    // NOP
    // 0x62ed64: 0x0  nop
    ctx->pc = 0x62ed64u;
    // NOP
    // 0x62ed68: 0x46140004  c1          0x140004
    ctx->pc = 0x62ed68u;
    ctx->f[0] = FPU_SQRT_S(ctx->f[0]);
    // 0x62ed6c: 0xe6e00000  swc1        $f0, 0x0($s7)
    ctx->pc = 0x62ed6cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 23), 0), bits); }
label_62ed70:
    // 0x62ed70: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x62ed70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x62ed74: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x62ed74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x62ed78: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x62ed78u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x62ed7c: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x62ed7cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x62ed80: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x62ed80u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x62ed84: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x62ed84u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x62ed88: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x62ed88u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x62ed8c: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x62ed8cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x62ed90: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x62ed90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x62ed94: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x62ed94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x62ed98: 0x3e00008  jr          $ra
    ctx->pc = 0x62ED98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x62ED9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62ED98u;
        // 0x62ed9c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x62ED98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x62EDA0u;
}
