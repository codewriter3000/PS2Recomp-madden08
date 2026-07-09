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

// Function: FUN_0053eb80
// Address: 0x53eb80 - 0x53ece8
void FUN_0053eb80_0x53eb80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0053eb80_0x53eb80");
#endif

    switch (ctx->pc) {
        case 0x53eba8u: goto label_53eba8;
        case 0x53ebb8u: goto label_53ebb8;
        case 0x53ebd8u: goto label_53ebd8;
        case 0x53ebf8u: goto label_53ebf8;
        case 0x53ec14u: goto label_53ec14;
        case 0x53ec1cu: goto label_53ec1c;
        case 0x53ec24u: goto label_53ec24;
        case 0x53ec2cu: goto label_53ec2c;
        case 0x53ec34u: goto label_53ec34;
        case 0x53ec50u: goto label_53ec50;
        case 0x53ec64u: goto label_53ec64;
        case 0x53ec88u: goto label_53ec88;
        case 0x53eca4u: goto label_53eca4;
        case 0x53ecacu: goto label_53ecac;
        case 0x53ecb4u: goto label_53ecb4;
        case 0x53ecbcu: goto label_53ecbc;
        default: break;
    }

    ctx->pc = 0x53eb80u;

    // 0x53eb80: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x53eb80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x53eb84: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x53eb84u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x53eb88: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x53eb88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x53eb8c: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x53eb8cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x53eb90: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x53eb90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x53eb94: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x53eb94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x53eb98: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x53eb98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x53eb9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x53eb9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x53eba0: 0xc173e40  jal         func_5CF900
    ctx->pc = 0x53EBA0u;
    SET_GPR_U32(ctx, 31, 0x53EBA8u);
    ctx->pc = 0x53EBA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53EBA0u;
    // 0x53eba4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CF900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CF900u, 0x53EBA0u, 0x53EBA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53EBA8u;
label_53eba8:
    // 0x53eba8: 0x8f828e24  lw          $v0, -0x71DC($gp)
    ctx->pc = 0x53eba8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938148)));
    // 0x53ebac: 0x9452000c  lhu         $s2, 0xC($v0)
    ctx->pc = 0x53ebacu;
    SET_GPR_U32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x53ebb0: 0x1240000d  beqz        $s2, . + 4 + (0xD << 2)
    ctx->pc = 0x53EBB0u;
    {
        const bool branch_taken_0x53ebb0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x53EBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53EBB0u;
        // 0x53ebb4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53ebb0) {
            ctx->pc = 0x53EBE8u;
            goto label_53ebe8;
        }
    }
    ctx->pc = 0x53EBB8u;
label_53ebb8:
    // 0x53ebb8: 0x8f828e24  lw          $v0, -0x71DC($gp)
    ctx->pc = 0x53ebb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938148)));
    // 0x53ebbc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x53ebbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x53ebc0: 0x712021  addu        $a0, $v1, $s1
    ctx->pc = 0x53ebc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x53ebc4: 0x90820229  lbu         $v0, 0x229($a0)
    ctx->pc = 0x53ebc4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 553)));
    // 0x53ebc8: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x53EBC8u;
    {
        const bool branch_taken_0x53ebc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x53ebc8) {
            ctx->pc = 0x53EBCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x53EBC8u;
            // 0x53ebcc: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x53EBDCu;
            goto label_53ebdc;
        }
    }
    ctx->pc = 0x53EBD0u;
    // 0x53ebd0: 0xc1864c0  jal         func_619300
    ctx->pc = 0x53EBD0u;
    SET_GPR_U32(ctx, 31, 0x53EBD8u);
    ctx->pc = 0x53EBD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53EBD0u;
    // 0x53ebd4: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619300u, 0x53EBD0u, 0x53EBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53EBD8u;
label_53ebd8:
    // 0x53ebd8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x53ebd8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_53ebdc:
    // 0x53ebdc: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x53ebdcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x53ebe0: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x53EBE0u;
    {
        const bool branch_taken_0x53ebe0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x53EBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53EBE0u;
        // 0x53ebe4: 0x263114f0  addiu       $s1, $s1, 0x14F0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 5360));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53ebe0) {
            ctx->pc = 0x53EBB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53ebb8;
        }
    }
    ctx->pc = 0x53EBE8u;
label_53ebe8:
    // 0x53ebe8: 0x12400015  beqz        $s2, . + 4 + (0x15 << 2)
    ctx->pc = 0x53EBE8u;
    {
        const bool branch_taken_0x53ebe8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x53EBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53EBE8u;
        // 0x53ebec: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53ebe8) {
            ctx->pc = 0x53EC40u;
            goto label_53ec40;
        }
    }
    ctx->pc = 0x53EBF0u;
    // 0x53ebf0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x53ebf0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53ebf4: 0x8f828e24  lw          $v0, -0x71DC($gp)
    ctx->pc = 0x53ebf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938148)));
label_53ebf8:
    // 0x53ebf8: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x53ebf8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x53ebfc: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x53ebfcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x53ec00: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x53ec00u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x53ec04: 0x2138021  addu        $s0, $s0, $s3
    ctx->pc = 0x53ec04u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x53ec08: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x53ec08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53ec0c: 0xc16e388  jal         func_5B8E20
    ctx->pc = 0x53EC0Cu;
    SET_GPR_U32(ctx, 31, 0x53EC14u);
    ctx->pc = 0x53EC10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53EC0Cu;
    // 0x53ec10: 0x267314f0  addiu       $s3, $s3, 0x14F0 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 5360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B8E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B8E20u, 0x53EC0Cu, 0x53EC14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53EC14u;
label_53ec14:
    // 0x53ec14: 0xc14f896  jal         func_53E258
    ctx->pc = 0x53EC14u;
    SET_GPR_U32(ctx, 31, 0x53EC1Cu);
    ctx->pc = 0x53EC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53EC14u;
    // 0x53ec18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53E258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53E258u, 0x53EC14u, 0x53EC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53EC1Cu;
label_53ec1c:
    // 0x53ec1c: 0xc123fd0  jal         func_48FF40
    ctx->pc = 0x53EC1Cu;
    SET_GPR_U32(ctx, 31, 0x53EC24u);
    ctx->pc = 0x53EC20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53EC1Cu;
    // 0x53ec20: 0x260401b0  addiu       $a0, $s0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FF40u, 0x53EC1Cu, 0x53EC24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53EC24u;
label_53ec24:
    // 0x53ec24: 0xc124a7c  jal         func_4929F0
    ctx->pc = 0x53EC24u;
    SET_GPR_U32(ctx, 31, 0x53EC2Cu);
    ctx->pc = 0x53EC28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53EC24u;
    // 0x53ec28: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4929F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4929F0u, 0x53EC24u, 0x53EC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53EC2Cu;
label_53ec2c:
    // 0x53ec2c: 0xc12b25e  jal         func_4AC978
    ctx->pc = 0x53EC2Cu;
    SET_GPR_U32(ctx, 31, 0x53EC34u);
    ctx->pc = 0x53EC30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53EC2Cu;
    // 0x53ec30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AC978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AC978u, 0x53EC2Cu, 0x53EC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53EC34u;
label_53ec34:
    // 0x53ec34: 0x232102b  sltu        $v0, $s1, $s2
    ctx->pc = 0x53ec34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x53ec38: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x53EC38u;
    {
        const bool branch_taken_0x53ec38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x53EC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53EC38u;
        // 0x53ec3c: 0x8f828e24  lw          $v0, -0x71DC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53ec38) {
            ctx->pc = 0x53EBF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53ebf8;
        }
    }
    ctx->pc = 0x53EC40u;
label_53ec40:
    // 0x53ec40: 0x1240000b  beqz        $s2, . + 4 + (0xB << 2)
    ctx->pc = 0x53EC40u;
    {
        const bool branch_taken_0x53ec40 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x53EC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53EC40u;
        // 0x53ec44: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53ec40) {
            ctx->pc = 0x53EC70u;
            goto label_53ec70;
        }
    }
    ctx->pc = 0x53EC48u;
    // 0x53ec48: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x53ec48u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53ec4c: 0x0  nop
    ctx->pc = 0x53ec4cu;
    // NOP
label_53ec50:
    // 0x53ec50: 0x8f828e24  lw          $v0, -0x71DC($gp)
    ctx->pc = 0x53ec50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938148)));
    // 0x53ec54: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x53ec54u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x53ec58: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x53ec58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x53ec5c: 0xc14dfc0  jal         func_537F00
    ctx->pc = 0x53EC5Cu;
    SET_GPR_U32(ctx, 31, 0x53EC64u);
    ctx->pc = 0x53EC60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53EC5Cu;
    // 0x53ec60: 0x912021  addu        $a0, $a0, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537F00u, 0x53EC5Cu, 0x53EC64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53EC64u;
label_53ec64:
    // 0x53ec64: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x53ec64u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x53ec68: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x53EC68u;
    {
        const bool branch_taken_0x53ec68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x53EC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53EC68u;
        // 0x53ec6c: 0x263114f0  addiu       $s1, $s1, 0x14F0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 5360));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53ec68) {
            ctx->pc = 0x53EC50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53ec50;
        }
    }
    ctx->pc = 0x53EC70u;
label_53ec70:
    // 0x53ec70: 0x8f828e24  lw          $v0, -0x71DC($gp)
    ctx->pc = 0x53ec70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938148)));
    // 0x53ec74: 0x9452000e  lhu         $s2, 0xE($v0)
    ctx->pc = 0x53ec74u;
    SET_GPR_U32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x53ec78: 0x12400013  beqz        $s2, . + 4 + (0x13 << 2)
    ctx->pc = 0x53EC78u;
    {
        const bool branch_taken_0x53ec78 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x53EC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53EC78u;
        // 0x53ec7c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53ec78) {
            ctx->pc = 0x53ECC8u;
            goto label_53ecc8;
        }
    }
    ctx->pc = 0x53EC80u;
    // 0x53ec80: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x53ec80u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53ec84: 0x8f828e24  lw          $v0, -0x71DC($gp)
    ctx->pc = 0x53ec84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938148)));
label_53ec88:
    // 0x53ec88: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x53ec88u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x53ec8c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x53ec8cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x53ec90: 0x8c500004  lw          $s0, 0x4($v0)
    ctx->pc = 0x53ec90u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x53ec94: 0x2138021  addu        $s0, $s0, $s3
    ctx->pc = 0x53ec94u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x53ec98: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x53ec98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53ec9c: 0xc16e388  jal         func_5B8E20
    ctx->pc = 0x53EC9Cu;
    SET_GPR_U32(ctx, 31, 0x53ECA4u);
    ctx->pc = 0x53ECA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53EC9Cu;
    // 0x53eca0: 0x267314f0  addiu       $s3, $s3, 0x14F0 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 5360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B8E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B8E20u, 0x53EC9Cu, 0x53ECA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53ECA4u;
label_53eca4:
    // 0x53eca4: 0xc123fd0  jal         func_48FF40
    ctx->pc = 0x53ECA4u;
    SET_GPR_U32(ctx, 31, 0x53ECACu);
    ctx->pc = 0x53ECA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53ECA4u;
    // 0x53eca8: 0x260401b0  addiu       $a0, $s0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FF40u, 0x53ECA4u, 0x53ECACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53ECACu;
label_53ecac:
    // 0x53ecac: 0xc12b25e  jal         func_4AC978
    ctx->pc = 0x53ECACu;
    SET_GPR_U32(ctx, 31, 0x53ECB4u);
    ctx->pc = 0x53ECB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53ECACu;
    // 0x53ecb0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AC978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AC978u, 0x53ECACu, 0x53ECB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53ECB4u;
label_53ecb4:
    // 0x53ecb4: 0xc14dfc0  jal         func_537F00
    ctx->pc = 0x53ECB4u;
    SET_GPR_U32(ctx, 31, 0x53ECBCu);
    ctx->pc = 0x53ECB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53ECB4u;
    // 0x53ecb8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537F00u, 0x53ECB4u, 0x53ECBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53ECBCu;
label_53ecbc:
    // 0x53ecbc: 0x232102b  sltu        $v0, $s1, $s2
    ctx->pc = 0x53ecbcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x53ecc0: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x53ECC0u;
    {
        const bool branch_taken_0x53ecc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x53ECC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53ECC0u;
        // 0x53ecc4: 0x8f828e24  lw          $v0, -0x71DC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53ecc0) {
            ctx->pc = 0x53EC88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53ec88;
        }
    }
    ctx->pc = 0x53ECC8u;
label_53ecc8:
    // 0x53ecc8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x53ecc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x53eccc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x53ecccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x53ecd0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x53ecd0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x53ecd4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x53ecd4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x53ecd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x53ecd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53ecdc: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x53ecdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x53ece0: 0x3e00008  jr          $ra
    ctx->pc = 0x53ECE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53ECE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53ECE0u;
        // 0x53ece4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53ECE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53ECE8u;
}
