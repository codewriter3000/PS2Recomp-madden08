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

// Function: FUN_0057a4a8
// Address: 0x57a4a8 - 0x57a504
void FUN_0057a4a8_0x57a4a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0057a4a8_0x57a4a8");
#endif

    switch (ctx->pc) {
        case 0x57a4c8u: goto label_57a4c8;
        default: break;
    }

    ctx->pc = 0x57a4a8u;

    // 0x57a4a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x57a4a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x57a4ac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x57a4acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x57a4b0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x57a4b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57a4b4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x57a4b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x57a4b8: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x57a4b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57a4bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57a4bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57a4c0: 0xc206380  jal         func_818E00
    ctx->pc = 0x57A4C0u;
    SET_GPR_U32(ctx, 31, 0x57A4C8u);
    ctx->pc = 0x57A4C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57A4C0u;
    // 0x57a4c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818E00u, 0x57A4C0u, 0x57A4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57A4C8u;
label_57a4c8:
    // 0x57a4c8: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x57a4c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x57a4cc: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x57a4ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x57a4d0: 0x2442d358  addiu       $v0, $v0, -0x2CA8
    ctx->pc = 0x57a4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955864));
    // 0x57a4d4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x57a4d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x57a4d8: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x57a4d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x57a4dc: 0x502021  addu        $a0, $v0, $s0
    ctx->pc = 0x57a4dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x57a4e0: 0xac710004  sw          $s1, 0x4($v1)
    ctx->pc = 0x57a4e0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 17));
    // 0x57a4e4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x57a4e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57a4e8: 0xa0850031  sb          $a1, 0x31($a0)
    ctx->pc = 0x57a4e8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 49), (uint8_t)GPR_U32(ctx, 5));
    // 0x57a4ec: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x57a4ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x57a4f0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x57a4f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57a4f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57a4f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57a4f8: 0xa0400028  sb          $zero, 0x28($v0)
    ctx->pc = 0x57a4f8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 40), (uint8_t)GPR_U32(ctx, 0));
    // 0x57a4fc: 0x3e00008  jr          $ra
    ctx->pc = 0x57A4FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57A500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57A4FCu;
        // 0x57a500: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57A4FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57A504u;
}
