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

// Function: FUN_00718cc0
// Address: 0x718cc0 - 0x718d40
void FUN_00718cc0_0x718cc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00718cc0_0x718cc0");
#endif

    switch (ctx->pc) {
        case 0x718d04u: goto label_718d04;
        case 0x718d1cu: goto label_718d1c;
        case 0x718d2cu: goto label_718d2c;
        default: break;
    }

    ctx->pc = 0x718cc0u;

    // 0x718cc0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x718cc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x718cc4: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x718cc4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x718cc8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x718cc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x718ccc: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x718cccu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x718cd0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x718cd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x718cd4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x718cd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x718cd8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x718cd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x718cdc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x718cdcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x718ce0: 0x1100000a  beqz        $t0, . + 4 + (0xA << 2)
    ctx->pc = 0x718CE0u;
    {
        const bool branch_taken_0x718ce0 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x718CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718CE0u;
        // 0x718ce4: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x718ce0) {
            ctx->pc = 0x718D0Cu;
            goto label_718d0c;
        }
    }
    ctx->pc = 0x718CE8u;
    // 0x718ce8: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x718ce8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x718cec: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x718cecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x718cf0: 0x24a56380  addiu       $a1, $a1, 0x6380
    ctx->pc = 0x718cf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25472));
    // 0x718cf4: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x718cf4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x718cf8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x718cf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x718cfc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x718CFCu;
    SET_GPR_U32(ctx, 31, 0x718D04u);
    ctx->pc = 0x718D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x718CFCu;
    // 0x718d00: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x718CFCu, 0x718D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x718D04u;
label_718d04:
    // 0x718d04: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x718D04u;
    {
        const bool branch_taken_0x718d04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x718D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718D04u;
        // 0x718d08: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x718d04) {
            ctx->pc = 0x718D20u;
            goto label_718d20;
        }
    }
    ctx->pc = 0x718D0Cu;
label_718d0c:
    // 0x718d0c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x718d0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x718d10: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x718d10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x718d14: 0xc1d3328  jal         func_74CCA0
    ctx->pc = 0x718D14u;
    SET_GPR_U32(ctx, 31, 0x718D1Cu);
    ctx->pc = 0x718D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x718D14u;
    // 0x718d18: 0x24070022  addiu       $a3, $zero, 0x22 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74CCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74CCA0u, 0x718D14u, 0x718D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x718D1Cu;
label_718d1c:
    // 0x718d1c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x718d1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_718d20:
    // 0x718d20: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x718d20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x718d24: 0xc1c61be  jal         func_7186F8
    ctx->pc = 0x718D24u;
    SET_GPR_U32(ctx, 31, 0x718D2Cu);
    ctx->pc = 0x718D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x718D24u;
    // 0x718d28: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7186F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7186F8u, 0x718D24u, 0x718D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x718D2Cu;
label_718d2c:
    // 0x718d2c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x718d2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x718d30: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x718d30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x718d34: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x718d34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x718d38: 0x3e00008  jr          $ra
    ctx->pc = 0x718D38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x718D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718D38u;
        // 0x718d3c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x718D38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x718D40u;
}
