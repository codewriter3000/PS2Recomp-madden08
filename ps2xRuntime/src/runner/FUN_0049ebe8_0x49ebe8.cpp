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

// Function: FUN_0049ebe8
// Address: 0x49ebe8 - 0x49ec98
void FUN_0049ebe8_0x49ebe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0049ebe8_0x49ebe8");
#endif

    switch (ctx->pc) {
        case 0x49ec0cu: goto label_49ec0c;
        case 0x49ec20u: goto label_49ec20;
        case 0x49ec30u: goto label_49ec30;
        case 0x49ec44u: goto label_49ec44;
        case 0x49ec50u: goto label_49ec50;
        default: break;
    }

    ctx->pc = 0x49ebe8u;

    // 0x49ebe8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x49ebe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x49ebec: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x49ebecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x49ebf0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x49ebf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x49ebf4: 0x24050113  addiu       $a1, $zero, 0x113
    ctx->pc = 0x49ebf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 275));
    // 0x49ebf8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x49ebf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x49ebfc: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x49ebfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x49ec00: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x49ec00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x49ec04: 0xc1ea9d4  jal         func_7AA750
    ctx->pc = 0x49EC04u;
    SET_GPR_U32(ctx, 31, 0x49EC0Cu);
    ctx->pc = 0x49EC08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49EC04u;
    // 0x49ec08: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA750u, 0x49EC04u, 0x49EC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49EC0Cu;
label_49ec0c:
    // 0x49ec0c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x49ec0cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49ec10: 0x96420000  lhu         $v0, 0x0($s2)
    ctx->pc = 0x49ec10u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x49ec14: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x49EC14u;
    {
        const bool branch_taken_0x49ec14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49EC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49EC14u;
        // 0x49ec18: 0x26500006  addiu       $s0, $s2, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49ec14) {
            ctx->pc = 0x49EC80u;
            goto label_49ec80;
        }
    }
    ctx->pc = 0x49EC1Cu;
    // 0x49ec1c: 0x0  nop
    ctx->pc = 0x49ec1cu;
    // NOP
label_49ec20:
    // 0x49ec20: 0x96040000  lhu         $a0, 0x0($s0)
    ctx->pc = 0x49ec20u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x49ec24: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x49ec24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x49ec28: 0xc1e9ec6  jal         func_7A7B18
    ctx->pc = 0x49EC28u;
    SET_GPR_U32(ctx, 31, 0x49EC30u);
    ctx->pc = 0x49EC2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49EC28u;
    // 0x49ec2c: 0x30847fff  andi        $a0, $a0, 0x7FFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32767);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A7B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A7B18u, 0x49EC28u, 0x49EC30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49EC30u;
label_49ec30:
    // 0x49ec30: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x49ec30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49ec34: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x49ec34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49ec38: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x49ec38u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49ec3c: 0xc1271ea  jal         func_49C7A8
    ctx->pc = 0x49EC3Cu;
    SET_GPR_U32(ctx, 31, 0x49EC44u);
    ctx->pc = 0x49EC40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49EC3Cu;
    // 0x49ec40: 0x27a50014  addiu       $a1, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49C7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49C7A8u, 0x49EC3Cu, 0x49EC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49EC44u;
label_49ec44:
    // 0x49ec44: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x49ec44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x49ec48: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x49EC48u;
    SET_GPR_U32(ctx, 31, 0x49EC50u);
    ctx->pc = 0x49EC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49EC48u;
    // 0x49ec4c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x49EC48u, 0x49EC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49EC50u;
label_49ec50:
    // 0x49ec50: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x49ec50u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x49ec54: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x49ec54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x49ec58: 0xc42026e0  lwc1        $f0, 0x26E0($at)
    ctx->pc = 0x49ec58u;
    { uint32_t bits = FAST_READ32(0x9126E0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x49ec5c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x49ec5cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x49ec60: 0x0  nop
    ctx->pc = 0x49ec60u;
    // NOP
    // 0x49ec64: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x49EC64u;
    {
        const bool branch_taken_0x49ec64 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x49ec64) {
            ctx->pc = 0x49EC68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x49EC64u;
            // 0x49ec68: 0xe7814f70  swc1        $f1, 0x4F70($gp) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 20336), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x49EC6Cu;
            goto label_49ec6c;
        }
    }
    ctx->pc = 0x49EC6Cu;
label_49ec6c:
    // 0x49ec6c: 0x96420000  lhu         $v0, 0x0($s2)
    ctx->pc = 0x49ec6cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x49ec70: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x49ec70u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x49ec74: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x49ec74u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x49ec78: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x49EC78u;
    {
        const bool branch_taken_0x49ec78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x49EC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49EC78u;
        // 0x49ec7c: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49ec78) {
            ctx->pc = 0x49EC20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_49ec20;
        }
    }
    ctx->pc = 0x49EC80u;
label_49ec80:
    // 0x49ec80: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x49ec80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x49ec84: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x49ec84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x49ec88: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x49ec88u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x49ec8c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x49ec8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x49ec90: 0x3e00008  jr          $ra
    ctx->pc = 0x49EC90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49EC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49EC90u;
        // 0x49ec94: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49EC90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49EC98u;
}
