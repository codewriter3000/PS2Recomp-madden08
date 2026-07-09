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

// Function: sub_003277A0
// Address: 0x3277a0 - 0x3278b8
void sub_003277A0_0x3277a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003277A0_0x3277a0");
#endif

    switch (ctx->pc) {
        case 0x3277a0u: goto label_3277a0;
        case 0x3277a4u: goto label_3277a4;
        case 0x3277a8u: goto label_3277a8;
        case 0x3277acu: goto label_3277ac;
        case 0x3277b0u: goto label_3277b0;
        case 0x3277b4u: goto label_3277b4;
        case 0x3277b8u: goto label_3277b8;
        case 0x3277bcu: goto label_3277bc;
        case 0x3277c0u: goto label_3277c0;
        case 0x3277c4u: goto label_3277c4;
        case 0x3277c8u: goto label_3277c8;
        case 0x3277ccu: goto label_3277cc;
        case 0x3277d0u: goto label_3277d0;
        case 0x3277d4u: goto label_3277d4;
        case 0x3277d8u: goto label_3277d8;
        case 0x3277dcu: goto label_3277dc;
        case 0x3277e0u: goto label_3277e0;
        case 0x3277e4u: goto label_3277e4;
        case 0x3277e8u: goto label_3277e8;
        case 0x3277ecu: goto label_3277ec;
        case 0x3277f0u: goto label_3277f0;
        case 0x3277f4u: goto label_3277f4;
        case 0x3277f8u: goto label_3277f8;
        case 0x3277fcu: goto label_3277fc;
        case 0x327800u: goto label_327800;
        case 0x327804u: goto label_327804;
        case 0x327808u: goto label_327808;
        case 0x32780cu: goto label_32780c;
        case 0x327810u: goto label_327810;
        case 0x327814u: goto label_327814;
        case 0x327818u: goto label_327818;
        case 0x32781cu: goto label_32781c;
        case 0x327820u: goto label_327820;
        case 0x327824u: goto label_327824;
        case 0x327828u: goto label_327828;
        case 0x32782cu: goto label_32782c;
        case 0x327830u: goto label_327830;
        case 0x327834u: goto label_327834;
        case 0x327838u: goto label_327838;
        case 0x32783cu: goto label_32783c;
        case 0x327840u: goto label_327840;
        case 0x327844u: goto label_327844;
        case 0x327848u: goto label_327848;
        case 0x32784cu: goto label_32784c;
        case 0x327850u: goto label_327850;
        case 0x327854u: goto label_327854;
        case 0x327858u: goto label_327858;
        case 0x32785cu: goto label_32785c;
        case 0x327860u: goto label_327860;
        case 0x327864u: goto label_327864;
        case 0x327868u: goto label_327868;
        case 0x32786cu: goto label_32786c;
        case 0x327870u: goto label_327870;
        case 0x327874u: goto label_327874;
        case 0x327878u: goto label_327878;
        case 0x32787cu: goto label_32787c;
        case 0x327880u: goto label_327880;
        case 0x327884u: goto label_327884;
        case 0x327888u: goto label_327888;
        case 0x32788cu: goto label_32788c;
        case 0x327890u: goto label_327890;
        case 0x327894u: goto label_327894;
        case 0x327898u: goto label_327898;
        case 0x32789cu: goto label_32789c;
        case 0x3278a0u: goto label_3278a0;
        case 0x3278a4u: goto label_3278a4;
        case 0x3278a8u: goto label_3278a8;
        case 0x3278acu: goto label_3278ac;
        case 0x3278b0u: goto label_3278b0;
        case 0x3278b4u: goto label_3278b4;
        default: break;
    }

    ctx->pc = 0x3277a0u;

label_3277a0:
    // 0x3277a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3277a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3277a4:
    // 0x3277a4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3277a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3277a8:
    // 0x3277a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3277a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3277ac:
    // 0x3277ac: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3277acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3277b0:
    // 0x3277b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3277b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3277b4:
    // 0x3277b4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3277b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3277b8:
    // 0x3277b8: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3277b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3277bc:
    // 0x3277bc: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3277bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3277c0:
    // 0x3277c0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3277c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3277c4:
    // 0x3277c4: 0x60f809  jalr        $v1
label_3277c8:
    if (ctx->pc == 0x3277C8u) {
        ctx->pc = 0x3277C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3277C4u;
        // 0x3277c8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3277CCu;
        goto label_3277cc;
    }
    ctx->pc = 0x3277C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3277CCu);
        ctx->pc = 0x3277C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3277C4u;
        // 0x3277c8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3277C4u, 0x3277CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3277CCu;
label_3277cc:
    // 0x3277cc: 0xae30001c  sw          $s0, 0x1C($s1)
    ctx->pc = 0x3277ccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 16));
label_3277d0:
    // 0x3277d0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3277d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3277d4:
    // 0x3277d4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3277d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3277d8:
    // 0x3277d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3277d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3277dc:
    // 0x3277dc: 0x3e00008  jr          $ra
label_3277e0:
    if (ctx->pc == 0x3277E0u) {
        ctx->pc = 0x3277E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3277DCu;
        // 0x3277e0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3277E4u;
        goto label_3277e4;
    }
    ctx->pc = 0x3277DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3277E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3277DCu;
        // 0x3277e0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3277DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3277E4u;
label_3277e4:
    // 0x3277e4: 0x0  nop
    ctx->pc = 0x3277e4u;
    // NOP
label_3277e8:
    // 0x3277e8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3277e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3277ec:
    // 0x3277ec: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3277ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3277f0:
    // 0x3277f0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3277f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3277f4:
    // 0x3277f4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x3277f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3277f8:
    // 0x3277f8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3277f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3277fc:
    // 0x3277fc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3277fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_327800:
    // 0x327800: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x327800u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_327804:
    // 0x327804: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x327804u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_327808:
    // 0x327808: 0x8e27001c  lw          $a3, 0x1C($s1)
    ctx->pc = 0x327808u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_32780c:
    // 0x32780c: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x32780cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_327810:
    // 0x327810: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x327810u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_327814:
    // 0x327814: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x327814u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_327818:
    // 0x327818: 0x40f809  jalr        $v0
label_32781c:
    if (ctx->pc == 0x32781Cu) {
        ctx->pc = 0x32781Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327818u;
        // 0x32781c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327820u;
        goto label_327820;
    }
    ctx->pc = 0x327818u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x327820u);
        ctx->pc = 0x32781Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327818u;
        // 0x32781c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x327818u, 0x327820u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x327820u;
label_327820:
    // 0x327820: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_327824:
    if (ctx->pc == 0x327824u) {
        ctx->pc = 0x327824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327820u;
        // 0x327824: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327828u;
        goto label_327828;
    }
    ctx->pc = 0x327820u;
    {
        const bool branch_taken_0x327820 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x327820) {
            ctx->pc = 0x327824u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x327820u;
            // 0x327824: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32783Cu;
            goto label_32783c;
        }
    }
    ctx->pc = 0x327828u;
label_327828:
    // 0x327828: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x327828u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_32782c:
    // 0x32782c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x32782cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_327830:
    // 0x327830: 0xc0c696a  jal         func_31A5A8
label_327834:
    if (ctx->pc == 0x327834u) {
        ctx->pc = 0x327834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327830u;
        // 0x327834: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327838u;
        goto label_327838;
    }
    ctx->pc = 0x327830u;
    SET_GPR_U32(ctx, 31, 0x327838u);
    ctx->pc = 0x327834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327830u;
    // 0x327834: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31A5A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31A5A8u, 0x327830u, 0x327838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327838u;
label_327838:
    // 0x327838: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x327838u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_32783c:
    // 0x32783c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x32783cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_327840:
    // 0x327840: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x327840u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_327844:
    // 0x327844: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x327844u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_327848:
    // 0x327848: 0x3e00008  jr          $ra
label_32784c:
    if (ctx->pc == 0x32784Cu) {
        ctx->pc = 0x32784Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327848u;
        // 0x32784c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327850u;
        goto label_327850;
    }
    ctx->pc = 0x327848u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32784Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327848u;
        // 0x32784c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x327848u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x327850u;
label_327850:
    // 0x327850: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x327850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_327854:
    // 0x327854: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x327854u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_327858:
    // 0x327858: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x327858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_32785c:
    // 0x32785c: 0x244276f8  addiu       $v0, $v0, 0x76F8
    ctx->pc = 0x32785cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30456));
label_327860:
    // 0x327860: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x327860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_327864:
    // 0x327864: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x327864u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_327868:
    // 0x327868: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x327868u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_32786c:
    // 0x32786c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x32786cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_327870:
    // 0x327870: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x327870u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_327874:
    // 0x327874: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x327874u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_327878:
    // 0x327878: 0xc0c4480  jal         func_311200
label_32787c:
    if (ctx->pc == 0x32787Cu) {
        ctx->pc = 0x32787Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327878u;
        // 0x32787c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327880u;
        goto label_327880;
    }
    ctx->pc = 0x327878u;
    SET_GPR_U32(ctx, 31, 0x327880u);
    ctx->pc = 0x32787Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327878u;
    // 0x32787c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311200u, 0x327878u, 0x327880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327880u;
label_327880:
    // 0x327880: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x327880u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_327884:
    // 0x327884: 0xc0ca372  jal         func_328DC8
label_327888:
    if (ctx->pc == 0x327888u) {
        ctx->pc = 0x327888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327884u;
        // 0x327888: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32788Cu;
        goto label_32788c;
    }
    ctx->pc = 0x327884u;
    SET_GPR_U32(ctx, 31, 0x32788Cu);
    ctx->pc = 0x327888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327884u;
    // 0x327888: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328DC8u, 0x327884u, 0x32788Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32788Cu;
label_32788c:
    // 0x32788c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x32788cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_327890:
    // 0x327890: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
label_327894:
    if (ctx->pc == 0x327894u) {
        ctx->pc = 0x327894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327890u;
        // 0x327894: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327898u;
        goto label_327898;
    }
    ctx->pc = 0x327890u;
    {
        const bool branch_taken_0x327890 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x327894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327890u;
        // 0x327894: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x327890) {
            ctx->pc = 0x3278A0u;
            goto label_3278a0;
        }
    }
    ctx->pc = 0x327898u;
label_327898:
    // 0x327898: 0xc0b615a  jal         func_2D8568
label_32789c:
    if (ctx->pc == 0x32789Cu) {
        ctx->pc = 0x32789Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327898u;
        // 0x32789c: 0x2405001c  addiu       $a1, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3278A0u;
        goto label_3278a0;
    }
    ctx->pc = 0x327898u;
    SET_GPR_U32(ctx, 31, 0x3278A0u);
    ctx->pc = 0x32789Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327898u;
    // 0x32789c: 0x2405001c  addiu       $a1, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x327898u, 0x3278A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3278A0u;
label_3278a0:
    // 0x3278a0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3278a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3278a4:
    // 0x3278a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3278a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3278a8:
    // 0x3278a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3278a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3278ac:
    // 0x3278ac: 0x3e00008  jr          $ra
label_3278b0:
    if (ctx->pc == 0x3278B0u) {
        ctx->pc = 0x3278B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3278ACu;
        // 0x3278b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3278B4u;
        goto label_3278b4;
    }
    ctx->pc = 0x3278ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3278B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3278ACu;
        // 0x3278b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3278ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3278B4u;
label_3278b4:
    // 0x3278b4: 0x0  nop
    ctx->pc = 0x3278b4u;
    // NOP
}
