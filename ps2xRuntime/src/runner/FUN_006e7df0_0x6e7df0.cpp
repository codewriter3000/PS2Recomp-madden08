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

// Function: FUN_006e7df0
// Address: 0x6e7df0 - 0x6e8188
void FUN_006e7df0_0x6e7df0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006e7df0_0x6e7df0");
#endif

    switch (ctx->pc) {
        case 0x6e7ed0u: goto label_6e7ed0;
        case 0x6e7ef8u: goto label_6e7ef8;
        case 0x6e7f68u: goto label_6e7f68;
        case 0x6e7f94u: goto label_6e7f94;
        default: break;
    }

    ctx->pc = 0x6e7df0u;

    // 0x6e7df0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6e7df0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6e7df4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6e7df4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6e7df8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x6e7df8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x6e7dfc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x6e7dfcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e7e00: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x6e7e00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x6e7e04: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x6e7e04u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e7e08: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6e7e08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6e7e0c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x6e7e0cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e7e10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6e7e10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6e7e14: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x6e7e14u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x6e7e18: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6e7e18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6e7e1c: 0x8e900000  lw          $s0, 0x0($s4)
    ctx->pc = 0x6e7e1cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x6e7e20: 0x8e510000  lw          $s1, 0x0($s2)
    ctx->pc = 0x6e7e20u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6e7e24: 0x2603fff0  addiu       $v1, $s0, -0x10
    ctx->pc = 0x6e7e24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967280));
    // 0x6e7e28: 0x2c620091  sltiu       $v0, $v1, 0x91
    ctx->pc = 0x6e7e28u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)145) ? 1 : 0);
    // 0x6e7e2c: 0x104000ca  beqz        $v0, . + 4 + (0xCA << 2)
    ctx->pc = 0x6E7E2Cu;
    {
        const bool branch_taken_0x6e7e2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E7E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7E2Cu;
        // 0x6e7e30: 0xc6740000  lwc1        $f20, 0x0($s3) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e7e2c) {
            ctx->pc = 0x6E8158u;
            goto label_6e8158;
        }
    }
    ctx->pc = 0x6E7E34u;
    // 0x6e7e34: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6e7e34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6e7e38: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6e7e38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6e7e3c: 0x2442e970  addiu       $v0, $v0, -0x1690
    ctx->pc = 0x6e7e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961520));
    // 0x6e7e40: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6e7e40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6e7e44: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6e7e44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6e7e48: 0x800008  jr          $a0
    ctx->pc = 0x6E7E48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6E7E50u: goto label_6e7e50;
            case 0x6E7E58u: goto label_6e7e58;
            case 0x6E7E60u: goto label_6e7e60;
            case 0x6E7E68u: goto label_6e7e68;
            case 0x6E7E70u: goto label_6e7e70;
            case 0x6E7E78u: goto label_6e7e78;
            case 0x6E7E80u: goto label_6e7e80;
            case 0x6E7E88u: goto label_6e7e88;
            case 0x6E7E90u: goto label_6e7e90;
            case 0x6E7F28u: goto label_6e7f28;
            case 0x6E7FC4u: goto label_6e7fc4;
            case 0x6E807Cu: goto label_6e807c;
            case 0x6E8144u: goto label_6e8144;
            case 0x6E8150u: goto label_6e8150;
            case 0x6E8158u: goto label_6e8158;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E7E48u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6E7E50u;
label_6e7e50:
    // 0x6e7e50: 0x100000c1  b           . + 4 + (0xC1 << 2)
    ctx->pc = 0x6E7E50u;
    {
        const bool branch_taken_0x6e7e50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E7E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7E50u;
        // 0x6e7e54: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e7e50) {
            ctx->pc = 0x6E8158u;
            goto label_6e8158;
        }
    }
    ctx->pc = 0x6E7E58u;
label_6e7e58:
    // 0x6e7e58: 0x100000bf  b           . + 4 + (0xBF << 2)
    ctx->pc = 0x6E7E58u;
    {
        const bool branch_taken_0x6e7e58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E7E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7E58u;
        // 0x6e7e5c: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e7e58) {
            ctx->pc = 0x6E8158u;
            goto label_6e8158;
        }
    }
    ctx->pc = 0x6E7E60u;
label_6e7e60:
    // 0x6e7e60: 0x100000bd  b           . + 4 + (0xBD << 2)
    ctx->pc = 0x6E7E60u;
    {
        const bool branch_taken_0x6e7e60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E7E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7E60u;
        // 0x6e7e64: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e7e60) {
            ctx->pc = 0x6E8158u;
            goto label_6e8158;
        }
    }
    ctx->pc = 0x6E7E68u;
label_6e7e68:
    // 0x6e7e68: 0x100000bb  b           . + 4 + (0xBB << 2)
    ctx->pc = 0x6E7E68u;
    {
        const bool branch_taken_0x6e7e68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E7E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7E68u;
        // 0x6e7e6c: 0x24100005  addiu       $s0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e7e68) {
            ctx->pc = 0x6E8158u;
            goto label_6e8158;
        }
    }
    ctx->pc = 0x6E7E70u;
label_6e7e70:
    // 0x6e7e70: 0x100000b9  b           . + 4 + (0xB9 << 2)
    ctx->pc = 0x6E7E70u;
    {
        const bool branch_taken_0x6e7e70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E7E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7E70u;
        // 0x6e7e74: 0x2410000a  addiu       $s0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e7e70) {
            ctx->pc = 0x6E8158u;
            goto label_6e8158;
        }
    }
    ctx->pc = 0x6E7E78u;
label_6e7e78:
    // 0x6e7e78: 0x100000b7  b           . + 4 + (0xB7 << 2)
    ctx->pc = 0x6E7E78u;
    {
        const bool branch_taken_0x6e7e78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E7E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7E78u;
        // 0x6e7e7c: 0x2410000b  addiu       $s0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e7e78) {
            ctx->pc = 0x6E8158u;
            goto label_6e8158;
        }
    }
    ctx->pc = 0x6E7E80u;
label_6e7e80:
    // 0x6e7e80: 0x100000b5  b           . + 4 + (0xB5 << 2)
    ctx->pc = 0x6E7E80u;
    {
        const bool branch_taken_0x6e7e80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E7E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7E80u;
        // 0x6e7e84: 0x2410000c  addiu       $s0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e7e80) {
            ctx->pc = 0x6E8158u;
            goto label_6e8158;
        }
    }
    ctx->pc = 0x6E7E88u;
label_6e7e88:
    // 0x6e7e88: 0x100000b3  b           . + 4 + (0xB3 << 2)
    ctx->pc = 0x6E7E88u;
    {
        const bool branch_taken_0x6e7e88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E7E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7E88u;
        // 0x6e7e8c: 0x2410000d  addiu       $s0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e7e88) {
            ctx->pc = 0x6E8158u;
            goto label_6e8158;
        }
    }
    ctx->pc = 0x6E7E90u;
label_6e7e90:
    // 0x6e7e90: 0x24020060  addiu       $v0, $zero, 0x60
    ctx->pc = 0x6e7e90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x6e7e94: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x6e7e94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x6e7e98: 0x2222018  mult        $a0, $s1, $v0
    ctx->pc = 0x6e7e98u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x6e7e9c: 0x24634f80  addiu       $v1, $v1, 0x4F80
    ctx->pc = 0x6e7e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20352));
    // 0x6e7ea0: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x6e7ea0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6e7ea4: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x6e7ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x6e7ea8: 0xc4400024  lwc1        $f0, 0x24($v0)
    ctx->pc = 0x6e7ea8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6e7eac: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x6e7eacu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6e7eb0: 0x0  nop
    ctx->pc = 0x6e7eb0u;
    // NOP
    // 0x6e7eb4: 0x45020008  bc1fl       . + 4 + (0x8 << 2)
    ctx->pc = 0x6E7EB4u;
    {
        const bool branch_taken_0x6e7eb4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6e7eb4) {
            ctx->pc = 0x6E7EB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6E7EB4u;
            // 0x6e7eb8: 0xc4400018  lwc1        $f0, 0x18($v0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x6E7ED8u;
            goto label_6e7ed8;
        }
    }
    ctx->pc = 0x6E7EBCu;
    // 0x6e7ebc: 0x46000d06  mov.s       $f20, $f1
    ctx->pc = 0x6e7ebcu;
    ctx->f[20] = FPU_MOV_S(ctx->f[1]);
    // 0x6e7ec0: 0x24100005  addiu       $s0, $zero, 0x5
    ctx->pc = 0x6e7ec0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x6e7ec4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6e7ec4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e7ec8: 0xc1b9f40  jal         func_6E7D00
    ctx->pc = 0x6E7EC8u;
    SET_GPR_U32(ctx, 31, 0x6E7ED0u);
    ctx->pc = 0x6E7ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E7EC8u;
    // 0x6e7ecc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E7D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E7D00u, 0x6E7EC8u, 0x6E7ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7ED0u;
label_6e7ed0:
    // 0x6e7ed0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x6E7ED0u;
    {
        const bool branch_taken_0x6e7ed0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E7ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7ED0u;
        // 0x6e7ed4: 0x3c050093  lui         $a1, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e7ed0) {
            ctx->pc = 0x6E7EFCu;
            goto label_6e7efc;
        }
    }
    ctx->pc = 0x6E7ED8u;
label_6e7ed8:
    // 0x6e7ed8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x6e7ed8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6e7edc: 0x0  nop
    ctx->pc = 0x6e7edcu;
    // NOP
    // 0x6e7ee0: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x6E7EE0u;
    {
        const bool branch_taken_0x6e7ee0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6E7EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7EE0u;
        // 0x6e7ee4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e7ee0) {
            ctx->pc = 0x6E7EF8u;
            goto label_6e7ef8;
        }
    }
    ctx->pc = 0x6E7EE8u;
    // 0x6e7ee8: 0x46000d06  mov.s       $f20, $f1
    ctx->pc = 0x6e7ee8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[1]);
    // 0x6e7eec: 0x24100004  addiu       $s0, $zero, 0x4
    ctx->pc = 0x6e7eecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x6e7ef0: 0xc1b9f40  jal         func_6E7D00
    ctx->pc = 0x6E7EF0u;
    SET_GPR_U32(ctx, 31, 0x6E7EF8u);
    ctx->pc = 0x6E7EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E7EF0u;
    // 0x6e7ef4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E7D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E7D00u, 0x6E7EF0u, 0x6E7EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7EF8u;
label_6e7ef8:
    // 0x6e7ef8: 0x3c050093  lui         $a1, 0x93
    ctx->pc = 0x6e7ef8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)147 << 16));
label_6e7efc:
    // 0x6e7efc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6e7efcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6e7f00: 0x24a556a0  addiu       $a1, $a1, 0x56A0
    ctx->pc = 0x6e7f00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22176));
    // 0x6e7f04: 0x2221004  sllv        $v0, $v0, $s1
    ctx->pc = 0x6e7f04u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 17) & 0x1F));
    // 0x6e7f08: 0x94a40006  lhu         $a0, 0x6($a1)
    ctx->pc = 0x6e7f08u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x6e7f0c: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x6e7f0cu;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
    // 0x6e7f10: 0x94a30004  lhu         $v1, 0x4($a1)
    ctx->pc = 0x6e7f10u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x6e7f14: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x6e7f14u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x6e7f18: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x6e7f18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x6e7f1c: 0xa4a40006  sh          $a0, 0x6($a1)
    ctx->pc = 0x6e7f1cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 6), (uint16_t)GPR_U32(ctx, 4));
    // 0x6e7f20: 0x1000008d  b           . + 4 + (0x8D << 2)
    ctx->pc = 0x6E7F20u;
    {
        const bool branch_taken_0x6e7f20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E7F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7F20u;
        // 0x6e7f24: 0xa4a30004  sh          $v1, 0x4($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 4), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e7f20) {
            ctx->pc = 0x6E8158u;
            goto label_6e8158;
        }
    }
    ctx->pc = 0x6E7F28u;
label_6e7f28:
    // 0x6e7f28: 0x24020060  addiu       $v0, $zero, 0x60
    ctx->pc = 0x6e7f28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x6e7f2c: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x6e7f2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x6e7f30: 0x2222018  mult        $a0, $s1, $v0
    ctx->pc = 0x6e7f30u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x6e7f34: 0x24634f80  addiu       $v1, $v1, 0x4F80
    ctx->pc = 0x6e7f34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20352));
    // 0x6e7f38: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x6e7f38u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6e7f3c: 0x831021  addu        $v0, $a0, $v1
    ctx->pc = 0x6e7f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x6e7f40: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x6e7f40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6e7f44: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x6e7f44u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6e7f48: 0x0  nop
    ctx->pc = 0x6e7f48u;
    // NOP
    // 0x6e7f4c: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x6E7F4Cu;
    {
        const bool branch_taken_0x6e7f4c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6E7F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7F4Cu;
        // 0x6e7f50: 0x641021  addu        $v0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e7f4c) {
            ctx->pc = 0x6E7F70u;
            goto label_6e7f70;
        }
    }
    ctx->pc = 0x6E7F54u;
    // 0x6e7f54: 0x46000d06  mov.s       $f20, $f1
    ctx->pc = 0x6e7f54u;
    ctx->f[20] = FPU_MOV_S(ctx->f[1]);
    // 0x6e7f58: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x6e7f58u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6e7f5c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6e7f5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e7f60: 0xc1b9f40  jal         func_6E7D00
    ctx->pc = 0x6E7F60u;
    SET_GPR_U32(ctx, 31, 0x6E7F68u);
    ctx->pc = 0x6E7F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E7F60u;
    // 0x6e7f64: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E7D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E7D00u, 0x6E7F60u, 0x6E7F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7F68u;
label_6e7f68:
    // 0x6e7f68: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x6E7F68u;
    {
        const bool branch_taken_0x6e7f68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E7F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7F68u;
        // 0x6e7f6c: 0x3c050093  lui         $a1, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e7f68) {
            ctx->pc = 0x6E7F98u;
            goto label_6e7f98;
        }
    }
    ctx->pc = 0x6E7F70u;
label_6e7f70:
    // 0x6e7f70: 0xc440000c  lwc1        $f0, 0xC($v0)
    ctx->pc = 0x6e7f70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6e7f74: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x6e7f74u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6e7f78: 0x0  nop
    ctx->pc = 0x6e7f78u;
    // NOP
    // 0x6e7f7c: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x6E7F7Cu;
    {
        const bool branch_taken_0x6e7f7c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6E7F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7F7Cu;
        // 0x6e7f80: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e7f7c) {
            ctx->pc = 0x6E7F94u;
            goto label_6e7f94;
        }
    }
    ctx->pc = 0x6E7F84u;
    // 0x6e7f84: 0x46000d06  mov.s       $f20, $f1
    ctx->pc = 0x6e7f84u;
    ctx->f[20] = FPU_MOV_S(ctx->f[1]);
    // 0x6e7f88: 0x24100003  addiu       $s0, $zero, 0x3
    ctx->pc = 0x6e7f88u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6e7f8c: 0xc1b9f40  jal         func_6E7D00
    ctx->pc = 0x6E7F8Cu;
    SET_GPR_U32(ctx, 31, 0x6E7F94u);
    ctx->pc = 0x6E7F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E7F8Cu;
    // 0x6e7f90: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E7D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E7D00u, 0x6E7F8Cu, 0x6E7F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7F94u;
label_6e7f94:
    // 0x6e7f94: 0x3c050093  lui         $a1, 0x93
    ctx->pc = 0x6e7f94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)147 << 16));
label_6e7f98:
    // 0x6e7f98: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6e7f98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6e7f9c: 0x94a456a0  lhu         $a0, 0x56A0($a1)
    ctx->pc = 0x6e7f9cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 22176)));
    // 0x6e7fa0: 0x24a656a0  addiu       $a2, $a1, 0x56A0
    ctx->pc = 0x6e7fa0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 22176));
    // 0x6e7fa4: 0x2221004  sllv        $v0, $v0, $s1
    ctx->pc = 0x6e7fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 17) & 0x1F));
    // 0x6e7fa8: 0x94c30002  lhu         $v1, 0x2($a2)
    ctx->pc = 0x6e7fa8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x6e7fac: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x6e7facu;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
    // 0x6e7fb0: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x6e7fb0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x6e7fb4: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x6e7fb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x6e7fb8: 0xa4a456a0  sh          $a0, 0x56A0($a1)
    ctx->pc = 0x6e7fb8u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 22176), (uint16_t)GPR_U32(ctx, 4));
    // 0x6e7fbc: 0x10000066  b           . + 4 + (0x66 << 2)
    ctx->pc = 0x6E7FBCu;
    {
        const bool branch_taken_0x6e7fbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E7FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7FBCu;
        // 0x6e7fc0: 0xa4c30002  sh          $v1, 0x2($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e7fbc) {
            ctx->pc = 0x6E8158u;
            goto label_6e8158;
        }
    }
    ctx->pc = 0x6E7FC4u;
label_6e7fc4:
    // 0x6e7fc4: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x6e7fc4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6e7fc8: 0x0  nop
    ctx->pc = 0x6e7fc8u;
    // NOP
    // 0x6e7fcc: 0x46140834  c.lt.s      $f1, $f20
    ctx->pc = 0x6e7fccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6e7fd0: 0x0  nop
    ctx->pc = 0x6e7fd0u;
    // NOP
    // 0x6e7fd4: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x6E7FD4u;
    {
        const bool branch_taken_0x6e7fd4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6E7FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7FD4u;
        // 0x6e7fd8: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e7fd4) {
            ctx->pc = 0x6E7FE4u;
            goto label_6e7fe4;
        }
    }
    ctx->pc = 0x6E7FDCu;
    // 0x6e7fdc: 0x24100005  addiu       $s0, $zero, 0x5
    ctx->pc = 0x6e7fdcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x6e7fe0: 0x46140834  c.lt.s      $f1, $f20
    ctx->pc = 0x6e7fe0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_6e7fe4:
    // 0x6e7fe4: 0x0  nop
    ctx->pc = 0x6e7fe4u;
    // NOP
    // 0x6e7fe8: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x6E7FE8u;
    {
        const bool branch_taken_0x6e7fe8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6E7FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7FE8u;
        // 0x6e7fec: 0x24030060  addiu       $v1, $zero, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e7fe8) {
            ctx->pc = 0x6E8014u;
            goto label_6e8014;
        }
    }
    ctx->pc = 0x6E7FF0u;
    // 0x6e7ff0: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x6e7ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x6e7ff4: 0x2231818  mult        $v1, $s1, $v1
    ctx->pc = 0x6e7ff4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6e7ff8: 0x24424f80  addiu       $v0, $v0, 0x4F80
    ctx->pc = 0x6e7ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20352));
    // 0x6e7ffc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6e7ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6e8000: 0xc4400024  lwc1        $f0, 0x24($v0)
    ctx->pc = 0x6e8000u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6e8004: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x6e8004u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6e8008: 0x0  nop
    ctx->pc = 0x6e8008u;
    // NOP
    // 0x6e800c: 0x4501000e  bc1t        . + 4 + (0xE << 2)
    ctx->pc = 0x6E800Cu;
    {
        const bool branch_taken_0x6e800c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x6e800c) {
            ctx->pc = 0x6E8048u;
            goto label_6e8048;
        }
    }
    ctx->pc = 0x6E8014u;
label_6e8014:
    // 0x6e8014: 0x4601a034  c.lt.s      $f20, $f1
    ctx->pc = 0x6e8014u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6e8018: 0x0  nop
    ctx->pc = 0x6e8018u;
    // NOP
    // 0x6e801c: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x6E801Cu;
    {
        const bool branch_taken_0x6e801c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6E8020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E801Cu;
        // 0x6e8020: 0x24030060  addiu       $v1, $zero, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e801c) {
            ctx->pc = 0x6E8050u;
            goto label_6e8050;
        }
    }
    ctx->pc = 0x6E8024u;
    // 0x6e8024: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x6e8024u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x6e8028: 0x2231818  mult        $v1, $s1, $v1
    ctx->pc = 0x6e8028u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6e802c: 0x24424f80  addiu       $v0, $v0, 0x4F80
    ctx->pc = 0x6e802cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20352));
    // 0x6e8030: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6e8030u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6e8034: 0xc4400018  lwc1        $f0, 0x18($v0)
    ctx->pc = 0x6e8034u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6e8038: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x6e8038u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6e803c: 0x0  nop
    ctx->pc = 0x6e803cu;
    // NOP
    // 0x6e8040: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x6E8040u;
    {
        const bool branch_taken_0x6e8040 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6e8040) {
            ctx->pc = 0x6E8044u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6E8040u;
            // 0x6e8044: 0x4600a045  abs.s       $f1, $f20 (Delay Slot)
            ctx->f[1] = FPU_ABS_S(ctx->f[20]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6E8058u;
            goto label_6e8058;
        }
    }
    ctx->pc = 0x6E8048u;
label_6e8048:
    // 0x6e8048: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x6e8048u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x6e804c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x6e804cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_6e8050:
    // 0x6e8050: 0x0  nop
    ctx->pc = 0x6e8050u;
    // NOP
    // 0x6e8054: 0x4600a045  abs.s       $f1, $f20
    ctx->pc = 0x6e8054u;
    ctx->f[1] = FPU_ABS_S(ctx->f[20]);
label_6e8058:
    // 0x6e8058: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x6e8058u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x6e805c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6e805cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6e8060: 0x0  nop
    ctx->pc = 0x6e8060u;
    // NOP
    // 0x6e8064: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x6e8064u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6e8068: 0x0  nop
    ctx->pc = 0x6e8068u;
    // NOP
    // 0x6e806c: 0x4501002f  bc1t        . + 4 + (0x2F << 2)
    ctx->pc = 0x6E806Cu;
    {
        const bool branch_taken_0x6e806c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x6e806c) {
            ctx->pc = 0x6E812Cu;
            goto label_6e812c;
        }
    }
    ctx->pc = 0x6E8074u;
    // 0x6e8074: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x6E8074u;
    {
        const bool branch_taken_0x6e8074 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E8078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E8074u;
        // 0x6e8078: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e8074) {
            ctx->pc = 0x6E813Cu;
            goto label_6e813c;
        }
    }
    ctx->pc = 0x6E807Cu;
label_6e807c:
    // 0x6e807c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x6e807cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6e8080: 0x0  nop
    ctx->pc = 0x6e8080u;
    // NOP
    // 0x6e8084: 0x46140834  c.lt.s      $f1, $f20
    ctx->pc = 0x6e8084u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6e8088: 0x0  nop
    ctx->pc = 0x6e8088u;
    // NOP
    // 0x6e808c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x6E808Cu;
    {
        const bool branch_taken_0x6e808c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6E8090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E808Cu;
        // 0x6e8090: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e808c) {
            ctx->pc = 0x6E809Cu;
            goto label_6e809c;
        }
    }
    ctx->pc = 0x6E8094u;
    // 0x6e8094: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x6e8094u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6e8098: 0x46140834  c.lt.s      $f1, $f20
    ctx->pc = 0x6e8098u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_6e809c:
    // 0x6e809c: 0x0  nop
    ctx->pc = 0x6e809cu;
    // NOP
    // 0x6e80a0: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x6E80A0u;
    {
        const bool branch_taken_0x6e80a0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6E80A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E80A0u;
        // 0x6e80a4: 0x24030060  addiu       $v1, $zero, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e80a0) {
            ctx->pc = 0x6E80CCu;
            goto label_6e80cc;
        }
    }
    ctx->pc = 0x6E80A8u;
    // 0x6e80a8: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x6e80a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x6e80ac: 0x2231818  mult        $v1, $s1, $v1
    ctx->pc = 0x6e80acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6e80b0: 0x24424f80  addiu       $v0, $v0, 0x4F80
    ctx->pc = 0x6e80b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20352));
    // 0x6e80b4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6e80b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6e80b8: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x6e80b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6e80bc: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x6e80bcu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6e80c0: 0x0  nop
    ctx->pc = 0x6e80c0u;
    // NOP
    // 0x6e80c4: 0x4501000e  bc1t        . + 4 + (0xE << 2)
    ctx->pc = 0x6E80C4u;
    {
        const bool branch_taken_0x6e80c4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x6e80c4) {
            ctx->pc = 0x6E8100u;
            goto label_6e8100;
        }
    }
    ctx->pc = 0x6E80CCu;
label_6e80cc:
    // 0x6e80cc: 0x4601a034  c.lt.s      $f20, $f1
    ctx->pc = 0x6e80ccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6e80d0: 0x0  nop
    ctx->pc = 0x6e80d0u;
    // NOP
    // 0x6e80d4: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x6E80D4u;
    {
        const bool branch_taken_0x6e80d4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6E80D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E80D4u;
        // 0x6e80d8: 0x24030060  addiu       $v1, $zero, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e80d4) {
            ctx->pc = 0x6E8108u;
            goto label_6e8108;
        }
    }
    ctx->pc = 0x6E80DCu;
    // 0x6e80dc: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x6e80dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x6e80e0: 0x2231818  mult        $v1, $s1, $v1
    ctx->pc = 0x6e80e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6e80e4: 0x24424f80  addiu       $v0, $v0, 0x4F80
    ctx->pc = 0x6e80e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20352));
    // 0x6e80e8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6e80e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6e80ec: 0xc440000c  lwc1        $f0, 0xC($v0)
    ctx->pc = 0x6e80ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6e80f0: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x6e80f0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6e80f4: 0x0  nop
    ctx->pc = 0x6e80f4u;
    // NOP
    // 0x6e80f8: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x6E80F8u;
    {
        const bool branch_taken_0x6e80f8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6e80f8) {
            ctx->pc = 0x6E80FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6E80F8u;
            // 0x6e80fc: 0x4600a045  abs.s       $f1, $f20 (Delay Slot)
            ctx->f[1] = FPU_ABS_S(ctx->f[20]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6E8110u;
            goto label_6e8110;
        }
    }
    ctx->pc = 0x6E8100u;
label_6e8100:
    // 0x6e8100: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x6e8100u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x6e8104: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x6e8104u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_6e8108:
    // 0x6e8108: 0x0  nop
    ctx->pc = 0x6e8108u;
    // NOP
    // 0x6e810c: 0x4600a045  abs.s       $f1, $f20
    ctx->pc = 0x6e810cu;
    ctx->f[1] = FPU_ABS_S(ctx->f[20]);
label_6e8110:
    // 0x6e8110: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x6e8110u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x6e8114: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6e8114u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6e8118: 0x0  nop
    ctx->pc = 0x6e8118u;
    // NOP
    // 0x6e811c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x6e811cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6e8120: 0x0  nop
    ctx->pc = 0x6e8120u;
    // NOP
    // 0x6e8124: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x6E8124u;
    {
        const bool branch_taken_0x6e8124 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6e8124) {
            ctx->pc = 0x6E8128u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6E8124u;
            // 0x6e8128: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
            ctx->f[1] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6E813Cu;
            goto label_6e813c;
        }
    }
    ctx->pc = 0x6E812Cu;
label_6e812c:
    // 0x6e812c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x6e812cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x6e8130: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6e8130u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6e8134: 0x0  nop
    ctx->pc = 0x6e8134u;
    // NOP
    // 0x6e8138: 0x46000869  min.s       $f1, $f1, $f0
    ctx->pc = 0x6e8138u;
    ctx->f[1] = std::min(ctx->f[1], ctx->f[0]);
label_6e813c:
    // 0x6e813c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6E813Cu;
    {
        const bool branch_taken_0x6e813c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E8140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E813Cu;
        // 0x6e8140: 0x46000d06  mov.s       $f20, $f1 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e813c) {
            ctx->pc = 0x6E8158u;
            goto label_6e8158;
        }
    }
    ctx->pc = 0x6E8144u;
label_6e8144:
    // 0x6e8144: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x6e8144u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x6e8148: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6E8148u;
    {
        const bool branch_taken_0x6e8148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E814Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E8148u;
        // 0x6e814c: 0x24100012  addiu       $s0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e8148) {
            ctx->pc = 0x6E8158u;
            goto label_6e8158;
        }
    }
    ctx->pc = 0x6E8150u;
label_6e8150:
    // 0x6e8150: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x6e8150u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x6e8154: 0x24100013  addiu       $s0, $zero, 0x13
    ctx->pc = 0x6e8154u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
label_6e8158:
    // 0x6e8158: 0xae510000  sw          $s1, 0x0($s2)
    ctx->pc = 0x6e8158u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 17));
    // 0x6e815c: 0xae900000  sw          $s0, 0x0($s4)
    ctx->pc = 0x6e815cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 16));
    // 0x6e8160: 0xe6740000  swc1        $f20, 0x0($s3)
    ctx->pc = 0x6e8160u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x6e8164: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6e8164u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6e8168: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6e8168u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6e816c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6e816cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6e8170: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x6e8170u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6e8174: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x6e8174u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e8178: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6e8178u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e817c: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x6e817cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x6e8180: 0x3e00008  jr          $ra
    ctx->pc = 0x6E8180u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E8184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E8180u;
        // 0x6e8184: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E8180u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E8188u;
}
