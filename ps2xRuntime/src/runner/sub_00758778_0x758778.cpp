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

// Function: sub_00758778
// Address: 0x758778 - 0x758870
void sub_00758778_0x758778(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00758778_0x758778");
#endif

    switch (ctx->pc) {
        case 0x7587d4u: goto label_7587d4;
        case 0x758810u: goto label_758810;
        case 0x758830u: goto label_758830;
        case 0x758840u: goto label_758840;
        case 0x75884cu: goto label_75884c;
        default: break;
    }

    ctx->pc = 0x758778u;

    // 0x758778: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x758778u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x75877c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x75877cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x758780: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x758780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x758784: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x758784u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x758788: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x758788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x75878c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x75878cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x758790: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x758790u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x758794: 0x1200002e  beqz        $s0, . + 4 + (0x2E << 2)
    ctx->pc = 0x758794u;
    {
        const bool branch_taken_0x758794 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x758798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x758794u;
        // 0x758798: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x758794) {
            ctx->pc = 0x758850u;
            goto label_758850;
        }
    }
    ctx->pc = 0x75879Cu;
    // 0x75879c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x75879cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7587a0: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x7587a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7587a4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7587a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7587a8: 0x1082002a  beq         $a0, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x7587A8u;
    {
        const bool branch_taken_0x7587a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x7587ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7587A8u;
        // 0x7587ac: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7587a8) {
            ctx->pc = 0x758854u;
            goto label_758854;
        }
    }
    ctx->pc = 0x7587B0u;
    // 0x7587b0: 0x12200021  beqz        $s1, . + 4 + (0x21 << 2)
    ctx->pc = 0x7587B0u;
    {
        const bool branch_taken_0x7587b0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x7587b0) {
            ctx->pc = 0x758838u;
            goto label_758838;
        }
    }
    ctx->pc = 0x7587B8u;
    // 0x7587b8: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x7587b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7587bc: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x7587BCu;
    {
        const bool branch_taken_0x7587bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7587C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7587BCu;
        // 0x7587c0: 0x9382d168  lbu         $v0, -0x2E98($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294955368)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7587bc) {
            ctx->pc = 0x758838u;
            goto label_758838;
        }
    }
    ctx->pc = 0x7587C4u;
    // 0x7587c4: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x7587C4u;
    {
        const bool branch_taken_0x7587c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7587c4) {
            ctx->pc = 0x758838u;
            goto label_758838;
        }
    }
    ctx->pc = 0x7587CCu;
    // 0x7587cc: 0xc1fdc28  jal         func_7F70A0
    ctx->pc = 0x7587CCu;
    SET_GPR_U32(ctx, 31, 0x7587D4u);
    ctx->pc = 0x7F70A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F70A0u, 0x7587CCu, 0x7587D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7587D4u;
label_7587d4:
    // 0x7587d4: 0x8e070010  lw          $a3, 0x10($s0)
    ctx->pc = 0x7587d4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7587d8: 0x30423fff  andi        $v0, $v0, 0x3FFF
    ctx->pc = 0x7587d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16383);
    // 0x7587dc: 0x3c058001  lui         $a1, 0x8001
    ctx->pc = 0x7587dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32769 << 16));
    // 0x7587e0: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x7587e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x7587e4: 0x52bf8  dsll        $a1, $a1, 15
    ctx->pc = 0x7587e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 15);
    // 0x7587e8: 0x34a57fff  ori         $a1, $a1, 0x7FFF
    ctx->pc = 0x7587e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)32767);
    // 0x7587ec: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x7587ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x7587f0: 0xdce30010  ld          $v1, 0x10($a3)
    ctx->pc = 0x7587f0u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x7587f4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7587f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7587f8: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x7587f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x7587fc: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x7587fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x758800: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x758800u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x758804: 0xfce30010  sd          $v1, 0x10($a3)
    ctx->pc = 0x758804u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 16), GPR_U64(ctx, 3));
    // 0x758808: 0xc1f049e  jal         func_7C1278
    ctx->pc = 0x758808u;
    SET_GPR_U32(ctx, 31, 0x758810u);
    ctx->pc = 0x75880Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x758808u;
    // 0x75880c: 0x8e050010  lw          $a1, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1278u, 0x758808u, 0x758810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x758810u;
label_758810:
    // 0x758810: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x758810u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x758814: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x758814u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x758818: 0xdc660050  ld          $a2, 0x50($v1)
    ctx->pc = 0x758818u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 3), 80)));
    // 0x75881c: 0x30c67fff  andi        $a2, $a2, 0x7FFF
    ctx->pc = 0x75881cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)32767);
    // 0x758820: 0x6303c  dsll32      $a2, $a2, 0
    ctx->pc = 0x758820u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 0));
    // 0x758824: 0x6303f  dsra32      $a2, $a2, 0
    ctx->pc = 0x758824u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 0));
    // 0x758828: 0xc1f0494  jal         func_7C1250
    ctx->pc = 0x758828u;
    SET_GPR_U32(ctx, 31, 0x758830u);
    ctx->pc = 0x75882Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x758828u;
    // 0x75882c: 0x8e45000c  lw          $a1, 0xC($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1250u, 0x758828u, 0x758830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x758830u;
label_758830:
    // 0x758830: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x758830u;
    {
        const bool branch_taken_0x758830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x758834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x758830u;
        // 0x758834: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x758830) {
            ctx->pc = 0x758850u;
            goto label_758850;
        }
    }
    ctx->pc = 0x758838u;
label_758838:
    // 0x758838: 0xc1fd640  jal         func_7F5900
    ctx->pc = 0x758838u;
    SET_GPR_U32(ctx, 31, 0x758840u);
    ctx->pc = 0x75883Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x758838u;
    // 0x75883c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5900u, 0x758838u, 0x758840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x758840u;
label_758840:
    // 0x758840: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x758840u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x758844: 0xc1fd670  jal         func_7F59C0
    ctx->pc = 0x758844u;
    SET_GPR_U32(ctx, 31, 0x75884Cu);
    ctx->pc = 0x758848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x758844u;
    // 0x758848: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F59C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F59C0u, 0x758844u, 0x75884Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75884Cu;
label_75884c:
    // 0x75884c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x75884cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_758850:
    // 0x758850: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x758850u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_758854:
    // 0x758854: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x758854u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x758858: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x758858u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x75885c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x75885cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x758860: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x758860u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x758864: 0x3e00008  jr          $ra
    ctx->pc = 0x758864u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x758868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x758864u;
        // 0x758868: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x758864u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75886Cu;
    // 0x75886c: 0x0  nop
    ctx->pc = 0x75886cu;
    // NOP
}
