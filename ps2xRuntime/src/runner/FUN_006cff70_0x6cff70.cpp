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

// Function: FUN_006cff70
// Address: 0x6cff70 - 0x6d0050
void FUN_006cff70_0x6cff70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006cff70_0x6cff70");
#endif

    switch (ctx->pc) {
        case 0x6cffc8u: goto label_6cffc8;
        case 0x6cffd8u: goto label_6cffd8;
        case 0x6cffe8u: goto label_6cffe8;
        case 0x6cfff8u: goto label_6cfff8;
        case 0x6d0018u: goto label_6d0018;
        case 0x6d002cu: goto label_6d002c;
        default: break;
    }

    ctx->pc = 0x6cff70u;

    // 0x6cff70: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x6cff70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x6cff74: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6cff74u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6cff78: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6cff78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6cff7c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6cff7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6cff80: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6cff80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6cff84: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x6cff84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6cff88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6cff88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6cff8c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x6cff8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cff90: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x6cff90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cff94: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x6cff94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x6cff98: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x6CFF98u;
    {
        const bool branch_taken_0x6cff98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CFF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CFF98u;
        // 0x6cff9c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cff98) {
            ctx->pc = 0x6D0034u;
            goto label_6d0034;
        }
    }
    ctx->pc = 0x6CFFA0u;
    // 0x6cffa0: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6cffa0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6cffa4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6cffa4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6cffa8: 0x24429300  addiu       $v0, $v0, -0x6D00
    ctx->pc = 0x6cffa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939392));
    // 0x6cffac: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6cffacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6cffb0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6cffb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6cffb4: 0x800008  jr          $a0
    ctx->pc = 0x6CFFB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6CFFBCu: goto label_6cffbc;
            case 0x6CFFD0u: goto label_6cffd0;
            case 0x6CFFE0u: goto label_6cffe0;
            case 0x6CFFF0u: goto label_6cfff0;
            case 0x6D0000u: goto label_6d0000;
            case 0x6D0020u: goto label_6d0020;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CFFB4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6CFFBCu;
label_6cffbc:
    // 0x6cffbc: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x6cffbcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x6cffc0: 0xc1b3d96  jal         func_6CF658
    ctx->pc = 0x6CFFC0u;
    SET_GPR_U32(ctx, 31, 0x6CFFC8u);
    ctx->pc = 0x6CFFC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CFFC0u;
    // 0x6cffc4: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CF658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CF658u, 0x6CFFC0u, 0x6CFFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CFFC8u;
label_6cffc8:
    // 0x6cffc8: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x6CFFC8u;
    {
        const bool branch_taken_0x6cffc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CFFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CFFC8u;
        // 0x6cffcc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cffc8) {
            ctx->pc = 0x6D003Cu;
            goto label_6d003c;
        }
    }
    ctx->pc = 0x6CFFD0u;
label_6cffd0:
    // 0x6cffd0: 0xc1b3dbc  jal         func_6CF6F0
    ctx->pc = 0x6CFFD0u;
    SET_GPR_U32(ctx, 31, 0x6CFFD8u);
    ctx->pc = 0x6CF6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CF6F0u, 0x6CFFD0u, 0x6CFFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CFFD8u;
label_6cffd8:
    // 0x6cffd8: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x6CFFD8u;
    {
        const bool branch_taken_0x6cffd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CFFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CFFD8u;
        // 0x6cffdc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cffd8) {
            ctx->pc = 0x6D003Cu;
            goto label_6d003c;
        }
    }
    ctx->pc = 0x6CFFE0u;
label_6cffe0:
    // 0x6cffe0: 0xc1b3e00  jal         func_6CF800
    ctx->pc = 0x6CFFE0u;
    SET_GPR_U32(ctx, 31, 0x6CFFE8u);
    ctx->pc = 0x6CFFE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CFFE0u;
    // 0x6cffe4: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CF800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CF800u, 0x6CFFE0u, 0x6CFFE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CFFE8u;
label_6cffe8:
    // 0x6cffe8: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x6CFFE8u;
    {
        const bool branch_taken_0x6cffe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CFFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CFFE8u;
        // 0x6cffec: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cffe8) {
            ctx->pc = 0x6D003Cu;
            goto label_6d003c;
        }
    }
    ctx->pc = 0x6CFFF0u;
label_6cfff0:
    // 0x6cfff0: 0xc1b3e1e  jal         func_6CF878
    ctx->pc = 0x6CFFF0u;
    SET_GPR_U32(ctx, 31, 0x6CFFF8u);
    ctx->pc = 0x6CFFF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CFFF0u;
    // 0x6cfff4: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CF878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CF878u, 0x6CFFF0u, 0x6CFFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CFFF8u;
label_6cfff8:
    // 0x6cfff8: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x6CFFF8u;
    {
        const bool branch_taken_0x6cfff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CFFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CFFF8u;
        // 0x6cfffc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cfff8) {
            ctx->pc = 0x6D003Cu;
            goto label_6d003c;
        }
    }
    ctx->pc = 0x6D0000u;
label_6d0000:
    // 0x6d0000: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x6d0000u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x6d0004: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x6d0004u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x6d0008: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x6d0008u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6d000c: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x6d000cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6d0010: 0xc1b3f86  jal         func_6CFE18
    ctx->pc = 0x6D0010u;
    SET_GPR_U32(ctx, 31, 0x6D0018u);
    ctx->pc = 0x6D0014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D0010u;
    // 0x6d0014: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CFE18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CFE18u, 0x6D0010u, 0x6D0018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D0018u;
label_6d0018:
    // 0x6d0018: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6D0018u;
    {
        const bool branch_taken_0x6d0018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D001Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D0018u;
        // 0x6d001c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d0018) {
            ctx->pc = 0x6D0038u;
            goto label_6d0038;
        }
    }
    ctx->pc = 0x6D0020u;
label_6d0020:
    // 0x6d0020: 0x90c50004  lbu         $a1, 0x4($a2)
    ctx->pc = 0x6d0020u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x6d0024: 0xc1b3fc0  jal         func_6CFF00
    ctx->pc = 0x6D0024u;
    SET_GPR_U32(ctx, 31, 0x6D002Cu);
    ctx->pc = 0x6D0028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D0024u;
    // 0x6d0028: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CFF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CFF00u, 0x6D0024u, 0x6D002Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D002Cu;
label_6d002c:
    // 0x6d002c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6D002Cu;
    {
        const bool branch_taken_0x6d002c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D0030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D002Cu;
        // 0x6d0030: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d002c) {
            ctx->pc = 0x6D0038u;
            goto label_6d0038;
        }
    }
    ctx->pc = 0x6D0034u;
label_6d0034:
    // 0x6d0034: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x6d0034u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6d0038:
    // 0x6d0038: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x6d0038u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_6d003c:
    // 0x6d003c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6d003cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6d0040: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6d0040u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6d0044: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6d0044u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d0048: 0x3e00008  jr          $ra
    ctx->pc = 0x6D0048u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D004Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D0048u;
        // 0x6d004c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D0048u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D0050u;
}
