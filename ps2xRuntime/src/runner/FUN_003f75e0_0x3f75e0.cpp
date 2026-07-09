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

// Function: FUN_003f75e0
// Address: 0x3f75e0 - 0x3f7660
void FUN_003f75e0_0x3f75e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003f75e0_0x3f75e0");
#endif

    switch (ctx->pc) {
        case 0x3f75e0u: goto label_3f75e0;
        case 0x3f75e4u: goto label_3f75e4;
        case 0x3f75e8u: goto label_3f75e8;
        case 0x3f75ecu: goto label_3f75ec;
        case 0x3f75f0u: goto label_3f75f0;
        case 0x3f75f4u: goto label_3f75f4;
        case 0x3f75f8u: goto label_3f75f8;
        case 0x3f75fcu: goto label_3f75fc;
        case 0x3f7600u: goto label_3f7600;
        case 0x3f7604u: goto label_3f7604;
        case 0x3f7608u: goto label_3f7608;
        case 0x3f760cu: goto label_3f760c;
        case 0x3f7610u: goto label_3f7610;
        case 0x3f7614u: goto label_3f7614;
        case 0x3f7618u: goto label_3f7618;
        case 0x3f761cu: goto label_3f761c;
        case 0x3f7620u: goto label_3f7620;
        case 0x3f7624u: goto label_3f7624;
        case 0x3f7628u: goto label_3f7628;
        case 0x3f762cu: goto label_3f762c;
        case 0x3f7630u: goto label_3f7630;
        case 0x3f7634u: goto label_3f7634;
        case 0x3f7638u: goto label_3f7638;
        case 0x3f763cu: goto label_3f763c;
        case 0x3f7640u: goto label_3f7640;
        case 0x3f7644u: goto label_3f7644;
        case 0x3f7648u: goto label_3f7648;
        case 0x3f764cu: goto label_3f764c;
        case 0x3f7650u: goto label_3f7650;
        case 0x3f7654u: goto label_3f7654;
        case 0x3f7658u: goto label_3f7658;
        case 0x3f765cu: goto label_3f765c;
        default: break;
    }

    ctx->pc = 0x3f75e0u;

label_3f75e0:
    // 0x3f75e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3f75e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3f75e4:
    // 0x3f75e4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3f75e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3f75e8:
    // 0x3f75e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3f75e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3f75ec:
    // 0x3f75ec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3f75ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3f75f0:
    // 0x3f75f0: 0x8e030100  lw          $v1, 0x100($s0)
    ctx->pc = 0x3f75f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 256)));
label_3f75f4:
    // 0x3f75f4: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x3f75f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_3f75f8:
    // 0x3f75f8: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x3f75f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_3f75fc:
    // 0x3f75fc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_3f7600:
    if (ctx->pc == 0x3F7600u) {
        ctx->pc = 0x3F7600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F75FCu;
        // 0x3f7600: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7604u;
        goto label_3f7604;
    }
    ctx->pc = 0x3F75FCu;
    {
        const bool branch_taken_0x3f75fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F7600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F75FCu;
        // 0x3f7600: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f75fc) {
            ctx->pc = 0x3F7610u;
            goto label_3f7610;
        }
    }
    ctx->pc = 0x3F7604u;
label_3f7604:
    // 0x3f7604: 0x54620012  bnel        $v1, $v0, . + 4 + (0x12 << 2)
label_3f7608:
    if (ctx->pc == 0x3F7608u) {
        ctx->pc = 0x3F7608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7604u;
        // 0x3f7608: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F760Cu;
        goto label_3f760c;
    }
    ctx->pc = 0x3F7604u;
    {
        const bool branch_taken_0x3f7604 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3f7604) {
            ctx->pc = 0x3F7608u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F7604u;
            // 0x3f7608: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F7650u;
            goto label_3f7650;
        }
    }
    ctx->pc = 0x3F760Cu;
label_3f760c:
    // 0x3f760c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x3f760cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_3f7610:
    // 0x3f7610: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
label_3f7614:
    if (ctx->pc == 0x3F7614u) {
        ctx->pc = 0x3F7614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7610u;
        // 0x3f7614: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7618u;
        goto label_3f7618;
    }
    ctx->pc = 0x3F7610u;
    {
        const bool branch_taken_0x3f7610 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3F7614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7610u;
        // 0x3f7614: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f7610) {
            ctx->pc = 0x3F7628u;
            goto label_3f7628;
        }
    }
    ctx->pc = 0x3F7618u;
label_3f7618:
    // 0x3f7618: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x3f7618u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3f761c:
    // 0x3f761c: 0xc0fe32c  jal         func_3F8CB0
label_3f7620:
    if (ctx->pc == 0x3F7620u) {
        ctx->pc = 0x3F7620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F761Cu;
        // 0x3f7620: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7624u;
        goto label_3f7624;
    }
    ctx->pc = 0x3F761Cu;
    SET_GPR_U32(ctx, 31, 0x3F7624u);
    ctx->pc = 0x3F7620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F761Cu;
    // 0x3f7620: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F8CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F8CB0u, 0x3F761Cu, 0x3F7624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F7624u;
label_3f7624:
    // 0x3f7624: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x3f7624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_3f7628:
    // 0x3f7628: 0x8e03050c  lw          $v1, 0x50C($s0)
    ctx->pc = 0x3f7628u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1292)));
label_3f762c:
    // 0x3f762c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_3f7630:
    if (ctx->pc == 0x3F7630u) {
        ctx->pc = 0x3F7630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F762Cu;
        // 0x3f7630: 0xae020100  sw          $v0, 0x100($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 256), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7634u;
        goto label_3f7634;
    }
    ctx->pc = 0x3F762Cu;
    {
        const bool branch_taken_0x3f762c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F7630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F762Cu;
        // 0x3f7630: 0xae020100  sw          $v0, 0x100($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 256), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f762c) {
            ctx->pc = 0x3F764Cu;
            goto label_3f764c;
        }
    }
    ctx->pc = 0x3F7634u;
label_3f7634:
    // 0x3f7634: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f7634u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3f7638:
    // 0x3f7638: 0x3c066361  lui         $a2, 0x6361
    ctx->pc = 0x3f7638u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25441 << 16));
label_3f763c:
    // 0x3f763c: 0x8c850510  lw          $a1, 0x510($a0)
    ctx->pc = 0x3f763cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1296)));
label_3f7640:
    // 0x3f7640: 0x34c66e63  ori         $a2, $a2, 0x6E63
    ctx->pc = 0x3f7640u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)28259);
label_3f7644:
    // 0x3f7644: 0x60f809  jalr        $v1
label_3f7648:
    if (ctx->pc == 0x3F7648u) {
        ctx->pc = 0x3F7648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7644u;
        // 0x3f7648: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F764Cu;
        goto label_3f764c;
    }
    ctx->pc = 0x3F7644u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3F764Cu);
        ctx->pc = 0x3F7648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7644u;
        // 0x3f7648: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F7644u, 0x3F764Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3F764Cu;
label_3f764c:
    // 0x3f764c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3f764cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3f7650:
    // 0x3f7650: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3f7650u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3f7654:
    // 0x3f7654: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3f7654u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3f7658:
    // 0x3f7658: 0x3e00008  jr          $ra
label_3f765c:
    if (ctx->pc == 0x3F765Cu) {
        ctx->pc = 0x3F765Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7658u;
        // 0x3f765c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F7660u;
        goto label_fallthrough_0x3f7658;
    }
    ctx->pc = 0x3F7658u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F765Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F7658u;
        // 0x3f765c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F7658u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3f7658:
    ctx->pc = 0x3F7660u;
}
