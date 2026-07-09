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

// Function: FUN_006f47d0
// Address: 0x6f47d0 - 0x6f4970
void FUN_006f47d0_0x6f47d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f47d0_0x6f47d0");
#endif

    switch (ctx->pc) {
        case 0x6f47ecu: goto label_6f47ec;
        case 0x6f4824u: goto label_6f4824;
        case 0x6f483cu: goto label_6f483c;
        case 0x6f4854u: goto label_6f4854;
        case 0x6f4894u: goto label_6f4894;
        case 0x6f48b0u: goto label_6f48b0;
        case 0x6f48d0u: goto label_6f48d0;
        case 0x6f48ecu: goto label_6f48ec;
        case 0x6f48f4u: goto label_6f48f4;
        case 0x6f4930u: goto label_6f4930;
        case 0x6f4938u: goto label_6f4938;
        case 0x6f4950u: goto label_6f4950;
        case 0x6f4958u: goto label_6f4958;
        default: break;
    }

    ctx->pc = 0x6f47d0u;

    // 0x6f47d0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x6f47d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x6f47d4: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x6f47d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x6f47d8: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x6f47d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x6f47dc: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x6f47dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x6f47e0: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x6f47e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x6f47e4: 0xc1bd2b4  jal         func_6F4AD0
    ctx->pc = 0x6F47E4u;
    SET_GPR_U32(ctx, 31, 0x6F47ECu);
    ctx->pc = 0x6F47E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F47E4u;
    // 0x6f47e8: 0xa3a00010  sb          $zero, 0x10($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4AD0u, 0x6F47E4u, 0x6F47ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F47ECu;
label_6f47ec:
    // 0x6f47ec: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6f47ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6f47f0: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x6f47f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x6f47f4: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x6f47f4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x6f47f8: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x6f47f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6f47fc: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x6f47fcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x6f4800: 0x8ce7eba8  lw          $a3, -0x1458($a3)
    ctx->pc = 0x6f4800u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x90EBA8u));
    // 0x6f4804: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x6F4804u;
    {
        const bool branch_taken_0x6f4804 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F4808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F4804u;
        // 0x6f4808: 0x24451930  addiu       $a1, $v0, 0x1930 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 6448));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f4804) {
            ctx->pc = 0x6F4814u;
            goto label_6f4814;
        }
    }
    ctx->pc = 0x6F480Cu;
    // 0x6f480c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6F480Cu;
    {
        const bool branch_taken_0x6f480c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F4810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F480Cu;
        // 0x6f4810: 0x24e70008  addiu       $a3, $a3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f480c) {
            ctx->pc = 0x6F481Cu;
            goto label_6f481c;
        }
    }
    ctx->pc = 0x6F4814u;
label_6f4814:
    // 0x6f4814: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6f4814u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6f4818: 0x24479ea8  addiu       $a3, $v0, -0x6158
    ctx->pc = 0x6f4818u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942376));
label_6f481c:
    // 0x6f481c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F481Cu;
    SET_GPR_U32(ctx, 31, 0x6F4824u);
    ctx->pc = 0x6F4820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F481Cu;
    // 0x6f4820: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F481Cu, 0x6F4824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F4824u;
label_6f4824:
    // 0x6f4824: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x6f4824u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6f4828: 0x14600045  bnez        $v1, . + 4 + (0x45 << 2)
    ctx->pc = 0x6F4828u;
    {
        const bool branch_taken_0x6f4828 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F482Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F4828u;
        // 0x6f482c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f4828) {
            ctx->pc = 0x6F4940u;
            goto label_6f4940;
        }
    }
    ctx->pc = 0x6F4830u;
    // 0x6f4830: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x6f4830u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x6f4834: 0xc1f8200  jal         func_7E0800
    ctx->pc = 0x6F4834u;
    SET_GPR_U32(ctx, 31, 0x6F483Cu);
    ctx->pc = 0x6F4838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F4834u;
    // 0x6f4838: 0xa3a20011  sb          $v0, 0x11($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 17), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0800u, 0x6F4834u, 0x6F483Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F483Cu;
label_6f483c:
    // 0x6f483c: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6f483cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6f4840: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x6f4840u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f4844: 0x24a51978  addiu       $a1, $a1, 0x1978
    ctx->pc = 0x6f4844u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6520));
    // 0x6f4848: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6f4848u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f484c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F484Cu;
    SET_GPR_U32(ctx, 31, 0x6F4854u);
    ctx->pc = 0x6F4850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F484Cu;
    // 0x6f4850: 0x27a60011  addiu       $a2, $sp, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F484Cu, 0x6F4854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F4854u;
label_6f4854:
    // 0x6f4854: 0x93a30011  lbu         $v1, 0x11($sp)
    ctx->pc = 0x6f4854u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 17)));
    // 0x6f4858: 0x2c630008  sltiu       $v1, $v1, 0x8
    ctx->pc = 0x6f4858u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x6f485c: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x6F485Cu;
    {
        const bool branch_taken_0x6f485c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F4860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F485Cu;
        // 0x6f4860: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f485c) {
            ctx->pc = 0x6F489Cu;
            goto label_6f489c;
        }
    }
    ctx->pc = 0x6F4864u;
    // 0x6f4864: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x6f4864u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x6f4868: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x6f4868u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x6f486c: 0x244519a8  addiu       $a1, $v0, 0x19A8
    ctx->pc = 0x6f486cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 6568));
    // 0x6f4870: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x6F4870u;
    {
        const bool branch_taken_0x6f4870 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F4874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F4870u;
        // 0x6f4874: 0x8f821438  lw          $v0, 0x1438($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f4870) {
            ctx->pc = 0x6F4880u;
            goto label_6f4880;
        }
    }
    ctx->pc = 0x6F4878u;
    // 0x6f4878: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6F4878u;
    {
        const bool branch_taken_0x6f4878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F487Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F4878u;
        // 0x6f487c: 0x24460008  addiu       $a2, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f4878) {
            ctx->pc = 0x6F4888u;
            goto label_6f4888;
        }
    }
    ctx->pc = 0x6F4880u;
label_6f4880:
    // 0x6f4880: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6f4880u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6f4884: 0x24469ea8  addiu       $a2, $v0, -0x6158
    ctx->pc = 0x6f4884u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942376));
label_6f4888:
    // 0x6f4888: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x6f4888u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f488c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F488Cu;
    SET_GPR_U32(ctx, 31, 0x6F4894u);
    ctx->pc = 0x6F4890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F488Cu;
    // 0x6f4890: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F488Cu, 0x6F4894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F4894u;
label_6f4894:
    // 0x6f4894: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x6F4894u;
    {
        const bool branch_taken_0x6f4894 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6f4894) {
            ctx->pc = 0x6F4930u;
            goto label_6f4930;
        }
    }
    ctx->pc = 0x6F489Cu;
label_6f489c:
    // 0x6f489c: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x6f489cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x6f48a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6f48a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f48a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6f48a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f48a8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6F48A8u;
    SET_GPR_U32(ctx, 31, 0x6F48B0u);
    ctx->pc = 0x6F48ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F48A8u;
    // 0x6f48ac: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6F48A8u, 0x6F48B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F48B0u;
label_6f48b0:
    // 0x6f48b0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x6f48b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x6f48b4: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6f48b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6f48b8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x6f48b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x6f48bc: 0x24a519e8  addiu       $a1, $a1, 0x19E8
    ctx->pc = 0x6f48bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6632));
    // 0x6f48c0: 0xafa30038  sw          $v1, 0x38($sp)
    ctx->pc = 0x6f48c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
    // 0x6f48c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6f48c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f48c8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F48C8u;
    SET_GPR_U32(ctx, 31, 0x6F48D0u);
    ctx->pc = 0x6F48CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F48C8u;
    // 0x6f48cc: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F48C8u, 0x6F48D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F48D0u;
label_6f48d0:
    // 0x6f48d0: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x6f48d0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6f48d4: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6f48d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6f48d8: 0x24a51a38  addiu       $a1, $a1, 0x1A38
    ctx->pc = 0x6f48d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6712));
    // 0x6f48dc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6f48dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f48e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6f48e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f48e4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F48E4u;
    SET_GPR_U32(ctx, 31, 0x6F48ECu);
    ctx->pc = 0x6F48E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F48E4u;
    // 0x6f48e8: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F48E4u, 0x6F48ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F48ECu;
label_6f48ec:
    // 0x6f48ec: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6F48ECu;
    SET_GPR_U32(ctx, 31, 0x6F48F4u);
    ctx->pc = 0x6F48F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F48ECu;
    // 0x6f48f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6F48ECu, 0x6F48F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F48F4u;
label_6f48f4:
    // 0x6f48f4: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6f48f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6f48f8: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x6f48f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x6f48fc: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x6f48fcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x6f4900: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x6f4900u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f4904: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6f4904u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6f4908: 0x8cc6eba8  lw          $a2, -0x1458($a2)
    ctx->pc = 0x6f4908u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x90EBA8u));
    // 0x6f490c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x6F490Cu;
    {
        const bool branch_taken_0x6f490c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F4910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F490Cu;
        // 0x6f4910: 0x24451a60  addiu       $a1, $v0, 0x1A60 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 6752));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f490c) {
            ctx->pc = 0x6F491Cu;
            goto label_6f491c;
        }
    }
    ctx->pc = 0x6F4914u;
    // 0x6f4914: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6F4914u;
    {
        const bool branch_taken_0x6f4914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F4918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F4914u;
        // 0x6f4918: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f4914) {
            ctx->pc = 0x6F4924u;
            goto label_6f4924;
        }
    }
    ctx->pc = 0x6F491Cu;
label_6f491c:
    // 0x6f491c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6f491cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6f4920: 0x24469ea8  addiu       $a2, $v0, -0x6158
    ctx->pc = 0x6f4920u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942376));
label_6f4924:
    // 0x6f4924: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x6f4924u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f4928: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F4928u;
    SET_GPR_U32(ctx, 31, 0x6F4930u);
    ctx->pc = 0x6F492Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F4928u;
    // 0x6f492c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F4928u, 0x6F4930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F4930u;
label_6f4930:
    // 0x6f4930: 0xc1bd32a  jal         func_6F4CA8
    ctx->pc = 0x6F4930u;
    SET_GPR_U32(ctx, 31, 0x6F4938u);
    ctx->pc = 0x6F4CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4CA8u, 0x6F4930u, 0x6F4938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F4938u;
label_6f4938:
    // 0x6f4938: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6F4938u;
    {
        const bool branch_taken_0x6f4938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6f4938) {
            ctx->pc = 0x6F4950u;
            goto label_6f4950;
        }
    }
    ctx->pc = 0x6F4940u;
label_6f4940:
    // 0x6f4940: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6F4940u;
    {
        const bool branch_taken_0x6f4940 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x6f4940) {
            ctx->pc = 0x6F4950u;
            goto label_6f4950;
        }
    }
    ctx->pc = 0x6F4948u;
    // 0x6f4948: 0xc1bd346  jal         func_6F4D18
    ctx->pc = 0x6F4948u;
    SET_GPR_U32(ctx, 31, 0x6F4950u);
    ctx->pc = 0x6F4D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4D18u, 0x6F4948u, 0x6F4950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F4950u;
label_6f4950:
    // 0x6f4950: 0xc1bd362  jal         func_6F4D88
    ctx->pc = 0x6F4950u;
    SET_GPR_U32(ctx, 31, 0x6F4958u);
    ctx->pc = 0x6F4D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4D88u, 0x6F4950u, 0x6F4958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F4958u;
label_6f4958:
    // 0x6f4958: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x6f4958u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6f495c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x6f495cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6f4960: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x6f4960u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6f4964: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x6f4964u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6f4968: 0x3e00008  jr          $ra
    ctx->pc = 0x6F4968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F496Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F4968u;
        // 0x6f496c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F4968u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F4970u;
}
