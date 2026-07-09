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

// Function: FUN_00254898
// Address: 0x254898 - 0x254900
void FUN_00254898_0x254898(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00254898_0x254898");
#endif

    switch (ctx->pc) {
        case 0x2548c0u: goto label_2548c0;
        case 0x2548dcu: goto label_2548dc;
        case 0x2548ecu: goto label_2548ec;
        default: break;
    }

    ctx->pc = 0x254898u;

    // 0x254898: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x254898u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x25489c: 0x2406001a  addiu       $a2, $zero, 0x1A
    ctx->pc = 0x25489cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x2548a0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2548a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2548a4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2548a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2548a8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2548a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2548ac: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2548acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2548b0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2548b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2548b4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2548b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2548b8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x2548B8u;
    SET_GPR_U32(ctx, 31, 0x2548C0u);
    ctx->pc = 0x2548BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2548B8u;
    // 0x2548bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x2548B8u, 0x2548C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2548C0u;
label_2548c0:
    // 0x2548c0: 0x8f83e6dc  lw          $v1, -0x1924($gp)
    ctx->pc = 0x2548c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960860)));
    // 0x2548c4: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x2548c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x2548c8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2548c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2548cc: 0x24a53f78  addiu       $a1, $a1, 0x3F78
    ctx->pc = 0x2548ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16248));
    // 0x2548d0: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x2548d0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2548d4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2548D4u;
    SET_GPR_U32(ctx, 31, 0x2548DCu);
    ctx->pc = 0x2548D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2548D4u;
    // 0x2548d8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2548D4u, 0x2548DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2548DCu;
label_2548dc:
    // 0x2548dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2548dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2548e0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2548e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2548e4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2548E4u;
    SET_GPR_U32(ctx, 31, 0x2548ECu);
    ctx->pc = 0x2548E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2548E4u;
    // 0x2548e8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2548E4u, 0x2548ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2548ECu;
label_2548ec:
    // 0x2548ec: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2548ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2548f0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2548f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2548f4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2548f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2548f8: 0x3e00008  jr          $ra
    ctx->pc = 0x2548F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2548FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2548F8u;
        // 0x2548fc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2548F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x254900u;
}
