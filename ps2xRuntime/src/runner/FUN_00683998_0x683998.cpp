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

// Function: FUN_00683998
// Address: 0x683998 - 0x6839f0
void FUN_00683998_0x683998(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00683998_0x683998");
#endif

    switch (ctx->pc) {
        case 0x6839bcu: goto label_6839bc;
        case 0x6839c8u: goto label_6839c8;
        case 0x6839e0u: goto label_6839e0;
        default: break;
    }

    ctx->pc = 0x683998u;

    // 0x683998: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x683998u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x68399c: 0x28820015  slti        $v0, $a0, 0x15
    ctx->pc = 0x68399cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x6839a0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6839a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6839a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6839a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6839a8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6839A8u;
    {
        const bool branch_taken_0x6839a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6839ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6839A8u;
        // 0x6839ac: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6839a8) {
            ctx->pc = 0x6839D0u;
            goto label_6839d0;
        }
    }
    ctx->pc = 0x6839B0u;
    // 0x6839b0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x6839b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6839b4: 0xc18e9e2  jal         func_63A788
    ctx->pc = 0x6839B4u;
    SET_GPR_U32(ctx, 31, 0x6839BCu);
    ctx->pc = 0x6839B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6839B4u;
    // 0x6839b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A788u, 0x6839B4u, 0x6839BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6839BCu;
label_6839bc:
    // 0x6839bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6839bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6839c0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6839C0u;
    SET_GPR_U32(ctx, 31, 0x6839C8u);
    ctx->pc = 0x6839C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6839C0u;
    // 0x6839c4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6839C0u, 0x6839C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6839C8u;
label_6839c8:
    // 0x6839c8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6839C8u;
    {
        const bool branch_taken_0x6839c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6839CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6839C8u;
        // 0x6839cc: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6839c8) {
            ctx->pc = 0x6839E4u;
            goto label_6839e4;
        }
    }
    ctx->pc = 0x6839D0u;
label_6839d0:
    // 0x6839d0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6839d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6839d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6839d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6839d8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6839D8u;
    SET_GPR_U32(ctx, 31, 0x6839E0u);
    ctx->pc = 0x6839DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6839D8u;
    // 0x6839dc: 0x24a58198  addiu       $a1, $a1, -0x7E68 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934936));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6839D8u, 0x6839E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6839E0u;
label_6839e0:
    // 0x6839e0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6839e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_6839e4:
    // 0x6839e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6839e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6839e8: 0x3e00008  jr          $ra
    ctx->pc = 0x6839E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6839ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6839E8u;
        // 0x6839ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6839E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6839F0u;
}
