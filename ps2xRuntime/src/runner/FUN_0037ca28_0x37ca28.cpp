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

// Function: FUN_0037ca28
// Address: 0x37ca28 - 0x37ca88
void FUN_0037ca28_0x37ca28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037ca28_0x37ca28");
#endif

    switch (ctx->pc) {
        case 0x37ca60u: goto label_37ca60;
        case 0x37ca74u: goto label_37ca74;
        default: break;
    }

    ctx->pc = 0x37ca28u;

    // 0x37ca28: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x37ca28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x37ca2c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x37ca2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x37ca30: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x37ca30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x37ca34: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x37ca34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x37ca38: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x37ca38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x37ca3c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x37ca3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37ca40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37ca40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x37ca44: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x37ca44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37ca48: 0x2442bc98  addiu       $v0, $v0, -0x4368
    ctx->pc = 0x37ca48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950040));
    // 0x37ca4c: 0x2463bcc8  addiu       $v1, $v1, -0x4338
    ctx->pc = 0x37ca4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294950088));
    // 0x37ca50: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x37ca50u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x37ca54: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x37ca54u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    // 0x37ca58: 0xc0dcbc0  jal         func_372F00
    ctx->pc = 0x37CA58u;
    SET_GPR_U32(ctx, 31, 0x37CA60u);
    ctx->pc = 0x37CA5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37CA58u;
    // 0x37ca5c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x372F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x372F00u, 0x37CA58u, 0x37CA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37CA60u;
label_37ca60:
    // 0x37ca60: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x37ca60u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x37ca64: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x37CA64u;
    {
        const bool branch_taken_0x37ca64 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x37CA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37CA64u;
        // 0x37ca68: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37ca64) {
            ctx->pc = 0x37CA78u;
            goto label_37ca78;
        }
    }
    ctx->pc = 0x37CA6Cu;
    // 0x37ca6c: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x37CA6Cu;
    SET_GPR_U32(ctx, 31, 0x37CA74u);
    ctx->pc = 0x37CA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37CA6Cu;
    // 0x37ca70: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x37CA6Cu, 0x37CA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37CA74u;
label_37ca74:
    // 0x37ca74: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x37ca74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37ca78:
    // 0x37ca78: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x37ca78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x37ca7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37ca7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x37ca80: 0x3e00008  jr          $ra
    ctx->pc = 0x37CA80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37CA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37CA80u;
        // 0x37ca84: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37CA80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37CA88u;
}
