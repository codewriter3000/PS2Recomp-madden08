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

// Function: FUN_0037abe8
// Address: 0x37abe8 - 0x37ac3c
void FUN_0037abe8_0x37abe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037abe8_0x37abe8");
#endif

    switch (ctx->pc) {
        case 0x37ac14u: goto label_37ac14;
        case 0x37ac28u: goto label_37ac28;
        default: break;
    }

    ctx->pc = 0x37abe8u;

    // 0x37abe8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x37abe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x37abec: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x37abecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x37abf0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x37abf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x37abf4: 0x24428ad0  addiu       $v0, $v0, -0x7530
    ctx->pc = 0x37abf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937296));
    // 0x37abf8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x37abf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x37abfc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x37abfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37ac00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37ac00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x37ac04: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x37ac04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37ac08: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x37ac08u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x37ac0c: 0xc0d24f4  jal         func_3493D0
    ctx->pc = 0x37AC0Cu;
    SET_GPR_U32(ctx, 31, 0x37AC14u);
    ctx->pc = 0x37AC10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37AC0Cu;
    // 0x37ac10: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3493D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3493D0u, 0x37AC0Cu, 0x37AC14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37AC14u;
label_37ac14:
    // 0x37ac14: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x37ac14u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x37ac18: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x37AC18u;
    {
        const bool branch_taken_0x37ac18 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x37AC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37AC18u;
        // 0x37ac1c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37ac18) {
            ctx->pc = 0x37AC2Cu;
            goto label_37ac2c;
        }
    }
    ctx->pc = 0x37AC20u;
    // 0x37ac20: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x37AC20u;
    SET_GPR_U32(ctx, 31, 0x37AC28u);
    ctx->pc = 0x37AC24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37AC20u;
    // 0x37ac24: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x37AC20u, 0x37AC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37AC28u;
label_37ac28:
    // 0x37ac28: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x37ac28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37ac2c:
    // 0x37ac2c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x37ac2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x37ac30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37ac30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x37ac34: 0x3e00008  jr          $ra
    ctx->pc = 0x37AC34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37AC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37AC34u;
        // 0x37ac38: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37AC34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37AC3Cu;
}
