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

// Function: FUN_0066e3c8
// Address: 0x66e3c8 - 0x66e440
void FUN_0066e3c8_0x66e3c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0066e3c8_0x66e3c8");
#endif

    switch (ctx->pc) {
        case 0x66e3f0u: goto label_66e3f0;
        case 0x66e404u: goto label_66e404;
        case 0x66e414u: goto label_66e414;
        default: break;
    }

    ctx->pc = 0x66e3c8u;

    // 0x66e3c8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x66e3c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x66e3cc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x66e3ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x66e3d0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x66e3d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x66e3d4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x66e3d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66e3d8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x66e3d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x66e3dc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x66e3dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66e3e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x66e3e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x66e3e4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x66e3e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66e3e8: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x66E3E8u;
    SET_GPR_U32(ctx, 31, 0x66E3F0u);
    ctx->pc = 0x66E3ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66E3E8u;
    // 0x66e3ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x66E3E8u, 0x66E3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66E3F0u;
label_66e3f0:
    // 0x66e3f0: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x66e3f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x66e3f4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x66e3f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x66e3f8: 0x24440001  addiu       $a0, $v0, 0x1
    ctx->pc = 0x66e3f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x66e3fc: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x66E3FCu;
    SET_GPR_U32(ctx, 31, 0x66E404u);
    ctx->pc = 0x66E400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66E3FCu;
    // 0x66e400: 0x24a57c08  addiu       $a1, $a1, 0x7C08 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x66E3FCu, 0x66E404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66E404u;
label_66e404:
    // 0x66e404: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x66e404u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66e408: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x66e408u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66e40c: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x66E40Cu;
    SET_GPR_U32(ctx, 31, 0x66E414u);
    ctx->pc = 0x66E410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66E40Cu;
    // 0x66e410: 0xaf82a4bc  sw          $v0, -0x5B44($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943932), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x66E40Cu, 0x66E414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66E414u;
label_66e414:
    // 0x66e414: 0xaf91a4c0  sw          $s1, -0x5B40($gp)
    ctx->pc = 0x66e414u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943936), GPR_U32(ctx, 17));
    // 0x66e418: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x66e418u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x66e41c: 0xaf92a4b8  sw          $s2, -0x5B48($gp)
    ctx->pc = 0x66e41cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943928), GPR_U32(ctx, 18));
    // 0x66e420: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x66e420u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66e424: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x66e424u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x66e428: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x66e428u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x66e42c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x66e42cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x66e430: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66e430u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66e434: 0xaf83a4c4  sw          $v1, -0x5B3C($gp)
    ctx->pc = 0x66e434u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943940), GPR_U32(ctx, 3));
    // 0x66e438: 0x3e00008  jr          $ra
    ctx->pc = 0x66E438u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66E43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66E438u;
        // 0x66e43c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66E438u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66E440u;
}
