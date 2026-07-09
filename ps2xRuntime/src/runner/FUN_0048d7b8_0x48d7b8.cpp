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

// Function: FUN_0048d7b8
// Address: 0x48d7b8 - 0x48d810
void FUN_0048d7b8_0x48d7b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0048d7b8_0x48d7b8");
#endif

    switch (ctx->pc) {
        case 0x48d7dcu: goto label_48d7dc;
        case 0x48d7fcu: goto label_48d7fc;
        default: break;
    }

    ctx->pc = 0x48d7b8u;

    // 0x48d7b8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x48d7b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x48d7bc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x48d7bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x48d7c0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x48d7c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x48d7c4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x48d7c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48d7c8: 0x8e020050  lw          $v0, 0x50($s0)
    ctx->pc = 0x48d7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x48d7cc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x48D7CCu;
    {
        const bool branch_taken_0x48d7cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x48D7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48D7CCu;
        // 0x48d7d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48d7cc) {
            ctx->pc = 0x48D7DCu;
            goto label_48d7dc;
        }
    }
    ctx->pc = 0x48D7D4u;
    // 0x48d7d4: 0xc1654aa  jal         func_5952A8
    ctx->pc = 0x48D7D4u;
    SET_GPR_U32(ctx, 31, 0x48D7DCu);
    ctx->pc = 0x48D7D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48D7D4u;
    // 0x48d7d8: 0x26050050  addiu       $a1, $s0, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5952A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5952A8u, 0x48D7D4u, 0x48D7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48D7DCu;
label_48d7dc:
    // 0x48d7dc: 0x26020010  addiu       $v0, $s0, 0x10
    ctx->pc = 0x48d7dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x48d7e0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x48d7e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x48d7e4: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x48d7e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x48d7e8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x48d7e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48d7ec: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x48d7ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x48d7f0: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x48d7f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x48d7f4: 0xc16548c  jal         func_595230
    ctx->pc = 0x48D7F4u;
    SET_GPR_U32(ctx, 31, 0x48D7FCu);
    ctx->pc = 0x48D7F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48D7F4u;
    // 0x48d7f8: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x595230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x595230u, 0x48D7F4u, 0x48D7FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48D7FCu;
label_48d7fc:
    // 0x48d7fc: 0xae020050  sw          $v0, 0x50($s0)
    ctx->pc = 0x48d7fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 2));
    // 0x48d800: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x48d800u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x48d804: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x48d804u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x48d808: 0x3e00008  jr          $ra
    ctx->pc = 0x48D808u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48D80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48D808u;
        // 0x48d80c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48D808u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48D810u;
}
