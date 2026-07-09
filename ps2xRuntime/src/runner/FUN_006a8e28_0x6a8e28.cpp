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

// Function: FUN_006a8e28
// Address: 0x6a8e28 - 0x6a8ea0
void FUN_006a8e28_0x6a8e28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a8e28_0x6a8e28");
#endif

    switch (ctx->pc) {
        case 0x6a8e58u: goto label_6a8e58;
        case 0x6a8e60u: goto label_6a8e60;
        case 0x6a8e6cu: goto label_6a8e6c;
        default: break;
    }

    ctx->pc = 0x6a8e28u;

    // 0x6a8e28: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6a8e28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6a8e2c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6a8e2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6a8e30: 0x3c120087  lui         $s2, 0x87
    ctx->pc = 0x6a8e30u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)135 << 16));
    // 0x6a8e34: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6a8e34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6a8e38: 0x8e42bf40  lw          $v0, -0x40C0($s2)
    ctx->pc = 0x6a8e38u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x86BF40u));
    // 0x6a8e3c: 0x2651bf40  addiu       $s1, $s2, -0x40C0
    ctx->pc = 0x6a8e3cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 4294950720));
    // 0x6a8e40: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6a8e40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6a8e44: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6A8E44u;
    {
        const bool branch_taken_0x6a8e44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A8E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A8E44u;
        // 0x6a8e48: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a8e44) {
            ctx->pc = 0x6A8E88u;
            goto label_6a8e88;
        }
    }
    ctx->pc = 0x6A8E4Cu;
    // 0x6a8e4c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6a8e4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a8e50: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6A8E50u;
    SET_GPR_U32(ctx, 31, 0x6A8E58u);
    ctx->pc = 0x6A8E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A8E50u;
    // 0x6a8e54: 0x8e300008  lw          $s0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6A8E50u, 0x6A8E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A8E58u;
label_6a8e58:
    // 0x6a8e58: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x6A8E58u;
    SET_GPR_U32(ctx, 31, 0x6A8E60u);
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x6A8E58u, 0x6A8E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A8E60u;
label_6a8e60:
    // 0x6a8e60: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6a8e60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a8e64: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x6A8E64u;
    SET_GPR_U32(ctx, 31, 0x6A8E6Cu);
    ctx->pc = 0x6A8E68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A8E64u;
    // 0x6a8e68: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x6A8E64u, 0x6A8E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A8E6Cu;
label_6a8e6c:
    // 0x6a8e6c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x6a8e6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x6a8e70: 0xae40bf40  sw          $zero, -0x40C0($s2)
    ctx->pc = 0x6a8e70u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4294950720), GPR_U32(ctx, 0));
    // 0x6a8e74: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x6a8e74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x6a8e78: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x6a8e78u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x6a8e7c: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x6a8e7cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x6a8e80: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x6a8e80u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x6a8e84: 0xaf80b588  sw          $zero, -0x4A78($gp)
    ctx->pc = 0x6a8e84u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294948232), GPR_U32(ctx, 0));
label_6a8e88:
    // 0x6a8e88: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6a8e88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6a8e8c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6a8e8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6a8e90: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6a8e90u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a8e94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a8e94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a8e98: 0x3e00008  jr          $ra
    ctx->pc = 0x6A8E98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A8E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A8E98u;
        // 0x6a8e9c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A8E98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A8EA0u;
}
