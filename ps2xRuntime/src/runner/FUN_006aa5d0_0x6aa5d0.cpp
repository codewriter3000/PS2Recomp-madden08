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

// Function: FUN_006aa5d0
// Address: 0x6aa5d0 - 0x6aa698
void FUN_006aa5d0_0x6aa5d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006aa5d0_0x6aa5d0");
#endif

    switch (ctx->pc) {
        case 0x6aa5fcu: goto label_6aa5fc;
        case 0x6aa610u: goto label_6aa610;
        case 0x6aa630u: goto label_6aa630;
        case 0x6aa638u: goto label_6aa638;
        case 0x6aa650u: goto label_6aa650;
        case 0x6aa668u: goto label_6aa668;
        case 0x6aa67cu: goto label_6aa67c;
        default: break;
    }

    ctx->pc = 0x6aa5d0u;

    // 0x6aa5d0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6aa5d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6aa5d4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6aa5d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6aa5d8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6aa5d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6aa5dc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6aa5dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aa5e0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6aa5e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6aa5e4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x6aa5e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aa5e8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x6aa5e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x6aa5ec: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6AA5ECu;
    {
        const bool branch_taken_0x6aa5ec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x6AA5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AA5ECu;
        // 0x6aa5f0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aa5ec) {
            ctx->pc = 0x6AA608u;
            goto label_6aa608;
        }
    }
    ctx->pc = 0x6AA5F4u;
    // 0x6aa5f4: 0xc126888  jal         func_49A220
    ctx->pc = 0x6AA5F4u;
    SET_GPR_U32(ctx, 31, 0x6AA5FCu);
    ctx->pc = 0x49A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A220u, 0x6AA5F4u, 0x6AA5FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AA5FCu;
label_6aa5fc:
    // 0x6aa5fc: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x6aa5fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aa600: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6AA600u;
    {
        const bool branch_taken_0x6aa600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AA604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AA600u;
        // 0x6aa604: 0xaf80b5e4  sw          $zero, -0x4A1C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294948324), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aa600) {
            ctx->pc = 0x6AA61Cu;
            goto label_6aa61c;
        }
    }
    ctx->pc = 0x6AA608u;
label_6aa608:
    // 0x6aa608: 0xc12688a  jal         func_49A228
    ctx->pc = 0x6AA608u;
    SET_GPR_U32(ctx, 31, 0x6AA610u);
    ctx->pc = 0x49A228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A228u, 0x6AA608u, 0x6AA610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AA610u;
label_6aa610:
    // 0x6aa610: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6aa610u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6aa614: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x6aa614u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aa618: 0xaf83b5e4  sw          $v1, -0x4A1C($gp)
    ctx->pc = 0x6aa618u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294948324), GPR_U32(ctx, 3));
label_6aa61c:
    // 0x6aa61c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6aa61cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aa620: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6aa620u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aa624: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6aa624u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aa628: 0xc1b8f54  jal         func_6E3D50
    ctx->pc = 0x6AA628u;
    SET_GPR_U32(ctx, 31, 0x6AA630u);
    ctx->pc = 0x6AA62Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AA628u;
    // 0x6aa62c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3D50u, 0x6AA628u, 0x6AA630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AA630u;
label_6aa630:
    // 0x6aa630: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x6aa630u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aa634: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6aa634u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6aa638:
    // 0x6aa638: 0x8f84b648  lw          $a0, -0x49B8($gp)
    ctx->pc = 0x6aa638u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948424)));
    // 0x6aa63c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6aa63cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aa640: 0x240600b8  addiu       $a2, $zero, 0xB8
    ctx->pc = 0x6aa640u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 184));
    // 0x6aa644: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x6aa644u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x6aa648: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6AA648u;
    SET_GPR_U32(ctx, 31, 0x6AA650u);
    ctx->pc = 0x6AA64Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AA648u;
    // 0x6aa64c: 0x902021  addu        $a0, $a0, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6AA648u, 0x6AA650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AA650u;
label_6aa650:
    // 0x6aa650: 0x261000b8  addiu       $s0, $s0, 0xB8
    ctx->pc = 0x6aa650u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 184));
    // 0x6aa654: 0x8f84b64c  lw          $a0, -0x49B4($gp)
    ctx->pc = 0x6aa654u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948428)));
    // 0x6aa658: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6aa658u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6aa65c: 0x240600c0  addiu       $a2, $zero, 0xC0
    ctx->pc = 0x6aa65cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x6aa660: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6AA660u;
    SET_GPR_U32(ctx, 31, 0x6AA668u);
    ctx->pc = 0x6AA664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AA660u;
    // 0x6aa664: 0x912021  addu        $a0, $a0, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6AA660u, 0x6AA668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AA668u;
label_6aa668:
    // 0x6aa668: 0x2e420050  sltiu       $v0, $s2, 0x50
    ctx->pc = 0x6aa668u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)80) ? 1 : 0);
    // 0x6aa66c: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x6AA66Cu;
    {
        const bool branch_taken_0x6aa66c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6AA670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AA66Cu;
        // 0x6aa670: 0x263100c0  addiu       $s1, $s1, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aa66c) {
            ctx->pc = 0x6AA638u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6aa638;
        }
    }
    ctx->pc = 0x6AA674u;
    // 0x6aa674: 0xc1aa9a6  jal         func_6AA698
    ctx->pc = 0x6AA674u;
    SET_GPR_U32(ctx, 31, 0x6AA67Cu);
    ctx->pc = 0x6AA678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AA674u;
    // 0x6aa678: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6AA698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AA698u, 0x6AA674u, 0x6AA67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AA67Cu;
label_6aa67c:
    // 0x6aa67c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6aa67cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6aa680: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6aa680u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6aa684: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6aa684u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6aa688: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x6aa688u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6aa68c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6aa68cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6aa690: 0x3e00008  jr          $ra
    ctx->pc = 0x6AA690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6AA694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AA690u;
        // 0x6aa694: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6AA690u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6AA698u;
}
