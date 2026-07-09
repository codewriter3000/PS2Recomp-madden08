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

// Function: sub_002828C8
// Address: 0x2828c8 - 0x282930
void sub_002828C8_0x2828c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002828C8_0x2828c8");
#endif

    switch (ctx->pc) {
        case 0x282918u: goto label_282918;
        default: break;
    }

    ctx->pc = 0x2828c8u;

    // 0x2828c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2828c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2828cc: 0x8f82f53c  lw          $v0, -0xAC4($gp)
    ctx->pc = 0x2828ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964540)));
    // 0x2828d0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2828d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2828d4: 0x14820007  bne         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2828D4u;
    {
        const bool branch_taken_0x2828d4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x2828D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2828D4u;
        // 0x2828d8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2828d4) {
            ctx->pc = 0x2828F4u;
            goto label_2828f4;
        }
    }
    ctx->pc = 0x2828DCu;
    // 0x2828dc: 0x8f82f540  lw          $v0, -0xAC0($gp)
    ctx->pc = 0x2828dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964544)));
    // 0x2828e0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2828e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2828e4: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2828E4u;
    {
        const bool branch_taken_0x2828e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x2828E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2828E4u;
        // 0x2828e8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2828e4) {
            ctx->pc = 0x2828FCu;
            goto label_2828fc;
        }
    }
    ctx->pc = 0x2828ECu;
    // 0x2828ec: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2828ECu;
    {
        const bool branch_taken_0x2828ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2828F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2828ECu;
        // 0x2828f0: 0xaf83f540  sw          $v1, -0xAC0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294964544), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2828ec) {
            ctx->pc = 0x282910u;
            goto label_282910;
        }
    }
    ctx->pc = 0x2828F4u;
label_2828f4:
    // 0x2828f4: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2828F4u;
    {
        const bool branch_taken_0x2828f4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x2828F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2828F4u;
        // 0x2828f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2828f4) {
            ctx->pc = 0x282908u;
            goto label_282908;
        }
    }
    ctx->pc = 0x2828FCu;
label_2828fc:
    // 0x2828fc: 0xaf80f540  sw          $zero, -0xAC0($gp)
    ctx->pc = 0x2828fcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294964544), GPR_U32(ctx, 0));
    // 0x282900: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x282900u;
    {
        const bool branch_taken_0x282900 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x282904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282900u;
        // 0x282904: 0x2410ffff  addiu       $s0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x282900) {
            ctx->pc = 0x282910u;
            goto label_282910;
        }
    }
    ctx->pc = 0x282908u;
label_282908:
    // 0x282908: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x282908u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28290c: 0xaf82f540  sw          $v0, -0xAC0($gp)
    ctx->pc = 0x28290cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294964544), GPR_U32(ctx, 2));
label_282910:
    // 0x282910: 0xc0a0b96  jal         func_282E58
    ctx->pc = 0x282910u;
    SET_GPR_U32(ctx, 31, 0x282918u);
    ctx->pc = 0x282914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x282910u;
    // 0x282914: 0xaf84f53c  sw          $a0, -0xAC4($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294964540), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x282E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x282E58u, 0x282910u, 0x282918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x282918u;
label_282918:
    // 0x282918: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x282918u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28291c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x28291cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x282920: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x282920u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x282924: 0x3e00008  jr          $ra
    ctx->pc = 0x282924u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x282928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282924u;
        // 0x282928: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x282924u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28292Cu;
    // 0x28292c: 0x0  nop
    ctx->pc = 0x28292cu;
    // NOP
}
