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

// Function: FUN_00193d88
// Address: 0x193d88 - 0x193e18
void FUN_00193d88_0x193d88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00193d88_0x193d88");
#endif

    switch (ctx->pc) {
        case 0x193db0u: goto label_193db0;
        case 0x193dccu: goto label_193dcc;
        case 0x193df8u: goto label_193df8;
        default: break;
    }

    ctx->pc = 0x193d88u;

    // 0x193d88: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x193d88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x193d8c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x193d8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x193d90: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x193d90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x193d94: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x193d94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193d98: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x193d98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x193d9c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x193d9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193da0: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x193da0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x193da4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x193da4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x193da8: 0xc0649ca  jal         func_192728
    ctx->pc = 0x193DA8u;
    SET_GPR_U32(ctx, 31, 0x193DB0u);
    ctx->pc = 0x193DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193DA8u;
    // 0x193dac: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192728u, 0x193DA8u, 0x193DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193DB0u;
label_193db0:
    // 0x193db0: 0x8e030058  lw          $v1, 0x58($s0)
    ctx->pc = 0x193db0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x193db4: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x193db4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x193db8: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x193DB8u;
    {
        const bool branch_taken_0x193db8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x193DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193DB8u;
        // 0x193dbc: 0x8f82d6d8  lw          $v0, -0x2928($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193db8) {
            ctx->pc = 0x193DE0u;
            goto label_193de0;
        }
    }
    ctx->pc = 0x193DC0u;
    // 0x193dc0: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x193dc0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x193dc4: 0xc0649ca  jal         func_192728
    ctx->pc = 0x193DC4u;
    SET_GPR_U32(ctx, 31, 0x193DCCu);
    ctx->pc = 0x193DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193DC4u;
    // 0x193dc8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192728u, 0x193DC4u, 0x193DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193DCCu;
label_193dcc:
    // 0x193dcc: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x193dccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x193dd0: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x193dd0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x193dd4: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x193DD4u;
    {
        const bool branch_taken_0x193dd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x193DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193DD4u;
        // 0x193dd8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193dd4) {
            ctx->pc = 0x193E00u;
            goto label_193e00;
        }
    }
    ctx->pc = 0x193DDCu;
    // 0x193ddc: 0x8f82d6d8  lw          $v0, -0x2928($gp)
    ctx->pc = 0x193ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
label_193de0:
    // 0x193de0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x193de0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193de4: 0x24050085  addiu       $a1, $zero, 0x85
    ctx->pc = 0x193de4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 133));
    // 0x193de8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x193de8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x193dec: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x193decu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x193df0: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x193DF0u;
    SET_GPR_U32(ctx, 31, 0x193DF8u);
    ctx->pc = 0x193DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193DF0u;
    // 0x193df4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x193DF0u, 0x193DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193DF8u;
label_193df8:
    // 0x193df8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x193df8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193dfc: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x193dfcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_193e00:
    // 0x193e00: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x193e00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x193e04: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x193e04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x193e08: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x193e08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x193e0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x193e0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x193e10: 0x3e00008  jr          $ra
    ctx->pc = 0x193E10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x193E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193E10u;
        // 0x193e14: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x193E10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x193E18u;
}
