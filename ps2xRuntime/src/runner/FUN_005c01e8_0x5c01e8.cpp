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

// Function: FUN_005c01e8
// Address: 0x5c01e8 - 0x5c0268
void FUN_005c01e8_0x5c01e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005c01e8_0x5c01e8");
#endif

    ctx->pc = 0x5c01e8u;

    // 0x5c01e8: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x5c01e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5c01ec: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5c01ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5c01f0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5c01f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5c01f4: 0x2c620015  sltiu       $v0, $v1, 0x15
    ctx->pc = 0x5c01f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x5c01f8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5C01F8u;
    {
        const bool branch_taken_0x5c01f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C01FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C01F8u;
        // 0x5c01fc: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c01f8) {
            ctx->pc = 0x5C0220u;
            goto label_5c0220;
        }
    }
    ctx->pc = 0x5C0200u;
    // 0x5c0200: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5c0200u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5c0204: 0x2442bfc0  addiu       $v0, $v0, -0x4040
    ctx->pc = 0x5c0204u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950848));
    // 0x5c0208: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5c0208u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5c020c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5c020cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5c0210: 0x800008  jr          $a0
    ctx->pc = 0x5C0210u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5C0218u: goto label_5c0218;
            case 0x5C0228u: goto label_5c0228;
            case 0x5C0238u: goto label_5c0238;
            case 0x5C0248u: goto label_5c0248;
            case 0x5C0258u: goto label_5c0258;
            case 0x5C0260u: goto label_5c0260;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C0210u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5C0218u;
label_5c0218:
    // 0x5c0218: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x5c0218u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x5c021c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5c021cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_5c0220:
    // 0x5c0220: 0x3e00008  jr          $ra
    ctx->pc = 0x5C0220u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C0220u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C0228u;
label_5c0228:
    // 0x5c0228: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x5c0228u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x5c022c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5c022cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5c0230: 0x3e00008  jr          $ra
    ctx->pc = 0x5C0230u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C0230u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C0238u;
label_5c0238:
    // 0x5c0238: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x5c0238u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x5c023c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5c023cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5c0240: 0x3e00008  jr          $ra
    ctx->pc = 0x5C0240u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C0240u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C0248u;
label_5c0248:
    // 0x5c0248: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x5c0248u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x5c024c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5c024cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5c0250: 0x3e00008  jr          $ra
    ctx->pc = 0x5C0250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C0250u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C0258u;
label_5c0258:
    // 0x5c0258: 0x3c014020  lui         $at, 0x4020
    ctx->pc = 0x5c0258u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16416 << 16));
    // 0x5c025c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5c025cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_5c0260:
    // 0x5c0260: 0x3e00008  jr          $ra
    ctx->pc = 0x5C0260u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C0260u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C0268u;
}
