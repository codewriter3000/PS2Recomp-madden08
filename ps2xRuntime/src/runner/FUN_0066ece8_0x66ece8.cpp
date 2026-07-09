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

// Function: FUN_0066ece8
// Address: 0x66ece8 - 0x66ed78
void FUN_0066ece8_0x66ece8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0066ece8_0x66ece8");
#endif

    switch (ctx->pc) {
        case 0x66ed1cu: goto label_66ed1c;
        case 0x66ed38u: goto label_66ed38;
        case 0x66ed50u: goto label_66ed50;
        case 0x66ed5cu: goto label_66ed5c;
        default: break;
    }

    ctx->pc = 0x66ece8u;

    // 0x66ece8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x66ece8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x66ecec: 0x8f82a4e8  lw          $v0, -0x5B18($gp)
    ctx->pc = 0x66ececu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943976)));
    // 0x66ecf0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x66ecf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x66ecf4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x66ecf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x66ecf8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x66ecf8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66ecfc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x66ecfcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66ed00: 0x3c04008d  lui         $a0, 0x8D
    ctx->pc = 0x66ed00u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)141 << 16));
    // 0x66ed04: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x66ed04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x66ed08: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x66ed08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x66ed0c: 0x42280b  movn        $a1, $v0, $v0
    ctx->pc = 0x66ed0cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
    // 0x66ed10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x66ed10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x66ed14: 0xc19b708  jal         func_66DC20
    ctx->pc = 0x66ED14u;
    SET_GPR_U32(ctx, 31, 0x66ED1Cu);
    ctx->pc = 0x66ED18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66ED14u;
    // 0x66ed18: 0x24846278  addiu       $a0, $a0, 0x6278 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC20u, 0x66ED14u, 0x66ED1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66ED1Cu;
label_66ed1c:
    // 0x66ed1c: 0x3c080089  lui         $t0, 0x89
    ctx->pc = 0x66ed1cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
    // 0x66ed20: 0x8f86a4e4  lw          $a2, -0x5B1C($gp)
    ctx->pc = 0x66ed20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943972)));
    // 0x66ed24: 0x2508cfe0  addiu       $t0, $t0, -0x3020
    ctx->pc = 0x66ed24u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294954976));
    // 0x66ed28: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x66ed28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66ed2c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x66ed2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66ed30: 0xc1fe278  jal         func_7F89E0
    ctx->pc = 0x66ED30u;
    SET_GPR_U32(ctx, 31, 0x66ED38u);
    ctx->pc = 0x66ED34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66ED30u;
    // 0x66ed34: 0x24070003  addiu       $a3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F89E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F89E0u, 0x66ED30u, 0x66ED38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66ED38u;
label_66ed38:
    // 0x66ed38: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x66ed38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66ed3c: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x66ED3Cu;
    {
        const bool branch_taken_0x66ed3c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x66ED40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66ED3Cu;
        // 0x66ed40: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66ed3c) {
            ctx->pc = 0x66ED54u;
            goto label_66ed54;
        }
    }
    ctx->pc = 0x66ED44u;
    // 0x66ed44: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x66ed44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66ed48: 0xc1fe85c  jal         func_7FA170
    ctx->pc = 0x66ED48u;
    SET_GPR_U32(ctx, 31, 0x66ED50u);
    ctx->pc = 0x66ED4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66ED48u;
    // 0x66ed4c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA170u, 0x66ED48u, 0x66ED50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66ED50u;
label_66ed50:
    // 0x66ed50: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x66ed50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_66ed54:
    // 0x66ed54: 0xc19b71c  jal         func_66DC70
    ctx->pc = 0x66ED54u;
    SET_GPR_U32(ctx, 31, 0x66ED5Cu);
    ctx->pc = 0x66DC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC70u, 0x66ED54u, 0x66ED5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66ED5Cu;
label_66ed5c:
    // 0x66ed5c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x66ed5cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66ed60: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x66ed60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x66ed64: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x66ed64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x66ed68: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x66ed68u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x66ed6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66ed6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66ed70: 0x3e00008  jr          $ra
    ctx->pc = 0x66ED70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66ED74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66ED70u;
        // 0x66ed74: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66ED70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66ED78u;
}
