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

// Function: FUN_0045b5e0
// Address: 0x45b5e0 - 0x45b660
void FUN_0045b5e0_0x45b5e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0045b5e0_0x45b5e0");
#endif

    switch (ctx->pc) {
        case 0x45b5e0u: goto label_45b5e0;
        case 0x45b5e4u: goto label_45b5e4;
        case 0x45b5e8u: goto label_45b5e8;
        case 0x45b5ecu: goto label_45b5ec;
        case 0x45b5f0u: goto label_45b5f0;
        case 0x45b5f4u: goto label_45b5f4;
        case 0x45b5f8u: goto label_45b5f8;
        case 0x45b5fcu: goto label_45b5fc;
        case 0x45b600u: goto label_45b600;
        case 0x45b604u: goto label_45b604;
        case 0x45b608u: goto label_45b608;
        case 0x45b60cu: goto label_45b60c;
        case 0x45b610u: goto label_45b610;
        case 0x45b614u: goto label_45b614;
        case 0x45b618u: goto label_45b618;
        case 0x45b61cu: goto label_45b61c;
        case 0x45b620u: goto label_45b620;
        case 0x45b624u: goto label_45b624;
        case 0x45b628u: goto label_45b628;
        case 0x45b62cu: goto label_45b62c;
        case 0x45b630u: goto label_45b630;
        case 0x45b634u: goto label_45b634;
        case 0x45b638u: goto label_45b638;
        case 0x45b63cu: goto label_45b63c;
        case 0x45b640u: goto label_45b640;
        case 0x45b644u: goto label_45b644;
        case 0x45b648u: goto label_45b648;
        case 0x45b64cu: goto label_45b64c;
        case 0x45b650u: goto label_45b650;
        case 0x45b654u: goto label_45b654;
        case 0x45b658u: goto label_45b658;
        case 0x45b65cu: goto label_45b65c;
        default: break;
    }

    ctx->pc = 0x45b5e0u;

label_45b5e0:
    // 0x45b5e0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x45b5e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_45b5e4:
    // 0x45b5e4: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x45b5e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_45b5e8:
    // 0x45b5e8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x45b5e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_45b5ec:
    // 0x45b5ec: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x45b5ecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_45b5f0:
    // 0x45b5f0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x45b5f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_45b5f4:
    // 0x45b5f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45b5f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45b5f8:
    // 0x45b5f8: 0x26720008  addiu       $s2, $s3, 0x8
    ctx->pc = 0x45b5f8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
label_45b5fc:
    // 0x45b5fc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x45b5fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_45b600:
    // 0x45b600: 0x8e51000c  lw          $s1, 0xC($s2)
    ctx->pc = 0x45b600u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_45b604:
    // 0x45b604: 0x1220000f  beqz        $s1, . + 4 + (0xF << 2)
label_45b608:
    if (ctx->pc == 0x45B608u) {
        ctx->pc = 0x45B608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B604u;
        // 0x45b608: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B60Cu;
        goto label_45b60c;
    }
    ctx->pc = 0x45B604u;
    {
        const bool branch_taken_0x45b604 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x45B608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B604u;
        // 0x45b608: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45b604) {
            ctx->pc = 0x45B644u;
            goto label_45b644;
        }
    }
    ctx->pc = 0x45B60Cu;
label_45b60c:
    // 0x45b60c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x45b60cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45b610:
    // 0x45b610: 0xc117016  jal         func_45C058
label_45b614:
    if (ctx->pc == 0x45B614u) {
        ctx->pc = 0x45B614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B610u;
        // 0x45b614: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B618u;
        goto label_45b618;
    }
    ctx->pc = 0x45B610u;
    SET_GPR_U32(ctx, 31, 0x45B618u);
    ctx->pc = 0x45B614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45B610u;
    // 0x45b614: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x45B610u, 0x45B618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45B618u;
label_45b618:
    // 0x45b618: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x45b618u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_45b61c:
    // 0x45b61c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x45b61cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_45b620:
    // 0x45b620: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x45b620u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_45b624:
    // 0x45b624: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x45b624u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_45b628:
    // 0x45b628: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x45b628u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_45b62c:
    // 0x45b62c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x45b62cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_45b630:
    // 0x45b630: 0x60f809  jalr        $v1
label_45b634:
    if (ctx->pc == 0x45B634u) {
        ctx->pc = 0x45B634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B630u;
        // 0x45b634: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B638u;
        goto label_45b638;
    }
    ctx->pc = 0x45B630u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x45B638u);
        ctx->pc = 0x45B634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B630u;
        // 0x45b634: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45B630u, 0x45B638u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45B638u;
label_45b638:
    // 0x45b638: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x45b638u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_45b63c:
    // 0x45b63c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
label_45b640:
    if (ctx->pc == 0x45B640u) {
        ctx->pc = 0x45B640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B63Cu;
        // 0x45b640: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B644u;
        goto label_45b644;
    }
    ctx->pc = 0x45B63Cu;
    {
        const bool branch_taken_0x45b63c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x45B640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B63Cu;
        // 0x45b640: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45b63c) {
            ctx->pc = 0x45B610u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_45b610;
        }
    }
    ctx->pc = 0x45B644u;
label_45b644:
    // 0x45b644: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x45b644u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_45b648:
    // 0x45b648: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x45b648u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_45b64c:
    // 0x45b64c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x45b64cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_45b650:
    // 0x45b650: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x45b650u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_45b654:
    // 0x45b654: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45b654u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45b658:
    // 0x45b658: 0x3e00008  jr          $ra
label_45b65c:
    if (ctx->pc == 0x45B65Cu) {
        ctx->pc = 0x45B65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B658u;
        // 0x45b65c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B660u;
        goto label_fallthrough_0x45b658;
    }
    ctx->pc = 0x45B658u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45B65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B658u;
        // 0x45b65c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45B658u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x45b658:
    ctx->pc = 0x45B660u;
}
