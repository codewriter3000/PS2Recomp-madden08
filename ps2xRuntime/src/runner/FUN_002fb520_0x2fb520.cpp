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

// Function: FUN_002fb520
// Address: 0x2fb520 - 0x2fb564
void FUN_002fb520_0x2fb520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002fb520_0x2fb520");
#endif

    switch (ctx->pc) {
        case 0x2fb558u: goto label_2fb558;
        default: break;
    }

    ctx->pc = 0x2fb520u;

    // 0x2fb520: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2fb520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2fb524: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x2fb524u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fb528: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2fb528u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2fb52c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2fb52cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2fb530: 0x8ca30058  lw          $v1, 0x58($a1)
    ctx->pc = 0x2fb530u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 88)));
    // 0x2fb534: 0x94a40002  lhu         $a0, 0x2($a1)
    ctx->pc = 0x2fb534u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x2fb538: 0x31c82  srl         $v1, $v1, 18
    ctx->pc = 0x2fb538u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 18));
    // 0x2fb53c: 0x30630003  andi        $v1, $v1, 0x3
    ctx->pc = 0x2fb53cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x2fb540: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2FB540u;
    {
        const bool branch_taken_0x2fb540 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2FB544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB540u;
        // 0x2fb544: 0x30840fff  andi        $a0, $a0, 0xFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4095);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fb540) {
            ctx->pc = 0x2FB550u;
            goto label_2fb550;
        }
    }
    ctx->pc = 0x2FB548u;
    // 0x2fb548: 0x10830004  beq         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2FB548u;
    {
        const bool branch_taken_0x2fb548 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x2FB54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB548u;
        // 0x2fb54c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fb548) {
            ctx->pc = 0x2FB55Cu;
            goto label_2fb55c;
        }
    }
    ctx->pc = 0x2FB550u;
label_2fb550:
    // 0x2fb550: 0xc0c6894  jal         func_31A250
    ctx->pc = 0x2FB550u;
    SET_GPR_U32(ctx, 31, 0x2FB558u);
    ctx->pc = 0x2FB554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FB550u;
    // 0x2fb554: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31A250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31A250u, 0x2FB550u, 0x2FB558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FB558u;
label_2fb558:
    // 0x2fb558: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2fb558u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2fb55c:
    // 0x2fb55c: 0x3e00008  jr          $ra
    ctx->pc = 0x2FB55Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FB560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FB55Cu;
        // 0x2fb560: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FB55Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2FB564u;
}
