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

// Function: FUN_003b0c18
// Address: 0x3b0c18 - 0x3b0c84
void FUN_003b0c18_0x3b0c18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b0c18_0x3b0c18");
#endif

    switch (ctx->pc) {
        case 0x3b0c40u: goto label_3b0c40;
        case 0x3b0c5cu: goto label_3b0c5c;
        case 0x3b0c70u: goto label_3b0c70;
        default: break;
    }

    ctx->pc = 0x3b0c18u;

    // 0x3b0c18: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3b0c18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3b0c1c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3b0c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3b0c20: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3b0c20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3b0c24: 0x24421880  addiu       $v0, $v0, 0x1880
    ctx->pc = 0x3b0c24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6272));
    // 0x3b0c28: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3b0c28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3b0c2c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3b0c2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b0c30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b0c30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b0c34: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3b0c34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b0c38: 0xc0ec34c  jal         func_3B0D30
    ctx->pc = 0x3B0C38u;
    SET_GPR_U32(ctx, 31, 0x3B0C40u);
    ctx->pc = 0x3B0C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B0C38u;
    // 0x3b0c3c: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0D30u, 0x3B0C38u, 0x3B0C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B0C40u;
label_3b0c40:
    // 0x3b0c40: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3b0c40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3b0c44: 0xaf805c24  sw          $zero, 0x5C24($gp)
    ctx->pc = 0x3b0c44u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23588), GPR_U32(ctx, 0));
    // 0x3b0c48: 0x24421898  addiu       $v0, $v0, 0x1898
    ctx->pc = 0x3b0c48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6296));
    // 0x3b0c4c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3b0c4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b0c50: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3b0c50u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3b0c54: 0xc115cda  jal         func_457368
    ctx->pc = 0x3B0C54u;
    SET_GPR_U32(ctx, 31, 0x3B0C5Cu);
    ctx->pc = 0x3B0C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B0C54u;
    // 0x3b0c58: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3B0C54u, 0x3B0C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B0C5Cu;
label_3b0c5c:
    // 0x3b0c5c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3b0c5cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3b0c60: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3B0C60u;
    {
        const bool branch_taken_0x3b0c60 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B0C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0C60u;
        // 0x3b0c64: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b0c60) {
            ctx->pc = 0x3B0C74u;
            goto label_3b0c74;
        }
    }
    ctx->pc = 0x3B0C68u;
    // 0x3b0c68: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x3B0C68u;
    SET_GPR_U32(ctx, 31, 0x3B0C70u);
    ctx->pc = 0x3B0C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B0C68u;
    // 0x3b0c6c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3B0C68u, 0x3B0C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B0C70u;
label_3b0c70:
    // 0x3b0c70: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3b0c70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3b0c74:
    // 0x3b0c74: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3b0c74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3b0c78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b0c78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b0c7c: 0x3e00008  jr          $ra
    ctx->pc = 0x3B0C7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B0C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0C7Cu;
        // 0x3b0c80: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B0C7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B0C84u;
}
