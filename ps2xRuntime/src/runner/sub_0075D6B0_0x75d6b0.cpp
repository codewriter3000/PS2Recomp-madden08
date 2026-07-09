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

// Function: sub_0075D6B0
// Address: 0x75d6b0 - 0x75d700
void sub_0075D6B0_0x75d6b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0075D6B0_0x75d6b0");
#endif

    switch (ctx->pc) {
        case 0x75d6f0u: goto label_75d6f0;
        default: break;
    }

    ctx->pc = 0x75d6b0u;

    // 0x75d6b0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x75d6b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x75d6b4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x75d6b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x75d6b8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x75d6b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75d6bc: 0xe7ad0014  swc1        $f13, 0x14($sp)
    ctx->pc = 0x75d6bcu;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x75d6c0: 0xe7ac0020  swc1        $f12, 0x20($sp)
    ctx->pc = 0x75d6c0u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x75d6c4: 0xe7ae0030  swc1        $f14, 0x30($sp)
    ctx->pc = 0x75d6c4u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x75d6c8: 0xe7af0034  swc1        $f15, 0x34($sp)
    ctx->pc = 0x75d6c8u;
    { float f = ctx->f[15]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x75d6cc: 0xe7ac0000  swc1        $f12, 0x0($sp)
    ctx->pc = 0x75d6ccu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x75d6d0: 0xe7ad0004  swc1        $f13, 0x4($sp)
    ctx->pc = 0x75d6d0u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x75d6d4: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x75d6d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x75d6d8: 0xe7ae0010  swc1        $f14, 0x10($sp)
    ctx->pc = 0x75d6d8u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x75d6dc: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x75d6dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x75d6e0: 0xe7af0024  swc1        $f15, 0x24($sp)
    ctx->pc = 0x75d6e0u;
    { float f = ctx->f[15]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x75d6e4: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x75d6e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x75d6e8: 0xc1d7544  jal         func_75D510
    ctx->pc = 0x75D6E8u;
    SET_GPR_U32(ctx, 31, 0x75D6F0u);
    ctx->pc = 0x75D6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75D6E8u;
    // 0x75d6ec: 0xafa00038  sw          $zero, 0x38($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D510u, 0x75D6E8u, 0x75D6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75D6F0u;
label_75d6f0:
    // 0x75d6f0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x75d6f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x75d6f4: 0x3e00008  jr          $ra
    ctx->pc = 0x75D6F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x75D6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75D6F4u;
        // 0x75d6f8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75D6F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75D6FCu;
    // 0x75d6fc: 0x0  nop
    ctx->pc = 0x75d6fcu;
    // NOP
}
