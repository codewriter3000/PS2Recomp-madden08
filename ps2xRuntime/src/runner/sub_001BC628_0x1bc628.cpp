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

// Function: sub_001BC628
// Address: 0x1bc628 - 0x1bc708
void sub_001BC628_0x1bc628(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BC628_0x1bc628");
#endif

    switch (ctx->pc) {
        case 0x1bc660u: goto label_1bc660;
        case 0x1bc670u: goto label_1bc670;
        case 0x1bc68cu: goto label_1bc68c;
        case 0x1bc6b4u: goto label_1bc6b4;
        case 0x1bc6d4u: goto label_1bc6d4;
        case 0x1bc6e4u: goto label_1bc6e4;
        default: break;
    }

    ctx->pc = 0x1bc628u;

    // 0x1bc628: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1bc628u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1bc62c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1bc62cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1bc630: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x1bc630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x1bc634: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1bc634u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1bc638: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x1bc638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x1bc63c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1bc63cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc640: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1bc640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1bc644: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1bc644u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc648: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x1bc648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x1bc64c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1bc64cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc650: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1bc650u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1bc654: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1bc654u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc658: 0xc19b800  jal         func_66E000
    ctx->pc = 0x1BC658u;
    SET_GPR_U32(ctx, 31, 0x1BC660u);
    ctx->pc = 0x1BC65Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC658u;
    // 0x1bc65c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66E000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E000u, 0x1BC658u, 0x1BC660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC660u;
label_1bc660:
    // 0x1bc660: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BC660u;
    {
        const bool branch_taken_0x1bc660 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bc660) {
            ctx->pc = 0x1BC678u;
            goto label_1bc678;
        }
    }
    ctx->pc = 0x1BC668u;
    // 0x1bc668: 0xc19b7e2  jal         func_66DF88
    ctx->pc = 0x1BC668u;
    SET_GPR_U32(ctx, 31, 0x1BC670u);
    ctx->pc = 0x66DF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DF88u, 0x1BC668u, 0x1BC670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC670u;
label_1bc670:
    // 0x1bc670: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bc670u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc674: 0x2c530001  sltiu       $s3, $v0, 0x1
    ctx->pc = 0x1bc674u;
    SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_1bc678:
    // 0x1bc678: 0x16000010  bnez        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1BC678u;
    {
        const bool branch_taken_0x1bc678 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BC67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC678u;
        // 0x1bc67c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc678) {
            ctx->pc = 0x1BC6BCu;
            goto label_1bc6bc;
        }
    }
    ctx->pc = 0x1BC680u;
    // 0x1bc680: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1bc680u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc684: 0xc19b820  jal         func_66E080
    ctx->pc = 0x1BC684u;
    SET_GPR_U32(ctx, 31, 0x1BC68Cu);
    ctx->pc = 0x1BC688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC684u;
    // 0x1bc688: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66E080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E080u, 0x1BC684u, 0x1BC68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC68Cu;
label_1bc68c:
    // 0x1bc68c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bc68cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc690: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x1BC690u;
    {
        const bool branch_taken_0x1bc690 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BC694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC690u;
        // 0x1bc694: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc690) {
            ctx->pc = 0x1BC6BCu;
            goto label_1bc6bc;
        }
    }
    ctx->pc = 0x1BC698u;
    // 0x1bc698: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x1bc698u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bc69c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1bc69cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc6a0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1bc6a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc6a4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1bc6a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc6a8: 0x3c080200  lui         $t0, 0x200
    ctx->pc = 0x1bc6a8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)512 << 16));
    // 0x1bc6ac: 0xc18dbfa  jal         func_636FE8
    ctx->pc = 0x1BC6ACu;
    SET_GPR_U32(ctx, 31, 0x1BC6B4u);
    ctx->pc = 0x1BC6B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC6ACu;
    // 0x1bc6b0: 0x24090002  addiu       $t1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x636FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x636FE8u, 0x1BC6ACu, 0x1BC6B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC6B4u;
label_1bc6b4:
    // 0x1bc6b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bc6b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc6b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1bc6b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1bc6bc:
    // 0x1bc6bc: 0x1662000a  bne         $s3, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1BC6BCu;
    {
        const bool branch_taken_0x1bc6bc = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x1BC6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC6BCu;
        // 0x1bc6c0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc6bc) {
            ctx->pc = 0x1BC6E8u;
            goto label_1bc6e8;
        }
    }
    ctx->pc = 0x1BC6C4u;
    // 0x1bc6c4: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BC6C4u;
    {
        const bool branch_taken_0x1bc6c4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1bc6c4) {
            ctx->pc = 0x1BC6DCu;
            goto label_1bc6dc;
        }
    }
    ctx->pc = 0x1BC6CCu;
    // 0x1bc6cc: 0xc19b804  jal         func_66E010
    ctx->pc = 0x1BC6CCu;
    SET_GPR_U32(ctx, 31, 0x1BC6D4u);
    ctx->pc = 0x66E010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E010u, 0x1BC6CCu, 0x1BC6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC6D4u;
label_1bc6d4:
    // 0x1bc6d4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1BC6D4u;
    {
        const bool branch_taken_0x1bc6d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BC6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC6D4u;
        // 0x1bc6d8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc6d4) {
            ctx->pc = 0x1BC6E4u;
            goto label_1bc6e4;
        }
    }
    ctx->pc = 0x1BC6DCu;
label_1bc6dc:
    // 0x1bc6dc: 0xc19b804  jal         func_66E010
    ctx->pc = 0x1BC6DCu;
    SET_GPR_U32(ctx, 31, 0x1BC6E4u);
    ctx->pc = 0x66E010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E010u, 0x1BC6DCu, 0x1BC6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC6E4u;
label_1bc6e4:
    // 0x1bc6e4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1bc6e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1bc6e8:
    // 0x1bc6e8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x1bc6e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1bc6ec: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x1bc6ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1bc6f0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1bc6f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1bc6f4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x1bc6f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bc6f8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1bc6f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bc6fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1BC6FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BC700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC6FCu;
        // 0x1bc700: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BC6FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BC704u;
    // 0x1bc704: 0x0  nop
    ctx->pc = 0x1bc704u;
    // NOP
}
