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

// Function: FUN_00258788
// Address: 0x258788 - 0x258860
void FUN_00258788_0x258788(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00258788_0x258788");
#endif

    switch (ctx->pc) {
        case 0x2587c4u: goto label_2587c4;
        case 0x2587dcu: goto label_2587dc;
        case 0x2587f4u: goto label_2587f4;
        case 0x258810u: goto label_258810;
        case 0x258820u: goto label_258820;
        case 0x25883cu: goto label_25883c;
        default: break;
    }

    ctx->pc = 0x258788u;

    // 0x258788: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x258788u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x25878c: 0x8f83e75c  lw          $v1, -0x18A4($gp)
    ctx->pc = 0x25878cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960988)));
    // 0x258790: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x258790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x258794: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x258794u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258798: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x258798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x25879c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x25879cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2587a0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2587a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2587a4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2587a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2587a8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2587a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x2587ac: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2587acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2587b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2587b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2587b4: 0x10600023  beqz        $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x2587B4u;
    {
        const bool branch_taken_0x2587b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2587B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2587B4u;
        // 0x2587b8: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2587b4) {
            ctx->pc = 0x258844u;
            goto label_258844;
        }
    }
    ctx->pc = 0x2587BCu;
    // 0x2587bc: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x2587BCu;
    SET_GPR_U32(ctx, 31, 0x2587C4u);
    ctx->pc = 0x2587C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2587BCu;
    // 0x2587c0: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x2587BCu, 0x2587C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2587C4u;
label_2587c4:
    // 0x2587c4: 0x51102b  sltu        $v0, $v0, $s1
    ctx->pc = 0x2587c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x2587c8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2587C8u;
    {
        const bool branch_taken_0x2587c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2587CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2587C8u;
        // 0x2587cc: 0x8f85e75c  lw          $a1, -0x18A4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960988)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2587c8) {
            ctx->pc = 0x2587DCu;
            goto label_2587dc;
        }
    }
    ctx->pc = 0x2587D0u;
    // 0x2587d0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2587d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2587d4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2587D4u;
    SET_GPR_U32(ctx, 31, 0x2587DCu);
    ctx->pc = 0x2587D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2587D4u;
    // 0x2587d8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2587D4u, 0x2587DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2587DCu;
label_2587dc:
    // 0x2587dc: 0x8f84e75c  lw          $a0, -0x18A4($gp)
    ctx->pc = 0x2587dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960988)));
    // 0x2587e0: 0x908202c0  lbu         $v0, 0x2C0($a0)
    ctx->pc = 0x2587e0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 704)));
    // 0x2587e4: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2587E4u;
    {
        const bool branch_taken_0x2587e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2587e4) {
            ctx->pc = 0x258818u;
            goto label_258818;
        }
    }
    ctx->pc = 0x2587ECu;
    // 0x2587ec: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x2587ECu;
    SET_GPR_U32(ctx, 31, 0x2587F4u);
    ctx->pc = 0x2587F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2587ECu;
    // 0x2587f0: 0x24840115  addiu       $a0, $a0, 0x115 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 277));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x2587ECu, 0x2587F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2587F4u;
label_2587f4:
    // 0x2587f4: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x2587f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x2587f8: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2587F8u;
    {
        const bool branch_taken_0x2587f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2587FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2587F8u;
        // 0x2587fc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2587f8) {
            ctx->pc = 0x25883Cu;
            goto label_25883c;
        }
    }
    ctx->pc = 0x258800u;
    // 0x258800: 0x8f85e75c  lw          $a1, -0x18A4($gp)
    ctx->pc = 0x258800u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960988)));
    // 0x258804: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x258804u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258808: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x258808u;
    SET_GPR_U32(ctx, 31, 0x258810u);
    ctx->pc = 0x25880Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258808u;
    // 0x25880c: 0x24a50115  addiu       $a1, $a1, 0x115 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 277));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x258808u, 0x258810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258810u;
label_258810:
    // 0x258810: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x258810u;
    {
        const bool branch_taken_0x258810 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x258814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258810u;
        // 0x258814: 0x8f82e75c  lw          $v0, -0x18A4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960988)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258810) {
            ctx->pc = 0x258840u;
            goto label_258840;
        }
    }
    ctx->pc = 0x258818u;
label_258818:
    // 0x258818: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x258818u;
    SET_GPR_U32(ctx, 31, 0x258820u);
    ctx->pc = 0x25881Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258818u;
    // 0x25881c: 0x2484001a  addiu       $a0, $a0, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x258818u, 0x258820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258820u;
label_258820:
    // 0x258820: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x258820u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x258824: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x258824u;
    {
        const bool branch_taken_0x258824 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x258828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258824u;
        // 0x258828: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258824) {
            ctx->pc = 0x25883Cu;
            goto label_25883c;
        }
    }
    ctx->pc = 0x25882Cu;
    // 0x25882c: 0x8f85e75c  lw          $a1, -0x18A4($gp)
    ctx->pc = 0x25882cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960988)));
    // 0x258830: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x258830u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258834: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x258834u;
    SET_GPR_U32(ctx, 31, 0x25883Cu);
    ctx->pc = 0x258838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258834u;
    // 0x258838: 0x24a5001a  addiu       $a1, $a1, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x258834u, 0x25883Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25883Cu;
label_25883c:
    // 0x25883c: 0x8f82e75c  lw          $v0, -0x18A4($gp)
    ctx->pc = 0x25883cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960988)));
label_258840:
    // 0x258840: 0x8c4202b8  lw          $v0, 0x2B8($v0)
    ctx->pc = 0x258840u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 696)));
label_258844:
    // 0x258844: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x258844u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x258848: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x258848u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25884c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x25884cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x258850: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x258850u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x258854: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x258854u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x258858: 0x3e00008  jr          $ra
    ctx->pc = 0x258858u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25885Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258858u;
        // 0x25885c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258858u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x258860u;
}
