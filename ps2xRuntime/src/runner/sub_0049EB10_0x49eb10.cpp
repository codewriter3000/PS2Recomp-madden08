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

// Function: sub_0049EB10
// Address: 0x49eb10 - 0x49ebe8
void sub_0049EB10_0x49eb10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0049EB10_0x49eb10");
#endif

    switch (ctx->pc) {
        case 0x49eb3cu: goto label_49eb3c;
        case 0x49eb58u: goto label_49eb58;
        case 0x49eb6cu: goto label_49eb6c;
        case 0x49eb80u: goto label_49eb80;
        case 0x49eb8cu: goto label_49eb8c;
        default: break;
    }

    ctx->pc = 0x49eb10u;

    // 0x49eb10: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x49eb10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x49eb14: 0x3085ffff  andi        $a1, $a0, 0xFFFF
    ctx->pc = 0x49eb14u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x49eb18: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x49eb18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x49eb1c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x49eb1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x49eb20: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x49eb20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x49eb24: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x49eb24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x49eb28: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x49eb28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x49eb2c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x49eb2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x49eb30: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x49eb30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x49eb34: 0xc1ea9d4  jal         func_7AA750
    ctx->pc = 0x49EB34u;
    SET_GPR_U32(ctx, 31, 0x49EB3Cu);
    ctx->pc = 0x49EB38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49EB34u;
    // 0x49eb38: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA750u, 0x49EB34u, 0x49EB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49EB3Cu;
label_49eb3c:
    // 0x49eb3c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x49eb3cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49eb40: 0x96620000  lhu         $v0, 0x0($s3)
    ctx->pc = 0x49eb40u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x49eb44: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x49EB44u;
    {
        const bool branch_taken_0x49eb44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49EB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49EB44u;
        // 0x49eb48: 0x3c020092  lui         $v0, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49eb44) {
            ctx->pc = 0x49EBC4u;
            goto label_49ebc4;
        }
    }
    ctx->pc = 0x49EB4Cu;
    // 0x49eb4c: 0x26710006  addiu       $s1, $s3, 0x6
    ctx->pc = 0x49eb4cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 6));
    // 0x49eb50: 0x245482e8  addiu       $s4, $v0, -0x7D18
    ctx->pc = 0x49eb50u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935272));
    // 0x49eb54: 0x0  nop
    ctx->pc = 0x49eb54u;
    // NOP
label_49eb58:
    // 0x49eb58: 0x96240000  lhu         $a0, 0x0($s1)
    ctx->pc = 0x49eb58u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x49eb5c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x49eb5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x49eb60: 0x8e300002  lw          $s0, 0x2($s1)
    ctx->pc = 0x49eb60u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x49eb64: 0xc1e9ec6  jal         func_7A7B18
    ctx->pc = 0x49EB64u;
    SET_GPR_U32(ctx, 31, 0x49EB6Cu);
    ctx->pc = 0x49EB68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49EB64u;
    // 0x49eb68: 0x30847fff  andi        $a0, $a0, 0x7FFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32767);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A7B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A7B18u, 0x49EB64u, 0x49EB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49EB6Cu;
label_49eb6c:
    // 0x49eb6c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x49eb6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49eb70: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x49eb70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49eb74: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x49eb74u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49eb78: 0xc1271ea  jal         func_49C7A8
    ctx->pc = 0x49EB78u;
    SET_GPR_U32(ctx, 31, 0x49EB80u);
    ctx->pc = 0x49EB7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49EB78u;
    // 0x49eb7c: 0x27a50014  addiu       $a1, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49C7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49C7A8u, 0x49EB78u, 0x49EB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49EB80u;
label_49eb80:
    // 0x49eb80: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x49eb80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x49eb84: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x49EB84u;
    SET_GPR_U32(ctx, 31, 0x49EB8Cu);
    ctx->pc = 0x49EB88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49EB84u;
    // 0x49eb88: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x49EB84u, 0x49EB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49EB8Cu;
label_49eb8c:
    // 0x49eb8c: 0x92020004  lbu         $v0, 0x4($s0)
    ctx->pc = 0x49eb8cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x49eb90: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x49eb90u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x49eb94: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x49eb94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x49eb98: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x49eb98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x49eb9c: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x49eb9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x49eba0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x49eba0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x49eba4: 0x0  nop
    ctx->pc = 0x49eba4u;
    // NOP
    // 0x49eba8: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x49EBA8u;
    {
        const bool branch_taken_0x49eba8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x49eba8) {
            ctx->pc = 0x49EBACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x49EBA8u;
            // 0x49ebac: 0xe4410000  swc1        $f1, 0x0($v0) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x49EBB0u;
            goto label_49ebb0;
        }
    }
    ctx->pc = 0x49EBB0u;
label_49ebb0:
    // 0x49ebb0: 0x96620000  lhu         $v0, 0x0($s3)
    ctx->pc = 0x49ebb0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x49ebb4: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x49ebb4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x49ebb8: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x49ebb8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x49ebbc: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x49EBBCu;
    {
        const bool branch_taken_0x49ebbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x49EBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49EBBCu;
        // 0x49ebc0: 0x26310008  addiu       $s1, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49ebbc) {
            ctx->pc = 0x49EB58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_49eb58;
        }
    }
    ctx->pc = 0x49EBC4u;
label_49ebc4:
    // 0x49ebc4: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x49ebc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x49ebc8: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x49ebc8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x49ebcc: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x49ebccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x49ebd0: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x49ebd0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x49ebd4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x49ebd4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x49ebd8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x49ebd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x49ebdc: 0x3e00008  jr          $ra
    ctx->pc = 0x49EBDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49EBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49EBDCu;
        // 0x49ebe0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49EBDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49EBE4u;
    // 0x49ebe4: 0x0  nop
    ctx->pc = 0x49ebe4u;
    // NOP
}
