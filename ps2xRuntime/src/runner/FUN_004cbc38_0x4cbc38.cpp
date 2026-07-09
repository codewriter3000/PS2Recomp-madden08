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

// Function: FUN_004cbc38
// Address: 0x4cbc38 - 0x4cbd20
void FUN_004cbc38_0x4cbc38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004cbc38_0x4cbc38");
#endif

    switch (ctx->pc) {
        case 0x4cbc60u: goto label_4cbc60;
        case 0x4cbc68u: goto label_4cbc68;
        case 0x4cbc70u: goto label_4cbc70;
        default: break;
    }

    ctx->pc = 0x4cbc38u;

    // 0x4cbc38: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4cbc38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4cbc3c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4cbc3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4cbc40: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x4cbc40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x4cbc44: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4cbc44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cbc48: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4cbc48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4cbc4c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x4cbc4cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cbc50: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4cbc50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x4cbc54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4cbc54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4cbc58: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4CBC58u;
    SET_GPR_U32(ctx, 31, 0x4CBC60u);
    ctx->pc = 0x4CBC5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CBC58u;
    // 0x4cbc5c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4CBC58u, 0x4CBC60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CBC60u;
label_4cbc60:
    // 0x4cbc60: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4cbc60u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cbc64: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4cbc64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4cbc68:
    // 0x4cbc68: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4CBC68u;
    SET_GPR_U32(ctx, 31, 0x4CBC70u);
    ctx->pc = 0x4CBC6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CBC68u;
    // 0x4cbc6c: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4CBC68u, 0x4CBC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CBC70u;
label_4cbc70:
    // 0x4cbc70: 0x50510020  beql        $v0, $s1, . + 4 + (0x20 << 2)
    ctx->pc = 0x4CBC70u;
    {
        const bool branch_taken_0x4cbc70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x4cbc70) {
            ctx->pc = 0x4CBC74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CBC70u;
            // 0x4cbc74: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CBCF4u;
            goto label_4cbcf4;
        }
    }
    ctx->pc = 0x4CBC78u;
    // 0x4cbc78: 0xc44201b0  lwc1        $f2, 0x1B0($v0)
    ctx->pc = 0x4cbc78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4cbc7c: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x4cbc7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4cbc80: 0x3c013f66  lui         $at, 0x3F66
    ctx->pc = 0x4cbc80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16230 << 16));
    // 0x4cbc84: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x4cbc84u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x4cbc88: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4cbc88u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4cbc8c: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x4cbc8cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x4cbc90: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4cbc90u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4cbc94: 0x46030034  c.lt.s      $f0, $f3
    ctx->pc = 0x4cbc94u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4cbc98: 0x0  nop
    ctx->pc = 0x4cbc98u;
    // NOP
    // 0x4cbc9c: 0x45020015  bc1fl       . + 4 + (0x15 << 2)
    ctx->pc = 0x4CBC9Cu;
    {
        const bool branch_taken_0x4cbc9c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4cbc9c) {
            ctx->pc = 0x4CBCA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CBC9Cu;
            // 0x4cbca0: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CBCF4u;
            goto label_4cbcf4;
        }
    }
    ctx->pc = 0x4CBCA4u;
    // 0x4cbca4: 0xc44101b4  lwc1        $f1, 0x1B4($v0)
    ctx->pc = 0x4cbca4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4cbca8: 0xc62001b4  lwc1        $f0, 0x1B4($s1)
    ctx->pc = 0x4cbca8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4cbcac: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4cbcacu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4cbcb0: 0x0  nop
    ctx->pc = 0x4cbcb0u;
    // NOP
    // 0x4cbcb4: 0x4502000f  bc1fl       . + 4 + (0xF << 2)
    ctx->pc = 0x4CBCB4u;
    {
        const bool branch_taken_0x4cbcb4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4cbcb4) {
            ctx->pc = 0x4CBCB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CBCB4u;
            // 0x4cbcb8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CBCF4u;
            goto label_4cbcf4;
        }
    }
    ctx->pc = 0x4CBCBCu;
    // 0x4cbcbc: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x4cbcbcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x4cbcc0: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4cbcc0u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4cbcc4: 0x46030034  c.lt.s      $f0, $f3
    ctx->pc = 0x4cbcc4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4cbcc8: 0x0  nop
    ctx->pc = 0x4cbcc8u;
    // NOP
    // 0x4cbccc: 0x45020009  bc1fl       . + 4 + (0x9 << 2)
    ctx->pc = 0x4CBCCCu;
    {
        const bool branch_taken_0x4cbccc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4cbccc) {
            ctx->pc = 0x4CBCD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CBCCCu;
            // 0x4cbcd0: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CBCF4u;
            goto label_4cbcf4;
        }
    }
    ctx->pc = 0x4CBCD4u;
    // 0x4cbcd4: 0xc62001b0  lwc1        $f0, 0x1B0($s1)
    ctx->pc = 0x4cbcd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4cbcd8: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x4cbcd8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x4cbcdc: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4cbcdcu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4cbce0: 0x46030034  c.lt.s      $f0, $f3
    ctx->pc = 0x4cbce0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4cbce4: 0x0  nop
    ctx->pc = 0x4cbce4u;
    // NOP
    // 0x4cbce8: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x4CBCE8u;
    {
        const bool branch_taken_0x4cbce8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4CBCECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CBCE8u;
        // 0x4cbcec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cbce8) {
            ctx->pc = 0x4CBD04u;
            goto label_4cbd04;
        }
    }
    ctx->pc = 0x4CBCF0u;
    // 0x4cbcf0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x4cbcf0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_4cbcf4:
    // 0x4cbcf4: 0x2a02000b  slti        $v0, $s0, 0xB
    ctx->pc = 0x4cbcf4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x4cbcf8: 0x1440ffdb  bnez        $v0, . + 4 + (-0x25 << 2)
    ctx->pc = 0x4CBCF8u;
    {
        const bool branch_taken_0x4cbcf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4CBCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CBCF8u;
        // 0x4cbcfc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cbcf8) {
            ctx->pc = 0x4CBC68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4cbc68;
        }
    }
    ctx->pc = 0x4CBD00u;
    // 0x4cbd00: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4cbd00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4cbd04:
    // 0x4cbd04: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4cbd04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4cbd08: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4cbd08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4cbd0c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4cbd0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4cbd10: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x4cbd10u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4cbd14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4cbd14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4cbd18: 0x3e00008  jr          $ra
    ctx->pc = 0x4CBD18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4CBD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CBD18u;
        // 0x4cbd1c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4CBD18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4CBD20u;
}
