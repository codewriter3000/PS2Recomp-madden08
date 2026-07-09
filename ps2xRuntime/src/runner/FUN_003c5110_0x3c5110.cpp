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

// Function: FUN_003c5110
// Address: 0x3c5110 - 0x3c5164
void FUN_003c5110_0x3c5110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c5110_0x3c5110");
#endif

    switch (ctx->pc) {
        case 0x3c513cu: goto label_3c513c;
        case 0x3c5150u: goto label_3c5150;
        default: break;
    }

    ctx->pc = 0x3c5110u;

    // 0x3c5110: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c5110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3c5114: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c5114u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3c5118: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c5118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3c511c: 0x24422f68  addiu       $v0, $v0, 0x2F68
    ctx->pc = 0x3c511cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12136));
    // 0x3c5120: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c5120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3c5124: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3c5124u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c5128: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c5128u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3c512c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3c512cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c5130: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3c5130u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3c5134: 0xc1170ca  jal         func_45C328
    ctx->pc = 0x3C5134u;
    SET_GPR_U32(ctx, 31, 0x3C513Cu);
    ctx->pc = 0x3C5138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5134u;
    // 0x3c5138: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C328u, 0x3C5134u, 0x3C513Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C513Cu;
label_3c513c:
    // 0x3c513c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3c513cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3c5140: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3C5140u;
    {
        const bool branch_taken_0x3c5140 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C5144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5140u;
        // 0x3c5144: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c5140) {
            ctx->pc = 0x3C5154u;
            goto label_3c5154;
        }
    }
    ctx->pc = 0x3C5148u;
    // 0x3c5148: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x3C5148u;
    SET_GPR_U32(ctx, 31, 0x3C5150u);
    ctx->pc = 0x3C514Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5148u;
    // 0x3c514c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3C5148u, 0x3C5150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5150u;
label_3c5150:
    // 0x3c5150: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c5150u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c5154:
    // 0x3c5154: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c5154u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3c5158: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c5158u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c515c: 0x3e00008  jr          $ra
    ctx->pc = 0x3C515Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C5160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C515Cu;
        // 0x3c5160: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C515Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C5164u;
}
