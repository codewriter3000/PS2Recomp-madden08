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

// Function: FUN_00269f90
// Address: 0x269f90 - 0x26a058
void FUN_00269f90_0x269f90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00269f90_0x269f90");
#endif

    switch (ctx->pc) {
        case 0x269fb8u: goto label_269fb8;
        case 0x269fc4u: goto label_269fc4;
        case 0x269fdcu: goto label_269fdc;
        case 0x269fe4u: goto label_269fe4;
        case 0x269fecu: goto label_269fec;
        case 0x269ff4u: goto label_269ff4;
        case 0x26a000u: goto label_26a000;
        case 0x26a008u: goto label_26a008;
        case 0x26a014u: goto label_26a014;
        case 0x26a01cu: goto label_26a01c;
        case 0x26a024u: goto label_26a024;
        case 0x26a040u: goto label_26a040;
        default: break;
    }

    ctx->pc = 0x269f90u;

    // 0x269f90: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x269f90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x269f94: 0x240203fc  addiu       $v0, $zero, 0x3FC
    ctx->pc = 0x269f94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1020));
    // 0x269f98: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x269f98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x269f9c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x269f9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x269fa0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x269fa0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269fa4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x269fa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x269fa8: 0x12420025  beq         $s2, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x269FA8u;
    {
        const bool branch_taken_0x269fa8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x269FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269FA8u;
        // 0x269fac: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269fa8) {
            ctx->pc = 0x26A040u;
            goto label_26a040;
        }
    }
    ctx->pc = 0x269FB0u;
    // 0x269fb0: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x269FB0u;
    SET_GPR_U32(ctx, 31, 0x269FB8u);
    ctx->pc = 0x269FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269FB0u;
    // 0x269fb4: 0x3c100016  lui         $s0, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)22 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x269FB0u, 0x269FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269FB8u;
label_269fb8:
    // 0x269fb8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x269fb8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269fbc: 0xc1b133c  jal         func_6C4CF0
    ctx->pc = 0x269FBCu;
    SET_GPR_U32(ctx, 31, 0x269FC4u);
    ctx->pc = 0x269FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269FBCu;
    // 0x269fc0: 0x2610bf68  addiu       $s0, $s0, -0x4098 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294950760));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4CF0u, 0x269FBCu, 0x269FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269FC4u;
label_269fc4:
    // 0x269fc4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x269fc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269fc8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x269fc8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269fcc: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x269fccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269fd0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x269fd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269fd4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x269FD4u;
    SET_GPR_U32(ctx, 31, 0x269FDCu);
    ctx->pc = 0x269FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269FD4u;
    // 0x269fd8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x269FD4u, 0x269FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269FDCu;
label_269fdc:
    // 0x269fdc: 0xc09a980  jal         func_26A600
    ctx->pc = 0x269FDCu;
    SET_GPR_U32(ctx, 31, 0x269FE4u);
    ctx->pc = 0x269FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269FDCu;
    // 0x269fe0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26A600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A600u, 0x269FDCu, 0x269FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269FE4u;
label_269fe4:
    // 0x269fe4: 0xc09b454  jal         func_26D150
    ctx->pc = 0x269FE4u;
    SET_GPR_U32(ctx, 31, 0x269FECu);
    ctx->pc = 0x26D150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26D150u, 0x269FE4u, 0x269FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269FECu;
label_269fec:
    // 0x269fec: 0xc09a816  jal         func_26A058
    ctx->pc = 0x269FECu;
    SET_GPR_U32(ctx, 31, 0x269FF4u);
    ctx->pc = 0x269FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269FECu;
    // 0x269ff0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26A058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A058u, 0x269FECu, 0x269FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269FF4u;
label_269ff4:
    // 0x269ff4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x269ff4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269ff8: 0xc06f18a  jal         func_1BC628
    ctx->pc = 0x269FF8u;
    SET_GPR_U32(ctx, 31, 0x26A000u);
    ctx->pc = 0x269FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269FF8u;
    // 0x269ffc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BC628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BC628u, 0x269FF8u, 0x26A000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A000u;
label_26a000:
    // 0x26a000: 0xc1b133c  jal         func_6C4CF0
    ctx->pc = 0x26A000u;
    SET_GPR_U32(ctx, 31, 0x26A008u);
    ctx->pc = 0x6C4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4CF0u, 0x26A000u, 0x26A008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A008u;
label_26a008:
    // 0x26a008: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x26a008u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a00c: 0xc06f1ca  jal         func_1BC728
    ctx->pc = 0x26A00Cu;
    SET_GPR_U32(ctx, 31, 0x26A014u);
    ctx->pc = 0x26A010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A00Cu;
    // 0x26a010: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BC728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BC728u, 0x26A00Cu, 0x26A014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A014u;
label_26a014:
    // 0x26a014: 0xc06f1c2  jal         func_1BC708
    ctx->pc = 0x26A014u;
    SET_GPR_U32(ctx, 31, 0x26A01Cu);
    ctx->pc = 0x26A018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A014u;
    // 0x26a018: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BC708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BC708u, 0x26A014u, 0x26A01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A01Cu;
label_26a01c:
    // 0x26a01c: 0xc1b133c  jal         func_6C4CF0
    ctx->pc = 0x26A01Cu;
    SET_GPR_U32(ctx, 31, 0x26A024u);
    ctx->pc = 0x6C4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4CF0u, 0x26A01Cu, 0x26A024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A024u;
label_26a024:
    // 0x26a024: 0x3c055941  lui         $a1, 0x5941
    ctx->pc = 0x26a024u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22849 << 16));
    // 0x26a028: 0x3c065448  lui         $a2, 0x5448
    ctx->pc = 0x26a028u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21576 << 16));
    // 0x26a02c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x26a02cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a030: 0x34a54c50  ori         $a1, $a1, 0x4C50
    ctx->pc = 0x26a030u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    // 0x26a034: 0x34c64344  ori         $a2, $a2, 0x4344
    ctx->pc = 0x26a034u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)17220);
    // 0x26a038: 0xc19297e  jal         func_64A5F8
    ctx->pc = 0x26A038u;
    SET_GPR_U32(ctx, 31, 0x26A040u);
    ctx->pc = 0x26A03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A038u;
    // 0x26a03c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64A5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64A5F8u, 0x26A038u, 0x26A040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A040u;
label_26a040:
    // 0x26a040: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x26a040u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x26a044: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x26a044u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26a048: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x26a048u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26a04c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26a04cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26a050: 0x3e00008  jr          $ra
    ctx->pc = 0x26A050u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26A054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A050u;
        // 0x26a054: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26A050u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26A058u;
}
