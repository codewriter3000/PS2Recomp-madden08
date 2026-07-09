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

// Function: FUN_00441d98
// Address: 0x441d98 - 0x441df0
void FUN_00441d98_0x441d98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00441d98_0x441d98");
#endif

    switch (ctx->pc) {
        case 0x441dc0u: goto label_441dc0;
        case 0x441dd8u: goto label_441dd8;
        default: break;
    }

    ctx->pc = 0x441d98u;

    // 0x441d98: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x441d98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x441d9c: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x441d9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x441da0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x441da0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x441da4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x441da4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x441da8: 0x249000a8  addiu       $s0, $a0, 0xA8
    ctx->pc = 0x441da8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 168));
    // 0x441dac: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x441dacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x441db0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x441db0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x441db4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x441db4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x441db8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x441DB8u;
    SET_GPR_U32(ctx, 31, 0x441DC0u);
    ctx->pc = 0x441DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x441DB8u;
    // 0x441dbc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x441DB8u, 0x441DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x441DC0u;
label_441dc0:
    // 0x441dc0: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x441dc0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x441dc4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x441dc4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x441dc8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x441dc8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x441dcc: 0x24a5e240  addiu       $a1, $a1, -0x1DC0
    ctx->pc = 0x441dccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959680));
    // 0x441dd0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x441DD0u;
    SET_GPR_U32(ctx, 31, 0x441DD8u);
    ctx->pc = 0x441DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x441DD0u;
    // 0x441dd4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x441DD0u, 0x441DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x441DD8u;
label_441dd8:
    // 0x441dd8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x441dd8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x441ddc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x441ddcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x441de0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x441de0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x441de4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x441de4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x441de8: 0x3e00008  jr          $ra
    ctx->pc = 0x441DE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x441DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x441DE8u;
        // 0x441dec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x441DE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x441DF0u;
}
