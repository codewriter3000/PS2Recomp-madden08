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

// Function: sub_0075D660
// Address: 0x75d660 - 0x75d6b0
void sub_0075D660_0x75d660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0075D660_0x75d660");
#endif

    switch (ctx->pc) {
        case 0x75d6a0u: goto label_75d6a0;
        default: break;
    }

    ctx->pc = 0x75d660u;

    // 0x75d660: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x75d660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x75d664: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x75d664u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x75d668: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x75d668u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75d66c: 0xe7ac0010  swc1        $f12, 0x10($sp)
    ctx->pc = 0x75d66cu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x75d670: 0xe7ad0024  swc1        $f13, 0x24($sp)
    ctx->pc = 0x75d670u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x75d674: 0xe7ae0030  swc1        $f14, 0x30($sp)
    ctx->pc = 0x75d674u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x75d678: 0xe7af0034  swc1        $f15, 0x34($sp)
    ctx->pc = 0x75d678u;
    { float f = ctx->f[15]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x75d67c: 0xe7ac0000  swc1        $f12, 0x0($sp)
    ctx->pc = 0x75d67cu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x75d680: 0xe7ad0004  swc1        $f13, 0x4($sp)
    ctx->pc = 0x75d680u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x75d684: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x75d684u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x75d688: 0xe7af0014  swc1        $f15, 0x14($sp)
    ctx->pc = 0x75d688u;
    { float f = ctx->f[15]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x75d68c: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x75d68cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x75d690: 0xe7ae0020  swc1        $f14, 0x20($sp)
    ctx->pc = 0x75d690u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x75d694: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x75d694u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x75d698: 0xc1d7544  jal         func_75D510
    ctx->pc = 0x75D698u;
    SET_GPR_U32(ctx, 31, 0x75D6A0u);
    ctx->pc = 0x75D69Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75D698u;
    // 0x75d69c: 0xafa00038  sw          $zero, 0x38($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D510u, 0x75D698u, 0x75D6A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75D6A0u;
label_75d6a0:
    // 0x75d6a0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x75d6a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x75d6a4: 0x3e00008  jr          $ra
    ctx->pc = 0x75D6A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x75D6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75D6A4u;
        // 0x75d6a8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75D6A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75D6ACu;
    // 0x75d6ac: 0x0  nop
    ctx->pc = 0x75d6acu;
    // NOP
}
