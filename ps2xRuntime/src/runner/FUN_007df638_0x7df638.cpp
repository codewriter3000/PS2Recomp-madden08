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

// Function: FUN_007df638
// Address: 0x7df638 - 0x7df808
void FUN_007df638_0x7df638(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007df638_0x7df638");
#endif

    switch (ctx->pc) {
        case 0x7df65cu: goto label_7df65c;
        case 0x7df680u: goto label_7df680;
        case 0x7df688u: goto label_7df688;
        case 0x7df6b0u: goto label_7df6b0;
        case 0x7df6bcu: goto label_7df6bc;
        case 0x7df6f0u: goto label_7df6f0;
        case 0x7df724u: goto label_7df724;
        case 0x7df748u: goto label_7df748;
        default: break;
    }

    ctx->pc = 0x7df638u;

    // 0x7df638: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7df638u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7df63c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7df63cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7df640: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7df640u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7df644: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7df644u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7df648: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7df648u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7df64c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7df64cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7df650: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7df650u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7df654: 0xc1f7856  jal         func_7DE158
    ctx->pc = 0x7DF654u;
    SET_GPR_U32(ctx, 31, 0x7DF65Cu);
    ctx->pc = 0x7DF658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DF654u;
    // 0x7df658: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DE158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DE158u, 0x7DF654u, 0x7DF65Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DF65Cu;
label_7df65c:
    // 0x7df65c: 0x54400066  bnel        $v0, $zero, . + 4 + (0x66 << 2)
    ctx->pc = 0x7DF65Cu;
    {
        const bool branch_taken_0x7df65c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7df65c) {
            ctx->pc = 0x7DF660u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DF65Cu;
            // 0x7df660: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DF7F8u;
            goto label_7df7f8;
        }
    }
    ctx->pc = 0x7DF664u;
    // 0x7df664: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7df664u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7df668: 0x8c450058  lw          $a1, 0x58($v0)
    ctx->pc = 0x7df668u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x7df66c: 0x50a00062  beql        $a1, $zero, . + 4 + (0x62 << 2)
    ctx->pc = 0x7DF66Cu;
    {
        const bool branch_taken_0x7df66c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x7df66c) {
            ctx->pc = 0x7DF670u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DF66Cu;
            // 0x7df670: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DF7F8u;
            goto label_7df7f8;
        }
    }
    ctx->pc = 0x7DF674u;
    // 0x7df674: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x7DF674u;
    {
        const bool branch_taken_0x7df674 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DF678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DF674u;
        // 0x7df678: 0x8ca20004  lw          $v0, 0x4($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7df674) {
            ctx->pc = 0x7DF694u;
            goto label_7df694;
        }
    }
    ctx->pc = 0x7DF67Cu;
    // 0x7df67c: 0x0  nop
    ctx->pc = 0x7df67cu;
    // NOP
label_7df680:
    // 0x7df680: 0xc1f7cee  jal         func_7DF3B8
    ctx->pc = 0x7DF680u;
    SET_GPR_U32(ctx, 31, 0x7DF688u);
    ctx->pc = 0x7DF684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DF680u;
    // 0x7df684: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DF3B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DF3B8u, 0x7DF680u, 0x7DF688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DF688u;
label_7df688:
    // 0x7df688: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x7df688u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7df68c: 0x8c650058  lw          $a1, 0x58($v1)
    ctx->pc = 0x7df68cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 88)));
    // 0x7df690: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x7df690u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_7df694:
    // 0x7df694: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x7df694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x7df698: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x7df698u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x7df69c: 0x5440fff8  bnel        $v0, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x7DF69Cu;
    {
        const bool branch_taken_0x7df69c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7df69c) {
            ctx->pc = 0x7DF6A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DF69Cu;
            // 0x7df6a0: 0x8ca50000  lw          $a1, 0x0($a1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DF680u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7df680;
        }
    }
    ctx->pc = 0x7DF6A4u;
    // 0x7df6a4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7DF6A4u;
    {
        const bool branch_taken_0x7df6a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DF6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DF6A4u;
        // 0x7df6a8: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7df6a4) {
            ctx->pc = 0x7DF6C0u;
            goto label_7df6c0;
        }
    }
    ctx->pc = 0x7DF6ACu;
    // 0x7df6ac: 0x0  nop
    ctx->pc = 0x7df6acu;
    // NOP
label_7df6b0:
    // 0x7df6b0: 0x8c850050  lw          $a1, 0x50($a0)
    ctx->pc = 0x7df6b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 80)));
    // 0x7df6b4: 0xc1f78e6  jal         func_7DE398
    ctx->pc = 0x7DF6B4u;
    SET_GPR_U32(ctx, 31, 0x7DF6BCu);
    ctx->pc = 0x7DE398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DE398u, 0x7DF6B4u, 0x7DF6BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DF6BCu;
label_7df6bc:
    // 0x7df6bc: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x7df6bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_7df6c0:
    // 0x7df6c0: 0x8c830050  lw          $v1, 0x50($a0)
    ctx->pc = 0x7df6c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 80)));
    // 0x7df6c4: 0x8c820054  lw          $v0, 0x54($a0)
    ctx->pc = 0x7df6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
    // 0x7df6c8: 0x1462fff9  bne         $v1, $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x7DF6C8u;
    {
        const bool branch_taken_0x7df6c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7DF6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DF6C8u;
        // 0x7df6cc: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7df6c8) {
            ctx->pc = 0x7DF6B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7df6b0;
        }
    }
    ctx->pc = 0x7DF6D0u;
    // 0x7df6d0: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x7df6d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x7df6d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7df6d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7df6d8: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x7df6d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
    // 0x7df6dc: 0xac440004  sw          $a0, 0x4($v0)
    ctx->pc = 0x7df6dcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
    // 0x7df6e0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x7df6e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7df6e4: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x7df6e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x7df6e8: 0x1840000b  blez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x7DF6E8u;
    {
        const bool branch_taken_0x7df6e8 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x7DF6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DF6E8u;
        // 0x7df6ec: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7df6e8) {
            ctx->pc = 0x7DF718u;
            goto label_7df718;
        }
    }
    ctx->pc = 0x7DF6F0u;
label_7df6f0:
    // 0x7df6f0: 0x8c630018  lw          $v1, 0x18($v1)
    ctx->pc = 0x7df6f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x7df6f4: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x7df6f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x7df6f8: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x7df6f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x7df6fc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7df6fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7df700: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x7df700u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x7df704: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x7df704u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7df708: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x7df708u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x7df70c: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x7df70cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7df710: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x7DF710u;
    {
        const bool branch_taken_0x7df710 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7DF714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DF710u;
        // 0x7df714: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7df710) {
            ctx->pc = 0x7DF6F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7df6f0;
        }
    }
    ctx->pc = 0x7DF718u;
label_7df718:
    // 0x7df718: 0x8c850040  lw          $a1, 0x40($a0)
    ctx->pc = 0x7df718u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x7df71c: 0xc1f7874  jal         func_7DE1D0
    ctx->pc = 0x7DF71Cu;
    SET_GPR_U32(ctx, 31, 0x7DF724u);
    ctx->pc = 0x7DE1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DE1D0u, 0x7DF71Cu, 0x7DF724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DF724u;
label_7df724:
    // 0x7df724: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x7df724u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7df728: 0x8c640044  lw          $a0, 0x44($v1)
    ctx->pc = 0x7df728u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
    // 0x7df72c: 0x8c620048  lw          $v0, 0x48($v1)
    ctx->pc = 0x7df72cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 72)));
    // 0x7df730: 0x10820012  beq         $a0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x7DF730u;
    {
        const bool branch_taken_0x7df730 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x7DF734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DF730u;
        // 0x7df734: 0x3c0500ff  lui         $a1, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7df730) {
            ctx->pc = 0x7DF77Cu;
            goto label_7df77c;
        }
    }
    ctx->pc = 0x7DF738u;
    // 0x7df738: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x7df738u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7df73c: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x7df73cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x7df740: 0x2406fffe  addiu       $a2, $zero, -0x2
    ctx->pc = 0x7df740u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x7df744: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x7df744u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_7df748:
    // 0x7df748: 0x54470004  bnel        $v0, $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x7DF748u;
    {
        const bool branch_taken_0x7df748 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        if (branch_taken_0x7df748) {
            ctx->pc = 0x7DF74Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DF748u;
            // 0x7df74c: 0x8c820004  lw          $v0, 0x4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DF75Cu;
            goto label_7df75c;
        }
    }
    ctx->pc = 0x7DF750u;
    // 0x7df750: 0x8c640024  lw          $a0, 0x24($v1)
    ctx->pc = 0x7df750u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x7df754: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7DF754u;
    {
        const bool branch_taken_0x7df754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DF758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DF754u;
        // 0x7df758: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7df754) {
            ctx->pc = 0x7DF770u;
            goto label_7df770;
        }
    }
    ctx->pc = 0x7DF75Cu;
label_7df75c:
    // 0x7df75c: 0xac860000  sw          $a2, 0x0($a0)
    ctx->pc = 0x7df75cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 6));
    // 0x7df760: 0x458824  and         $s1, $v0, $a1
    ctx->pc = 0x7df760u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x7df764: 0xac910004  sw          $s1, 0x4($a0)
    ctx->pc = 0x7df764u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 17));
    // 0x7df768: 0x912021  addu        $a0, $a0, $s1
    ctx->pc = 0x7df768u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x7df76c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x7df76cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_7df770:
    // 0x7df770: 0x8c620048  lw          $v0, 0x48($v1)
    ctx->pc = 0x7df770u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 72)));
    // 0x7df774: 0x5482fff4  bnel        $a0, $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x7DF774u;
    {
        const bool branch_taken_0x7df774 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x7df774) {
            ctx->pc = 0x7DF778u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DF774u;
            // 0x7df778: 0x8c820000  lw          $v0, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DF748u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7df748;
        }
    }
    ctx->pc = 0x7DF77Cu;
label_7df77c:
    // 0x7df77c: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x7df77cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7df780: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x7df780u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7df784: 0x8ca2002c  lw          $v0, 0x2C($a1)
    ctx->pc = 0x7df784u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 44)));
    // 0x7df788: 0x1443001b  bne         $v0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x7DF788u;
    {
        const bool branch_taken_0x7df788 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x7DF78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DF788u;
        // 0x7df78c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7df788) {
            ctx->pc = 0x7DF7F8u;
            goto label_7df7f8;
        }
    }
    ctx->pc = 0x7DF790u;
    // 0x7df790: 0x8ca20024  lw          $v0, 0x24($a1)
    ctx->pc = 0x7df790u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 36)));
    // 0x7df794: 0x14820007  bne         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7DF794u;
    {
        const bool branch_taken_0x7df794 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x7df794) {
            ctx->pc = 0x7DF7B4u;
            goto label_7df7b4;
        }
    }
    ctx->pc = 0x7DF79Cu;
    // 0x7df79c: 0x8ca20020  lw          $v0, 0x20($a1)
    ctx->pc = 0x7df79cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x7df7a0: 0xaca20048  sw          $v0, 0x48($a1)
    ctx->pc = 0x7df7a0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 72), GPR_U32(ctx, 2));
    // 0x7df7a4: 0x8ca30048  lw          $v1, 0x48($a1)
    ctx->pc = 0x7df7a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 72)));
    // 0x7df7a8: 0xaca30024  sw          $v1, 0x24($a1)
    ctx->pc = 0x7df7a8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 36), GPR_U32(ctx, 3));
    // 0x7df7ac: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x7DF7ACu;
    {
        const bool branch_taken_0x7df7ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DF7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DF7ACu;
        // 0x7df7b0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7df7ac) {
            ctx->pc = 0x7DF7F0u;
            goto label_7df7f0;
        }
    }
    ctx->pc = 0x7DF7B4u;
label_7df7b4:
    // 0x7df7b4: 0x8ca20048  lw          $v0, 0x48($a1)
    ctx->pc = 0x7df7b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 72)));
    // 0x7df7b8: 0x24030040  addiu       $v1, $zero, 0x40
    ctx->pc = 0x7df7b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x7df7bc: 0x8ca40048  lw          $a0, 0x48($a1)
    ctx->pc = 0x7df7bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 72)));
    // 0x7df7c0: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x7df7c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
    // 0x7df7c4: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x7df7c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7df7c8: 0x912023  subu        $a0, $a0, $s1
    ctx->pc = 0x7df7c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x7df7cc: 0x38620040  xori        $v0, $v1, 0x40
    ctx->pc = 0x7df7ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)64);
    // 0x7df7d0: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x7df7d0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x7df7d4: 0x2238821  addu        $s1, $s1, $v1
    ctx->pc = 0x7df7d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x7df7d8: 0xac910004  sw          $s1, 0x4($a0)
    ctx->pc = 0x7df7d8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 17));
    // 0x7df7dc: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x7df7dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7df7e0: 0x8c820048  lw          $v0, 0x48($a0)
    ctx->pc = 0x7df7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
    // 0x7df7e4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7df7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7df7e8: 0xac820048  sw          $v0, 0x48($a0)
    ctx->pc = 0x7df7e8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 2));
    // 0x7df7ec: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7df7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_7df7f0:
    // 0x7df7f0: 0xac40002c  sw          $zero, 0x2C($v0)
    ctx->pc = 0x7df7f0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 0));
    // 0x7df7f4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7df7f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7df7f8:
    // 0x7df7f8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7df7f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7df7fc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7df7fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7df800: 0x3e00008  jr          $ra
    ctx->pc = 0x7DF800u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DF804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DF800u;
        // 0x7df804: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DF800u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DF808u;
}
