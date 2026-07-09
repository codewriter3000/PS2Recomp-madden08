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

// Function: FUN_0058efd8
// Address: 0x58efd8 - 0x58f084
void FUN_0058efd8_0x58efd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0058efd8_0x58efd8");
#endif

    switch (ctx->pc) {
        case 0x58effcu: goto label_58effc;
        case 0x58f020u: goto label_58f020;
        case 0x58f030u: goto label_58f030;
        case 0x58f040u: goto label_58f040;
        case 0x58f050u: goto label_58f050;
        case 0x58f060u: goto label_58f060;
        case 0x58f068u: goto label_58f068;
        case 0x58f070u: goto label_58f070;
        default: break;
    }

    ctx->pc = 0x58efd8u;

    // 0x58efd8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x58efd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x58efdc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x58efdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x58efe0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58efe0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58efe4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x58efe4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58efe8: 0x8e020264  lw          $v0, 0x264($s0)
    ctx->pc = 0x58efe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 612)));
    // 0x58efec: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x58EFECu;
    {
        const bool branch_taken_0x58efec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x58efec) {
            ctx->pc = 0x58EFF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58EFECu;
            // 0x58eff0: 0x9202027c  lbu         $v0, 0x27C($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 636)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x58F000u;
            goto label_58f000;
        }
    }
    ctx->pc = 0x58EFF4u;
    // 0x58eff4: 0xc15709a  jal         func_55C268
    ctx->pc = 0x58EFF4u;
    SET_GPR_U32(ctx, 31, 0x58EFFCu);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x58EFF4u, 0x58EFFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58EFFCu;
label_58effc:
    // 0x58effc: 0x9202027c  lbu         $v0, 0x27C($s0)
    ctx->pc = 0x58effcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 636)));
label_58f000:
    // 0x58f000: 0x5040001c  beql        $v0, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x58F000u;
    {
        const bool branch_taken_0x58f000 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x58f000) {
            ctx->pc = 0x58F004u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58F000u;
            // 0x58f004: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x58F074u;
            goto label_58f074;
        }
    }
    ctx->pc = 0x58F008u;
    // 0x58f008: 0x8e020260  lw          $v0, 0x260($s0)
    ctx->pc = 0x58f008u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 608)));
    // 0x58f00c: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x58F00Cu;
    {
        const bool branch_taken_0x58f00c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58F010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58F00Cu;
        // 0x58f010: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58f00c) {
            ctx->pc = 0x58F070u;
            goto label_58f070;
        }
    }
    ctx->pc = 0x58F014u;
    // 0x58f014: 0x26040014  addiu       $a0, $s0, 0x14
    ctx->pc = 0x58f014u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x58f018: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x58F018u;
    SET_GPR_U32(ctx, 31, 0x58F020u);
    ctx->pc = 0x58F01Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58F018u;
    // 0x58f01c: 0x24060090  addiu       $a2, $zero, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x58F018u, 0x58F020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58F020u;
label_58f020:
    // 0x58f020: 0x260400a4  addiu       $a0, $s0, 0xA4
    ctx->pc = 0x58f020u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 164));
    // 0x58f024: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x58f024u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58f028: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x58F028u;
    SET_GPR_U32(ctx, 31, 0x58F030u);
    ctx->pc = 0x58F02Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58F028u;
    // 0x58f02c: 0x24060090  addiu       $a2, $zero, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x58F028u, 0x58F030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58F030u;
label_58f030:
    // 0x58f030: 0x26040148  addiu       $a0, $s0, 0x148
    ctx->pc = 0x58f030u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 328));
    // 0x58f034: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x58f034u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58f038: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x58F038u;
    SET_GPR_U32(ctx, 31, 0x58F040u);
    ctx->pc = 0x58F03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58F038u;
    // 0x58f03c: 0x240600c0  addiu       $a2, $zero, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x58F038u, 0x58F040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58F040u;
label_58f040:
    // 0x58f040: 0x26040208  addiu       $a0, $s0, 0x208
    ctx->pc = 0x58f040u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 520));
    // 0x58f044: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x58f044u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58f048: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x58F048u;
    SET_GPR_U32(ctx, 31, 0x58F050u);
    ctx->pc = 0x58F04Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58F048u;
    // 0x58f04c: 0x24060030  addiu       $a2, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x58F048u, 0x58F050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58F050u;
label_58f050:
    // 0x58f050: 0x26040270  addiu       $a0, $s0, 0x270
    ctx->pc = 0x58f050u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 624));
    // 0x58f054: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x58f054u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58f058: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x58F058u;
    SET_GPR_U32(ctx, 31, 0x58F060u);
    ctx->pc = 0x58F05Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58F058u;
    // 0x58f05c: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x58F058u, 0x58F060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58F060u;
label_58f060:
    // 0x58f060: 0xc164300  jal         func_590C00
    ctx->pc = 0x58F060u;
    SET_GPR_U32(ctx, 31, 0x58F068u);
    ctx->pc = 0x58F064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58F060u;
    // 0x58f064: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x590C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x590C00u, 0x58F060u, 0x58F068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58F068u;
label_58f068:
    // 0x58f068: 0xc1d8f94  jal         func_763E50
    ctx->pc = 0x58F068u;
    SET_GPR_U32(ctx, 31, 0x58F070u);
    ctx->pc = 0x58F06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58F068u;
    // 0x58f06c: 0x26040238  addiu       $a0, $s0, 0x238 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x763E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x763E50u, 0x58F068u, 0x58F070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58F070u;
label_58f070:
    // 0x58f070: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x58f070u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_58f074:
    // 0x58f074: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x58f074u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58f078: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58f078u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58f07c: 0x3e00008  jr          $ra
    ctx->pc = 0x58F07Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58F080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58F07Cu;
        // 0x58f080: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58F07Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58F084u;
}
