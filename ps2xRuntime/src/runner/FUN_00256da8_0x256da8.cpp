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

// Function: FUN_00256da8
// Address: 0x256da8 - 0x256e10
void FUN_00256da8_0x256da8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00256da8_0x256da8");
#endif

    switch (ctx->pc) {
        case 0x256dc8u: goto label_256dc8;
        case 0x256de0u: goto label_256de0;
        case 0x256df8u: goto label_256df8;
        default: break;
    }

    ctx->pc = 0x256da8u;

    // 0x256da8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x256da8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x256dac: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x256dacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x256db0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x256db0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x256db4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x256db4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256db8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x256db8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x256dbc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x256dbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x256dc0: 0xc095a70  jal         func_2569C0
    ctx->pc = 0x256DC0u;
    SET_GPR_U32(ctx, 31, 0x256DC8u);
    ctx->pc = 0x256DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256DC0u;
    // 0x256dc4: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2569C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2569C0u, 0x256DC0u, 0x256DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256DC8u;
label_256dc8:
    // 0x256dc8: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x256dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x256dcc: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x256dccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x256dd0: 0x246372d8  addiu       $v1, $v1, 0x72D8
    ctx->pc = 0x256dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 29400));
    // 0x256dd4: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x256dd4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x256dd8: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x256DD8u;
    SET_GPR_U32(ctx, 31, 0x256DE0u);
    ctx->pc = 0x256DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256DD8u;
    // 0x256ddc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x256DD8u, 0x256DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256DE0u;
label_256de0:
    // 0x256de0: 0x51102b  sltu        $v0, $v0, $s1
    ctx->pc = 0x256de0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x256de4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x256DE4u;
    {
        const bool branch_taken_0x256de4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x256DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256DE4u;
        // 0x256de8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256de4) {
            ctx->pc = 0x256DF8u;
            goto label_256df8;
        }
    }
    ctx->pc = 0x256DECu;
    // 0x256dec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x256decu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256df0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x256DF0u;
    SET_GPR_U32(ctx, 31, 0x256DF8u);
    ctx->pc = 0x256DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256DF0u;
    // 0x256df4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x256DF0u, 0x256DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256DF8u;
label_256df8:
    // 0x256df8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x256df8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x256dfc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x256dfcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x256e00: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x256e00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x256e04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x256e04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x256e08: 0x3e00008  jr          $ra
    ctx->pc = 0x256E08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x256E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256E08u;
        // 0x256e0c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x256E08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x256E10u;
}
