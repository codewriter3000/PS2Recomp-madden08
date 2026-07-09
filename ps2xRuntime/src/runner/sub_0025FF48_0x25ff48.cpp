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

// Function: sub_0025FF48
// Address: 0x25ff48 - 0x260028
void sub_0025FF48_0x25ff48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025FF48_0x25ff48");
#endif

    switch (ctx->pc) {
        case 0x25ff8cu: goto label_25ff8c;
        case 0x25ff9cu: goto label_25ff9c;
        case 0x25ffa4u: goto label_25ffa4;
        case 0x25ffacu: goto label_25ffac;
        case 0x25ffb4u: goto label_25ffb4;
        case 0x25ffbcu: goto label_25ffbc;
        case 0x25ffccu: goto label_25ffcc;
        case 0x25ffdcu: goto label_25ffdc;
        case 0x25fff0u: goto label_25fff0;
        case 0x25fff8u: goto label_25fff8;
        case 0x26000cu: goto label_26000c;
        case 0x260014u: goto label_260014;
        default: break;
    }

    ctx->pc = 0x25ff48u;

    // 0x25ff48: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25ff48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25ff4c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x25ff4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x25ff50: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x25ff50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x25ff54: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x25FF54u;
    {
        const bool branch_taken_0x25ff54 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x25FF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FF54u;
        // 0x25ff58: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ff54) {
            ctx->pc = 0x25FF74u;
            goto label_25ff74;
        }
    }
    ctx->pc = 0x25FF5Cu;
    // 0x25ff5c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x25ff5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x25ff60: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x25ff60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x25ff64: 0x10820017  beq         $a0, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x25FF64u;
    {
        const bool branch_taken_0x25ff64 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x25FF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FF64u;
        // 0x25ff68: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ff64) {
            ctx->pc = 0x25FFC4u;
            goto label_25ffc4;
        }
    }
    ctx->pc = 0x25FF6Cu;
    // 0x25ff6c: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x25FF6Cu;
    {
        const bool branch_taken_0x25ff6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25FF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FF6Cu;
        // 0x25ff70: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ff6c) {
            ctx->pc = 0x26001Cu;
            goto label_26001c;
        }
    }
    ctx->pc = 0x25FF74u;
label_25ff74:
    // 0x25ff74: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x25ff74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x25ff78: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x25ff78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25ff7c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x25ff7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25ff80: 0x24a584b8  addiu       $a1, $a1, -0x7B48
    ctx->pc = 0x25ff80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935736));
    // 0x25ff84: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x25FF84u;
    SET_GPR_U32(ctx, 31, 0x25FF8Cu);
    ctx->pc = 0x25FF88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FF84u;
    // 0x25ff88: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x25FF84u, 0x25FF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FF8Cu;
label_25ff8c:
    // 0x25ff8c: 0x3c054c4c  lui         $a1, 0x4C4C
    ctx->pc = 0x25ff8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19532 << 16));
    // 0x25ff90: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25ff90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ff94: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x25FF94u;
    SET_GPR_U32(ctx, 31, 0x25FF9Cu);
    ctx->pc = 0x25FF98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FF94u;
    // 0x25ff98: 0x34a54f43  ori         $a1, $a1, 0x4F43 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20291);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x25FF94u, 0x25FF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FF9Cu;
label_25ff9c:
    // 0x25ff9c: 0xc1c484a  jal         func_712128
    ctx->pc = 0x25FF9Cu;
    SET_GPR_U32(ctx, 31, 0x25FFA4u);
    ctx->pc = 0x25FFA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FF9Cu;
    // 0x25ffa0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x25FF9Cu, 0x25FFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FFA4u;
label_25ffa4:
    // 0x25ffa4: 0xc076f9e  jal         func_1DBE78
    ctx->pc = 0x25FFA4u;
    SET_GPR_U32(ctx, 31, 0x25FFACu);
    ctx->pc = 0x1DBE78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBE78u, 0x25FFA4u, 0x25FFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FFACu;
label_25ffac:
    // 0x25ffac: 0xc1c484a  jal         func_712128
    ctx->pc = 0x25FFACu;
    SET_GPR_U32(ctx, 31, 0x25FFB4u);
    ctx->pc = 0x25FFB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FFACu;
    // 0x25ffb0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x25FFACu, 0x25FFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FFB4u;
label_25ffb4:
    // 0x25ffb4: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x25FFB4u;
    SET_GPR_U32(ctx, 31, 0x25FFBCu);
    ctx->pc = 0x25FFB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FFB4u;
    // 0x25ffb8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x25FFB4u, 0x25FFBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FFBCu;
label_25ffbc:
    // 0x25ffbc: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x25FFBCu;
    {
        const bool branch_taken_0x25ffbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25FFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FFBCu;
        // 0x25ffc0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ffbc) {
            ctx->pc = 0x260018u;
            goto label_260018;
        }
    }
    ctx->pc = 0x25FFC4u;
label_25ffc4:
    // 0x25ffc4: 0xc0771a8  jal         func_1DC6A0
    ctx->pc = 0x25FFC4u;
    SET_GPR_U32(ctx, 31, 0x25FFCCu);
    ctx->pc = 0x1DC6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC6A0u, 0x25FFC4u, 0x25FFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FFCCu;
label_25ffcc:
    // 0x25ffcc: 0x3c054c4c  lui         $a1, 0x4C4C
    ctx->pc = 0x25ffccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19532 << 16));
    // 0x25ffd0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25ffd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ffd4: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x25FFD4u;
    SET_GPR_U32(ctx, 31, 0x25FFDCu);
    ctx->pc = 0x25FFD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FFD4u;
    // 0x25ffd8: 0x34a54f43  ori         $a1, $a1, 0x4F43 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20291);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x25FFD4u, 0x25FFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FFDCu;
label_25ffdc:
    // 0x25ffdc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x25FFDCu;
    {
        const bool branch_taken_0x25ffdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25FFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FFDCu;
        // 0x25ffe0: 0x3c054c4c  lui         $a1, 0x4C4C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19532 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ffdc) {
            ctx->pc = 0x25FFF0u;
            goto label_25fff0;
        }
    }
    ctx->pc = 0x25FFE4u;
    // 0x25ffe4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25ffe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ffe8: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x25FFE8u;
    SET_GPR_U32(ctx, 31, 0x25FFF0u);
    ctx->pc = 0x25FFECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FFE8u;
    // 0x25ffec: 0x34a54f43  ori         $a1, $a1, 0x4F43 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20291);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x25FFE8u, 0x25FFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FFF0u;
label_25fff0:
    // 0x25fff0: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x25FFF0u;
    SET_GPR_U32(ctx, 31, 0x25FFF8u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x25FFF0u, 0x25FFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FFF8u;
label_25fff8:
    // 0x25fff8: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x25fff8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x25fffc: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x25FFFCu;
    {
        const bool branch_taken_0x25fffc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x25fffc) {
            ctx->pc = 0x26000Cu;
            goto label_26000c;
        }
    }
    ctx->pc = 0x260004u;
    // 0x260004: 0xc19b54c  jal         func_66D530
    ctx->pc = 0x260004u;
    SET_GPR_U32(ctx, 31, 0x26000Cu);
    ctx->pc = 0x66D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D530u, 0x260004u, 0x26000Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26000Cu;
label_26000c:
    // 0x26000c: 0xc08e9f0  jal         func_23A7C0
    ctx->pc = 0x26000Cu;
    SET_GPR_U32(ctx, 31, 0x260014u);
    ctx->pc = 0x260010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26000Cu;
    // 0x260010: 0x240400ff  addiu       $a0, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23A7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23A7C0u, 0x26000Cu, 0x260014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260014u;
label_260014:
    // 0x260014: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x260014u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_260018:
    // 0x260018: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x260018u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_26001c:
    // 0x26001c: 0x3e00008  jr          $ra
    ctx->pc = 0x26001Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x260020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26001Cu;
        // 0x260020: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26001Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x260024u;
    // 0x260024: 0x0  nop
    ctx->pc = 0x260024u;
    // NOP
}
