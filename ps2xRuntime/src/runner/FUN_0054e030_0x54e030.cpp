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

// Function: FUN_0054e030
// Address: 0x54e030 - 0x54e0e0
void FUN_0054e030_0x54e030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0054e030_0x54e030");
#endif

    switch (ctx->pc) {
        case 0x54e04cu: goto label_54e04c;
        case 0x54e054u: goto label_54e054;
        case 0x54e068u: goto label_54e068;
        case 0x54e078u: goto label_54e078;
        case 0x54e084u: goto label_54e084;
        case 0x54e0a8u: goto label_54e0a8;
        case 0x54e0b8u: goto label_54e0b8;
        case 0x54e0c4u: goto label_54e0c4;
        default: break;
    }

    ctx->pc = 0x54e030u;

    // 0x54e030: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x54e030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x54e034: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x54e034u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x54e038: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x54e038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x54e03c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x54e03cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x54e040: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x54e040u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x54e044: 0xc1532a8  jal         func_54CAA0
    ctx->pc = 0x54E044u;
    SET_GPR_U32(ctx, 31, 0x54E04Cu);
    ctx->pc = 0x54E048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54E044u;
    // 0x54e048: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54CAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CAA0u, 0x54E044u, 0x54E04Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54E04Cu;
label_54e04c:
    // 0x54e04c: 0xc176c1c  jal         func_5DB070
    ctx->pc = 0x54E04Cu;
    SET_GPR_U32(ctx, 31, 0x54E054u);
    ctx->pc = 0x54E050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54E04Cu;
    // 0x54e050: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB070u, 0x54E04Cu, 0x54E054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54E054u;
label_54e054:
    // 0x54e054: 0x26320a78  addiu       $s2, $s1, 0xA78
    ctx->pc = 0x54e054u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 2680));
    // 0x54e058: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x54e058u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e05c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x54e05cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e060: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x54E060u;
    SET_GPR_U32(ctx, 31, 0x54E068u);
    ctx->pc = 0x54E064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54E060u;
    // 0x54e064: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x54E060u, 0x54E068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54E068u;
label_54e068:
    // 0x54e068: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x54e068u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x54e06c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x54e06cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e070: 0xc176c20  jal         func_5DB080
    ctx->pc = 0x54E070u;
    SET_GPR_U32(ctx, 31, 0x54E078u);
    ctx->pc = 0x54E074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54E070u;
    // 0x54e074: 0xa3a30000  sb          $v1, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB080u, 0x54E070u, 0x54E078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54E078u;
label_54e078:
    // 0x54e078: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x54e078u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e07c: 0xc176c28  jal         func_5DB0A0
    ctx->pc = 0x54E07Cu;
    SET_GPR_U32(ctx, 31, 0x54E084u);
    ctx->pc = 0x54E080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54E07Cu;
    // 0x54e080: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB0A0u, 0x54E07Cu, 0x54E084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54E084u;
label_54e084:
    // 0x54e084: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x54e084u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x54e088: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x54e088u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e08c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x54e08cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x54e090: 0xa3b00001  sb          $s0, 0x1($sp)
    ctx->pc = 0x54e090u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 16));
    // 0x54e094: 0xa3a20003  sb          $v0, 0x3($sp)
    ctx->pc = 0x54e094u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x54e098: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x54e098u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x54e09c: 0xa3a30002  sb          $v1, 0x2($sp)
    ctx->pc = 0x54e09cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x54e0a0: 0xc12e2aa  jal         func_4B8AA8
    ctx->pc = 0x54E0A0u;
    SET_GPR_U32(ctx, 31, 0x54E0A8u);
    ctx->pc = 0x54E0A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54E0A0u;
    // 0x54e0a4: 0x2406000e  addiu       $a2, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8AA8u, 0x54E0A0u, 0x54E0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54E0A8u;
label_54e0a8:
    // 0x54e0a8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x54e0a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e0ac: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x54e0acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x54e0b0: 0xc12e2aa  jal         func_4B8AA8
    ctx->pc = 0x54E0B0u;
    SET_GPR_U32(ctx, 31, 0x54E0B8u);
    ctx->pc = 0x54E0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54E0B0u;
    // 0x54e0b4: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8AA8u, 0x54E0B0u, 0x54E0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54E0B8u;
label_54e0b8:
    // 0x54e0b8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x54e0b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e0bc: 0xc146fac  jal         func_51BEB0
    ctx->pc = 0x54E0BCu;
    SET_GPR_U32(ctx, 31, 0x54E0C4u);
    ctx->pc = 0x54E0C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54E0BCu;
    // 0x54e0c0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51BEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51BEB0u, 0x54E0BCu, 0x54E0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54E0C4u;
label_54e0c4:
    // 0x54e0c4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x54e0c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54e0c8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x54e0c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x54e0cc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x54e0ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x54e0d0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x54e0d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x54e0d4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x54e0d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x54e0d8: 0x3e00008  jr          $ra
    ctx->pc = 0x54E0D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54E0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54E0D8u;
        // 0x54e0dc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54E0D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54E0E0u;
}
