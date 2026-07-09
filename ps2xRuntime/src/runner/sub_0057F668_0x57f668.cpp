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

// Function: sub_0057F668
// Address: 0x57f668 - 0x57f778
void sub_0057F668_0x57f668(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0057F668_0x57f668");
#endif

    switch (ctx->pc) {
        case 0x57f6acu: goto label_57f6ac;
        case 0x57f6c4u: goto label_57f6c4;
        case 0x57f6e4u: goto label_57f6e4;
        case 0x57f6f8u: goto label_57f6f8;
        case 0x57f714u: goto label_57f714;
        case 0x57f724u: goto label_57f724;
        case 0x57f734u: goto label_57f734;
        case 0x57f758u: goto label_57f758;
        default: break;
    }

    ctx->pc = 0x57f668u;

    // 0x57f668: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x57f668u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x57f66c: 0x8f8293b0  lw          $v0, -0x6C50($gp)
    ctx->pc = 0x57f66cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939568)));
    // 0x57f670: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x57f670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x57f674: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x57f674u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x57f678: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x57f678u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57f67c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x57f67cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x57f680: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x57f680u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57f684: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x57f684u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x57f688: 0x30d300ff  andi        $s3, $a2, 0xFF
    ctx->pc = 0x57f688u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x57f68c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57f68cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57f690: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x57f690u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x57f694: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x57F694u;
    {
        const bool branch_taken_0x57f694 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x57F698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57F694u;
        // 0x57f698: 0x8c520000  lw          $s2, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57f694) {
            ctx->pc = 0x57F6B0u;
            goto label_57f6b0;
        }
    }
    ctx->pc = 0x57F69Cu;
    // 0x57f69c: 0x2404415c  addiu       $a0, $zero, 0x415C
    ctx->pc = 0x57f69cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16732));
    // 0x57f6a0: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x57f6a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x57f6a4: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x57F6A4u;
    SET_GPR_U32(ctx, 31, 0x57F6ACu);
    ctx->pc = 0x57F6A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57F6A4u;
    // 0x57f6a8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x57F6A4u, 0x57F6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57F6ACu;
label_57f6ac:
    // 0x57f6ac: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x57f6acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_57f6b0:
    // 0x57f6b0: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x57f6b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x57f6b4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x57F6B4u;
    {
        const bool branch_taken_0x57f6b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x57F6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57F6B4u;
        // 0x57f6b8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57f6b4) {
            ctx->pc = 0x57F6CCu;
            goto label_57f6cc;
        }
    }
    ctx->pc = 0x57F6BCu;
    // 0x57f6bc: 0xc1601ea  jal         func_5807A8
    ctx->pc = 0x57F6BCu;
    SET_GPR_U32(ctx, 31, 0x57F6C4u);
    ctx->pc = 0x5807A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5807A8u, 0x57F6BCu, 0x57F6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57F6C4u;
label_57f6c4:
    // 0x57f6c4: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x57f6c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x57f6c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x57f6c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_57f6cc:
    // 0x57f6cc: 0xa2130014  sb          $s3, 0x14($s0)
    ctx->pc = 0x57f6ccu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 19));
    // 0x57f6d0: 0xae110000  sw          $s1, 0x0($s0)
    ctx->pc = 0x57f6d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
    // 0x57f6d4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x57f6d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57f6d8: 0xa2020015  sb          $v0, 0x15($s0)
    ctx->pc = 0x57f6d8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 21), (uint8_t)GPR_U32(ctx, 2));
    // 0x57f6dc: 0xc1f62a6  jal         func_7D8A98
    ctx->pc = 0x57F6DCu;
    SET_GPR_U32(ctx, 31, 0x57F6E4u);
    ctx->pc = 0x57F6E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57F6DCu;
    // 0x57f6e0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8A98u, 0x57F6DCu, 0x57F6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57F6E4u;
label_57f6e4:
    // 0x57f6e4: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x57F6E4u;
    {
        const bool branch_taken_0x57f6e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57F6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57F6E4u;
        // 0x57f6e8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57f6e4) {
            ctx->pc = 0x57F71Cu;
            goto label_57f71c;
        }
    }
    ctx->pc = 0x57F6ECu;
    // 0x57f6ec: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x57f6ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57f6f0: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x57F6F0u;
    SET_GPR_U32(ctx, 31, 0x57F6F8u);
    ctx->pc = 0x57F6F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57F6F0u;
    // 0x57f6f4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x57F6F0u, 0x57F6F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57F6F8u;
label_57f6f8:
    // 0x57f6f8: 0x3c07000f  lui         $a3, 0xF
    ctx->pc = 0x57f6f8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)15 << 16));
    // 0x57f6fc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x57f6fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57f700: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x57f700u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57f704: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x57f704u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57f708: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x57f708u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57f70c: 0xc15fd96  jal         func_57F658
    ctx->pc = 0x57F70Cu;
    SET_GPR_U32(ctx, 31, 0x57F714u);
    ctx->pc = 0x57F710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57F70Cu;
    // 0x57f710: 0x34e70007  ori         $a3, $a3, 0x7 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)7);
    ctx->in_delay_slot = false;
    ctx->pc = 0x57F658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57F658u, 0x57F70Cu, 0x57F714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57F714u;
label_57f714:
    // 0x57f714: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x57F714u;
    {
        const bool branch_taken_0x57f714 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x57F718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57F714u;
        // 0x57f718: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57f714) {
            ctx->pc = 0x57F75Cu;
            goto label_57f75c;
        }
    }
    ctx->pc = 0x57F71Cu;
label_57f71c:
    // 0x57f71c: 0xc1f6248  jal         func_7D8920
    ctx->pc = 0x57F71Cu;
    SET_GPR_U32(ctx, 31, 0x57F724u);
    ctx->pc = 0x57F720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57F71Cu;
    // 0x57f720: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8920u, 0x57F71Cu, 0x57F724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57F724u;
label_57f724:
    // 0x57f724: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x57f724u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57f728: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x57f728u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x57f72c: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x57F72Cu;
    SET_GPR_U32(ctx, 31, 0x57F734u);
    ctx->pc = 0x57F730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57F72Cu;
    // 0x57f730: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x57F72Cu, 0x57F734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57F734u;
label_57f734:
    // 0x57f734: 0x3c090058  lui         $t1, 0x58
    ctx->pc = 0x57f734u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)88 << 16));
    // 0x57f738: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x57f738u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57f73c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x57f73cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57f740: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x57f740u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57f744: 0x2529f658  addiu       $t1, $t1, -0x9A8
    ctx->pc = 0x57f744u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294964824));
    // 0x57f748: 0x200502d  daddu       $t2, $s0, $zero
    ctx->pc = 0x57f748u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57f74c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x57f74cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x57f750: 0xc1f5ec0  jal         func_7D7B00
    ctx->pc = 0x57F750u;
    SET_GPR_U32(ctx, 31, 0x57F758u);
    ctx->pc = 0x57F754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57F750u;
    // 0x57f754: 0x24080064  addiu       $t0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7B00u, 0x57F750u, 0x57F758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57F758u;
label_57f758:
    // 0x57f758: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x57f758u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_57f75c:
    // 0x57f75c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x57f75cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x57f760: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x57f760u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x57f764: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x57f764u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57f768: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57f768u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57f76c: 0x3e00008  jr          $ra
    ctx->pc = 0x57F76Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57F770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57F76Cu;
        // 0x57f770: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57F76Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57F774u;
    // 0x57f774: 0x0  nop
    ctx->pc = 0x57f774u;
    // NOP
}
