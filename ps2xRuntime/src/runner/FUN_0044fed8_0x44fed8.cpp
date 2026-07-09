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

// Function: FUN_0044fed8
// Address: 0x44fed8 - 0x450000
void FUN_0044fed8_0x44fed8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0044fed8_0x44fed8");
#endif

    switch (ctx->pc) {
        case 0x44ff08u: goto label_44ff08;
        case 0x44ff18u: goto label_44ff18;
        case 0x44ff20u: goto label_44ff20;
        case 0x44ff30u: goto label_44ff30;
        case 0x44ff40u: goto label_44ff40;
        case 0x44ff54u: goto label_44ff54;
        case 0x44ff5cu: goto label_44ff5c;
        case 0x44ff70u: goto label_44ff70;
        case 0x44ff78u: goto label_44ff78;
        case 0x44ff8cu: goto label_44ff8c;
        case 0x44ff94u: goto label_44ff94;
        case 0x44ffa8u: goto label_44ffa8;
        case 0x44ffb4u: goto label_44ffb4;
        case 0x44ffccu: goto label_44ffcc;
        case 0x44ffe8u: goto label_44ffe8;
        default: break;
    }

    ctx->pc = 0x44fed8u;

    // 0x44fed8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x44fed8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x44fedc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x44fedcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x44fee0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x44fee0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x44fee4: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x44FEE4u;
    {
        const bool branch_taken_0x44fee4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x44FEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FEE4u;
        // 0x44fee8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44fee4) {
            ctx->pc = 0x44FF00u;
            goto label_44ff00;
        }
    }
    ctx->pc = 0x44FEECu;
    // 0x44feec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x44feecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x44fef0: 0x10a20038  beq         $a1, $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x44FEF0u;
    {
        const bool branch_taken_0x44fef0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x44FEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FEF0u;
        // 0x44fef4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44fef0) {
            ctx->pc = 0x44FFD4u;
            goto label_44ffd4;
        }
    }
    ctx->pc = 0x44FEF8u;
    // 0x44fef8: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x44FEF8u;
    {
        const bool branch_taken_0x44fef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44FEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FEF8u;
        // 0x44fefc: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44fef8) {
            ctx->pc = 0x44FFF4u;
            goto label_44fff4;
        }
    }
    ctx->pc = 0x44FF00u;
label_44ff00:
    // 0x44ff00: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x44FF00u;
    SET_GPR_U32(ctx, 31, 0x44FF08u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x44FF00u, 0x44FF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44FF08u;
label_44ff08:
    // 0x44ff08: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x44ff08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44ff0c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x44ff0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44ff10: 0xc1f93da  jal         func_7E4F68
    ctx->pc = 0x44FF10u;
    SET_GPR_U32(ctx, 31, 0x44FF18u);
    ctx->pc = 0x44FF14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44FF10u;
    // 0x44ff14: 0x37a60002  ori         $a2, $sp, 0x2 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)2);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4F68u, 0x44FF10u, 0x44FF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44FF18u;
label_44ff18:
    // 0x44ff18: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x44FF18u;
    SET_GPR_U32(ctx, 31, 0x44FF20u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x44FF18u, 0x44FF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44FF20u;
label_44ff20:
    // 0x44ff20: 0x97a60002  lhu         $a2, 0x2($sp)
    ctx->pc = 0x44ff20u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x44ff24: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x44ff24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44ff28: 0xc1fa45e  jal         func_7E9178
    ctx->pc = 0x44FF28u;
    SET_GPR_U32(ctx, 31, 0x44FF30u);
    ctx->pc = 0x44FF2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44FF28u;
    // 0x44ff2c: 0x97a50000  lhu         $a1, 0x0($sp) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E9178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E9178u, 0x44FF28u, 0x44FF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44FF30u;
label_44ff30:
    // 0x44ff30: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x44FF30u;
    {
        const bool branch_taken_0x44ff30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x44FF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FF30u;
        // 0x44ff34: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44ff30) {
            ctx->pc = 0x44FFF0u;
            goto label_44fff0;
        }
    }
    ctx->pc = 0x44FF38u;
    // 0x44ff38: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x44FF38u;
    SET_GPR_U32(ctx, 31, 0x44FF40u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x44FF38u, 0x44FF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44FF40u;
label_44ff40:
    // 0x44ff40: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x44ff40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44ff44: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x44ff44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x44ff48: 0x2406000e  addiu       $a2, $zero, 0xE
    ctx->pc = 0x44ff48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x44ff4c: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x44FF4Cu;
    SET_GPR_U32(ctx, 31, 0x44FF54u);
    ctx->pc = 0x44FF50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44FF4Cu;
    // 0x44ff50: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x44FF4Cu, 0x44FF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44FF54u;
label_44ff54:
    // 0x44ff54: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x44FF54u;
    SET_GPR_U32(ctx, 31, 0x44FF5Cu);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x44FF54u, 0x44FF5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44FF5Cu;
label_44ff5c:
    // 0x44ff5c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x44ff5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44ff60: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x44ff60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x44ff64: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x44ff64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x44ff68: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x44FF68u;
    SET_GPR_U32(ctx, 31, 0x44FF70u);
    ctx->pc = 0x44FF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44FF68u;
    // 0x44ff6c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x44FF68u, 0x44FF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44FF70u;
label_44ff70:
    // 0x44ff70: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x44FF70u;
    SET_GPR_U32(ctx, 31, 0x44FF78u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x44FF70u, 0x44FF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44FF78u;
label_44ff78:
    // 0x44ff78: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x44ff78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44ff7c: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x44ff7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x44ff80: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x44ff80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44ff84: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x44FF84u;
    SET_GPR_U32(ctx, 31, 0x44FF8Cu);
    ctx->pc = 0x44FF88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44FF84u;
    // 0x44ff88: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x44FF84u, 0x44FF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44FF8Cu;
label_44ff8c:
    // 0x44ff8c: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x44FF8Cu;
    SET_GPR_U32(ctx, 31, 0x44FF94u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x44FF8Cu, 0x44FF94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44FF94u;
label_44ff94:
    // 0x44ff94: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x44ff94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44ff98: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x44ff98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x44ff9c: 0x24060013  addiu       $a2, $zero, 0x13
    ctx->pc = 0x44ff9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x44ffa0: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x44FFA0u;
    SET_GPR_U32(ctx, 31, 0x44FFA8u);
    ctx->pc = 0x44FFA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44FFA0u;
    // 0x44ffa4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x44FFA0u, 0x44FFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44FFA8u;
label_44ffa8:
    // 0x44ffa8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x44ffa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x44ffac: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x44FFACu;
    SET_GPR_U32(ctx, 31, 0x44FFB4u);
    ctx->pc = 0x44FFB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44FFACu;
    // 0x44ffb0: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x44FFACu, 0x44FFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44FFB4u;
label_44ffb4:
    // 0x44ffb4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x44ffb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44ffb8: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x44ffb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x44ffbc: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x44ffbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x44ffc0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x44ffc0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x44ffc4: 0xc1f922a  jal         func_7E48A8
    ctx->pc = 0x44FFC4u;
    SET_GPR_U32(ctx, 31, 0x44FFCCu);
    ctx->pc = 0x44FFC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44FFC4u;
    // 0x44ffc8: 0x37a80004  ori         $t0, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E48A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E48A8u, 0x44FFC4u, 0x44FFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44FFCCu;
label_44ffcc:
    // 0x44ffcc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x44FFCCu;
    {
        const bool branch_taken_0x44ffcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44FFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FFCCu;
        // 0x44ffd0: 0x2802b  sltu        $s0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x44ffcc) {
            ctx->pc = 0x44FFECu;
            goto label_44ffec;
        }
    }
    ctx->pc = 0x44FFD4u;
label_44ffd4:
    // 0x44ffd4: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x44ffd4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
    // 0x44ffd8: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x44ffd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x44ffdc: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x44ffdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x44ffe0: 0xc1baa0c  jal         func_6EA830
    ctx->pc = 0x44FFE0u;
    SET_GPR_U32(ctx, 31, 0x44FFE8u);
    ctx->pc = 0x44FFE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44FFE0u;
    // 0x44ffe4: 0x34c6ffff  ori         $a2, $a2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EA830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EA830u, 0x44FFE0u, 0x44FFE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44FFE8u;
label_44ffe8:
    // 0x44ffe8: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x44ffe8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_44ffec:
    // 0x44ffec: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x44ffecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_44fff0:
    // 0x44fff0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x44fff0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_44fff4:
    // 0x44fff4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x44fff4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x44fff8: 0x3e00008  jr          $ra
    ctx->pc = 0x44FFF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44FFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44FFF8u;
        // 0x44fffc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44FFF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x450000u;
}
