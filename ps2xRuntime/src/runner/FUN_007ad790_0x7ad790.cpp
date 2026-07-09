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

// Function: FUN_007ad790
// Address: 0x7ad790 - 0x7ad7d8
void FUN_007ad790_0x7ad790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007ad790_0x7ad790");
#endif

    switch (ctx->pc) {
        case 0x7ad7ccu: goto label_7ad7cc;
        default: break;
    }

    ctx->pc = 0x7ad790u;

    // 0x7ad790: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x7ad790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x7ad794: 0xffa50058  sd          $a1, 0x58($sp)
    ctx->pc = 0x7ad794u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 5));
    // 0x7ad798: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ad798u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ad79c: 0x27a50058  addiu       $a1, $sp, 0x58
    ctx->pc = 0x7ad79cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x7ad7a0: 0xffa60060  sd          $a2, 0x60($sp)
    ctx->pc = 0x7ad7a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 6));
    // 0x7ad7a4: 0xffa70068  sd          $a3, 0x68($sp)
    ctx->pc = 0x7ad7a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 7));
    // 0x7ad7a8: 0xffa80070  sd          $t0, 0x70($sp)
    ctx->pc = 0x7ad7a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 8));
    // 0x7ad7ac: 0xffa90078  sd          $t1, 0x78($sp)
    ctx->pc = 0x7ad7acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 9));
    // 0x7ad7b0: 0xffaa0080  sd          $t2, 0x80($sp)
    ctx->pc = 0x7ad7b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 10));
    // 0x7ad7b4: 0xffab0088  sd          $t3, 0x88($sp)
    ctx->pc = 0x7ad7b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 11));
    // 0x7ad7b8: 0xe7ac0048  swc1        $f12, 0x48($sp)
    ctx->pc = 0x7ad7b8u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x7ad7bc: 0xe7ae004c  swc1        $f14, 0x4C($sp)
    ctx->pc = 0x7ad7bcu;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 76), bits); }
    // 0x7ad7c0: 0xe7b00050  swc1        $f16, 0x50($sp)
    ctx->pc = 0x7ad7c0u;
    { float f = ctx->f[16]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x7ad7c4: 0xc1eb5bc  jal         func_7AD6F0
    ctx->pc = 0x7AD7C4u;
    SET_GPR_U32(ctx, 31, 0x7AD7CCu);
    ctx->pc = 0x7AD7C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AD7C4u;
    // 0x7ad7c8: 0xe7b20054  swc1        $f18, 0x54($sp) (Delay Slot)
    { float f = ctx->f[18]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD6F0u, 0x7AD7C4u, 0x7AD7CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AD7CCu;
label_7ad7cc:
    // 0x7ad7cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ad7ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ad7d0: 0x3e00008  jr          $ra
    ctx->pc = 0x7AD7D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AD7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AD7D0u;
        // 0x7ad7d4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AD7D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AD7D8u;
}
