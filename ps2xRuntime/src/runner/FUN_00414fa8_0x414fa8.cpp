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

// Function: FUN_00414fa8
// Address: 0x414fa8 - 0x415048
void FUN_00414fa8_0x414fa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00414fa8_0x414fa8");
#endif

    switch (ctx->pc) {
        case 0x414fd0u: goto label_414fd0;
        case 0x414fe4u: goto label_414fe4;
        case 0x414fecu: goto label_414fec;
        case 0x414ff4u: goto label_414ff4;
        case 0x415014u: goto label_415014;
        case 0x415030u: goto label_415030;
        default: break;
    }

    ctx->pc = 0x414fa8u;

    // 0x414fa8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x414fa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x414fac: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x414facu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x414fb0: 0x8c842fb8  lw          $a0, 0x2FB8($a0)
    ctx->pc = 0x414fb0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912FB8u));
    // 0x414fb4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x414fb4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x414fb8: 0x8ca52fbc  lw          $a1, 0x2FBC($a1)
    ctx->pc = 0x414fb8u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912FBCu));
    // 0x414fbc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x414fbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x414fc0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x414fc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x414fc4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x414fc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x414fc8: 0xc10511a  jal         func_414468
    ctx->pc = 0x414FC8u;
    SET_GPR_U32(ctx, 31, 0x414FD0u);
    ctx->pc = 0x414FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x414FC8u;
    // 0x414fcc: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x414468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x414468u, 0x414FC8u, 0x414FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414FD0u;
label_414fd0:
    // 0x414fd0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x414FD0u;
    {
        const bool branch_taken_0x414fd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x414FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414FD0u;
        // 0x414fd4: 0x8f845848  lw          $a0, 0x5848($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22600)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x414fd0) {
            ctx->pc = 0x414FE4u;
            goto label_414fe4;
        }
    }
    ctx->pc = 0x414FD8u;
    // 0x414fd8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x414fd8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x414fdc: 0xc10513e  jal         func_4144F8
    ctx->pc = 0x414FDCu;
    SET_GPR_U32(ctx, 31, 0x414FE4u);
    ctx->pc = 0x414FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x414FDCu;
    // 0x414fe0: 0x8f85584c  lw          $a1, 0x584C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22604)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4144F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4144F8u, 0x414FDCu, 0x414FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414FE4u;
label_414fe4:
    // 0x414fe4: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x414FE4u;
    SET_GPR_U32(ctx, 31, 0x414FECu);
    ctx->pc = 0x414FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x414FE4u;
    // 0x414fe8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x414FE4u, 0x414FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414FECu;
label_414fec:
    // 0x414fec: 0xc19bca6  jal         func_66F298
    ctx->pc = 0x414FECu;
    SET_GPR_U32(ctx, 31, 0x414FF4u);
    ctx->pc = 0x414FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x414FECu;
    // 0x414ff0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F298u, 0x414FECu, 0x414FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414FF4u;
label_414ff4:
    // 0x414ff4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x414ff4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x414ff8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x414ff8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x414ffc: 0x8ca52fc0  lw          $a1, 0x2FC0($a1)
    ctx->pc = 0x414ffcu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912FC0u));
    // 0x415000: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x415000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x415004: 0x10a2000a  beq         $a1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x415004u;
    {
        const bool branch_taken_0x415004 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x415008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x415004u;
        // 0x415008: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x415004) {
            ctx->pc = 0x415030u;
            goto label_415030;
        }
    }
    ctx->pc = 0x41500Cu;
    // 0x41500c: 0xc11c17c  jal         func_4705F0
    ctx->pc = 0x41500Cu;
    SET_GPR_U32(ctx, 31, 0x415014u);
    ctx->pc = 0x415010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41500Cu;
    // 0x415010: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4705F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4705F0u, 0x41500Cu, 0x415014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x415014u;
label_415014:
    // 0x415014: 0x2c42000f  sltiu       $v0, $v0, 0xF
    ctx->pc = 0x415014u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
    // 0x415018: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x415018u;
    {
        const bool branch_taken_0x415018 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x41501Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x415018u;
        // 0x41501c: 0x8f855850  lw          $a1, 0x5850($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22608)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x415018) {
            ctx->pc = 0x415030u;
            goto label_415030;
        }
    }
    ctx->pc = 0x415020u;
    // 0x415020: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x415020u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x415024: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x415024u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x415028: 0xc11c236  jal         func_4708D8
    ctx->pc = 0x415028u;
    SET_GPR_U32(ctx, 31, 0x415030u);
    ctx->pc = 0x41502Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x415028u;
    // 0x41502c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4708D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4708D8u, 0x415028u, 0x415030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x415030u;
label_415030:
    // 0x415030: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x415030u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x415034: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x415034u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x415038: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x415038u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x41503c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41503cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x415040: 0x3e00008  jr          $ra
    ctx->pc = 0x415040u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x415044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x415040u;
        // 0x415044: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x415040u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x415048u;
}
