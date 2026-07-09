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

// Function: FUN_0049eea8
// Address: 0x49eea8 - 0x49ef58
void FUN_0049eea8_0x49eea8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0049eea8_0x49eea8");
#endif

    switch (ctx->pc) {
        case 0x49eeccu: goto label_49eecc;
        case 0x49eee0u: goto label_49eee0;
        case 0x49eef0u: goto label_49eef0;
        case 0x49ef04u: goto label_49ef04;
        case 0x49ef10u: goto label_49ef10;
        default: break;
    }

    ctx->pc = 0x49eea8u;

    // 0x49eea8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x49eea8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x49eeac: 0x3085ffff  andi        $a1, $a0, 0xFFFF
    ctx->pc = 0x49eeacu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x49eeb0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x49eeb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x49eeb4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x49eeb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x49eeb8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x49eeb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x49eebc: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x49eebcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x49eec0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x49eec0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x49eec4: 0xc1ea9d4  jal         func_7AA750
    ctx->pc = 0x49EEC4u;
    SET_GPR_U32(ctx, 31, 0x49EECCu);
    ctx->pc = 0x49EEC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49EEC4u;
    // 0x49eec8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA750u, 0x49EEC4u, 0x49EECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49EECCu;
label_49eecc:
    // 0x49eecc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x49eeccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49eed0: 0x96420000  lhu         $v0, 0x0($s2)
    ctx->pc = 0x49eed0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x49eed4: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x49EED4u;
    {
        const bool branch_taken_0x49eed4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49EED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49EED4u;
        // 0x49eed8: 0x26500006  addiu       $s0, $s2, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49eed4) {
            ctx->pc = 0x49EF40u;
            goto label_49ef40;
        }
    }
    ctx->pc = 0x49EEDCu;
    // 0x49eedc: 0x0  nop
    ctx->pc = 0x49eedcu;
    // NOP
label_49eee0:
    // 0x49eee0: 0x96040000  lhu         $a0, 0x0($s0)
    ctx->pc = 0x49eee0u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x49eee4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x49eee4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x49eee8: 0xc1e9ec6  jal         func_7A7B18
    ctx->pc = 0x49EEE8u;
    SET_GPR_U32(ctx, 31, 0x49EEF0u);
    ctx->pc = 0x49EEECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49EEE8u;
    // 0x49eeec: 0x30847fff  andi        $a0, $a0, 0x7FFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32767);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A7B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A7B18u, 0x49EEE8u, 0x49EEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49EEF0u;
label_49eef0:
    // 0x49eef0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x49eef0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49eef4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x49eef4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49eef8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x49eef8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49eefc: 0xc1271ea  jal         func_49C7A8
    ctx->pc = 0x49EEFCu;
    SET_GPR_U32(ctx, 31, 0x49EF04u);
    ctx->pc = 0x49EF00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49EEFCu;
    // 0x49ef00: 0x27a50014  addiu       $a1, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49C7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49C7A8u, 0x49EEFCu, 0x49EF04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49EF04u;
label_49ef04:
    // 0x49ef04: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x49ef04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x49ef08: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x49EF08u;
    SET_GPR_U32(ctx, 31, 0x49EF10u);
    ctx->pc = 0x49EF0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49EF08u;
    // 0x49ef0c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x49EF08u, 0x49EF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49EF10u;
label_49ef10:
    // 0x49ef10: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x49ef10u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x49ef14: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x49ef14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x49ef18: 0xc42026f0  lwc1        $f0, 0x26F0($at)
    ctx->pc = 0x49ef18u;
    { uint32_t bits = FAST_READ32(0x9126F0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x49ef1c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x49ef1cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x49ef20: 0x0  nop
    ctx->pc = 0x49ef20u;
    // NOP
    // 0x49ef24: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x49EF24u;
    {
        const bool branch_taken_0x49ef24 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x49ef24) {
            ctx->pc = 0x49EF28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x49EF24u;
            // 0x49ef28: 0xe7814f80  swc1        $f1, 0x4F80($gp) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 20352), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x49EF2Cu;
            goto label_49ef2c;
        }
    }
    ctx->pc = 0x49EF2Cu;
label_49ef2c:
    // 0x49ef2c: 0x96420000  lhu         $v0, 0x0($s2)
    ctx->pc = 0x49ef2cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x49ef30: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x49ef30u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x49ef34: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x49ef34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x49ef38: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x49EF38u;
    {
        const bool branch_taken_0x49ef38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x49EF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49EF38u;
        // 0x49ef3c: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49ef38) {
            ctx->pc = 0x49EEE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_49eee0;
        }
    }
    ctx->pc = 0x49EF40u;
label_49ef40:
    // 0x49ef40: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x49ef40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x49ef44: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x49ef44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x49ef48: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x49ef48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x49ef4c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x49ef4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x49ef50: 0x3e00008  jr          $ra
    ctx->pc = 0x49EF50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49EF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49EF50u;
        // 0x49ef54: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49EF50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49EF58u;
}
