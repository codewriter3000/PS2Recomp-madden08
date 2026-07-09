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

// Function: FUN_006c1b20
// Address: 0x6c1b20 - 0x6c1ba8
void FUN_006c1b20_0x6c1b20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c1b20_0x6c1b20");
#endif

    switch (ctx->pc) {
        case 0x6c1b50u: goto label_6c1b50;
        case 0x6c1b6cu: goto label_6c1b6c;
        case 0x6c1b7cu: goto label_6c1b7c;
        case 0x6c1b8cu: goto label_6c1b8c;
        default: break;
    }

    ctx->pc = 0x6c1b20u;

    // 0x6c1b20: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6c1b20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6c1b24: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6c1b24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6c1b28: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6c1b28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6c1b2c: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x6c1b2cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x6c1b30: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6c1b30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6c1b34: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6c1b34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c1b38: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x6c1b38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x6c1b3c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x6c1b3cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c1b40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6c1b40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6c1b44: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x6c1b44u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c1b48: 0xc1bd3b6  jal         func_6F4ED8
    ctx->pc = 0x6C1B48u;
    SET_GPR_U32(ctx, 31, 0x6C1B50u);
    ctx->pc = 0x6C1B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C1B48u;
    // 0x6c1b4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4ED8u, 0x6C1B48u, 0x6C1B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C1B50u;
label_6c1b50:
    // 0x6c1b50: 0x16220008  bne         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6C1B50u;
    {
        const bool branch_taken_0x6c1b50 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x6C1B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C1B50u;
        // 0x6c1b54: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c1b50) {
            ctx->pc = 0x6C1B74u;
            goto label_6c1b74;
        }
    }
    ctx->pc = 0x6C1B58u;
    // 0x6c1b58: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6c1b58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6c1b5c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6c1b5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c1b60: 0x24a59280  addiu       $a1, $a1, -0x6D80
    ctx->pc = 0x6c1b60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939264));
    // 0x6c1b64: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6C1B64u;
    SET_GPR_U32(ctx, 31, 0x6C1B6Cu);
    ctx->pc = 0x6C1B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C1B64u;
    // 0x6c1b68: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6C1B64u, 0x6C1B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C1B6Cu;
label_6c1b6c:
    // 0x6c1b6c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6C1B6Cu;
    {
        const bool branch_taken_0x6c1b6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C1B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C1B6Cu;
        // 0x6c1b70: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c1b6c) {
            ctx->pc = 0x6C1B90u;
            goto label_6c1b90;
        }
    }
    ctx->pc = 0x6C1B74u;
label_6c1b74:
    // 0x6c1b74: 0xc1bd404  jal         func_6F5010
    ctx->pc = 0x6C1B74u;
    SET_GPR_U32(ctx, 31, 0x6C1B7Cu);
    ctx->pc = 0x6C1B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C1B74u;
    // 0x6c1b78: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F5010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F5010u, 0x6C1B74u, 0x6C1B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C1B7Cu;
label_6c1b7c:
    // 0x6c1b7c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6c1b7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c1b80: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6c1b80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c1b84: 0xc1bd3c8  jal         func_6F4F20
    ctx->pc = 0x6C1B84u;
    SET_GPR_U32(ctx, 31, 0x6C1B8Cu);
    ctx->pc = 0x6C1B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C1B84u;
    // 0x6c1b88: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4F20u, 0x6C1B84u, 0x6C1B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C1B8Cu;
label_6c1b8c:
    // 0x6c1b8c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6c1b8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_6c1b90:
    // 0x6c1b90: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6c1b90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6c1b94: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6c1b94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6c1b98: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x6c1b98u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c1b9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c1b9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c1ba0: 0x3e00008  jr          $ra
    ctx->pc = 0x6C1BA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C1BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C1BA0u;
        // 0x6c1ba4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C1BA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C1BA8u;
}
