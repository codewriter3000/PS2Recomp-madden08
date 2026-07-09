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

// Function: FUN_00741808
// Address: 0x741808 - 0x741870
void FUN_00741808_0x741808(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00741808_0x741808");
#endif

    switch (ctx->pc) {
        case 0x74185cu: goto label_74185c;
        default: break;
    }

    ctx->pc = 0x741808u;

    // 0x741808: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x741808u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x74180c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x74180cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x741810: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x741810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x741814: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x741814u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x741818: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x741818u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x74181c: 0x14c00003  bnez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x74181Cu;
    {
        const bool branch_taken_0x74181c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x741820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74181Cu;
        // 0x741820: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74181c) {
            ctx->pc = 0x74182Cu;
            goto label_74182c;
        }
    }
    ctx->pc = 0x741824u;
    // 0x741824: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x741824u;
    {
        const bool branch_taken_0x741824 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x741828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741824u;
        // 0x741828: 0x24100024  addiu       $s0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x741824) {
            ctx->pc = 0x74185Cu;
            goto label_74185c;
        }
    }
    ctx->pc = 0x74182Cu;
label_74182c:
    // 0x74182c: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x74182cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x741830: 0x24c20008  addiu       $v0, $a2, 0x8
    ctx->pc = 0x741830u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x741834: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x741834u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
    // 0x741838: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x741838u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x74183c: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x74183cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
    // 0x741840: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x741840u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x741844: 0xa0a7000c  sb          $a3, 0xC($a1)
    ctx->pc = 0x741844u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 12), (uint8_t)GPR_U32(ctx, 7));
    // 0x741848: 0x90c2000c  lbu         $v0, 0xC($a2)
    ctx->pc = 0x741848u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x74184c: 0xaca60008  sw          $a2, 0x8($a1)
    ctx->pc = 0x74184cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 6));
    // 0x741850: 0xa0a2000d  sb          $v0, 0xD($a1)
    ctx->pc = 0x741850u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 13), (uint8_t)GPR_U32(ctx, 2));
    // 0x741854: 0xc11b024  jal         func_46C090
    ctx->pc = 0x741854u;
    SET_GPR_U32(ctx, 31, 0x74185Cu);
    ctx->pc = 0x741858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x741854u;
    // 0x741858: 0xacc30000  sw          $v1, 0x0($a2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46C090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46C090u, 0x741854u, 0x74185Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74185Cu;
label_74185c:
    // 0x74185c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x74185cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x741860: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x741860u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x741864: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x741864u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x741868: 0x3e00008  jr          $ra
    ctx->pc = 0x741868u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x74186Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741868u;
        // 0x74186c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x741868u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x741870u;
}
