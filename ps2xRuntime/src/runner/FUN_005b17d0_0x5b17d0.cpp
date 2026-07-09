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

// Function: FUN_005b17d0
// Address: 0x5b17d0 - 0x5b1820
void FUN_005b17d0_0x5b17d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005b17d0_0x5b17d0");
#endif

    switch (ctx->pc) {
        case 0x5b17e8u: goto label_5b17e8;
        case 0x5b17f0u: goto label_5b17f0;
        case 0x5b1804u: goto label_5b1804;
        case 0x5b1810u: goto label_5b1810;
        default: break;
    }

    ctx->pc = 0x5b17d0u;

    // 0x5b17d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5b17d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5b17d4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5b17d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5b17d8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5b17d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b17dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b17dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5b17e0: 0xc16c296  jal         func_5B0A58
    ctx->pc = 0x5B17E0u;
    SET_GPR_U32(ctx, 31, 0x5B17E8u);
    ctx->pc = 0x5B17E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B17E0u;
    // 0x5b17e4: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0A58u, 0x5B17E0u, 0x5B17E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B17E8u;
label_5b17e8:
    // 0x5b17e8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5B17E8u;
    SET_GPR_U32(ctx, 31, 0x5B17F0u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5B17E8u, 0x5B17F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B17F0u;
label_5b17f0:
    // 0x5b17f0: 0x9203000d  lbu         $v1, 0xD($s0)
    ctx->pc = 0x5b17f0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 13)));
    // 0x5b17f4: 0x50620007  beql        $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5B17F4u;
    {
        const bool branch_taken_0x5b17f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x5b17f4) {
            ctx->pc = 0x5B17F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B17F4u;
            // 0x5b17f8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B1814u;
            goto label_5b1814;
        }
    }
    ctx->pc = 0x5B17FCu;
    // 0x5b17fc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5B17FCu;
    SET_GPR_U32(ctx, 31, 0x5B1804u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5B17FCu, 0x5B1804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B1804u;
label_5b1804:
    // 0x5b1804: 0xa202000d  sb          $v0, 0xD($s0)
    ctx->pc = 0x5b1804u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 13), (uint8_t)GPR_U32(ctx, 2));
    // 0x5b1808: 0xc16c2c6  jal         func_5B0B18
    ctx->pc = 0x5B1808u;
    SET_GPR_U32(ctx, 31, 0x5B1810u);
    ctx->pc = 0x5B180Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B1808u;
    // 0x5b180c: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0B18u, 0x5B1808u, 0x5B1810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B1810u;
label_5b1810:
    // 0x5b1810: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5b1810u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5b1814:
    // 0x5b1814: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b1814u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b1818: 0x3e00008  jr          $ra
    ctx->pc = 0x5B1818u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B181Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B1818u;
        // 0x5b181c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B1818u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B1820u;
}
