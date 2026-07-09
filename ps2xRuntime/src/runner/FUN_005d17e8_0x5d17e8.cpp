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

// Function: FUN_005d17e8
// Address: 0x5d17e8 - 0x5d1848
void FUN_005d17e8_0x5d17e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005d17e8_0x5d17e8");
#endif

    ctx->pc = 0x5d17e8u;

    // 0x5d17e8: 0x90830b30  lbu         $v1, 0xB30($a0)
    ctx->pc = 0x5d17e8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2864)));
    // 0x5d17ec: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5d17ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5d17f0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5d17f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5d17f4: 0x2c620015  sltiu       $v0, $v1, 0x15
    ctx->pc = 0x5d17f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x5d17f8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5D17F8u;
    {
        const bool branch_taken_0x5d17f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D17FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D17F8u;
        // 0x5d17fc: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d17f8) {
            ctx->pc = 0x5D1820u;
            goto label_5d1820;
        }
    }
    ctx->pc = 0x5D1800u;
    // 0x5d1800: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5d1800u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5d1804: 0x2442cdc0  addiu       $v0, $v0, -0x3240
    ctx->pc = 0x5d1804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954432));
    // 0x5d1808: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5d1808u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5d180c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5d180cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5d1810: 0x800008  jr          $a0
    ctx->pc = 0x5D1810u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5D1818u: goto label_5d1818;
            case 0x5D1828u: goto label_5d1828;
            case 0x5D1838u: goto label_5d1838;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D1810u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5D1818u;
label_5d1818:
    // 0x5d1818: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5d1818u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5d181c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5d181cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_5d1820:
    // 0x5d1820: 0x3e00008  jr          $ra
    ctx->pc = 0x5D1820u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D1820u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D1828u;
label_5d1828:
    // 0x5d1828: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x5d1828u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x5d182c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5d182cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5d1830: 0x3e00008  jr          $ra
    ctx->pc = 0x5D1830u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D1830u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D1838u;
label_5d1838:
    // 0x5d1838: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x5d1838u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x5d183c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5d183cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5d1840: 0x3e00008  jr          $ra
    ctx->pc = 0x5D1840u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D1840u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D1848u;
}
