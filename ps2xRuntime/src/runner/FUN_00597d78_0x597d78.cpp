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

// Function: FUN_00597d78
// Address: 0x597d78 - 0x597df8
void FUN_00597d78_0x597d78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00597d78_0x597d78");
#endif

    switch (ctx->pc) {
        case 0x597da8u: goto label_597da8;
        case 0x597dccu: goto label_597dcc;
        default: break;
    }

    ctx->pc = 0x597d78u;

    // 0x597d78: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x597d78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x597d7c: 0x8f82973c  lw          $v0, -0x68C4($gp)
    ctx->pc = 0x597d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940476)));
    // 0x597d80: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x597d80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x597d84: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x597d84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x597d88: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x597d88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597d8c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x597d8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x597d90: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x597d90u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x597d94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x597d94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x597d98: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x597D98u;
    {
        const bool branch_taken_0x597d98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x597D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x597D98u;
        // 0x597d9c: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x597d98) {
            ctx->pc = 0x597DE0u;
            goto label_597de0;
        }
    }
    ctx->pc = 0x597DA0u;
    // 0x597da0: 0x8f829744  lw          $v0, -0x68BC($gp)
    ctx->pc = 0x597da0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940484)));
    // 0x597da4: 0x0  nop
    ctx->pc = 0x597da4u;
    // NOP
label_597da8:
    // 0x597da8: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x597da8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x597dac: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x597dacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x597db0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x597db0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x597db4: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x597db4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x597db8: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x597db8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x597dbc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x597DBCu;
    {
        const bool branch_taken_0x597dbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x597DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x597DBCu;
        // 0x597dc0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x597dbc) {
            ctx->pc = 0x597DCCu;
            goto label_597dcc;
        }
    }
    ctx->pc = 0x597DC4u;
    // 0x597dc4: 0xc165e1e  jal         func_597878
    ctx->pc = 0x597DC4u;
    SET_GPR_U32(ctx, 31, 0x597DCCu);
    ctx->pc = 0x597DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x597DC4u;
    // 0x597dc8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x597878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x597878u, 0x597DC4u, 0x597DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x597DCCu;
label_597dcc:
    // 0x597dcc: 0x8f82973c  lw          $v0, -0x68C4($gp)
    ctx->pc = 0x597dccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940476)));
    // 0x597dd0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x597dd0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x597dd4: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x597dd4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x597dd8: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x597DD8u;
    {
        const bool branch_taken_0x597dd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x597DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x597DD8u;
        // 0x597ddc: 0x8f829744  lw          $v0, -0x68BC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940484)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x597dd8) {
            ctx->pc = 0x597DA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_597da8;
        }
    }
    ctx->pc = 0x597DE0u;
label_597de0:
    // 0x597de0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x597de0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x597de4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x597de4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x597de8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x597de8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x597dec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x597decu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x597df0: 0x3e00008  jr          $ra
    ctx->pc = 0x597DF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x597DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x597DF0u;
        // 0x597df4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x597DF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x597DF8u;
}
