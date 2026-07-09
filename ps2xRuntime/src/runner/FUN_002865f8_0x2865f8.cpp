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

// Function: FUN_002865f8
// Address: 0x2865f8 - 0x2866e8
void FUN_002865f8_0x2865f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002865f8_0x2865f8");
#endif

    switch (ctx->pc) {
        case 0x286648u: goto label_286648;
        case 0x28666cu: goto label_28666c;
        case 0x286680u: goto label_286680;
        case 0x286694u: goto label_286694;
        case 0x2866b4u: goto label_2866b4;
        default: break;
    }

    ctx->pc = 0x2865f8u;

    // 0x2865f8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2865f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2865fc: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x2865fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x286600: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x286600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x286604: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x286604u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x286608: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x286608u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28660c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x28660cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x286610: 0x2631818  mult        $v1, $s3, $v1
    ctx->pc = 0x286610u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x286614: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x286614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x286618: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x286618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x28661c: 0x24421a00  addiu       $v0, $v0, 0x1A00
    ctx->pc = 0x28661cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6656));
    // 0x286620: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x286620u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x286624: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x286624u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x286628: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x286628u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28662c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x28662cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x286630: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x286630u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x286634: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x286634u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x286638: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x286638u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x28663c: 0x24a54b30  addiu       $a1, $a1, 0x4B30
    ctx->pc = 0x28663cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19248));
    // 0x286640: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x286640u;
    SET_GPR_U32(ctx, 31, 0x286648u);
    ctx->pc = 0x286644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x286640u;
    // 0x286644: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x286640u, 0x286648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x286648u;
label_286648:
    // 0x286648: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x286648u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x28664c: 0x26050003  addiu       $a1, $s0, 0x3
    ctx->pc = 0x28664cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 3));
    // 0x286650: 0x70182a  slt         $v1, $v1, $s0
    ctx->pc = 0x286650u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x286654: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x286654u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x286658: 0x203280b  movn        $a1, $s0, $v1
    ctx->pc = 0x286658u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 16));
    // 0x28665c: 0x52883  sra         $a1, $a1, 2
    ctx->pc = 0x28665cu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 2));
    // 0x286660: 0x53080  sll         $a2, $a1, 2
    ctx->pc = 0x286660u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x286664: 0xc0a190c  jal         func_286430
    ctx->pc = 0x286664u;
    SET_GPR_U32(ctx, 31, 0x28666Cu);
    ctx->pc = 0x286668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x286664u;
    // 0x286668: 0x2063023  subu        $a2, $s0, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x286430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x286430u, 0x286664u, 0x28666Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28666Cu;
label_28666c:
    // 0x28666c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x28666cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x286670: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x286670u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x286674: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x286674u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x286678: 0xc06ed54  jal         func_1BB550
    ctx->pc = 0x286678u;
    SET_GPR_U32(ctx, 31, 0x286680u);
    ctx->pc = 0x28667Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x286678u;
    // 0x28667c: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB550u, 0x286678u, 0x286680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x286680u;
label_286680:
    // 0x286680: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x286680u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x286684: 0x14600011  bnez        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x286684u;
    {
        const bool branch_taken_0x286684 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x286688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286684u;
        // 0x286688: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x286684) {
            ctx->pc = 0x2866CCu;
            goto label_2866cc;
        }
    }
    ctx->pc = 0x28668Cu;
    // 0x28668c: 0xc0a1828  jal         func_2860A0
    ctx->pc = 0x28668Cu;
    SET_GPR_U32(ctx, 31, 0x286694u);
    ctx->pc = 0x286690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28668Cu;
    // 0x286690: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2860A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2860A0u, 0x28668Cu, 0x286694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x286694u;
label_286694:
    // 0x286694: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x286694u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x286698: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x286698u;
    {
        const bool branch_taken_0x286698 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x28669Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286698u;
        // 0x28669c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x286698) {
            ctx->pc = 0x2866A8u;
            goto label_2866a8;
        }
    }
    ctx->pc = 0x2866A0u;
    // 0x2866a0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2866A0u;
    {
        const bool branch_taken_0x2866a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2866A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2866A0u;
        // 0x2866a4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2866a0) {
            ctx->pc = 0x2866C4u;
            goto label_2866c4;
        }
    }
    ctx->pc = 0x2866A8u;
label_2866a8:
    // 0x2866a8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2866a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2866ac: 0xc0a1842  jal         func_286108
    ctx->pc = 0x2866ACu;
    SET_GPR_U32(ctx, 31, 0x2866B4u);
    ctx->pc = 0x2866B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2866ACu;
    // 0x2866b0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x286108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x286108u, 0x2866ACu, 0x2866B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2866B4u;
label_2866b4:
    // 0x2866b4: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x2866b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x2866b8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2866B8u;
    {
        const bool branch_taken_0x2866b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2866BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2866B8u;
        // 0x2866bc: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2866b8) {
            ctx->pc = 0x2866CCu;
            goto label_2866cc;
        }
    }
    ctx->pc = 0x2866C0u;
    // 0x2866c0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2866c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_2866c4:
    // 0x2866c4: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x2866c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x2866c8: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x2866c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_2866cc:
    // 0x2866cc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2866ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2866d0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2866d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2866d4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2866d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2866d8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x2866d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2866dc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2866dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2866e0: 0x3e00008  jr          $ra
    ctx->pc = 0x2866E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2866E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2866E0u;
        // 0x2866e4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2866E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2866E8u;
}
