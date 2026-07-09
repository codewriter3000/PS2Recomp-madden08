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

// Function: FUN_00258610
// Address: 0x258610 - 0x2586a8
void FUN_00258610_0x258610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00258610_0x258610");
#endif

    switch (ctx->pc) {
        case 0x258638u: goto label_258638;
        case 0x258650u: goto label_258650;
        case 0x25866cu: goto label_25866c;
        case 0x258680u: goto label_258680;
        case 0x258688u: goto label_258688;
        default: break;
    }

    ctx->pc = 0x258610u;

    // 0x258610: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x258610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x258614: 0x8f82e75c  lw          $v0, -0x18A4($gp)
    ctx->pc = 0x258614u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960988)));
    // 0x258618: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x258618u;
    {
        const bool branch_taken_0x258618 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25861Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258618u;
        // 0x25861c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258618) {
            ctx->pc = 0x25869Cu;
            goto label_25869c;
        }
    }
    ctx->pc = 0x258620u;
    // 0x258620: 0x904202c1  lbu         $v0, 0x2C1($v0)
    ctx->pc = 0x258620u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 705)));
    // 0x258624: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x258624u;
    {
        const bool branch_taken_0x258624 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x258628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258624u;
        // 0x258628: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258624) {
            ctx->pc = 0x258650u;
            goto label_258650;
        }
    }
    ctx->pc = 0x25862Cu;
    // 0x25862c: 0x3c05534f  lui         $a1, 0x534F
    ctx->pc = 0x25862cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21327 << 16));
    // 0x258630: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x258630u;
    SET_GPR_U32(ctx, 31, 0x258638u);
    ctx->pc = 0x258634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258630u;
    // 0x258634: 0x34a54350  ori         $a1, $a1, 0x4350 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17232);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x258630u, 0x258638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258638u;
label_258638:
    // 0x258638: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x258638u;
    {
        const bool branch_taken_0x258638 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25863Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258638u;
        // 0x25863c: 0x8f82e75c  lw          $v0, -0x18A4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960988)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258638) {
            ctx->pc = 0x258654u;
            goto label_258654;
        }
    }
    ctx->pc = 0x258640u;
    // 0x258640: 0x3c05534f  lui         $a1, 0x534F
    ctx->pc = 0x258640u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21327 << 16));
    // 0x258644: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x258644u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258648: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x258648u;
    SET_GPR_U32(ctx, 31, 0x258650u);
    ctx->pc = 0x25864Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258648u;
    // 0x25864c: 0x34a54350  ori         $a1, $a1, 0x4350 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17232);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x258648u, 0x258650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258650u;
label_258650:
    // 0x258650: 0x8f82e75c  lw          $v0, -0x18A4($gp)
    ctx->pc = 0x258650u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960988)));
label_258654:
    // 0x258654: 0x904302c2  lbu         $v1, 0x2C2($v0)
    ctx->pc = 0x258654u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 706)));
    // 0x258658: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x258658u;
    {
        const bool branch_taken_0x258658 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x25865Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258658u;
        // 0x25865c: 0x3c055045  lui         $a1, 0x5045 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20549 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258658) {
            ctx->pc = 0x258680u;
            goto label_258680;
        }
    }
    ctx->pc = 0x258660u;
    // 0x258660: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x258660u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258664: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x258664u;
    SET_GPR_U32(ctx, 31, 0x25866Cu);
    ctx->pc = 0x258668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258664u;
    // 0x258668: 0x34a54750  ori         $a1, $a1, 0x4750 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x258664u, 0x25866Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25866Cu;
label_25866c:
    // 0x25866c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x25866Cu;
    {
        const bool branch_taken_0x25866c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x258670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25866Cu;
        // 0x258670: 0x3c055045  lui         $a1, 0x5045 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20549 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25866c) {
            ctx->pc = 0x258680u;
            goto label_258680;
        }
    }
    ctx->pc = 0x258674u;
    // 0x258674: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x258674u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258678: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x258678u;
    SET_GPR_U32(ctx, 31, 0x258680u);
    ctx->pc = 0x25867Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258678u;
    // 0x25867c: 0x34a54750  ori         $a1, $a1, 0x4750 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x258678u, 0x258680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258680u;
label_258680:
    // 0x258680: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x258680u;
    SET_GPR_U32(ctx, 31, 0x258688u);
    ctx->pc = 0x258684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258680u;
    // 0x258684: 0x8f84e75c  lw          $a0, -0x18A4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960988)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x258680u, 0x258688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258688u;
label_258688:
    // 0x258688: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x258688u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x25868c: 0xaf80e75c  sw          $zero, -0x18A4($gp)
    ctx->pc = 0x25868cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294960988), GPR_U32(ctx, 0));
    // 0x258690: 0xaf82e768  sw          $v0, -0x1898($gp)
    ctx->pc = 0x258690u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294961000), GPR_U32(ctx, 2));
    // 0x258694: 0xaf82e760  sw          $v0, -0x18A0($gp)
    ctx->pc = 0x258694u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294960992), GPR_U32(ctx, 2));
    // 0x258698: 0xaf82e764  sw          $v0, -0x189C($gp)
    ctx->pc = 0x258698u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294960996), GPR_U32(ctx, 2));
label_25869c:
    // 0x25869c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25869cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2586a0: 0x3e00008  jr          $ra
    ctx->pc = 0x2586A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2586A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2586A0u;
        // 0x2586a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2586A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2586A8u;
}
