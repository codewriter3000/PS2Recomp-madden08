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

// Function: FUN_002bf0b8
// Address: 0x2bf0b8 - 0x2bf100
void FUN_002bf0b8_0x2bf0b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002bf0b8_0x2bf0b8");
#endif

    switch (ctx->pc) {
        case 0x2bf0dcu: goto label_2bf0dc;
        case 0x2bf0ecu: goto label_2bf0ec;
        default: break;
    }

    ctx->pc = 0x2bf0b8u;

    // 0x2bf0b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2bf0b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2bf0bc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2bf0bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2bf0c0: 0x48600  sll         $s0, $a0, 24
    ctx->pc = 0x2bf0c0u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x2bf0c4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2bf0c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2bf0c8: 0x108603  sra         $s0, $s0, 24
    ctx->pc = 0x2bf0c8u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 24));
    // 0x2bf0cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2bf0ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2bf0d0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2bf0d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf0d4: 0xc19bca6  jal         func_66F298
    ctx->pc = 0x2BF0D4u;
    SET_GPR_U32(ctx, 31, 0x2BF0DCu);
    ctx->pc = 0x2BF0D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF0D4u;
    // 0x2bf0d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F298u, 0x2BF0D4u, 0x2BF0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF0DCu;
label_2bf0dc:
    // 0x2bf0dc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2bf0dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bf0e0: 0xa390048c  sb          $s0, 0x48C($gp)
    ctx->pc = 0x2bf0e0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 1164), (uint8_t)GPR_U32(ctx, 16));
    // 0x2bf0e4: 0xc193e20  jal         func_64F880
    ctx->pc = 0x2BF0E4u;
    SET_GPR_U32(ctx, 31, 0x2BF0ECu);
    ctx->pc = 0x2BF0E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BF0E4u;
    // 0x2bf0e8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64F880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64F880u, 0x2BF0E4u, 0x2BF0ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BF0ECu;
label_2bf0ec:
    // 0x2bf0ec: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2bf0ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2bf0f0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2bf0f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2bf0f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2bf0f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bf0f8: 0x3e00008  jr          $ra
    ctx->pc = 0x2BF0F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BF0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BF0F8u;
        // 0x2bf0fc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BF0F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BF100u;
}
