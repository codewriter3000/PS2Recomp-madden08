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

// Function: FUN_007ad7d8
// Address: 0x7ad7d8 - 0x7ad820
void FUN_007ad7d8_0x7ad7d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007ad7d8_0x7ad7d8");
#endif

    switch (ctx->pc) {
        case 0x7ad814u: goto label_7ad814;
        default: break;
    }

    ctx->pc = 0x7ad7d8u;

    // 0x7ad7d8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x7ad7d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x7ad7dc: 0xffa50058  sd          $a1, 0x58($sp)
    ctx->pc = 0x7ad7dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 5));
    // 0x7ad7e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ad7e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ad7e4: 0x27a50058  addiu       $a1, $sp, 0x58
    ctx->pc = 0x7ad7e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x7ad7e8: 0xffa60060  sd          $a2, 0x60($sp)
    ctx->pc = 0x7ad7e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 6));
    // 0x7ad7ec: 0xffa70068  sd          $a3, 0x68($sp)
    ctx->pc = 0x7ad7ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 7));
    // 0x7ad7f0: 0xffa80070  sd          $t0, 0x70($sp)
    ctx->pc = 0x7ad7f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 8));
    // 0x7ad7f4: 0xffa90078  sd          $t1, 0x78($sp)
    ctx->pc = 0x7ad7f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 9));
    // 0x7ad7f8: 0xffaa0080  sd          $t2, 0x80($sp)
    ctx->pc = 0x7ad7f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 10));
    // 0x7ad7fc: 0xffab0088  sd          $t3, 0x88($sp)
    ctx->pc = 0x7ad7fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 11));
    // 0x7ad800: 0xe7ac0048  swc1        $f12, 0x48($sp)
    ctx->pc = 0x7ad800u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x7ad804: 0xe7ae004c  swc1        $f14, 0x4C($sp)
    ctx->pc = 0x7ad804u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 76), bits); }
    // 0x7ad808: 0xe7b00050  swc1        $f16, 0x50($sp)
    ctx->pc = 0x7ad808u;
    { float f = ctx->f[16]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x7ad80c: 0xc1eb5bc  jal         func_7AD6F0
    ctx->pc = 0x7AD80Cu;
    SET_GPR_U32(ctx, 31, 0x7AD814u);
    ctx->pc = 0x7AD810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AD80Cu;
    // 0x7ad810: 0xe7b20054  swc1        $f18, 0x54($sp) (Delay Slot)
    { float f = ctx->f[18]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD6F0u, 0x7AD80Cu, 0x7AD814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AD814u;
label_7ad814:
    // 0x7ad814: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ad814u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ad818: 0x3e00008  jr          $ra
    ctx->pc = 0x7AD818u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AD81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AD818u;
        // 0x7ad81c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AD818u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AD820u;
}
