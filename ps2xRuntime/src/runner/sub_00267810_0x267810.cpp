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

// Function: sub_00267810
// Address: 0x267810 - 0x267890
void sub_00267810_0x267810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00267810_0x267810");
#endif

    switch (ctx->pc) {
        case 0x267878u: goto label_267878;
        default: break;
    }

    ctx->pc = 0x267810u;

    // 0x267810: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x267810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x267814: 0x8f85ee28  lw          $a1, -0x11D8($gp)
    ctx->pc = 0x267814u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962728)));
    // 0x267818: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x267818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x26781c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x26781cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x267820: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x267820u;
    {
        const bool branch_taken_0x267820 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x267824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267820u;
        // 0x267824: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267820) {
            ctx->pc = 0x267838u;
            goto label_267838;
        }
    }
    ctx->pc = 0x267828u;
    // 0x267828: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x267828u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x26782c: 0x28420011  slti        $v0, $v0, 0x11
    ctx->pc = 0x26782cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x267830: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x267830u;
    {
        const bool branch_taken_0x267830 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x267834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267830u;
        // 0x267834: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267830) {
            ctx->pc = 0x26787Cu;
            goto label_26787c;
        }
    }
    ctx->pc = 0x267838u;
label_267838:
    // 0x267838: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x267838u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x26783c: 0x14820008  bne         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x26783Cu;
    {
        const bool branch_taken_0x26783c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x267840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26783Cu;
        // 0x267840: 0x8f83ee28  lw          $v1, -0x11D8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962728)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26783c) {
            ctx->pc = 0x267860u;
            goto label_267860;
        }
    }
    ctx->pc = 0x267844u;
    // 0x267844: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x267844u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x267848: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x267848u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26784c: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x26784Cu;
    {
        const bool branch_taken_0x26784c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x267850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26784Cu;
        // 0x267850: 0x8f83ee28  lw          $v1, -0x11D8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962728)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26784c) {
            ctx->pc = 0x267864u;
            goto label_267864;
        }
    }
    ctx->pc = 0x267854u;
    // 0x267854: 0xaca00004  sw          $zero, 0x4($a1)
    ctx->pc = 0x267854u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 0));
    // 0x267858: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x267858u;
    {
        const bool branch_taken_0x267858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26785Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267858u;
        // 0x26785c: 0x2410ffff  addiu       $s0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267858) {
            ctx->pc = 0x26786Cu;
            goto label_26786c;
        }
    }
    ctx->pc = 0x267860u;
label_267860:
    // 0x267860: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x267860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_267864:
    // 0x267864: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x267864u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x267868: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x267868u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
label_26786c:
    // 0x26786c: 0x8f82ee28  lw          $v0, -0x11D8($gp)
    ctx->pc = 0x26786cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962728)));
    // 0x267870: 0xc099df6  jal         func_2677D8
    ctx->pc = 0x267870u;
    SET_GPR_U32(ctx, 31, 0x267878u);
    ctx->pc = 0x267874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267870u;
    // 0x267874: 0xac440008  sw          $a0, 0x8($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2677D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2677D8u, 0x267870u, 0x267878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267878u;
label_267878:
    // 0x267878: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x267878u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_26787c:
    // 0x26787c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26787cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x267880: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x267880u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x267884: 0x3e00008  jr          $ra
    ctx->pc = 0x267884u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x267888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267884u;
        // 0x267888: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x267884u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26788Cu;
    // 0x26788c: 0x0  nop
    ctx->pc = 0x26788cu;
    // NOP
}
