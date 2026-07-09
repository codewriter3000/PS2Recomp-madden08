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

// Function: FUN_003ae5e0
// Address: 0x3ae5e0 - 0x3ae634
void FUN_003ae5e0_0x3ae5e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ae5e0_0x3ae5e0");
#endif

    switch (ctx->pc) {
        case 0x3ae60cu: goto label_3ae60c;
        case 0x3ae620u: goto label_3ae620;
        default: break;
    }

    ctx->pc = 0x3ae5e0u;

    // 0x3ae5e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3ae5e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3ae5e4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3ae5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3ae5e8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3ae5e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3ae5ec: 0x24421560  addiu       $v0, $v0, 0x1560
    ctx->pc = 0x3ae5ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5472));
    // 0x3ae5f0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3ae5f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3ae5f4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3ae5f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ae5f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ae5f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ae5fc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3ae5fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ae600: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3ae600u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3ae604: 0xc115cda  jal         func_457368
    ctx->pc = 0x3AE604u;
    SET_GPR_U32(ctx, 31, 0x3AE60Cu);
    ctx->pc = 0x3AE608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AE604u;
    // 0x3ae608: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3AE604u, 0x3AE60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AE60Cu;
label_3ae60c:
    // 0x3ae60c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3ae60cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3ae610: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3AE610u;
    {
        const bool branch_taken_0x3ae610 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AE614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE610u;
        // 0x3ae614: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ae610) {
            ctx->pc = 0x3AE624u;
            goto label_3ae624;
        }
    }
    ctx->pc = 0x3AE618u;
    // 0x3ae618: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x3AE618u;
    SET_GPR_U32(ctx, 31, 0x3AE620u);
    ctx->pc = 0x3AE61Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AE618u;
    // 0x3ae61c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3AE618u, 0x3AE620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AE620u;
label_3ae620:
    // 0x3ae620: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3ae620u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3ae624:
    // 0x3ae624: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3ae624u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ae628: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ae628u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ae62c: 0x3e00008  jr          $ra
    ctx->pc = 0x3AE62Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AE630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE62Cu;
        // 0x3ae630: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AE62Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AE634u;
}
