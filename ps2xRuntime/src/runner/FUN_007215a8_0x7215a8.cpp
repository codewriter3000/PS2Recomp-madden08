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

// Function: FUN_007215a8
// Address: 0x7215a8 - 0x72172c
void FUN_007215a8_0x7215a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007215a8_0x7215a8");
#endif

    switch (ctx->pc) {
        case 0x7215c0u: goto label_7215c0;
        case 0x7215d0u: goto label_7215d0;
        case 0x7215e0u: goto label_7215e0;
        case 0x7215e8u: goto label_7215e8;
        case 0x7216c0u: goto label_7216c0;
        case 0x7216d4u: goto label_7216d4;
        case 0x7216f0u: goto label_7216f0;
        default: break;
    }

    ctx->pc = 0x7215a8u;

    // 0x7215a8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7215a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7215ac: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7215acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7215b0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7215b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7215b4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7215b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7215b8: 0xc1c53bc  jal         func_714EF0
    ctx->pc = 0x7215B8u;
    SET_GPR_U32(ctx, 31, 0x7215C0u);
    ctx->pc = 0x7215BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7215B8u;
    // 0x7215bc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x714EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x714EF0u, 0x7215B8u, 0x7215C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7215C0u;
label_7215c0:
    // 0x7215c0: 0x14400055  bnez        $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x7215C0u;
    {
        const bool branch_taken_0x7215c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7215C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7215C0u;
        // 0x7215c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7215c0) {
            ctx->pc = 0x721718u;
            goto label_721718;
        }
    }
    ctx->pc = 0x7215C8u;
    // 0x7215c8: 0xc1c0a22  jal         func_702888
    ctx->pc = 0x7215C8u;
    SET_GPR_U32(ctx, 31, 0x7215D0u);
    ctx->pc = 0x702888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x702888u, 0x7215C8u, 0x7215D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7215D0u;
label_7215d0:
    // 0x7215d0: 0x14400051  bnez        $v0, . + 4 + (0x51 << 2)
    ctx->pc = 0x7215D0u;
    {
        const bool branch_taken_0x7215d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7215D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7215D0u;
        // 0x7215d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7215d0) {
            ctx->pc = 0x721718u;
            goto label_721718;
        }
    }
    ctx->pc = 0x7215D8u;
    // 0x7215d8: 0xc1cf494  jal         func_73D250
    ctx->pc = 0x7215D8u;
    SET_GPR_U32(ctx, 31, 0x7215E0u);
    ctx->pc = 0x7215DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7215D8u;
    // 0x7215dc: 0x9604000c  lhu         $a0, 0xC($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x73D250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73D250u, 0x7215D8u, 0x7215E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7215E0u;
label_7215e0:
    // 0x7215e0: 0xc1c846c  jal         func_7211B0
    ctx->pc = 0x7215E0u;
    SET_GPR_U32(ctx, 31, 0x7215E8u);
    ctx->pc = 0x7215E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7215E0u;
    // 0x7215e4: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7211B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7211B0u, 0x7215E0u, 0x7215E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7215E8u;
label_7215e8:
    // 0x7215e8: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x7215e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x7215ec: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x7215ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7215f0: 0x24468c00  addiu       $a2, $v0, -0x7400
    ctx->pc = 0x7215f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937600));
    // 0x7215f4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x7215f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x7215f8: 0x8ca52c64  lw          $a1, 0x2C64($a1)
    ctx->pc = 0x7215f8u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912C64u));
    // 0x7215fc: 0x8cc30008  lw          $v1, 0x8($a2)
    ctx->pc = 0x7215fcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x938C08u));
    // 0x721600: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x721600u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x721604: 0x85102a  slt         $v0, $a0, $a1
    ctx->pc = 0x721604u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x721608: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x721608u;
    {
        const bool branch_taken_0x721608 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72160Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x721608u;
        // 0x72160c: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x721608) {
            ctx->pc = 0x721630u;
            goto label_721630;
        }
    }
    ctx->pc = 0x721610u;
    // 0x721610: 0x851023  subu        $v0, $a0, $a1
    ctx->pc = 0x721610u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x721614: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x721614u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x721618: 0x24638c40  addiu       $v1, $v1, -0x73C0
    ctx->pc = 0x721618u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937664));
    // 0x72161c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x72161cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x721620: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x721620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x721624: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x721624u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x721628: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x721628u;
    {
        const bool branch_taken_0x721628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72162Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x721628u;
        // 0x72162c: 0xafa40004  sw          $a0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x721628) {
            ctx->pc = 0x7216B8u;
            goto label_7216b8;
        }
    }
    ctx->pc = 0x721630u;
label_721630:
    // 0x721630: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x721630u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x721634: 0x8c632c50  lw          $v1, 0x2C50($v1)
    ctx->pc = 0x721634u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912C50u));
    // 0x721638: 0x83102b  sltu        $v0, $a0, $v1
    ctx->pc = 0x721638u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x72163c: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x72163Cu;
    {
        const bool branch_taken_0x72163c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x72163c) {
            ctx->pc = 0x721640u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72163Cu;
            // 0x721640: 0x8f8354e8  lw          $v1, 0x54E8($gp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21736)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x721670u;
            goto label_721670;
        }
    }
    ctx->pc = 0x721644u;
    // 0x721644: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x721644u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x721648: 0x8c422c54  lw          $v0, 0x2C54($v0)
    ctx->pc = 0x721648u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912C54u));
    // 0x72164c: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x72164cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x721650: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x721650u;
    {
        const bool branch_taken_0x721650 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x721650) {
            ctx->pc = 0x721654u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x721650u;
            // 0x721654: 0x8f8354e8  lw          $v1, 0x54E8($gp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21736)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x721670u;
            goto label_721670;
        }
    }
    ctx->pc = 0x721658u;
    // 0x721658: 0x831023  subu        $v0, $a0, $v1
    ctx->pc = 0x721658u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x72165c: 0x8cc30014  lw          $v1, 0x14($a2)
    ctx->pc = 0x72165cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x721660: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x721660u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x721664: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x721664u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x721668: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x721668u;
    {
        const bool branch_taken_0x721668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72166Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x721668u;
        // 0x72166c: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x721668) {
            ctx->pc = 0x7216B8u;
            goto label_7216b8;
        }
    }
    ctx->pc = 0x721670u;
label_721670:
    // 0x721670: 0x83102b  sltu        $v0, $a0, $v1
    ctx->pc = 0x721670u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x721674: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x721674u;
    {
        const bool branch_taken_0x721674 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x721678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x721674u;
        // 0x721678: 0x26228c00  addiu       $v0, $s1, -0x7400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294937600));
        ctx->in_delay_slot = false;
        if (branch_taken_0x721674) {
            ctx->pc = 0x7216A8u;
            goto label_7216a8;
        }
    }
    ctx->pc = 0x72167Cu;
    // 0x72167c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x72167cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x721680: 0x8c422c5c  lw          $v0, 0x2C5C($v0)
    ctx->pc = 0x721680u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912C5Cu));
    // 0x721684: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x721684u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x721688: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x721688u;
    {
        const bool branch_taken_0x721688 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72168Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x721688u;
        // 0x72168c: 0x26228c00  addiu       $v0, $s1, -0x7400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294937600));
        ctx->in_delay_slot = false;
        if (branch_taken_0x721688) {
            ctx->pc = 0x7216A8u;
            goto label_7216a8;
        }
    }
    ctx->pc = 0x721690u;
    // 0x721690: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x721690u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x721694: 0x8c440018  lw          $a0, 0x18($v0)
    ctx->pc = 0x721694u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x721698: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x721698u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x72169c: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x72169cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x7216a0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7216A0u;
    {
        const bool branch_taken_0x7216a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7216A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7216A0u;
        // 0x7216a4: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7216a0) {
            ctx->pc = 0x7216B8u;
            goto label_7216b8;
        }
    }
    ctx->pc = 0x7216A8u;
label_7216a8:
    // 0x7216a8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x7216a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7216ac: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x7216acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x7216b0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x7216b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x7216b4: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x7216b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
label_7216b8:
    // 0x7216b8: 0xc1c83ee  jal         func_720FB8
    ctx->pc = 0x7216B8u;
    SET_GPR_U32(ctx, 31, 0x7216C0u);
    ctx->pc = 0x7216BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7216B8u;
    // 0x7216bc: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x720FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x720FB8u, 0x7216B8u, 0x7216C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7216C0u;
label_7216c0:
    // 0x7216c0: 0x8e070004  lw          $a3, 0x4($s0)
    ctx->pc = 0x7216c0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7216c4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7216c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7216c8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7216c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7216cc: 0xc1f7236  jal         func_7DC8D8
    ctx->pc = 0x7216CCu;
    SET_GPR_U32(ctx, 31, 0x7216D4u);
    ctx->pc = 0x7216D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7216CCu;
    // 0x7216d0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DC8D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DC8D8u, 0x7216CCu, 0x7216D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7216D4u;
label_7216d4:
    // 0x7216d4: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x7216d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7216d8: 0x26248c00  addiu       $a0, $s1, -0x7400
    ctx->pc = 0x7216d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4294937600));
    // 0x7216dc: 0x2491002c  addiu       $s1, $a0, 0x2C
    ctx->pc = 0x7216dcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 44));
    // 0x7216e0: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x7216e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x7216e4: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x7216e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x7216e8: 0xc1f6f92  jal         func_7DBE48
    ctx->pc = 0x7216E8u;
    SET_GPR_U32(ctx, 31, 0x7216F0u);
    ctx->pc = 0x7216ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7216E8u;
    // 0x7216ec: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DBE48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DBE48u, 0x7216E8u, 0x7216F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7216F0u;
label_7216f0:
    // 0x7216f0: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x7216F0u;
    {
        const bool branch_taken_0x7216f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7216f0) {
            ctx->pc = 0x7216F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7216F0u;
            // 0x7216f4: 0x8e030010  lw          $v1, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x72170Cu;
            goto label_72170c;
        }
    }
    ctx->pc = 0x7216F8u;
    // 0x7216f8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7216f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7216fc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7216fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x721700: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x721700u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x721704: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x721704u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x721708: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x721708u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_72170c:
    // 0x72170c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x72170cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x721710: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x721710u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x721714: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x721714u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_721718:
    // 0x721718: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x721718u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x72171c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x72171cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x721720: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x721720u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x721724: 0x3e00008  jr          $ra
    ctx->pc = 0x721724u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x721728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x721724u;
        // 0x721728: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x721724u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72172Cu;
}
