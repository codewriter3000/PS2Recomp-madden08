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

// Function: FUN_0035eb88
// Address: 0x35eb88 - 0x35ecd0
void FUN_0035eb88_0x35eb88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0035eb88_0x35eb88");
#endif

    switch (ctx->pc) {
        case 0x35ebc4u: goto label_35ebc4;
        case 0x35ebd8u: goto label_35ebd8;
        case 0x35ebf8u: goto label_35ebf8;
        case 0x35ec04u: goto label_35ec04;
        case 0x35ec1cu: goto label_35ec1c;
        case 0x35ec24u: goto label_35ec24;
        case 0x35ec38u: goto label_35ec38;
        case 0x35ec50u: goto label_35ec50;
        case 0x35ec5cu: goto label_35ec5c;
        case 0x35ec6cu: goto label_35ec6c;
        case 0x35ec78u: goto label_35ec78;
        case 0x35ec90u: goto label_35ec90;
        case 0x35eca4u: goto label_35eca4;
        default: break;
    }

    ctx->pc = 0x35eb88u;

    // 0x35eb88: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x35eb88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x35eb8c: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x35eb8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x35eb90: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x35eb90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x35eb94: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x35eb94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35eb98: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x35eb98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x35eb9c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x35eb9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35eba0: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x35eba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x35eba4: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x35eba4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35eba8: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x35eba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x35ebac: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x35ebacu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35ebb0: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x35ebb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x35ebb4: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x35ebb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x35ebb8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x35ebb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x35ebbc: 0xc0d78f8  jal         func_35E3E0
    ctx->pc = 0x35EBBCu;
    SET_GPR_U32(ctx, 31, 0x35EBC4u);
    ctx->pc = 0x35EBC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35EBBCu;
    // 0x35ebc0: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35E3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35E3E0u, 0x35EBBCu, 0x35EBC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35EBC4u;
label_35ebc4:
    // 0x35ebc4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x35ebc4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35ebc8: 0x12600036  beqz        $s3, . + 4 + (0x36 << 2)
    ctx->pc = 0x35EBC8u;
    {
        const bool branch_taken_0x35ebc8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x35EBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EBC8u;
        // 0x35ebcc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35ebc8) {
            ctx->pc = 0x35ECA4u;
            goto label_35eca4;
        }
    }
    ctx->pc = 0x35EBD0u;
    // 0x35ebd0: 0xc0d7932  jal         func_35E4C8
    ctx->pc = 0x35EBD0u;
    SET_GPR_U32(ctx, 31, 0x35EBD8u);
    ctx->pc = 0x35EBD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35EBD0u;
    // 0x35ebd4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35E4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35E4C8u, 0x35EBD0u, 0x35EBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35EBD8u;
label_35ebd8:
    // 0x35ebd8: 0x26120040  addiu       $s2, $s0, 0x40
    ctx->pc = 0x35ebd8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x35ebdc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x35ebdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35ebe0: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x35ebe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x35ebe4: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x35ebe4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x35ebe8: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x35EBE8u;
    {
        const bool branch_taken_0x35ebe8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x35ebe8) {
            ctx->pc = 0x35EC14u;
            goto label_35ec14;
        }
    }
    ctx->pc = 0x35EBF0u;
    // 0x35ebf0: 0xc116efa  jal         func_45BBE8
    ctx->pc = 0x35EBF0u;
    SET_GPR_U32(ctx, 31, 0x35EBF8u);
    ctx->pc = 0x35EBF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35EBF0u;
    // 0x35ebf4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x35EBF0u, 0x35EBF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35EBF8u;
label_35ebf8:
    // 0x35ebf8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x35ebf8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35ebfc: 0xc0d7838  jal         func_35E0E0
    ctx->pc = 0x35EBFCu;
    SET_GPR_U32(ctx, 31, 0x35EC04u);
    ctx->pc = 0x35EC00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35EBFCu;
    // 0x35ec00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35E0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35E0E0u, 0x35EBFCu, 0x35EC04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35EC04u;
label_35ec04:
    // 0x35ec04: 0x54400027  bnel        $v0, $zero, . + 4 + (0x27 << 2)
    ctx->pc = 0x35EC04u;
    {
        const bool branch_taken_0x35ec04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x35ec04) {
            ctx->pc = 0x35EC08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35EC04u;
            // 0x35ec08: 0x8e150014  lw          $s5, 0x14($s0) (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35ECA4u;
            goto label_35eca4;
        }
    }
    ctx->pc = 0x35EC0Cu;
    // 0x35ec0c: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x35EC0Cu;
    {
        const bool branch_taken_0x35ec0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35EC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EC0Cu;
        // 0x35ec10: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35ec0c) {
            ctx->pc = 0x35ECA8u;
            goto label_35eca8;
        }
    }
    ctx->pc = 0x35EC14u;
label_35ec14:
    // 0x35ec14: 0xc117a02  jal         func_45E808
    ctx->pc = 0x35EC14u;
    SET_GPR_U32(ctx, 31, 0x35EC1Cu);
    ctx->pc = 0x35EC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35EC14u;
    // 0x35ec18: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x35EC14u, 0x35EC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35EC1Cu;
label_35ec1c:
    // 0x35ec1c: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x35EC1Cu;
    SET_GPR_U32(ctx, 31, 0x35EC24u);
    ctx->pc = 0x35EC20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35EC1Cu;
    // 0x35ec20: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x35EC1Cu, 0x35EC24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35EC24u;
label_35ec24:
    // 0x35ec24: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x35ec24u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35ec28: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x35ec28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x35ec2c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x35ec2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35ec30: 0xc115ce6  jal         func_457398
    ctx->pc = 0x35EC30u;
    SET_GPR_U32(ctx, 31, 0x35EC38u);
    ctx->pc = 0x35EC34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35EC30u;
    // 0x35ec34: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x35EC30u, 0x35EC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35EC38u;
label_35ec38:
    // 0x35ec38: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x35ec38u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35ec3c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x35ec3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35ec40: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x35ec40u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35ec44: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x35ec44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35ec48: 0xc0d7760  jal         func_35DD80
    ctx->pc = 0x35EC48u;
    SET_GPR_U32(ctx, 31, 0x35EC50u);
    ctx->pc = 0x35EC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35EC48u;
    // 0x35ec4c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35DD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35DD80u, 0x35EC48u, 0x35EC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35EC50u;
label_35ec50:
    // 0x35ec50: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x35ec50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35ec54: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x35EC54u;
    SET_GPR_U32(ctx, 31, 0x35EC5Cu);
    ctx->pc = 0x35EC58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35EC54u;
    // 0x35ec58: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x35EC54u, 0x35EC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35EC5Cu;
label_35ec5c:
    // 0x35ec5c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x35ec5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35ec60: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x35ec60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x35ec64: 0xc115d5a  jal         func_457568
    ctx->pc = 0x35EC64u;
    SET_GPR_U32(ctx, 31, 0x35EC6Cu);
    ctx->pc = 0x35EC68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35EC64u;
    // 0x35ec68: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x35EC64u, 0x35EC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35EC6Cu;
label_35ec6c:
    // 0x35ec6c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x35ec6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35ec70: 0xc0d7838  jal         func_35E0E0
    ctx->pc = 0x35EC70u;
    SET_GPR_U32(ctx, 31, 0x35EC78u);
    ctx->pc = 0x35EC74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35EC70u;
    // 0x35ec74: 0xafb00000  sw          $s0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35E0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35E0E0u, 0x35EC70u, 0x35EC78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35EC78u;
label_35ec78:
    // 0x35ec78: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x35EC78u;
    {
        const bool branch_taken_0x35ec78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x35EC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EC78u;
        // 0x35ec7c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35ec78) {
            ctx->pc = 0x35EC90u;
            goto label_35ec90;
        }
    }
    ctx->pc = 0x35EC80u;
    // 0x35ec80: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x35ec80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35ec84: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x35ec84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35ec88: 0xc116f22  jal         func_45BC88
    ctx->pc = 0x35EC88u;
    SET_GPR_U32(ctx, 31, 0x35EC90u);
    ctx->pc = 0x35EC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35EC88u;
    // 0x35ec8c: 0x8c550014  lw          $s5, 0x14($v0) (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x35EC88u, 0x35EC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35EC90u;
label_35ec90:
    // 0x35ec90: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x35ec90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x35ec94: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x35EC94u;
    {
        const bool branch_taken_0x35ec94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x35EC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35EC94u;
        // 0x35ec98: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35ec94) {
            ctx->pc = 0x35ECA8u;
            goto label_35eca8;
        }
    }
    ctx->pc = 0x35EC9Cu;
    // 0x35ec9c: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x35EC9Cu;
    SET_GPR_U32(ctx, 31, 0x35ECA4u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x35EC9Cu, 0x35ECA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35ECA4u;
label_35eca4:
    // 0x35eca4: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x35eca4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_35eca8:
    // 0x35eca8: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x35eca8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x35ecac: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x35ecacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x35ecb0: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x35ecb0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x35ecb4: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x35ecb4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x35ecb8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x35ecb8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x35ecbc: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x35ecbcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x35ecc0: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x35ecc0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x35ecc4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x35ecc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x35ecc8: 0x3e00008  jr          $ra
    ctx->pc = 0x35ECC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35ECCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35ECC8u;
        // 0x35eccc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35ECC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35ECD0u;
}
