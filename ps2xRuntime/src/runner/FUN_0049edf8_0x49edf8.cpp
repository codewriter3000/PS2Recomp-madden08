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

// Function: FUN_0049edf8
// Address: 0x49edf8 - 0x49eea8
void FUN_0049edf8_0x49edf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0049edf8_0x49edf8");
#endif

    switch (ctx->pc) {
        case 0x49ee1cu: goto label_49ee1c;
        case 0x49ee30u: goto label_49ee30;
        case 0x49ee40u: goto label_49ee40;
        case 0x49ee54u: goto label_49ee54;
        case 0x49ee60u: goto label_49ee60;
        default: break;
    }

    ctx->pc = 0x49edf8u;

    // 0x49edf8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x49edf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x49edfc: 0x3085ffff  andi        $a1, $a0, 0xFFFF
    ctx->pc = 0x49edfcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x49ee00: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x49ee00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x49ee04: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x49ee04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x49ee08: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x49ee08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x49ee0c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x49ee0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x49ee10: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x49ee10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x49ee14: 0xc1ea9d4  jal         func_7AA750
    ctx->pc = 0x49EE14u;
    SET_GPR_U32(ctx, 31, 0x49EE1Cu);
    ctx->pc = 0x49EE18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49EE14u;
    // 0x49ee18: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA750u, 0x49EE14u, 0x49EE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49EE1Cu;
label_49ee1c:
    // 0x49ee1c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x49ee1cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49ee20: 0x96420000  lhu         $v0, 0x0($s2)
    ctx->pc = 0x49ee20u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x49ee24: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x49EE24u;
    {
        const bool branch_taken_0x49ee24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49EE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49EE24u;
        // 0x49ee28: 0x26500006  addiu       $s0, $s2, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49ee24) {
            ctx->pc = 0x49EE90u;
            goto label_49ee90;
        }
    }
    ctx->pc = 0x49EE2Cu;
    // 0x49ee2c: 0x0  nop
    ctx->pc = 0x49ee2cu;
    // NOP
label_49ee30:
    // 0x49ee30: 0x96040000  lhu         $a0, 0x0($s0)
    ctx->pc = 0x49ee30u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x49ee34: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x49ee34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x49ee38: 0xc1e9ec6  jal         func_7A7B18
    ctx->pc = 0x49EE38u;
    SET_GPR_U32(ctx, 31, 0x49EE40u);
    ctx->pc = 0x49EE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49EE38u;
    // 0x49ee3c: 0x30847fff  andi        $a0, $a0, 0x7FFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32767);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A7B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A7B18u, 0x49EE38u, 0x49EE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49EE40u;
label_49ee40:
    // 0x49ee40: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x49ee40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49ee44: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x49ee44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49ee48: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x49ee48u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49ee4c: 0xc1271ea  jal         func_49C7A8
    ctx->pc = 0x49EE4Cu;
    SET_GPR_U32(ctx, 31, 0x49EE54u);
    ctx->pc = 0x49EE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49EE4Cu;
    // 0x49ee50: 0x27a50014  addiu       $a1, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49C7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49C7A8u, 0x49EE4Cu, 0x49EE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49EE54u;
label_49ee54:
    // 0x49ee54: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x49ee54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x49ee58: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x49EE58u;
    SET_GPR_U32(ctx, 31, 0x49EE60u);
    ctx->pc = 0x49EE5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49EE58u;
    // 0x49ee5c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x49EE58u, 0x49EE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49EE60u;
label_49ee60:
    // 0x49ee60: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x49ee60u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x49ee64: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x49ee64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x49ee68: 0xc42026e8  lwc1        $f0, 0x26E8($at)
    ctx->pc = 0x49ee68u;
    { uint32_t bits = FAST_READ32(0x9126E8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x49ee6c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x49ee6cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x49ee70: 0x0  nop
    ctx->pc = 0x49ee70u;
    // NOP
    // 0x49ee74: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x49EE74u;
    {
        const bool branch_taken_0x49ee74 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x49ee74) {
            ctx->pc = 0x49EE78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x49EE74u;
            // 0x49ee78: 0xe7814f78  swc1        $f1, 0x4F78($gp) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 20344), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x49EE7Cu;
            goto label_49ee7c;
        }
    }
    ctx->pc = 0x49EE7Cu;
label_49ee7c:
    // 0x49ee7c: 0x96420000  lhu         $v0, 0x0($s2)
    ctx->pc = 0x49ee7cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x49ee80: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x49ee80u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x49ee84: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x49ee84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x49ee88: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x49EE88u;
    {
        const bool branch_taken_0x49ee88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x49EE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49EE88u;
        // 0x49ee8c: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49ee88) {
            ctx->pc = 0x49EE30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_49ee30;
        }
    }
    ctx->pc = 0x49EE90u;
label_49ee90:
    // 0x49ee90: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x49ee90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x49ee94: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x49ee94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x49ee98: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x49ee98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x49ee9c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x49ee9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x49eea0: 0x3e00008  jr          $ra
    ctx->pc = 0x49EEA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49EEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49EEA0u;
        // 0x49eea4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49EEA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49EEA8u;
}
