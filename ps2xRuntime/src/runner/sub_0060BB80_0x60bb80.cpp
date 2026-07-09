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

// Function: sub_0060BB80
// Address: 0x60bb80 - 0x60bca0
void sub_0060BB80_0x60bb80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0060BB80_0x60bb80");
#endif

    switch (ctx->pc) {
        case 0x60bbbcu: goto label_60bbbc;
        case 0x60bbf8u: goto label_60bbf8;
        case 0x60bc08u: goto label_60bc08;
        case 0x60bc20u: goto label_60bc20;
        case 0x60bc34u: goto label_60bc34;
        case 0x60bc3cu: goto label_60bc3c;
        case 0x60bc48u: goto label_60bc48;
        default: break;
    }

    ctx->pc = 0x60bb80u;

    // 0x60bb80: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x60bb80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x60bb84: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x60bb84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x60bb88: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x60bb88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x60bb8c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x60bb8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60bb90: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x60bb90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x60bb94: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x60bb94u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60bb98: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x60bb98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x60bb9c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x60bb9cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60bba0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x60bba0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x60bba4: 0x12000034  beqz        $s0, . + 4 + (0x34 << 2)
    ctx->pc = 0x60BBA4u;
    {
        const bool branch_taken_0x60bba4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x60BBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60BBA4u;
        // 0x60bba8: 0xe7b40070  swc1        $f20, 0x70($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x60bba4) {
            ctx->pc = 0x60BC78u;
            goto label_60bc78;
        }
    }
    ctx->pc = 0x60BBACu;
    // 0x60bbac: 0x12400033  beqz        $s2, . + 4 + (0x33 << 2)
    ctx->pc = 0x60BBACu;
    {
        const bool branch_taken_0x60bbac = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x60BBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60BBACu;
        // 0x60bbb0: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60bbac) {
            ctx->pc = 0x60BC7Cu;
            goto label_60bc7c;
        }
    }
    ctx->pc = 0x60BBB4u;
    // 0x60bbb4: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x60BBB4u;
    SET_GPR_U32(ctx, 31, 0x60BBBCu);
    ctx->pc = 0x60BBB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60BBB4u;
    // 0x60bbb8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x60BBB4u, 0x60BBBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60BBBCu;
label_60bbbc:
    // 0x60bbbc: 0x86020ba0  lh          $v0, 0xBA0($s0)
    ctx->pc = 0x60bbbcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2976)));
    // 0x60bbc0: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x60bbc0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x60bbc4: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x60bbc4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x60bbc8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x60bbc8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x60bbcc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x60bbccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x60bbd0: 0x0  nop
    ctx->pc = 0x60bbd0u;
    // NOP
    // 0x60bbd4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x60bbd4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x60bbd8: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x60bbd8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x60bbdc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x60bbdcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60bbe0: 0x0  nop
    ctx->pc = 0x60bbe0u;
    // NOP
    // 0x60bbe4: 0x45000024  bc1f        . + 4 + (0x24 << 2)
    ctx->pc = 0x60BBE4u;
    {
        const bool branch_taken_0x60bbe4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x60BBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60BBE4u;
        // 0x60bbe8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60bbe4) {
            ctx->pc = 0x60BC78u;
            goto label_60bc78;
        }
    }
    ctx->pc = 0x60BBECu;
    // 0x60bbec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x60bbecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60bbf0: 0xc183d0e  jal         func_60F438
    ctx->pc = 0x60BBF0u;
    SET_GPR_U32(ctx, 31, 0x60BBF8u);
    ctx->pc = 0x60BBF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60BBF0u;
    // 0x60bbf4: 0x3c060040  lui         $a2, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60F438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60F438u, 0x60BBF0u, 0x60BBF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60BBF8u;
label_60bbf8:
    // 0x60bbf8: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x60BBF8u;
    {
        const bool branch_taken_0x60bbf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60BBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60BBF8u;
        // 0x60bbfc: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60bbf8) {
            ctx->pc = 0x60BC7Cu;
            goto label_60bc7c;
        }
    }
    ctx->pc = 0x60BC00u;
    // 0x60bc00: 0xc147480  jal         func_51D200
    ctx->pc = 0x60BC00u;
    SET_GPR_U32(ctx, 31, 0x60BC08u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x60BC00u, 0x60BC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60BC08u;
label_60bc08:
    // 0x60bc08: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x60BC08u;
    {
        const bool branch_taken_0x60bc08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60BC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60BC08u;
        // 0x60bc0c: 0x261001b0  addiu       $s0, $s0, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60bc08) {
            ctx->pc = 0x60BC78u;
            goto label_60bc78;
        }
    }
    ctx->pc = 0x60BC10u;
    // 0x60bc10: 0x244501b0  addiu       $a1, $v0, 0x1B0
    ctx->pc = 0x60bc10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 432));
    // 0x60bc14: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x60bc14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60bc18: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x60BC18u;
    SET_GPR_U32(ctx, 31, 0x60BC20u);
    ctx->pc = 0x60BC1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60BC18u;
    // 0x60bc1c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x60BC18u, 0x60BC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60BC20u;
label_60bc20:
    // 0x60bc20: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x60bc20u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x60bc24: 0x264501b0  addiu       $a1, $s2, 0x1B0
    ctx->pc = 0x60bc24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x60bc28: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x60bc28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60bc2c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x60BC2Cu;
    SET_GPR_U32(ctx, 31, 0x60BC34u);
    ctx->pc = 0x60BC30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60BC2Cu;
    // 0x60bc30: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x60BC2Cu, 0x60BC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60BC34u;
label_60bc34:
    // 0x60bc34: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x60BC34u;
    SET_GPR_U32(ctx, 31, 0x60BC3Cu);
    ctx->pc = 0x60BC38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60BC34u;
    // 0x60bc38: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x60BC34u, 0x60BC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60BC3Cu;
label_60bc3c:
    // 0x60bc3c: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x60bc3cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x60bc40: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x60BC40u;
    SET_GPR_U32(ctx, 31, 0x60BC48u);
    ctx->pc = 0x60BC44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60BC40u;
    // 0x60bc44: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x60BC40u, 0x60BC48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60BC48u;
label_60bc48:
    // 0x60bc48: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x60bc48u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x60bc4c: 0x3c014110  lui         $at, 0x4110
    ctx->pc = 0x60bc4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16656 << 16));
    // 0x60bc50: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x60bc50u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x60bc54: 0x0  nop
    ctx->pc = 0x60bc54u;
    // NOP
    // 0x60bc58: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x60bc58u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60bc5c: 0x0  nop
    ctx->pc = 0x60bc5cu;
    // NOP
    // 0x60bc60: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x60BC60u;
    {
        const bool branch_taken_0x60bc60 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x60BC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60BC60u;
        // 0x60bc64: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60bc60) {
            ctx->pc = 0x60BC7Cu;
            goto label_60bc7c;
        }
    }
    ctx->pc = 0x60BC68u;
    // 0x60bc68: 0x46140834  c.lt.s      $f1, $f20
    ctx->pc = 0x60bc68u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60bc6c: 0x0  nop
    ctx->pc = 0x60bc6cu;
    // NOP
    // 0x60bc70: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x60BC70u;
    {
        const bool branch_taken_0x60bc70 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x60bc70) {
            ctx->pc = 0x60BC74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60BC70u;
            // 0x60bc74: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60BC78u;
            goto label_60bc78;
        }
    }
    ctx->pc = 0x60BC78u;
label_60bc78:
    // 0x60bc78: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x60bc78u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_60bc7c:
    // 0x60bc7c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x60bc7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x60bc80: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x60bc80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x60bc84: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x60bc84u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x60bc88: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x60bc88u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x60bc8c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x60bc8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x60bc90: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x60bc90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x60bc94: 0x3e00008  jr          $ra
    ctx->pc = 0x60BC94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x60BC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60BC94u;
        // 0x60bc98: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x60BC94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x60BC9Cu;
    // 0x60bc9c: 0x0  nop
    ctx->pc = 0x60bc9cu;
    // NOP
}
