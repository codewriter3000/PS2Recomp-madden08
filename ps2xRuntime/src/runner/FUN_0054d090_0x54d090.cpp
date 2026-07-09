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

// Function: FUN_0054d090
// Address: 0x54d090 - 0x54d0e0
void FUN_0054d090_0x54d090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0054d090_0x54d090");
#endif

    switch (ctx->pc) {
        case 0x54d0d4u: goto label_54d0d4;
        default: break;
    }

    ctx->pc = 0x54d090u;

    // 0x54d090: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x54d090u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x54d094: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x54d094u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x54d098: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x54d098u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x54d09c: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x54d09cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54d0a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x54d0a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x54d0a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x54d0a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x54d0a8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x54d0a8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x54d0ac: 0x24a50a98  addiu       $a1, $a1, 0xA98
    ctx->pc = 0x54d0acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2712));
    // 0x54d0b0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x54d0b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x54d0b4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x54d0b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x54d0b8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x54d0b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x54d0bc: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x54d0bcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
    // 0x54d0c0: 0x24620010  addiu       $v0, $v1, 0x10
    ctx->pc = 0x54d0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x54d0c4: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x54d0c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x54d0c8: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x54d0c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x54d0cc: 0xc1530a8  jal         func_54C2A0
    ctx->pc = 0x54D0CCu;
    SET_GPR_U32(ctx, 31, 0x54D0D4u);
    ctx->pc = 0x54D0D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54D0CCu;
    // 0x54d0d0: 0xe4600010  swc1        $f0, 0x10($v1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 16), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x54C2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54C2A0u, 0x54D0CCu, 0x54D0D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54D0D4u;
label_54d0d4:
    // 0x54d0d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x54d0d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x54d0d8: 0x3e00008  jr          $ra
    ctx->pc = 0x54D0D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54D0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54D0D8u;
        // 0x54d0dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54D0D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54D0E0u;
}
