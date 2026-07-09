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

// Function: FUN_006f7e38
// Address: 0x6f7e38 - 0x6f7eb4
void FUN_006f7e38_0x6f7e38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f7e38_0x6f7e38");
#endif

    switch (ctx->pc) {
        case 0x6f7e90u: goto label_6f7e90;
        case 0x6f7ea0u: goto label_6f7ea0;
        default: break;
    }

    ctx->pc = 0x6f7e38u;

    // 0x6f7e38: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6f7e38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6f7e3c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x6f7e3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6f7e40: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6f7e40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6f7e44: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6f7e44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6f7e48: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6f7e48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6f7e4c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x6f7e4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f7e50: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6f7e50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6f7e54: 0x1082000e  beq         $a0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x6F7E54u;
    {
        const bool branch_taken_0x6f7e54 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6F7E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F7E54u;
        // 0x6f7e58: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f7e54) {
            ctx->pc = 0x6F7E90u;
            goto label_6f7e90;
        }
    }
    ctx->pc = 0x6F7E5Cu;
    // 0x6f7e5c: 0x28820003  slti        $v0, $a0, 0x3
    ctx->pc = 0x6f7e5cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x6f7e60: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x6F7E60u;
    {
        const bool branch_taken_0x6f7e60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6f7e60) {
            ctx->pc = 0x6F7E64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F7E60u;
            // 0x6f7e64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F7E94u;
            goto label_6f7e94;
        }
    }
    ctx->pc = 0x6F7E68u;
    // 0x6f7e68: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x6f7e68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6f7e6c: 0x14820009  bne         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6F7E6Cu;
    {
        const bool branch_taken_0x6f7e6c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x6F7E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F7E6Cu;
        // 0x6f7e70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f7e6c) {
            ctx->pc = 0x6F7E94u;
            goto label_6f7e94;
        }
    }
    ctx->pc = 0x6F7E74u;
    // 0x6f7e74: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6f7e74u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6f7e78: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x6f7e78u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x6f7e7c: 0x84e729ee  lh          $a3, 0x29EE($a3)
    ctx->pc = 0x6f7e7cu;
    SET_GPR_S32(ctx, 7, (int16_t)FAST_READ16(0x9129EEu));
    // 0x6f7e80: 0x24c69f08  addiu       $a2, $a2, -0x60F8
    ctx->pc = 0x6f7e80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942472));
    // 0x6f7e84: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6f7e84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f7e88: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6F7E88u;
    SET_GPR_U32(ctx, 31, 0x6F7E90u);
    ctx->pc = 0x6F7E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F7E88u;
    // 0x6f7e8c: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6F7E88u, 0x6F7E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F7E90u;
label_6f7e90:
    // 0x6f7e90: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6f7e90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6f7e94:
    // 0x6f7e94: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6f7e94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f7e98: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6F7E98u;
    SET_GPR_U32(ctx, 31, 0x6F7EA0u);
    ctx->pc = 0x6F7E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F7E98u;
    // 0x6f7e9c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6F7E98u, 0x6F7EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F7EA0u;
label_6f7ea0:
    // 0x6f7ea0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6f7ea0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6f7ea4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6f7ea4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6f7ea8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6f7ea8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6f7eac: 0x3e00008  jr          $ra
    ctx->pc = 0x6F7EACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F7EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F7EACu;
        // 0x6f7eb0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F7EACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F7EB4u;
}
