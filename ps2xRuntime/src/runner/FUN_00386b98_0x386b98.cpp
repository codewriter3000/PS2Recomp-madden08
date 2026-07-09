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

// Function: FUN_00386b98
// Address: 0x386b98 - 0x386bf8
void FUN_00386b98_0x386b98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00386b98_0x386b98");
#endif

    switch (ctx->pc) {
        case 0x386bd0u: goto label_386bd0;
        case 0x386be4u: goto label_386be4;
        default: break;
    }

    ctx->pc = 0x386b98u;

    // 0x386b98: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x386b98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x386b9c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x386b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x386ba0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x386ba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x386ba4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x386ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x386ba8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x386ba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x386bac: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x386bacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x386bb0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x386bb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x386bb4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x386bb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x386bb8: 0x2442e388  addiu       $v0, $v0, -0x1C78
    ctx->pc = 0x386bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960008));
    // 0x386bbc: 0x2463e3b8  addiu       $v1, $v1, -0x1C48
    ctx->pc = 0x386bbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960056));
    // 0x386bc0: 0xae220018  sw          $v0, 0x18($s1)
    ctx->pc = 0x386bc0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
    // 0x386bc4: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x386bc4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    // 0x386bc8: 0xc0e3ccc  jal         func_38F330
    ctx->pc = 0x386BC8u;
    SET_GPR_U32(ctx, 31, 0x386BD0u);
    ctx->pc = 0x386BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x386BC8u;
    // 0x386bcc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F330u, 0x386BC8u, 0x386BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x386BD0u;
label_386bd0:
    // 0x386bd0: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x386bd0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x386bd4: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x386BD4u;
    {
        const bool branch_taken_0x386bd4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x386BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386BD4u;
        // 0x386bd8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x386bd4) {
            ctx->pc = 0x386BE8u;
            goto label_386be8;
        }
    }
    ctx->pc = 0x386BDCu;
    // 0x386bdc: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x386BDCu;
    SET_GPR_U32(ctx, 31, 0x386BE4u);
    ctx->pc = 0x386BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x386BDCu;
    // 0x386be0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x386BDCu, 0x386BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x386BE4u;
label_386be4:
    // 0x386be4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x386be4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_386be8:
    // 0x386be8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x386be8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x386bec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x386becu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x386bf0: 0x3e00008  jr          $ra
    ctx->pc = 0x386BF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x386BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386BF0u;
        // 0x386bf4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x386BF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x386BF8u;
}
