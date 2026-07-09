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

// Function: sub_007EE600
// Address: 0x7ee600 - 0x7ee768
void sub_007EE600_0x7ee600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007EE600_0x7ee600");
#endif

    switch (ctx->pc) {
        case 0x7ee67cu: goto label_7ee67c;
        case 0x7ee690u: goto label_7ee690;
        case 0x7ee6b0u: goto label_7ee6b0;
        case 0x7ee6c0u: goto label_7ee6c0;
        case 0x7ee6d0u: goto label_7ee6d0;
        case 0x7ee6e0u: goto label_7ee6e0;
        case 0x7ee70cu: goto label_7ee70c;
        case 0x7ee734u: goto label_7ee734;
        default: break;
    }

    ctx->pc = 0x7ee600u;

    // 0x7ee600: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7ee600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7ee604: 0x73c00  sll         $a3, $a3, 16
    ctx->pc = 0x7ee604u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
    // 0x7ee608: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7ee608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7ee60c: 0x84400  sll         $t0, $t0, 16
    ctx->pc = 0x7ee60cu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 16));
    // 0x7ee610: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7ee610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7ee614: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7ee614u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ee618: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7ee618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7ee61c: 0x78c03  sra         $s1, $a3, 16
    ctx->pc = 0x7ee61cu;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 7), 16));
    // 0x7ee620: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7ee620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7ee624: 0x89403  sra         $s2, $t0, 16
    ctx->pc = 0x7ee624u;
    SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 8), 16));
    // 0x7ee628: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x7ee628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x7ee62c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ee62cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ee630: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x7ee630u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ee634: 0x86850000  lh          $a1, 0x0($s4)
    ctx->pc = 0x7ee634u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x7ee638: 0x14b10004  bne         $a1, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7EE638u;
    {
        const bool branch_taken_0x7ee638 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 17));
        ctx->pc = 0x7EE63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EE638u;
        // 0x7ee63c: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ee638) {
            ctx->pc = 0x7EE64Cu;
            goto label_7ee64c;
        }
    }
    ctx->pc = 0x7EE640u;
    // 0x7ee640: 0x86620000  lh          $v0, 0x0($s3)
    ctx->pc = 0x7ee640u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x7ee644: 0x5052003e  beql        $v0, $s2, . + 4 + (0x3E << 2)
    ctx->pc = 0x7EE644u;
    {
        const bool branch_taken_0x7ee644 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        if (branch_taken_0x7ee644) {
            ctx->pc = 0x7EE648u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EE644u;
            // 0x7ee648: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EE740u;
            goto label_7ee740;
        }
    }
    ctx->pc = 0x7EE64Cu;
label_7ee64c:
    // 0x7ee64c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x7ee64cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7ee650: 0x10a30031  beq         $a1, $v1, . + 4 + (0x31 << 2)
    ctx->pc = 0x7EE650u;
    {
        const bool branch_taken_0x7ee650 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x7EE654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EE650u;
        // 0x7ee654: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ee650) {
            ctx->pc = 0x7EE718u;
            goto label_7ee718;
        }
    }
    ctx->pc = 0x7EE658u;
    // 0x7ee658: 0x86620000  lh          $v0, 0x0($s3)
    ctx->pc = 0x7ee658u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x7ee65c: 0x10430022  beq         $v0, $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x7EE65Cu;
    {
        const bool branch_taken_0x7ee65c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x7EE660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EE65Cu;
        // 0x7ee660: 0x96640000  lhu         $a0, 0x0($s3) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ee65c) {
            ctx->pc = 0x7EE6E8u;
            goto label_7ee6e8;
        }
    }
    ctx->pc = 0x7EE664u;
    // 0x7ee664: 0x52230022  beql        $s1, $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x7EE664u;
    {
        const bool branch_taken_0x7ee664 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        if (branch_taken_0x7ee664) {
            ctx->pc = 0x7EE668u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EE664u;
            // 0x7ee668: 0x86850000  lh          $a1, 0x0($s4) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EE6F0u;
            goto label_7ee6f0;
        }
    }
    ctx->pc = 0x7EE66Cu;
    // 0x7ee66c: 0x52430020  beql        $s2, $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x7EE66Cu;
    {
        const bool branch_taken_0x7ee66c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        if (branch_taken_0x7ee66c) {
            ctx->pc = 0x7EE670u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EE66Cu;
            // 0x7ee670: 0x86850000  lh          $a1, 0x0($s4) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EE6F0u;
            goto label_7ee6f0;
        }
    }
    ctx->pc = 0x7EE674u;
    // 0x7ee674: 0xc1fafe6  jal         func_7EBF98
    ctx->pc = 0x7EE674u;
    SET_GPR_U32(ctx, 31, 0x7EE67Cu);
    ctx->pc = 0x7EE678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EE674u;
    // 0x7ee678: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBF98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBF98u, 0x7EE674u, 0x7EE67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EE67Cu;
label_7ee67c:
    // 0x7ee67c: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x7ee67cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x7ee680: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x7EE680u;
    {
        const bool branch_taken_0x7ee680 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EE684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EE680u;
        // 0x7ee684: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ee680) {
            ctx->pc = 0x7EE6B8u;
            goto label_7ee6b8;
        }
    }
    ctx->pc = 0x7EE688u;
    // 0x7ee688: 0xc1fafe6  jal         func_7EBF98
    ctx->pc = 0x7EE688u;
    SET_GPR_U32(ctx, 31, 0x7EE690u);
    ctx->pc = 0x7EE68Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EE688u;
    // 0x7ee68c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBF98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBF98u, 0x7EE688u, 0x7EE690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EE690u;
label_7ee690:
    // 0x7ee690: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x7ee690u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x7ee694: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7EE694u;
    {
        const bool branch_taken_0x7ee694 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EE698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EE694u;
        // 0x7ee698: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ee694) {
            ctx->pc = 0x7EE6B8u;
            goto label_7ee6b8;
        }
    }
    ctx->pc = 0x7EE69Cu;
    // 0x7ee69c: 0x86870000  lh          $a3, 0x0($s4)
    ctx->pc = 0x7ee69cu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x7ee6a0: 0x86680000  lh          $t0, 0x0($s3)
    ctx->pc = 0x7ee6a0u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x7ee6a4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7ee6a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ee6a8: 0xc1fa77c  jal         func_7E9DF0
    ctx->pc = 0x7EE6A8u;
    SET_GPR_U32(ctx, 31, 0x7EE6B0u);
    ctx->pc = 0x7EE6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EE6A8u;
    // 0x7ee6ac: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E9DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E9DF0u, 0x7EE6A8u, 0x7EE6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EE6B0u;
label_7ee6b0:
    // 0x7ee6b0: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x7EE6B0u;
    {
        const bool branch_taken_0x7ee6b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EE6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EE6B0u;
        // 0x7ee6b4: 0xa6910000  sh          $s1, 0x0($s4) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ee6b0) {
            ctx->pc = 0x7EE738u;
            goto label_7ee738;
        }
    }
    ctx->pc = 0x7EE6B8u;
label_7ee6b8:
    // 0x7ee6b8: 0xc1efdfa  jal         func_7BF7E8
    ctx->pc = 0x7EE6B8u;
    SET_GPR_U32(ctx, 31, 0x7EE6C0u);
    ctx->pc = 0x7BF7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF7E8u, 0x7EE6B8u, 0x7EE6C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EE6C0u;
label_7ee6c0:
    // 0x7ee6c0: 0x86850000  lh          $a1, 0x0($s4)
    ctx->pc = 0x7ee6c0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x7ee6c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7ee6c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ee6c8: 0xc1faf2a  jal         func_7EBCA8
    ctx->pc = 0x7EE6C8u;
    SET_GPR_U32(ctx, 31, 0x7EE6D0u);
    ctx->pc = 0x7EE6CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EE6C8u;
    // 0x7ee6cc: 0x86660000  lh          $a2, 0x0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBCA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBCA8u, 0x7EE6C8u, 0x7EE6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EE6D0u;
label_7ee6d0:
    // 0x7ee6d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7ee6d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ee6d4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7ee6d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ee6d8: 0xc1fadce  jal         func_7EB738
    ctx->pc = 0x7EE6D8u;
    SET_GPR_U32(ctx, 31, 0x7EE6E0u);
    ctx->pc = 0x7EE6DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EE6D8u;
    // 0x7ee6dc: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB738u, 0x7EE6D8u, 0x7EE6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EE6E0u;
label_7ee6e0:
    // 0x7ee6e0: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x7EE6E0u;
    {
        const bool branch_taken_0x7ee6e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EE6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EE6E0u;
        // 0x7ee6e4: 0xa6910000  sh          $s1, 0x0($s4) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ee6e0) {
            ctx->pc = 0x7EE738u;
            goto label_7ee738;
        }
    }
    ctx->pc = 0x7EE6E8u;
label_7ee6e8:
    // 0x7ee6e8: 0x86850000  lh          $a1, 0x0($s4)
    ctx->pc = 0x7ee6e8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x7ee6ec: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x7ee6ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_7ee6f0:
    // 0x7ee6f0: 0x10a30008  beq         $a1, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x7EE6F0u;
    {
        const bool branch_taken_0x7ee6f0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x7EE6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EE6F0u;
        // 0x7ee6f4: 0x41400  sll         $v0, $a0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ee6f0) {
            ctx->pc = 0x7EE714u;
            goto label_7ee714;
        }
    }
    ctx->pc = 0x7EE6F8u;
    // 0x7ee6f8: 0x23403  sra         $a2, $v0, 16
    ctx->pc = 0x7ee6f8u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 16));
    // 0x7ee6fc: 0x10c30006  beq         $a2, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x7EE6FCu;
    {
        const bool branch_taken_0x7ee6fc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        ctx->pc = 0x7EE700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EE6FCu;
        // 0x7ee700: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ee6fc) {
            ctx->pc = 0x7EE718u;
            goto label_7ee718;
        }
    }
    ctx->pc = 0x7EE704u;
    // 0x7ee704: 0xc1faf2a  jal         func_7EBCA8
    ctx->pc = 0x7EE704u;
    SET_GPR_U32(ctx, 31, 0x7EE70Cu);
    ctx->pc = 0x7EE708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EE704u;
    // 0x7ee708: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBCA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBCA8u, 0x7EE704u, 0x7EE70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EE70Cu;
label_7ee70c:
    // 0x7ee70c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x7EE70Cu;
    {
        const bool branch_taken_0x7ee70c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EE710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EE70Cu;
        // 0x7ee710: 0xa6910000  sh          $s1, 0x0($s4) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ee70c) {
            ctx->pc = 0x7EE738u;
            goto label_7ee738;
        }
    }
    ctx->pc = 0x7EE714u;
label_7ee714:
    // 0x7ee714: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7ee714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_7ee718:
    // 0x7ee718: 0x52220007  beql        $s1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7EE718u;
    {
        const bool branch_taken_0x7ee718 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x7ee718) {
            ctx->pc = 0x7EE71Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EE718u;
            // 0x7ee71c: 0xa6910000  sh          $s1, 0x0($s4) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EE738u;
            goto label_7ee738;
        }
    }
    ctx->pc = 0x7EE720u;
    // 0x7ee720: 0x12420004  beq         $s2, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7EE720u;
    {
        const bool branch_taken_0x7ee720 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x7EE724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EE720u;
        // 0x7ee724: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ee720) {
            ctx->pc = 0x7EE734u;
            goto label_7ee734;
        }
    }
    ctx->pc = 0x7EE728u;
    // 0x7ee728: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7ee728u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ee72c: 0xc1fadce  jal         func_7EB738
    ctx->pc = 0x7EE72Cu;
    SET_GPR_U32(ctx, 31, 0x7EE734u);
    ctx->pc = 0x7EE730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EE72Cu;
    // 0x7ee730: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB738u, 0x7EE72Cu, 0x7EE734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EE734u;
label_7ee734:
    // 0x7ee734: 0xa6910000  sh          $s1, 0x0($s4)
    ctx->pc = 0x7ee734u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 17));
label_7ee738:
    // 0x7ee738: 0xa6720000  sh          $s2, 0x0($s3)
    ctx->pc = 0x7ee738u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 18));
    // 0x7ee73c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7ee73cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7ee740:
    // 0x7ee740: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7ee740u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7ee744: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7ee744u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7ee748: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7ee748u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7ee74c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x7ee74cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7ee750: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ee750u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ee754: 0x3e00008  jr          $ra
    ctx->pc = 0x7EE754u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EE758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EE754u;
        // 0x7ee758: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EE754u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EE75Cu;
    // 0x7ee75c: 0x0  nop
    ctx->pc = 0x7ee75cu;
    // NOP
    // 0x7ee760: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x7ee760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x7ee764: 0x0  nop
    ctx->pc = 0x7ee764u;
    // NOP
}
