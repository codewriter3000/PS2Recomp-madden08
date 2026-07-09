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

// Function: FUN_005bbbb0
// Address: 0x5bbbb0 - 0x5bbcc8
void FUN_005bbbb0_0x5bbbb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005bbbb0_0x5bbbb0");
#endif

    switch (ctx->pc) {
        case 0x5bbbf4u: goto label_5bbbf4;
        case 0x5bbbfcu: goto label_5bbbfc;
        case 0x5bbc18u: goto label_5bbc18;
        case 0x5bbc20u: goto label_5bbc20;
        default: break;
    }

    ctx->pc = 0x5bbbb0u;

    // 0x5bbbb0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x5bbbb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x5bbbb4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5bbbb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bbbb8: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x5bbbb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x5bbbbc: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x5bbbbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x5bbbc0: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x5bbbc0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bbbc4: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x5bbbc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x5bbbc8: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x5bbbc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x5bbbcc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5bbbccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bbbd0: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x5bbbd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x5bbbd4: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x5bbbd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x5bbbd8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x5bbbd8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bbbdc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x5bbbdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x5bbbe0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x5bbbe0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bbbe4: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x5bbbe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x5bbbe8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5bbbe8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5bbbec: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5BBBECu;
    SET_GPR_U32(ctx, 31, 0x5BBBF4u);
    ctx->pc = 0x5BBBF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BBBECu;
    // 0x5bbbf0: 0x260802d  daddu       $s0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5BBBECu, 0x5BBBF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BBBF4u;
label_5bbbf4:
    // 0x5bbbf4: 0xc123ce2  jal         func_48F388
    ctx->pc = 0x5BBBF4u;
    SET_GPR_U32(ctx, 31, 0x5BBBFCu);
    ctx->pc = 0x48F388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F388u, 0x5BBBF4u, 0x5BBBFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BBBFCu;
label_5bbbfc:
    // 0x5bbbfc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5bbbfcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bbc00: 0x271102b  sltu        $v0, $s3, $s1
    ctx->pc = 0x5bbc00u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x5bbc04: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x5BBC04u;
    {
        const bool branch_taken_0x5bbc04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5bbc04) {
            ctx->pc = 0x5BBC58u;
            goto label_5bbc58;
        }
    }
    ctx->pc = 0x5BBC0Cu;
    // 0x5bbc0c: 0x24150014  addiu       $s5, $zero, 0x14
    ctx->pc = 0x5bbc0cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5bbc10: 0x24140015  addiu       $s4, $zero, 0x15
    ctx->pc = 0x5bbc10u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x5bbc14: 0x0  nop
    ctx->pc = 0x5bbc14u;
    // NOP
label_5bbc18:
    // 0x5bbc18: 0xc123d00  jal         func_48F400
    ctx->pc = 0x5BBC18u;
    SET_GPR_U32(ctx, 31, 0x5BBC20u);
    ctx->pc = 0x5BBC1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BBC18u;
    // 0x5bbc1c: 0x3204ffff  andi        $a0, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F400u, 0x5BBC18u, 0x5BBC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BBC20u;
label_5bbc20:
    // 0x5bbc20: 0x9443001c  lhu         $v1, 0x1C($v0)
    ctx->pc = 0x5bbc20u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x5bbc24: 0x50750004  beql        $v1, $s5, . + 4 + (0x4 << 2)
    ctx->pc = 0x5BBC24u;
    {
        const bool branch_taken_0x5bbc24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 21));
        if (branch_taken_0x5bbc24) {
            ctx->pc = 0x5BBC28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BBC24u;
            // 0x5bbc28: 0xc4410010  lwc1        $f1, 0x10($v0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BBC38u;
            goto label_5bbc38;
        }
    }
    ctx->pc = 0x5BBC2Cu;
    // 0x5bbc2c: 0x54740007  bnel        $v1, $s4, . + 4 + (0x7 << 2)
    ctx->pc = 0x5BBC2Cu;
    {
        const bool branch_taken_0x5bbc2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 20));
        if (branch_taken_0x5bbc2c) {
            ctx->pc = 0x5BBC30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BBC2Cu;
            // 0x5bbc30: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BBC4Cu;
            goto label_5bbc4c;
        }
    }
    ctx->pc = 0x5BBC34u;
    // 0x5bbc34: 0xc4410010  lwc1        $f1, 0x10($v0)
    ctx->pc = 0x5bbc34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_5bbc38:
    // 0x5bbc38: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x5bbc38u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5bbc3c: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x5bbc3cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x5bbc40: 0xc4400014  lwc1        $f0, 0x14($v0)
    ctx->pc = 0x5bbc40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5bbc44: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x5bbc44u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x5bbc48: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x5bbc48u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_5bbc4c:
    // 0x5bbc4c: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x5bbc4cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x5bbc50: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x5BBC50u;
    {
        const bool branch_taken_0x5bbc50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5bbc50) {
            ctx->pc = 0x5BBC18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5bbc18;
        }
    }
    ctx->pc = 0x5BBC58u;
label_5bbc58:
    // 0x5bbc58: 0x12400010  beqz        $s2, . + 4 + (0x10 << 2)
    ctx->pc = 0x5BBC58u;
    {
        const bool branch_taken_0x5bbc58 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BBC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BBC58u;
        // 0x5bbc5c: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bbc58) {
            ctx->pc = 0x5BBC9Cu;
            goto label_5bbc9c;
        }
    }
    ctx->pc = 0x5BBC60u;
    // 0x5bbc60: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x5bbc60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x5bbc64: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5bbc64u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5bbc68: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5bbc68u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5bbc6c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5bbc6cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5bbc70: 0x0  nop
    ctx->pc = 0x5bbc70u;
    // NOP
    // 0x5bbc74: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x5BBC74u;
    {
        const bool branch_taken_0x5bbc74 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5BBC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BBC74u;
        // 0x5bbc78: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bbc74) {
            ctx->pc = 0x5BBCA0u;
            goto label_5bbca0;
        }
    }
    ctx->pc = 0x5BBC7Cu;
    // 0x5bbc7c: 0xc6c10008  lwc1        $f1, 0x8($s6)
    ctx->pc = 0x5bbc7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5bbc80: 0x3c01c248  lui         $at, 0xC248
    ctx->pc = 0x5bbc80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49736 << 16));
    // 0x5bbc84: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5bbc84u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5bbc88: 0x0  nop
    ctx->pc = 0x5bbc88u;
    // NOP
    // 0x5bbc8c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x5bbc8cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5bbc90: 0x0  nop
    ctx->pc = 0x5bbc90u;
    // NOP
    // 0x5bbc94: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x5BBC94u;
    {
        const bool branch_taken_0x5bbc94 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5bbc94) {
            ctx->pc = 0x5BBC98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BBC94u;
            // 0x5bbc98: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BBC9Cu;
            goto label_5bbc9c;
        }
    }
    ctx->pc = 0x5BBC9Cu;
label_5bbc9c:
    // 0x5bbc9c: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x5bbc9cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_5bbca0:
    // 0x5bbca0: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x5bbca0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5bbca4: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x5bbca4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5bbca8: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x5bbca8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5bbcac: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x5bbcacu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5bbcb0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x5bbcb0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5bbcb4: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x5bbcb4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5bbcb8: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x5bbcb8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5bbcbc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5bbcbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5bbcc0: 0x3e00008  jr          $ra
    ctx->pc = 0x5BBCC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5BBCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BBCC0u;
        // 0x5bbcc4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BBCC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5BBCC8u;
}
