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

// Function: FUN_00430a80
// Address: 0x430a80 - 0x430b88
void FUN_00430a80_0x430a80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00430a80_0x430a80");
#endif

    switch (ctx->pc) {
        case 0x430aa0u: goto label_430aa0;
        case 0x430abcu: goto label_430abc;
        case 0x430b30u: goto label_430b30;
        case 0x430b48u: goto label_430b48;
        case 0x430b60u: goto label_430b60;
        case 0x430b6cu: goto label_430b6c;
        default: break;
    }

    ctx->pc = 0x430a80u;

    // 0x430a80: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x430a80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x430a84: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x430a84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x430a88: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x430a88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x430a8c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x430a8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x430a90: 0xe7b50048  swc1        $f21, 0x48($sp)
    ctx->pc = 0x430a90u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x430a94: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x430a94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x430a98: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x430A98u;
    SET_GPR_U32(ctx, 31, 0x430AA0u);
    ctx->pc = 0x430A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x430A98u;
    // 0x430a9c: 0xe7b40040  swc1        $f20, 0x40($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x430A98u, 0x430AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430AA0u;
label_430aa0:
    // 0x430aa0: 0x3c01c080  lui         $at, 0xC080
    ctx->pc = 0x430aa0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49280 << 16));
    // 0x430aa4: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x430aa4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x430aa8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x430aa8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x430aac: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x430aacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x430ab0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x430ab0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x430ab4: 0xc147406  jal         func_51D018
    ctx->pc = 0x430AB4u;
    SET_GPR_U32(ctx, 31, 0x430ABCu);
    ctx->pc = 0x430AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x430AB4u;
    // 0x430ab8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D018u, 0x430AB4u, 0x430ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430ABCu;
label_430abc:
    // 0x430abc: 0x92020b2f  lbu         $v0, 0xB2F($s0)
    ctx->pc = 0x430abcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2863)));
    // 0x430ac0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x430AC0u;
    {
        const bool branch_taken_0x430ac0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x430AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x430AC0u;
        // 0x430ac4: 0x86030ba6  lh          $v1, 0xBA6($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2982)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x430ac0) {
            ctx->pc = 0x430AD0u;
            goto label_430ad0;
        }
    }
    ctx->pc = 0x430AC8u;
    // 0x430ac8: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x430ac8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x430acc: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x430accu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
label_430ad0:
    // 0x430ad0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x430ad0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x430ad4: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x430ad4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x430ad8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x430ad8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x430adc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x430adcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x430ae0: 0x26023d70  addiu       $v0, $s0, 0x3D70
    ctx->pc = 0x430ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 15728));
    // 0x430ae4: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x430ae4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x430ae8: 0x0  nop
    ctx->pc = 0x430ae8u;
    // NOP
    // 0x430aec: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x430aecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x430af0: 0xc4540048  lwc1        $f20, 0x48($v0)
    ctx->pc = 0x430af0u;
    { uint32_t bits = FAST_READ32(0x943DB8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x430af4: 0x24430050  addiu       $v1, $v0, 0x50
    ctx->pc = 0x430af4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
    // 0x430af8: 0xc4430050  lwc1        $f3, 0x50($v0)
    ctx->pc = 0x430af8u;
    { uint32_t bits = FAST_READ32(0x943DC0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x430afc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x430afcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x430b00: 0x4600a529  min.s       $f20, $f20, $f0
    ctx->pc = 0x430b00u;
    ctx->f[20] = std::min(ctx->f[20], ctx->f[0]);
    // 0x430b04: 0xc4640008  lwc1        $f4, 0x8($v1)
    ctx->pc = 0x430b04u;
    { uint32_t bits = FAST_READ32(0x943DC8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x430b08: 0x4601a502  mul.s       $f20, $f20, $f1
    ctx->pc = 0x430b08u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    // 0x430b0c: 0xc4620004  lwc1        $f2, 0x4($v1)
    ctx->pc = 0x430b0cu;
    { uint32_t bits = FAST_READ32(0x943DC4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x430b10: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x430b10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x430b14: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x430b14u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x430b18: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x430b18u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x430b1c: 0xe7a30000  swc1        $f3, 0x0($sp)
    ctx->pc = 0x430b1cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x430b20: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x430b20u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x430b24: 0xe7a20004  swc1        $f2, 0x4($sp)
    ctx->pc = 0x430b24u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x430b28: 0xc1fcdc0  jal         func_7F3700
    ctx->pc = 0x430B28u;
    SET_GPR_U32(ctx, 31, 0x430B30u);
    ctx->pc = 0x430B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x430B28u;
    // 0x430b2c: 0xe7a40008  swc1        $f4, 0x8($sp) (Delay Slot)
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3700u, 0x430B28u, 0x430B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430B30u;
label_430b30:
    // 0x430b30: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x430b30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x430b34: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x430b34u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x430b38: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x430b38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x430b3c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x430b3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x430b40: 0xc1fcdde  jal         func_7F3778
    ctx->pc = 0x430B40u;
    SET_GPR_U32(ctx, 31, 0x430B48u);
    ctx->pc = 0x430B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x430B40u;
    // 0x430b44: 0x460ca302  mul.s       $f12, $f20, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[20], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3778u, 0x430B40u, 0x430B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430B48u;
label_430b48:
    // 0x430b48: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x430b48u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x430b4c: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x430b4cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x430b50: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x430b50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x430b54: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x430b54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x430b58: 0xc14815c  jal         func_520570
    ctx->pc = 0x430B58u;
    SET_GPR_U32(ctx, 31, 0x430B60u);
    ctx->pc = 0x430B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x430B58u;
    // 0x430b5c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x520570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x520570u, 0x430B58u, 0x430B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430B60u;
label_430b60:
    // 0x430b60: 0xae113d70  sw          $s1, 0x3D70($s0)
    ctx->pc = 0x430b60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 15728), GPR_U32(ctx, 17));
    // 0x430b64: 0xc10bdda  jal         func_42F768
    ctx->pc = 0x430B64u;
    SET_GPR_U32(ctx, 31, 0x430B6Cu);
    ctx->pc = 0x430B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x430B64u;
    // 0x430b68: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x42F768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42F768u, 0x430B64u, 0x430B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x430B6Cu;
label_430b6c:
    // 0x430b6c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x430b6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x430b70: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x430b70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x430b74: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x430b74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x430b78: 0xc7b50048  lwc1        $f21, 0x48($sp)
    ctx->pc = 0x430b78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x430b7c: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x430b7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x430b80: 0x3e00008  jr          $ra
    ctx->pc = 0x430B80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x430B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x430B80u;
        // 0x430b84: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x430B80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x430B88u;
}
