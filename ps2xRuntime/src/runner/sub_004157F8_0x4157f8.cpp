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

// Function: sub_004157F8
// Address: 0x4157f8 - 0x4158e0
void sub_004157F8_0x4157f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004157F8_0x4157f8");
#endif

    switch (ctx->pc) {
        case 0x415818u: goto label_415818;
        case 0x415828u: goto label_415828;
        case 0x41584cu: goto label_41584c;
        case 0x41586cu: goto label_41586c;
        case 0x415874u: goto label_415874;
        case 0x415888u: goto label_415888;
        case 0x415890u: goto label_415890;
        case 0x415898u: goto label_415898;
        case 0x4158a0u: goto label_4158a0;
        case 0x4158b0u: goto label_4158b0;
        case 0x4158ccu: goto label_4158cc;
        default: break;
    }

    ctx->pc = 0x4157f8u;

    // 0x4157f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4157f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4157fc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x4157fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x415800: 0x90422fb4  lbu         $v0, 0x2FB4($v0)
    ctx->pc = 0x415800u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x912FB4u));
    // 0x415804: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x415804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x415808: 0x14400030  bnez        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x415808u;
    {
        const bool branch_taken_0x415808 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x41580Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x415808u;
        // 0x41580c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x415808) {
            ctx->pc = 0x4158CCu;
            goto label_4158cc;
        }
    }
    ctx->pc = 0x415810u;
    // 0x415810: 0xc1b7394  jal         func_6DCE50
    ctx->pc = 0x415810u;
    SET_GPR_U32(ctx, 31, 0x415818u);
    ctx->pc = 0x6DCE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DCE50u, 0x415810u, 0x415818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x415818u;
label_415818:
    // 0x415818: 0x1440002d  bnez        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x415818u;
    {
        const bool branch_taken_0x415818 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x41581Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x415818u;
        // 0x41581c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x415818) {
            ctx->pc = 0x4158D0u;
            goto label_4158d0;
        }
    }
    ctx->pc = 0x415820u;
    // 0x415820: 0xc1c8b06  jal         func_722C18
    ctx->pc = 0x415820u;
    SET_GPR_U32(ctx, 31, 0x415828u);
    ctx->pc = 0x415824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x415820u;
    // 0x415824: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722C18u, 0x415820u, 0x415828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x415828u;
label_415828:
    // 0x415828: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x415828u;
    {
        const bool branch_taken_0x415828 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x41582Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x415828u;
        // 0x41582c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x415828) {
            ctx->pc = 0x4158CCu;
            goto label_4158cc;
        }
    }
    ctx->pc = 0x415830u;
    // 0x415830: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x415830u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x415834: 0x8c842fb0  lw          $a0, 0x2FB0($a0)
    ctx->pc = 0x415834u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912FB0u));
    // 0x415838: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x415838u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x41583c: 0x14830005  bne         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x41583Cu;
    {
        const bool branch_taken_0x41583c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x415840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41583Cu;
        // 0x415840: 0xa3825844  sb          $v0, 0x5844($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 22596), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41583c) {
            ctx->pc = 0x415854u;
            goto label_415854;
        }
    }
    ctx->pc = 0x415844u;
    // 0x415844: 0xc1053ea  jal         func_414FA8
    ctx->pc = 0x415844u;
    SET_GPR_U32(ctx, 31, 0x41584Cu);
    ctx->pc = 0x414FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x414FA8u, 0x415844u, 0x41584Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41584Cu;
label_41584c:
    // 0x41584c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x41584Cu;
    {
        const bool branch_taken_0x41584c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x415850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41584Cu;
        // 0x415850: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41584c) {
            ctx->pc = 0x415858u;
            goto label_415858;
        }
    }
    ctx->pc = 0x415854u;
label_415854:
    // 0x415854: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x415854u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_415858:
    // 0x415858: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x415858u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x41585c: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x41585cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x415860: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x415860u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x415864: 0xc11e48e  jal         func_479238
    ctx->pc = 0x415864u;
    SET_GPR_U32(ctx, 31, 0x41586Cu);
    ctx->pc = 0x415868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x415864u;
    // 0x415868: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479238u, 0x415864u, 0x41586Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41586Cu;
label_41586c:
    // 0x41586c: 0xc1ba5f8  jal         func_6E97E0
    ctx->pc = 0x41586Cu;
    SET_GPR_U32(ctx, 31, 0x415874u);
    ctx->pc = 0x6E97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E0u, 0x41586Cu, 0x415874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x415874u;
label_415874:
    // 0x415874: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x415874u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x415878: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x415878u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41587c: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x41587cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x415880: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x415880u;
    SET_GPR_U32(ctx, 31, 0x415888u);
    ctx->pc = 0x415884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x415880u;
    // 0x415884: 0x2406000b  addiu       $a2, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x415880u, 0x415888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x415888u;
label_415888:
    // 0x415888: 0xc1a005e  jal         func_680178
    ctx->pc = 0x415888u;
    SET_GPR_U32(ctx, 31, 0x415890u);
    ctx->pc = 0x680178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680178u, 0x415888u, 0x415890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x415890u;
label_415890:
    // 0x415890: 0xc16ea44  jal         func_5BA910
    ctx->pc = 0x415890u;
    SET_GPR_U32(ctx, 31, 0x415898u);
    ctx->pc = 0x5BA910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BA910u, 0x415890u, 0x415898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x415898u;
label_415898:
    // 0x415898: 0xc14d26e  jal         func_5349B8
    ctx->pc = 0x415898u;
    SET_GPR_U32(ctx, 31, 0x4158A0u);
    ctx->pc = 0x5349B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5349B8u, 0x415898u, 0x4158A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4158A0u;
label_4158a0:
    // 0x4158a0: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4158A0u;
    {
        const bool branch_taken_0x4158a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4158A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4158A0u;
        // 0x4158a4: 0x8f845850  lw          $a0, 0x5850($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22608)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4158a0) {
            ctx->pc = 0x4158B8u;
            goto label_4158b8;
        }
    }
    ctx->pc = 0x4158A8u;
    // 0x4158a8: 0xc10f0ca  jal         func_43C328
    ctx->pc = 0x4158A8u;
    SET_GPR_U32(ctx, 31, 0x4158B0u);
    ctx->pc = 0x4158ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4158A8u;
    // 0x4158ac: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43C328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43C328u, 0x4158A8u, 0x4158B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4158B0u;
label_4158b0:
    // 0x4158b0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4158B0u;
    {
        const bool branch_taken_0x4158b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4158B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4158B0u;
        // 0x4158b4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4158b0) {
            ctx->pc = 0x4158D0u;
            goto label_4158d0;
        }
    }
    ctx->pc = 0x4158B8u;
label_4158b8:
    // 0x4158b8: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x4158b8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
    // 0x4158bc: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x4158bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x4158c0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4158c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4158c4: 0xc1baa0c  jal         func_6EA830
    ctx->pc = 0x4158C4u;
    SET_GPR_U32(ctx, 31, 0x4158CCu);
    ctx->pc = 0x4158C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4158C4u;
    // 0x4158c8: 0x34c6ffff  ori         $a2, $a2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EA830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EA830u, 0x4158C4u, 0x4158CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4158CCu;
label_4158cc:
    // 0x4158cc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4158ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4158d0:
    // 0x4158d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4158d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4158d4: 0x3e00008  jr          $ra
    ctx->pc = 0x4158D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4158D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4158D4u;
        // 0x4158d8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4158D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4158DCu;
    // 0x4158dc: 0x0  nop
    ctx->pc = 0x4158dcu;
    // NOP
}
