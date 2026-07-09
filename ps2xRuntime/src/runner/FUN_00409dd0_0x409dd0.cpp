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

// Function: FUN_00409dd0
// Address: 0x409dd0 - 0x409e50
void FUN_00409dd0_0x409dd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00409dd0_0x409dd0");
#endif

    switch (ctx->pc) {
        case 0x409e18u: goto label_409e18;
        case 0x409e28u: goto label_409e28;
        default: break;
    }

    ctx->pc = 0x409dd0u;

    // 0x409dd0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x409dd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x409dd4: 0xa0c00000  sb          $zero, 0x0($a2)
    ctx->pc = 0x409dd4u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x409dd8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x409dd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x409ddc: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x409ddcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x409de0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x409de0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x409de4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x409de4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x409de8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x409de8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x409dec: 0x8e300010  lw          $s0, 0x10($s1)
    ctx->pc = 0x409decu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x409df0: 0x12000011  beqz        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x409DF0u;
    {
        const bool branch_taken_0x409df0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x409DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x409DF0u;
        // 0x409df4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x409df0) {
            ctx->pc = 0x409E38u;
            goto label_409e38;
        }
    }
    ctx->pc = 0x409DF8u;
    // 0x409df8: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x409df8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x409dfc: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x409DFCu;
    {
        const bool branch_taken_0x409dfc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x409E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x409DFCu;
        // 0x409e00: 0x59100  sll         $s2, $a1, 4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x409dfc) {
            ctx->pc = 0x409E18u;
            goto label_409e18;
        }
    }
    ctx->pc = 0x409E04u;
    // 0x409e04: 0x2501021  addu        $v0, $s2, $s0
    ctx->pc = 0x409e04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x409e08: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x409e08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x409e0c: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x409e0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x409e10: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x409E10u;
    SET_GPR_U32(ctx, 31, 0x409E18u);
    ctx->pc = 0x409E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x409E10u;
    // 0x409e14: 0x652821  addu        $a1, $v1, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x409E10u, 0x409E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x409E18u;
label_409e18:
    // 0x409e18: 0x2508021  addu        $s0, $s2, $s0
    ctx->pc = 0x409e18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x409e1c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x409e1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x409e20: 0xc1025de  jal         func_409778
    ctx->pc = 0x409E20u;
    SET_GPR_U32(ctx, 31, 0x409E28u);
    ctx->pc = 0x409E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x409E20u;
    // 0x409e24: 0x9605000e  lhu         $a1, 0xE($s0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x409778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x409778u, 0x409E20u, 0x409E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x409E28u;
label_409e28:
    // 0x409e28: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x409e28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x409e2c: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x409e2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x409e30: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x409e30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x409e34: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x409e34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_409e38:
    // 0x409e38: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x409e38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x409e3c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x409e3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x409e40: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x409e40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x409e44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x409e44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x409e48: 0x3e00008  jr          $ra
    ctx->pc = 0x409E48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x409E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x409E48u;
        // 0x409e4c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x409E48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x409E50u;
}
