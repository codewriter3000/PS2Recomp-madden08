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

// Function: FUN_0049ed48
// Address: 0x49ed48 - 0x49edf8
void FUN_0049ed48_0x49ed48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0049ed48_0x49ed48");
#endif

    switch (ctx->pc) {
        case 0x49ed6cu: goto label_49ed6c;
        case 0x49ed80u: goto label_49ed80;
        case 0x49ed90u: goto label_49ed90;
        case 0x49eda4u: goto label_49eda4;
        case 0x49edb0u: goto label_49edb0;
        default: break;
    }

    ctx->pc = 0x49ed48u;

    // 0x49ed48: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x49ed48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x49ed4c: 0x3085ffff  andi        $a1, $a0, 0xFFFF
    ctx->pc = 0x49ed4cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x49ed50: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x49ed50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x49ed54: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x49ed54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x49ed58: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x49ed58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x49ed5c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x49ed5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x49ed60: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x49ed60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x49ed64: 0xc1ea9d4  jal         func_7AA750
    ctx->pc = 0x49ED64u;
    SET_GPR_U32(ctx, 31, 0x49ED6Cu);
    ctx->pc = 0x49ED68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49ED64u;
    // 0x49ed68: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA750u, 0x49ED64u, 0x49ED6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49ED6Cu;
label_49ed6c:
    // 0x49ed6c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x49ed6cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49ed70: 0x96420000  lhu         $v0, 0x0($s2)
    ctx->pc = 0x49ed70u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x49ed74: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x49ED74u;
    {
        const bool branch_taken_0x49ed74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49ED78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49ED74u;
        // 0x49ed78: 0x26500006  addiu       $s0, $s2, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49ed74) {
            ctx->pc = 0x49EDE0u;
            goto label_49ede0;
        }
    }
    ctx->pc = 0x49ED7Cu;
    // 0x49ed7c: 0x0  nop
    ctx->pc = 0x49ed7cu;
    // NOP
label_49ed80:
    // 0x49ed80: 0x96040000  lhu         $a0, 0x0($s0)
    ctx->pc = 0x49ed80u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x49ed84: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x49ed84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x49ed88: 0xc1e9ec6  jal         func_7A7B18
    ctx->pc = 0x49ED88u;
    SET_GPR_U32(ctx, 31, 0x49ED90u);
    ctx->pc = 0x49ED8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49ED88u;
    // 0x49ed8c: 0x30847fff  andi        $a0, $a0, 0x7FFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32767);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A7B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A7B18u, 0x49ED88u, 0x49ED90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49ED90u;
label_49ed90:
    // 0x49ed90: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x49ed90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49ed94: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x49ed94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49ed98: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x49ed98u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49ed9c: 0xc1271ea  jal         func_49C7A8
    ctx->pc = 0x49ED9Cu;
    SET_GPR_U32(ctx, 31, 0x49EDA4u);
    ctx->pc = 0x49EDA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49ED9Cu;
    // 0x49eda0: 0x27a50014  addiu       $a1, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49C7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49C7A8u, 0x49ED9Cu, 0x49EDA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49EDA4u;
label_49eda4:
    // 0x49eda4: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x49eda4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x49eda8: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x49EDA8u;
    SET_GPR_U32(ctx, 31, 0x49EDB0u);
    ctx->pc = 0x49EDACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49EDA8u;
    // 0x49edac: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x49EDA8u, 0x49EDB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49EDB0u;
label_49edb0:
    // 0x49edb0: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x49edb0u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x49edb4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x49edb4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x49edb8: 0xc42026ec  lwc1        $f0, 0x26EC($at)
    ctx->pc = 0x49edb8u;
    { uint32_t bits = FAST_READ32(0x9126ECu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x49edbc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x49edbcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x49edc0: 0x0  nop
    ctx->pc = 0x49edc0u;
    // NOP
    // 0x49edc4: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x49EDC4u;
    {
        const bool branch_taken_0x49edc4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x49edc4) {
            ctx->pc = 0x49EDC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x49EDC4u;
            // 0x49edc8: 0xe7814f7c  swc1        $f1, 0x4F7C($gp) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 20348), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x49EDCCu;
            goto label_49edcc;
        }
    }
    ctx->pc = 0x49EDCCu;
label_49edcc:
    // 0x49edcc: 0x96420000  lhu         $v0, 0x0($s2)
    ctx->pc = 0x49edccu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x49edd0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x49edd0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x49edd4: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x49edd4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x49edd8: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x49EDD8u;
    {
        const bool branch_taken_0x49edd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x49EDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49EDD8u;
        // 0x49eddc: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49edd8) {
            ctx->pc = 0x49ED80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_49ed80;
        }
    }
    ctx->pc = 0x49EDE0u;
label_49ede0:
    // 0x49ede0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x49ede0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x49ede4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x49ede4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x49ede8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x49ede8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x49edec: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x49edecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x49edf0: 0x3e00008  jr          $ra
    ctx->pc = 0x49EDF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49EDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49EDF0u;
        // 0x49edf4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49EDF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49EDF8u;
}
