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

// Function: sub_0055F618
// Address: 0x55f618 - 0x55f6e8
void sub_0055F618_0x55f618(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0055F618_0x55f618");
#endif

    switch (ctx->pc) {
        case 0x55f63cu: goto label_55f63c;
        case 0x55f650u: goto label_55f650;
        case 0x55f688u: goto label_55f688;
        case 0x55f698u: goto label_55f698;
        case 0x55f6acu: goto label_55f6ac;
        case 0x55f6c0u: goto label_55f6c0;
        default: break;
    }

    ctx->pc = 0x55f618u;

    // 0x55f618: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x55f618u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x55f61c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x55f61cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x55f620: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x55f620u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x55f624: 0x10a00011  beqz        $a1, . + 4 + (0x11 << 2)
    ctx->pc = 0x55F624u;
    {
        const bool branch_taken_0x55f624 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x55F628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55F624u;
        // 0x55f628: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55f624) {
            ctx->pc = 0x55F66Cu;
            goto label_55f66c;
        }
    }
    ctx->pc = 0x55F62Cu;
    // 0x55f62c: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x55F62Cu;
    {
        const bool branch_taken_0x55f62c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x55F630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55F62Cu;
        // 0x55f630: 0x8f838ffc  lw          $v1, -0x7004($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55f62c) {
            ctx->pc = 0x55F65Cu;
            goto label_55f65c;
        }
    }
    ctx->pc = 0x55F634u;
    // 0x55f634: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x55F634u;
    SET_GPR_U32(ctx, 31, 0x55F63Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x55F634u, 0x55F63Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55F63Cu;
label_55f63c:
    // 0x55f63c: 0x8f838ffc  lw          $v1, -0x7004($gp)
    ctx->pc = 0x55f63cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
    // 0x55f640: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x55f640u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55f644: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x55f644u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x55f648: 0xc16af76  jal         func_5ABDD8
    ctx->pc = 0x55F648u;
    SET_GPR_U32(ctx, 31, 0x55F650u);
    ctx->pc = 0x55F64Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55F648u;
    // 0x55f64c: 0x8c650024  lw          $a1, 0x24($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABDD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABDD8u, 0x55F648u, 0x55F650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55F650u;
label_55f650:
    // 0x55f650: 0x8f838ffc  lw          $v1, -0x7004($gp)
    ctx->pc = 0x55f650u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
    // 0x55f654: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x55F654u;
    {
        const bool branch_taken_0x55f654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55F658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55F654u;
        // 0x55f658: 0xac62002c  sw          $v0, 0x2C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55f654) {
            ctx->pc = 0x55F6D8u;
            goto label_55f6d8;
        }
    }
    ctx->pc = 0x55F65Cu;
label_55f65c:
    // 0x55f65c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x55f65cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x55f660: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x55f660u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x55f664: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x55F664u;
    {
        const bool branch_taken_0x55f664 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55F668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55F664u;
        // 0x55f668: 0xac62002c  sw          $v0, 0x2C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55f664) {
            ctx->pc = 0x55F6D8u;
            goto label_55f6d8;
        }
    }
    ctx->pc = 0x55F66Cu;
label_55f66c:
    // 0x55f66c: 0x10800016  beqz        $a0, . + 4 + (0x16 << 2)
    ctx->pc = 0x55F66Cu;
    {
        const bool branch_taken_0x55f66c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x55F670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55F66Cu;
        // 0x55f670: 0x8f828ffc  lw          $v0, -0x7004($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55f66c) {
            ctx->pc = 0x55F6C8u;
            goto label_55f6c8;
        }
    }
    ctx->pc = 0x55F674u;
    // 0x55f674: 0x90430053  lbu         $v1, 0x53($v0)
    ctx->pc = 0x55f674u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 83)));
    // 0x55f678: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x55F678u;
    {
        const bool branch_taken_0x55f678 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x55f678) {
            ctx->pc = 0x55F6A4u;
            goto label_55f6a4;
        }
    }
    ctx->pc = 0x55F680u;
    // 0x55f680: 0xc157d32  jal         func_55F4C8
    ctx->pc = 0x55F680u;
    SET_GPR_U32(ctx, 31, 0x55F688u);
    ctx->pc = 0x55F4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F4C8u, 0x55F680u, 0x55F688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55F688u;
label_55f688:
    // 0x55f688: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x55F688u;
    {
        const bool branch_taken_0x55f688 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x55f688) {
            ctx->pc = 0x55F6A4u;
            goto label_55f6a4;
        }
    }
    ctx->pc = 0x55F690u;
    // 0x55f690: 0xc15752c  jal         func_55D4B0
    ctx->pc = 0x55F690u;
    SET_GPR_U32(ctx, 31, 0x55F698u);
    ctx->pc = 0x55D4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55D4B0u, 0x55F690u, 0x55F698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55F698u;
label_55f698:
    // 0x55f698: 0x8f838ffc  lw          $v1, -0x7004($gp)
    ctx->pc = 0x55f698u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
    // 0x55f69c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x55f69cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x55f6a0: 0xa0620053  sb          $v0, 0x53($v1)
    ctx->pc = 0x55f6a0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 83), (uint8_t)GPR_U32(ctx, 2));
label_55f6a4:
    // 0x55f6a4: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x55F6A4u;
    SET_GPR_U32(ctx, 31, 0x55F6ACu);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x55F6A4u, 0x55F6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55F6ACu;
label_55f6ac:
    // 0x55f6ac: 0x8f838ffc  lw          $v1, -0x7004($gp)
    ctx->pc = 0x55f6acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
    // 0x55f6b0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x55f6b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55f6b4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x55f6b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x55f6b8: 0xc16af76  jal         func_5ABDD8
    ctx->pc = 0x55F6B8u;
    SET_GPR_U32(ctx, 31, 0x55F6C0u);
    ctx->pc = 0x55F6BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55F6B8u;
    // 0x55f6bc: 0x8c650028  lw          $a1, 0x28($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABDD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABDD8u, 0x55F6B8u, 0x55F6C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55F6C0u;
label_55f6c0:
    // 0x55f6c0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x55F6C0u;
    {
        const bool branch_taken_0x55f6c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55F6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55F6C0u;
        // 0x55f6c4: 0x8f838ffc  lw          $v1, -0x7004($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55f6c0) {
            ctx->pc = 0x55F6D4u;
            goto label_55f6d4;
        }
    }
    ctx->pc = 0x55F6C8u;
label_55f6c8:
    // 0x55f6c8: 0x8f838ffc  lw          $v1, -0x7004($gp)
    ctx->pc = 0x55f6c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
    // 0x55f6cc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x55f6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x55f6d0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x55f6d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_55f6d4:
    // 0x55f6d4: 0xac620030  sw          $v0, 0x30($v1)
    ctx->pc = 0x55f6d4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 48), GPR_U32(ctx, 2));
label_55f6d8:
    // 0x55f6d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55f6d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x55f6dc: 0x3e00008  jr          $ra
    ctx->pc = 0x55F6DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55F6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55F6DCu;
        // 0x55f6e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55F6DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55F6E4u;
    // 0x55f6e4: 0x0  nop
    ctx->pc = 0x55f6e4u;
    // NOP
}
