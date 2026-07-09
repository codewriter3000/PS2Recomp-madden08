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

// Function: FUN_002aa4a8
// Address: 0x2aa4a8 - 0x2aa520
void FUN_002aa4a8_0x2aa4a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002aa4a8_0x2aa4a8");
#endif

    switch (ctx->pc) {
        case 0x2aa4c8u: goto label_2aa4c8;
        case 0x2aa4d8u: goto label_2aa4d8;
        case 0x2aa4f0u: goto label_2aa4f0;
        case 0x2aa508u: goto label_2aa508;
        default: break;
    }

    ctx->pc = 0x2aa4a8u;

    // 0x2aa4a8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2aa4a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2aa4ac: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2aa4acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x2aa4b0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2aa4b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2aa4b4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2aa4b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa4b8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2aa4b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x2aa4bc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2aa4bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2aa4c0: 0xc0aa91a  jal         func_2AA468
    ctx->pc = 0x2AA4C0u;
    SET_GPR_U32(ctx, 31, 0x2AA4C8u);
    ctx->pc = 0x2AA4C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AA4C0u;
    // 0x2aa4c4: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AA468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AA468u, 0x2AA4C0u, 0x2AA4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AA4C8u;
label_2aa4c8:
    // 0x2aa4c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2aa4c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa4cc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2aa4ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2aa4d0: 0xc1b8aca  jal         func_6E2B28
    ctx->pc = 0x2AA4D0u;
    SET_GPR_U32(ctx, 31, 0x2AA4D8u);
    ctx->pc = 0x2AA4D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AA4D0u;
    // 0x2aa4d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E2B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2B28u, 0x2AA4D0u, 0x2AA4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AA4D8u;
label_2aa4d8:
    // 0x2aa4d8: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2aa4d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2aa4dc: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2aa4dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa4e0: 0x24a5f5e0  addiu       $a1, $a1, -0xA20
    ctx->pc = 0x2aa4e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964704));
    // 0x2aa4e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2aa4e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa4e8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2AA4E8u;
    SET_GPR_U32(ctx, 31, 0x2AA4F0u);
    ctx->pc = 0x2AA4ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AA4E8u;
    // 0x2aa4ec: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2AA4E8u, 0x2AA4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AA4F0u;
label_2aa4f0:
    // 0x2aa4f0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2AA4F0u;
    {
        const bool branch_taken_0x2aa4f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2AA4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA4F0u;
        // 0x2aa4f4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aa4f0) {
            ctx->pc = 0x2AA50Cu;
            goto label_2aa50c;
        }
    }
    ctx->pc = 0x2AA4F8u;
    // 0x2aa4f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2aa4f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa4fc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2aa4fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa500: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2AA500u;
    SET_GPR_U32(ctx, 31, 0x2AA508u);
    ctx->pc = 0x2AA504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AA500u;
    // 0x2aa504: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2AA500u, 0x2AA508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AA508u;
label_2aa508:
    // 0x2aa508: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2aa508u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2aa50c:
    // 0x2aa50c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2aa50cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2aa510: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2aa510u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2aa514: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2aa514u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2aa518: 0x3e00008  jr          $ra
    ctx->pc = 0x2AA518u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AA51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA518u;
        // 0x2aa51c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AA518u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AA520u;
}
