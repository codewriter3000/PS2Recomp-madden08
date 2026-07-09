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

// Function: FUN_00414698
// Address: 0x414698 - 0x4146f8
void FUN_00414698_0x414698(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00414698_0x414698");
#endif

    switch (ctx->pc) {
        case 0x4146b8u: goto label_4146b8;
        case 0x4146d4u: goto label_4146d4;
        case 0x4146e4u: goto label_4146e4;
        default: break;
    }

    ctx->pc = 0x414698u;

    // 0x414698: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x414698u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x41469c: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x41469cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x4146a0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x4146a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x4146a4: 0x48080  sll         $s0, $a0, 2
    ctx->pc = 0x4146a4u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x4146a8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x4146a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x4146ac: 0x2058021  addu        $s0, $s0, $a1
    ctx->pc = 0x4146acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x4146b0: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x4146B0u;
    SET_GPR_U32(ctx, 31, 0x4146B8u);
    ctx->pc = 0x4146B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4146B0u;
    // 0x4146b4: 0x2028018  mult        $s0, $s0, $v0 (Delay Slot)
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x4146B0u, 0x4146B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4146B8u;
label_4146b8:
    // 0x4146b8: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x4146b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x4146bc: 0x3c06534d  lui         $a2, 0x534D
    ctx->pc = 0x4146bcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21325 << 16));
    // 0x4146c0: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x4146c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4146c4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4146c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4146c8: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x4146c8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x4146cc: 0xc1b614e  jal         func_6D8538
    ctx->pc = 0x4146CCu;
    SET_GPR_U32(ctx, 31, 0x4146D4u);
    ctx->pc = 0x4146D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4146CCu;
    // 0x4146d0: 0x34c64955  ori         $a2, $a2, 0x4955 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18773);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8538u, 0x4146CCu, 0x4146D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4146D4u;
label_4146d4:
    // 0x4146d4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4146d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4146d8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4146d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4146dc: 0xc10509a  jal         func_414268
    ctx->pc = 0x4146DCu;
    SET_GPR_U32(ctx, 31, 0x4146E4u);
    ctx->pc = 0x4146E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4146DCu;
    // 0x4146e0: 0x2406000e  addiu       $a2, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x414268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x414268u, 0x4146DCu, 0x4146E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4146E4u;
label_4146e4:
    // 0x4146e4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x4146e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4146e8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x4146e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4146ec: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x4146ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4146f0: 0x3e00008  jr          $ra
    ctx->pc = 0x4146F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4146F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4146F0u;
        // 0x4146f4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4146F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4146F8u;
}
