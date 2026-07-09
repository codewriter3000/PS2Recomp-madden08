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

// Function: sub_001B45D8
// Address: 0x1b45d8 - 0x1b48c0
void sub_001B45D8_0x1b45d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B45D8_0x1b45d8");
#endif

    switch (ctx->pc) {
        case 0x1b4614u: goto label_1b4614;
        case 0x1b4634u: goto label_1b4634;
        case 0x1b4654u: goto label_1b4654;
        case 0x1b468cu: goto label_1b468c;
        case 0x1b46a0u: goto label_1b46a0;
        case 0x1b46c4u: goto label_1b46c4;
        case 0x1b46f0u: goto label_1b46f0;
        case 0x1b4794u: goto label_1b4794;
        case 0x1b4798u: goto label_1b4798;
        case 0x1b47ccu: goto label_1b47cc;
        case 0x1b47e8u: goto label_1b47e8;
        case 0x1b47f8u: goto label_1b47f8;
        case 0x1b4818u: goto label_1b4818;
        case 0x1b483cu: goto label_1b483c;
        case 0x1b4868u: goto label_1b4868;
        case 0x1b4884u: goto label_1b4884;
        default: break;
    }

    ctx->pc = 0x1b45d8u;

    // 0x1b45d8: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x1b45d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
    // 0x1b45dc: 0x7fb00140  sq          $s0, 0x140($sp)
    ctx->pc = 0x1b45dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 16));
    // 0x1b45e0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1b45e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b45e4: 0x7fb10130  sq          $s1, 0x130($sp)
    ctx->pc = 0x1b45e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 17));
    // 0x1b45e8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1b45e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b45ec: 0x7fb20120  sq          $s2, 0x120($sp)
    ctx->pc = 0x1b45ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 18));
    // 0x1b45f0: 0x7fb30110  sq          $s3, 0x110($sp)
    ctx->pc = 0x1b45f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 19));
    // 0x1b45f4: 0x7fb40100  sq          $s4, 0x100($sp)
    ctx->pc = 0x1b45f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 20));
    // 0x1b45f8: 0x7fb500f0  sq          $s5, 0xF0($sp)
    ctx->pc = 0x1b45f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 21));
    // 0x1b45fc: 0x7fb600e0  sq          $s6, 0xE0($sp)
    ctx->pc = 0x1b45fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 22));
    // 0x1b4600: 0x7fb700d0  sq          $s7, 0xD0($sp)
    ctx->pc = 0x1b4600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 23));
    // 0x1b4604: 0x7fbe00c0  sq          $fp, 0xC0($sp)
    ctx->pc = 0x1b4604u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 30));
    // 0x1b4608: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x1b4608u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
    // 0x1b460c: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x1B460Cu;
    SET_GPR_U32(ctx, 31, 0x1B4614u);
    ctx->pc = 0x1B4610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B460Cu;
    // 0x1b4610: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x1B460Cu, 0x1B4614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4614u;
label_1b4614:
    // 0x1b4614: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x1b4614u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b4618: 0x1040009b  beqz        $v0, . + 4 + (0x9B << 2)
    ctx->pc = 0x1B4618u;
    {
        const bool branch_taken_0x1b4618 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B461Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4618u;
        // 0x1b461c: 0x27a500a0  addiu       $a1, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4618) {
            ctx->pc = 0x1B4888u;
            goto label_1b4888;
        }
    }
    ctx->pc = 0x1B4620u;
    // 0x1b4620: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1b4620u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1b4624: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b4624u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4628: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1b4628u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1b462c: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x1B462Cu;
    SET_GPR_U32(ctx, 31, 0x1B4634u);
    ctx->pc = 0x1B4630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B462Cu;
    // 0x1b4630: 0xafa200a0  sw          $v0, 0xA0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x1B462Cu, 0x1B4634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4634u;
label_1b4634:
    // 0x1b4634: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b4634u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4638: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1B4638u;
    {
        const bool branch_taken_0x1b4638 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B463Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4638u;
        // 0x1b463c: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4638) {
            ctx->pc = 0x1B4660u;
            goto label_1b4660;
        }
    }
    ctx->pc = 0x1B4640u;
    // 0x1b4640: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1b4640u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1b4644: 0x8fa600a0  lw          $a2, 0xA0($sp)
    ctx->pc = 0x1b4644u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1b4648: 0x24a5d438  addiu       $a1, $a1, -0x2BC8
    ctx->pc = 0x1b4648u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956088));
    // 0x1b464c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B464Cu;
    SET_GPR_U32(ctx, 31, 0x1B4654u);
    ctx->pc = 0x1B4650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B464Cu;
    // 0x1b4650: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B464Cu, 0x1B4654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4654u;
label_1b4654:
    // 0x1b4654: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b4654u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4658: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B4658u;
    {
        const bool branch_taken_0x1b4658 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B465Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4658u;
        // 0x1b465c: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4658) {
            ctx->pc = 0x1B4678u;
            goto label_1b4678;
        }
    }
    ctx->pc = 0x1B4660u;
label_1b4660:
    // 0x1b4660: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B4660u;
    {
        const bool branch_taken_0x1b4660 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B4664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4660u;
        // 0x1b4664: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4660) {
            ctx->pc = 0x1B4678u;
            goto label_1b4678;
        }
    }
    ctx->pc = 0x1B4668u;
    // 0x1b4668: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B4668u;
    {
        const bool branch_taken_0x1b4668 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B466Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4668u;
        // 0x1b466c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4668) {
            ctx->pc = 0x1B4678u;
            goto label_1b4678;
        }
    }
    ctx->pc = 0x1B4670u;
    // 0x1b4670: 0x16020008  bne         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B4670u;
    {
        const bool branch_taken_0x1b4670 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B4674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4670u;
        // 0x1b4674: 0x8fa500a0  lw          $a1, 0xA0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4670) {
            ctx->pc = 0x1B4694u;
            goto label_1b4694;
        }
    }
    ctx->pc = 0x1B4678u;
label_1b4678:
    // 0x1b4678: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1b4678u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1b467c: 0x8fa600a0  lw          $a2, 0xA0($sp)
    ctx->pc = 0x1b467cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1b4680: 0x24a5d2a8  addiu       $a1, $a1, -0x2D58
    ctx->pc = 0x1b4680u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955688));
    // 0x1b4684: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B4684u;
    SET_GPR_U32(ctx, 31, 0x1B468Cu);
    ctx->pc = 0x1B4688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4684u;
    // 0x1b4688: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B4684u, 0x1B468Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B468Cu;
label_1b468c:
    // 0x1b468c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b468cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4690: 0x8fa500a0  lw          $a1, 0xA0($sp)
    ctx->pc = 0x1b4690u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
label_1b4694:
    // 0x1b4694: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b4694u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4698: 0xc1fe87a  jal         func_7FA1E8
    ctx->pc = 0x1B4698u;
    SET_GPR_U32(ctx, 31, 0x1B46A0u);
    ctx->pc = 0x1B469Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4698u;
    // 0x1b469c: 0x240600c8  addiu       $a2, $zero, 0xC8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA1E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA1E8u, 0x1B4698u, 0x1B46A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B46A0u;
label_1b46a0:
    // 0x1b46a0: 0x56000076  bnel        $s0, $zero, . + 4 + (0x76 << 2)
    ctx->pc = 0x1B46A0u;
    {
        const bool branch_taken_0x1b46a0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b46a0) {
            ctx->pc = 0x1B46A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B46A0u;
            // 0x1b46a4: 0x8fa500a0  lw          $a1, 0xA0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B487Cu;
            goto label_1b487c;
        }
    }
    ctx->pc = 0x1B46A8u;
    // 0x1b46a8: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1b46a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1b46ac: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1b46acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1b46b0: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x1b46b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1b46b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b46b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b46b8: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x1b46b8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b46bc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1B46BCu;
    SET_GPR_U32(ctx, 31, 0x1B46C4u);
    ctx->pc = 0x1B46C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B46BCu;
    // 0x1b46c0: 0xafa200ac  sw          $v0, 0xAC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1B46BCu, 0x1B46C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B46C4u;
label_1b46c4:
    // 0x1b46c4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1b46c4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b46c8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1b46c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1b46cc: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x1b46ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1b46d0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1b46d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1b46d4: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1b46d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1b46d8: 0x24a5d458  addiu       $a1, $a1, -0x2BA8
    ctx->pc = 0x1b46d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956120));
    // 0x1b46dc: 0xafa300a4  sw          $v1, 0xA4($sp)
    ctx->pc = 0x1b46dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 3));
    // 0x1b46e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b46e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b46e4: 0xafa20098  sw          $v0, 0x98($sp)
    ctx->pc = 0x1b46e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 2));
    // 0x1b46e8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B46E8u;
    SET_GPR_U32(ctx, 31, 0x1B46F0u);
    ctx->pc = 0x1B46ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B46E8u;
    // 0x1b46ec: 0xafa000a8  sw          $zero, 0xA8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B46E8u, 0x1B46F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B46F0u;
label_1b46f0:
    // 0x1b46f0: 0x8fa200ac  lw          $v0, 0xAC($sp)
    ctx->pc = 0x1b46f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x1b46f4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x1b46f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1b46f8: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x1b46f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1b46fc: 0x27a30038  addiu       $v1, $sp, 0x38
    ctx->pc = 0x1b46fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x1b4700: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1b4700u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1b4704: 0x27a70060  addiu       $a3, $sp, 0x60
    ctx->pc = 0x1b4704u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1b4708: 0xafa200ac  sw          $v0, 0xAC($sp)
    ctx->pc = 0x1b4708u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 2));
    // 0x1b470c: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x1b470cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1b4710: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x1b4710u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x1b4714: 0x3408b282  ori         $t0, $zero, 0xB282
    ctx->pc = 0x1b4714u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x1b4718: 0x84438  dsll        $t0, $t0, 16
    ctx->pc = 0x1b4718u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 16);
    // 0x1b471c: 0x350898a0  ori         $t0, $t0, 0x98A0
    ctx->pc = 0x1b471cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)39072);
    // 0x1b4720: 0x84438  dsll        $t0, $t0, 16
    ctx->pc = 0x1b4720u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 16);
    // 0x1b4724: 0x35088892  ori         $t0, $t0, 0x8892
    ctx->pc = 0x1b4724u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)34962);
    // 0x1b4728: 0x843f8  dsll        $t0, $t0, 15
    ctx->pc = 0x1b4728u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 15);
    // 0x1b472c: 0x35084754  ori         $t0, $t0, 0x4754
    ctx->pc = 0x1b472cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)18260);
    // 0x1b4730: 0x34420009  ori         $v0, $v0, 0x9
    ctx->pc = 0x1b4730u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
    // 0x1b4734: 0xac820020  sw          $v0, 0x20($a0)
    ctx->pc = 0x1b4734u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 2));
    // 0x1b4738: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x1b4738u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    // 0x1b473c: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x1b473cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x1b4740: 0xac850010  sw          $a1, 0x10($a0)
    ctx->pc = 0x1b4740u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 5));
    // 0x1b4744: 0x34420005  ori         $v0, $v0, 0x5
    ctx->pc = 0x1b4744u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)5);
    // 0x1b4748: 0xac830008  sw          $v1, 0x8($a0)
    ctx->pc = 0x1b4748u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
    // 0x1b474c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1b474cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1b4750: 0xac870018  sw          $a3, 0x18($a0)
    ctx->pc = 0x1b4750u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 7));
    // 0x1b4754: 0xac620020  sw          $v0, 0x20($v1)
    ctx->pc = 0x1b4754u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 2));
    // 0x1b4758: 0xafa60038  sw          $a2, 0x38($sp)
    ctx->pc = 0x1b4758u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 6));
    // 0x1b475c: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x1b475cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x1b4760: 0xffa80040  sd          $t0, 0x40($sp)
    ctx->pc = 0x1b4760u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 8));
    // 0x1b4764: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x1b4764u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x1b4768: 0xac650010  sw          $a1, 0x10($v1)
    ctx->pc = 0x1b4768u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 5));
    // 0x1b476c: 0xafa00050  sw          $zero, 0x50($sp)
    ctx->pc = 0x1b476cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
    // 0x1b4770: 0x240303e0  addiu       $v1, $zero, 0x3E0
    ctx->pc = 0x1b4770u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    // 0x1b4774: 0xace20020  sw          $v0, 0x20($a3)
    ctx->pc = 0x1b4774u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 32), GPR_U32(ctx, 2));
    // 0x1b4778: 0xafa60060  sw          $a2, 0x60($sp)
    ctx->pc = 0x1b4778u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 6));
    // 0x1b477c: 0xffa80068  sd          $t0, 0x68($sp)
    ctx->pc = 0x1b477cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 8));
    // 0x1b4780: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1b4780u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4784: 0xace50010  sw          $a1, 0x10($a3)
    ctx->pc = 0x1b4784u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 5));
    // 0x1b4788: 0xafa30078  sw          $v1, 0x78($sp)
    ctx->pc = 0x1b4788u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 3));
    // 0x1b478c: 0xc06cfcc  jal         func_1B3F30
    ctx->pc = 0x1B478Cu;
    SET_GPR_U32(ctx, 31, 0x1B4794u);
    ctx->pc = 0x1B4790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B478Cu;
    // 0x1b4790: 0x8fa500a0  lw          $a1, 0xA0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3F30u, 0x1B478Cu, 0x1B4794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4794u;
label_1b4794:
    // 0x1b4794: 0x3c020012  lui         $v0, 0x12
    ctx->pc = 0x1b4794u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
label_1b4798:
    // 0x1b4798: 0x8fa700a0  lw          $a3, 0xA0($sp)
    ctx->pc = 0x1b4798u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1b479c: 0x2445d470  addiu       $a1, $v0, -0x2B90
    ctx->pc = 0x1b479cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956144));
    // 0x1b47a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b47a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b47a4: 0x8fa200ac  lw          $v0, 0xAC($sp)
    ctx->pc = 0x1b47a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x1b47a8: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x1b47a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b47ac: 0xafa00090  sw          $zero, 0x90($sp)
    ctx->pc = 0x1b47acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 0));
    // 0x1b47b0: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x1b47b0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b47b4: 0xa7a00094  sh          $zero, 0x94($sp)
    ctx->pc = 0x1b47b4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 148), (uint16_t)GPR_U32(ctx, 0));
    // 0x1b47b8: 0x24110005  addiu       $s1, $zero, 0x5
    ctx->pc = 0x1b47b8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1b47bc: 0xafa20098  sw          $v0, 0x98($sp)
    ctx->pc = 0x1b47bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 2));
    // 0x1b47c0: 0x26720001  addiu       $s2, $s3, 0x1
    ctx->pc = 0x1b47c0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1b47c4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B47C4u;
    SET_GPR_U32(ctx, 31, 0x1B47CCu);
    ctx->pc = 0x1B47C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B47C4u;
    // 0x1b47c8: 0xafa0009c  sw          $zero, 0x9C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B47C4u, 0x1B47CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B47CCu;
label_1b47cc:
    // 0x1b47cc: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1B47CCu;
    {
        const bool branch_taken_0x1b47cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B47D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B47CCu;
        // 0x1b47d0: 0x8fa20090  lw          $v0, 0x90($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b47cc) {
            ctx->pc = 0x1B4858u;
            goto label_1b4858;
        }
    }
    ctx->pc = 0x1B47D4u;
    // 0x1b47d4: 0x3c170012  lui         $s7, 0x12
    ctx->pc = 0x1b47d4u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)18 << 16));
    // 0x1b47d8: 0x24167fff  addiu       $s6, $zero, 0x7FFF
    ctx->pc = 0x1b47d8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1b47dc: 0x3c150012  lui         $s5, 0x12
    ctx->pc = 0x1b47dcu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)18 << 16));
    // 0x1b47e0: 0x3c140012  lui         $s4, 0x12
    ctx->pc = 0x1b47e0u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)18 << 16));
    // 0x1b47e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b47e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b47e8:
    // 0x1b47e8: 0x26e5d4c0  addiu       $a1, $s7, -0x2B40
    ctx->pc = 0x1b47e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 4294956224));
    // 0x1b47ec: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x1b47ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b47f0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B47F0u;
    SET_GPR_U32(ctx, 31, 0x1B47F8u);
    ctx->pc = 0x1B47F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B47F0u;
    // 0x1b47f4: 0x27a700a4  addiu       $a3, $sp, 0xA4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B47F0u, 0x1B47F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B47F8u;
label_1b47f8:
    // 0x1b47f8: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1B47F8u;
    {
        const bool branch_taken_0x1b47f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B47FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B47F8u;
        // 0x1b47fc: 0x8fa20090  lw          $v0, 0x90($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b47f8) {
            ctx->pc = 0x1B4858u;
            goto label_1b4858;
        }
    }
    ctx->pc = 0x1B4800u;
    // 0x1b4800: 0x8fa700a4  lw          $a3, 0xA4($sp)
    ctx->pc = 0x1b4800u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x1b4804: 0x10f60014  beq         $a3, $s6, . + 4 + (0x14 << 2)
    ctx->pc = 0x1B4804u;
    {
        const bool branch_taken_0x1b4804 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 22));
        ctx->pc = 0x1B4808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4804u;
        // 0x1b4808: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4804) {
            ctx->pc = 0x1B4858u;
            goto label_1b4858;
        }
    }
    ctx->pc = 0x1B480Cu;
    // 0x1b480c: 0x26a5d4e0  addiu       $a1, $s5, -0x2B20
    ctx->pc = 0x1b480cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294956256));
    // 0x1b4810: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B4810u;
    SET_GPR_U32(ctx, 31, 0x1B4818u);
    ctx->pc = 0x1B4814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4810u;
    // 0x1b4814: 0x27a600a8  addiu       $a2, $sp, 0xA8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B4810u, 0x1B4818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4818u;
label_1b4818:
    // 0x1b4818: 0x8fa300a8  lw          $v1, 0xA8($sp)
    ctx->pc = 0x1b4818u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x1b481c: 0x2c630005  sltiu       $v1, $v1, 0x5
    ctx->pc = 0x1b481cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x1b4820: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B4820u;
    {
        const bool branch_taken_0x1b4820 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B4824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4820u;
        // 0x1b4824: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4820) {
            ctx->pc = 0x1B4844u;
            goto label_1b4844;
        }
    }
    ctx->pc = 0x1B4828u;
    // 0x1b4828: 0x8fa600a4  lw          $a2, 0xA4($sp)
    ctx->pc = 0x1b4828u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x1b482c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b482cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4830: 0x2685d518  addiu       $a1, $s4, -0x2AE8
    ctx->pc = 0x1b4830u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294956312));
    // 0x1b4834: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B4834u;
    SET_GPR_U32(ctx, 31, 0x1B483Cu);
    ctx->pc = 0x1B4838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4834u;
    // 0x1b4838: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B4834u, 0x1B483Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B483Cu;
label_1b483c:
    // 0x1b483c: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x1b483cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x1b4840: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b4840u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b4844:
    // 0x1b4844: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B4844u;
    {
        const bool branch_taken_0x1b4844 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B4848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4844u;
        // 0x1b4848: 0x8fa20090  lw          $v0, 0x90($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4844) {
            ctx->pc = 0x1B4858u;
            goto label_1b4858;
        }
    }
    ctx->pc = 0x1B484Cu;
    // 0x1b484c: 0x1620ffe6  bnez        $s1, . + 4 + (-0x1A << 2)
    ctx->pc = 0x1B484Cu;
    {
        const bool branch_taken_0x1b484c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B4850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B484Cu;
        // 0x1b4850: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b484c) {
            ctx->pc = 0x1B47E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b47e8;
        }
    }
    ctx->pc = 0x1B4854u;
    // 0x1b4854: 0x8fa20090  lw          $v0, 0x90($sp)
    ctx->pc = 0x1b4854u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
label_1b4858:
    // 0x1b4858: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B4858u;
    {
        const bool branch_taken_0x1b4858 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B485Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4858u;
        // 0x1b485c: 0x240982d  daddu       $s3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4858) {
            ctx->pc = 0x1B486Cu;
            goto label_1b486c;
        }
    }
    ctx->pc = 0x1B4860u;
    // 0x1b4860: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1B4860u;
    SET_GPR_U32(ctx, 31, 0x1B4868u);
    ctx->pc = 0x1B4864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4860u;
    // 0x1b4864: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1B4860u, 0x1B4868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4868u;
label_1b4868:
    // 0x1b4868: 0x240982d  daddu       $s3, $s2, $zero
    ctx->pc = 0x1b4868u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1b486c:
    // 0x1b486c: 0x2e620012  sltiu       $v0, $s3, 0x12
    ctx->pc = 0x1b486cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)18) ? 1 : 0);
    // 0x1b4870: 0x1440ffc9  bnez        $v0, . + 4 + (-0x37 << 2)
    ctx->pc = 0x1B4870u;
    {
        const bool branch_taken_0x1b4870 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B4874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4870u;
        // 0x1b4874: 0x3c020012  lui         $v0, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4870) {
            ctx->pc = 0x1B4798u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b4798;
        }
    }
    ctx->pc = 0x1B4878u;
    // 0x1b4878: 0x8fa500a0  lw          $a1, 0xA0($sp)
    ctx->pc = 0x1b4878u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
label_1b487c:
    // 0x1b487c: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x1B487Cu;
    SET_GPR_U32(ctx, 31, 0x1B4884u);
    ctx->pc = 0x1B4880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B487Cu;
    // 0x1b4880: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x1B487Cu, 0x1B4884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4884u;
label_1b4884:
    // 0x1b4884: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b4884u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b4888:
    // 0x1b4888: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1b4888u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b488c: 0x7bb10130  lq          $s1, 0x130($sp)
    ctx->pc = 0x1b488cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x1b4890: 0x7bb00140  lq          $s0, 0x140($sp)
    ctx->pc = 0x1b4890u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x1b4894: 0x7bb20120  lq          $s2, 0x120($sp)
    ctx->pc = 0x1b4894u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1b4898: 0x7bb30110  lq          $s3, 0x110($sp)
    ctx->pc = 0x1b4898u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1b489c: 0x7bb40100  lq          $s4, 0x100($sp)
    ctx->pc = 0x1b489cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1b48a0: 0x7bb500f0  lq          $s5, 0xF0($sp)
    ctx->pc = 0x1b48a0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1b48a4: 0x7bb600e0  lq          $s6, 0xE0($sp)
    ctx->pc = 0x1b48a4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1b48a8: 0x7bb700d0  lq          $s7, 0xD0($sp)
    ctx->pc = 0x1b48a8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1b48ac: 0x7bbe00c0  lq          $fp, 0xC0($sp)
    ctx->pc = 0x1b48acu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1b48b0: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x1b48b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1b48b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1B48B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B48B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B48B4u;
        // 0x1b48b8: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B48B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B48BCu;
    // 0x1b48bc: 0x0  nop
    ctx->pc = 0x1b48bcu;
    // NOP
}
