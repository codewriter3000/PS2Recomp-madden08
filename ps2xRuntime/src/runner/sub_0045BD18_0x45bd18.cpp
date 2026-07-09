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

// Function: sub_0045BD18
// Address: 0x45bd18 - 0x45bd88
void sub_0045BD18_0x45bd18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0045BD18_0x45bd18");
#endif

    switch (ctx->pc) {
        case 0x45bd40u: goto label_45bd40;
        case 0x45bd48u: goto label_45bd48;
        case 0x45bd58u: goto label_45bd58;
        default: break;
    }

    ctx->pc = 0x45bd18u;

    // 0x45bd18: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x45bd18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x45bd1c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x45bd1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x45bd20: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x45bd20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x45bd24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45bd24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x45bd28: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x45bd28u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45bd2c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x45bd2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x45bd30: 0x8e32000c  lw          $s2, 0xC($s1)
    ctx->pc = 0x45bd30u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x45bd34: 0x1240000c  beqz        $s2, . + 4 + (0xC << 2)
    ctx->pc = 0x45BD34u;
    {
        const bool branch_taken_0x45bd34 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x45BD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45BD34u;
        // 0x45bd38: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45bd34) {
            ctx->pc = 0x45BD68u;
            goto label_45bd68;
        }
    }
    ctx->pc = 0x45BD3Cu;
    // 0x45bd3c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x45bd3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_45bd40:
    // 0x45bd40: 0xc116efa  jal         func_45BBE8
    ctx->pc = 0x45BD40u;
    SET_GPR_U32(ctx, 31, 0x45BD48u);
    ctx->pc = 0x45BD44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45BD40u;
    // 0x45bd44: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x45BD40u, 0x45BD48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45BD48u;
label_45bd48:
    // 0x45bd48: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x45BD48u;
    {
        const bool branch_taken_0x45bd48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x45bd48) {
            ctx->pc = 0x45BD4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45BD48u;
            // 0x45bd4c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45BD5Cu;
            goto label_45bd5c;
        }
    }
    ctx->pc = 0x45BD50u;
    // 0x45bd50: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x45BD50u;
    SET_GPR_U32(ctx, 31, 0x45BD58u);
    ctx->pc = 0x45BD54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45BD50u;
    // 0x45bd54: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x45BD50u, 0x45BD58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45BD58u;
label_45bd58:
    // 0x45bd58: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x45bd58u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_45bd5c:
    // 0x45bd5c: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x45bd5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x45bd60: 0x5440fff7  bnel        $v0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x45BD60u;
    {
        const bool branch_taken_0x45bd60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x45bd60) {
            ctx->pc = 0x45BD64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45BD60u;
            // 0x45bd64: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45BD40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_45bd40;
        }
    }
    ctx->pc = 0x45BD68u;
label_45bd68:
    // 0x45bd68: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x45bd68u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x45bd6c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x45bd6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x45bd70: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x45bd70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x45bd74: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x45bd74u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x45bd78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45bd78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x45bd7c: 0x3e00008  jr          $ra
    ctx->pc = 0x45BD7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45BD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45BD7Cu;
        // 0x45bd80: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45BD7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45BD84u;
    // 0x45bd84: 0x0  nop
    ctx->pc = 0x45bd84u;
    // NOP
}
