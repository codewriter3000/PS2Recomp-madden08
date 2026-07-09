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

// Function: FUN_002b9488
// Address: 0x2b9488 - 0x2b94e8
void FUN_002b9488_0x2b9488(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b9488_0x2b9488");
#endif

    switch (ctx->pc) {
        case 0x2b94bcu: goto label_2b94bc;
        case 0x2b94ccu: goto label_2b94cc;
        default: break;
    }

    ctx->pc = 0x2b9488u;

    // 0x2b9488: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2b9488u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2b948c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2b948cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2b9490: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2b9490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2b9494: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2b9494u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9498: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2b9498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2b949c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2b949cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b94a0: 0x3092ffff  andi        $s2, $a0, 0xFFFF
    ctx->pc = 0x2b94a0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x2b94a4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2b94a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2b94a8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2b94a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2b94ac: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2b94acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b94b0: 0x26460001  addiu       $a2, $s2, 0x1
    ctx->pc = 0x2b94b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2b94b4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2B94B4u;
    SET_GPR_U32(ctx, 31, 0x2B94BCu);
    ctx->pc = 0x2B94B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B94B4u;
    // 0x2b94b8: 0x24a5db38  addiu       $a1, $a1, -0x24C8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2B94B4u, 0x2B94BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B94BCu;
label_2b94bc:
    // 0x2b94bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2b94bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b94c0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2b94c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b94c4: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x2B94C4u;
    SET_GPR_U32(ctx, 31, 0x2B94CCu);
    ctx->pc = 0x2B94C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B94C4u;
    // 0x2b94c8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x2B94C4u, 0x2B94CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B94CCu;
label_2b94cc:
    // 0x2b94cc: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x2b94ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b94d0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2b94d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2b94d4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2b94d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b94d8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2b94d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b94dc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2b94dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b94e0: 0x3e00008  jr          $ra
    ctx->pc = 0x2B94E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B94E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B94E0u;
        // 0x2b94e4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B94E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B94E8u;
}
