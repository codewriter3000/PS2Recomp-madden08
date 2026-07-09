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

// Function: FUN_00471da8
// Address: 0x471da8 - 0x471e20
void FUN_00471da8_0x471da8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00471da8_0x471da8");
#endif

    switch (ctx->pc) {
        case 0x471dc8u: goto label_471dc8;
        case 0x471e0cu: goto label_471e0c;
        default: break;
    }

    ctx->pc = 0x471da8u;

    // 0x471da8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x471da8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x471dac: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x471dacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x471db0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x471db0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x471db4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x471db4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x471db8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x471db8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x471dbc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x471dbcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x471dc0: 0xc123e7c  jal         func_48F9F0
    ctx->pc = 0x471DC0u;
    SET_GPR_U32(ctx, 31, 0x471DC8u);
    ctx->pc = 0x471DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x471DC0u;
    // 0x471dc4: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F9F0u, 0x471DC0u, 0x471DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x471DC8u;
label_471dc8:
    // 0x471dc8: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x471DC8u;
    {
        const bool branch_taken_0x471dc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x471DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x471DC8u;
        // 0x471dcc: 0x938482d0  lbu         $a0, -0x7D30($gp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935248)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x471dc8) {
            ctx->pc = 0x471E0Cu;
            goto label_471e0c;
        }
    }
    ctx->pc = 0x471DD0u;
    // 0x471dd0: 0x2c820032  sltiu       $v0, $a0, 0x32
    ctx->pc = 0x471dd0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x471dd4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x471DD4u;
    {
        const bool branch_taken_0x471dd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x471DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x471DD4u;
        // 0x471dd8: 0x308200ff  andi        $v0, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x471dd4) {
            ctx->pc = 0x471DF4u;
            goto label_471df4;
        }
    }
    ctx->pc = 0x471DDCu;
    // 0x471ddc: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x471ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x471de0: 0x24633728  addiu       $v1, $v1, 0x3728
    ctx->pc = 0x471de0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14120));
    // 0x471de4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x471de4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x471de8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x471de8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x471dec: 0xa38482d0  sb          $a0, -0x7D30($gp)
    ctx->pc = 0x471decu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294935248), (uint8_t)GPR_U32(ctx, 4));
    // 0x471df0: 0xa0510000  sb          $s1, 0x0($v0)
    ctx->pc = 0x471df0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 17));
label_471df4:
    // 0x471df4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x471df4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x471df8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x471df8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x471dfc: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x471DFCu;
    {
        const bool branch_taken_0x471dfc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x471E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x471DFCu;
        // 0x471e00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x471dfc) {
            ctx->pc = 0x471E0Cu;
            goto label_471e0c;
        }
    }
    ctx->pc = 0x471E04u;
    // 0x471e04: 0xc11c72e  jal         func_471CB8
    ctx->pc = 0x471E04u;
    SET_GPR_U32(ctx, 31, 0x471E0Cu);
    ctx->pc = 0x471E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x471E04u;
    // 0x471e08: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471CB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471CB8u, 0x471E04u, 0x471E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x471E0Cu;
label_471e0c:
    // 0x471e0c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x471e0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x471e10: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x471e10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x471e14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x471e14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x471e18: 0x3e00008  jr          $ra
    ctx->pc = 0x471E18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x471E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x471E18u;
        // 0x471e1c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x471E18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x471E20u;
}
