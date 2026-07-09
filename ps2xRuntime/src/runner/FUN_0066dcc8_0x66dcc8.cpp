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

// Function: FUN_0066dcc8
// Address: 0x66dcc8 - 0x66dd38
void FUN_0066dcc8_0x66dcc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0066dcc8_0x66dcc8");
#endif

    switch (ctx->pc) {
        case 0x66dcf0u: goto label_66dcf0;
        case 0x66dd04u: goto label_66dd04;
        case 0x66dd14u: goto label_66dd14;
        default: break;
    }

    ctx->pc = 0x66dcc8u;

    // 0x66dcc8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x66dcc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x66dccc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x66dcccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x66dcd0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x66dcd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x66dcd4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x66dcd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66dcd8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x66dcd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x66dcdc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x66dcdcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66dce0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x66dce0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x66dce4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x66dce4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66dce8: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x66DCE8u;
    SET_GPR_U32(ctx, 31, 0x66DCF0u);
    ctx->pc = 0x66DCECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66DCE8u;
    // 0x66dcec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x66DCE8u, 0x66DCF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66DCF0u;
label_66dcf0:
    // 0x66dcf0: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x66dcf0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x66dcf4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x66dcf4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x66dcf8: 0x24440001  addiu       $a0, $v0, 0x1
    ctx->pc = 0x66dcf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x66dcfc: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x66DCFCu;
    SET_GPR_U32(ctx, 31, 0x66DD04u);
    ctx->pc = 0x66DD00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66DCFCu;
    // 0x66dd00: 0x24a57c08  addiu       $a1, $a1, 0x7C08 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x66DCFCu, 0x66DD04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66DD04u;
label_66dd04:
    // 0x66dd04: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x66dd04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66dd08: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x66dd08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66dd0c: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x66DD0Cu;
    SET_GPR_U32(ctx, 31, 0x66DD14u);
    ctx->pc = 0x66DD10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66DD0Cu;
    // 0x66dd10: 0xaf82a48c  sw          $v0, -0x5B74($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943884), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x66DD0Cu, 0x66DD14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66DD14u;
label_66dd14:
    // 0x66dd14: 0xaf91a488  sw          $s1, -0x5B78($gp)
    ctx->pc = 0x66dd14u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943880), GPR_U32(ctx, 17));
    // 0x66dd18: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x66dd18u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66dd1c: 0xaf92a490  sw          $s2, -0x5B70($gp)
    ctx->pc = 0x66dd1cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943888), GPR_U32(ctx, 18));
    // 0x66dd20: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x66dd20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x66dd24: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x66dd24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x66dd28: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x66dd28u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x66dd2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66dd2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66dd30: 0x3e00008  jr          $ra
    ctx->pc = 0x66DD30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66DD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66DD30u;
        // 0x66dd34: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66DD30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66DD38u;
}
