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

// Function: FUN_0065c798
// Address: 0x65c798 - 0x65c7f0
void FUN_0065c798_0x65c798(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0065c798_0x65c798");
#endif

    switch (ctx->pc) {
        case 0x65c7c0u: goto label_65c7c0;
        case 0x65c7c8u: goto label_65c7c8;
        case 0x65c7dcu: goto label_65c7dc;
        default: break;
    }

    ctx->pc = 0x65c798u;

    // 0x65c798: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x65c798u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x65c79c: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x65c79cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c7a0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x65c7a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x65c7a4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x65c7a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c7a8: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x65c7a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c7ac: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x65c7acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x65c7b0: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x65c7b0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x65c7b4: 0x24050050  addiu       $a1, $zero, 0x50
    ctx->pc = 0x65c7b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x65c7b8: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x65C7B8u;
    SET_GPR_U32(ctx, 31, 0x65C7C0u);
    ctx->pc = 0x65C7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C7B8u;
    // 0x65c7bc: 0x24c67890  addiu       $a2, $a2, 0x7890 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 30864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x65C7B8u, 0x65C7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C7C0u;
label_65c7c0:
    // 0x65c7c0: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x65C7C0u;
    SET_GPR_U32(ctx, 31, 0x65C7C8u);
    ctx->pc = 0x65C7C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C7C0u;
    // 0x65c7c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65C7C0u, 0x65C7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C7C8u;
label_65c7c8:
    // 0x65c7c8: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65c7c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x65c7cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x65c7ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c7d0: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65c7d0u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x65c7d4: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x65C7D4u;
    SET_GPR_U32(ctx, 31, 0x65C7DCu);
    ctx->pc = 0x65C7D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65C7D4u;
    // 0x65c7d8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65C7D4u, 0x65C7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65C7DCu;
label_65c7dc:
    // 0x65c7dc: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x65c7dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x65c7e0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x65c7e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65c7e4: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x65c7e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x65c7e8: 0x3e00008  jr          $ra
    ctx->pc = 0x65C7E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65C7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65C7E8u;
        // 0x65c7ec: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65C7E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65C7F0u;
}
