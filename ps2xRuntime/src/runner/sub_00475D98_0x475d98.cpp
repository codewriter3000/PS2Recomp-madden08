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

// Function: sub_00475D98
// Address: 0x475d98 - 0x475e08
void sub_00475D98_0x475d98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00475D98_0x475d98");
#endif

    switch (ctx->pc) {
        case 0x475dc0u: goto label_475dc0;
        case 0x475dd0u: goto label_475dd0;
        case 0x475dd8u: goto label_475dd8;
        case 0x475de8u: goto label_475de8;
        default: break;
    }

    ctx->pc = 0x475d98u;

    // 0x475d98: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x475d98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x475d9c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x475d9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x475da0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x475da0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x475da4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x475da4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x475da8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x475da8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x475dac: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x475dacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x475db0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x475db0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x475db4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x475db4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x475db8: 0xc11bfbc  jal         func_46FEF0
    ctx->pc = 0x475DB8u;
    SET_GPR_U32(ctx, 31, 0x475DC0u);
    ctx->pc = 0x475DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x475DB8u;
    // 0x475dbc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46FEF0u, 0x475DB8u, 0x475DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x475DC0u;
label_475dc0:
    // 0x475dc0: 0x5450000a  bnel        $v0, $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x475DC0u;
    {
        const bool branch_taken_0x475dc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x475dc0) {
            ctx->pc = 0x475DC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x475DC0u;
            // 0x475dc4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x475DECu;
            goto label_475dec;
        }
    }
    ctx->pc = 0x475DC8u;
    // 0x475dc8: 0xc1b9a32  jal         func_6E68C8
    ctx->pc = 0x475DC8u;
    SET_GPR_U32(ctx, 31, 0x475DD0u);
    ctx->pc = 0x6E68C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E68C8u, 0x475DC8u, 0x475DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x475DD0u;
label_475dd0:
    // 0x475dd0: 0xc151478  jal         func_5451E0
    ctx->pc = 0x475DD0u;
    SET_GPR_U32(ctx, 31, 0x475DD8u);
    ctx->pc = 0x475DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x475DD0u;
    // 0x475dd4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451E0u, 0x475DD0u, 0x475DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x475DD8u;
label_475dd8:
    // 0x475dd8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x475dd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x475ddc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x475ddcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x475de0: 0xc11d8b4  jal         func_4762D0
    ctx->pc = 0x475DE0u;
    SET_GPR_U32(ctx, 31, 0x475DE8u);
    ctx->pc = 0x475DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x475DE0u;
    // 0x475de4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4762D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4762D0u, 0x475DE0u, 0x475DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x475DE8u;
label_475de8:
    // 0x475de8: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x475de8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_475dec:
    // 0x475dec: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x475decu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x475df0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x475df0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x475df4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x475df4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x475df8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x475df8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x475dfc: 0x3e00008  jr          $ra
    ctx->pc = 0x475DFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x475E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x475DFCu;
        // 0x475e00: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x475DFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x475E04u;
    // 0x475e04: 0x0  nop
    ctx->pc = 0x475e04u;
    // NOP
}
