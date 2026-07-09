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

// Function: FUN_002a3178
// Address: 0x2a3178 - 0x2a31e0
void FUN_002a3178_0x2a3178(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002a3178_0x2a3178");
#endif

    switch (ctx->pc) {
        case 0x2a31acu: goto label_2a31ac;
        case 0x2a31ccu: goto label_2a31cc;
        default: break;
    }

    ctx->pc = 0x2a3178u;

    // 0x2a3178: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2a3178u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2a317c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2a317cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2a3180: 0x37a70008  ori         $a3, $sp, 0x8
    ctx->pc = 0x2a3180u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x2a3184: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2a3184u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2a3188: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2a3188u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a318c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2a318cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3190: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2a3190u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2a3194: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x2a3194u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x2a3198: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2a3198u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a319c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2a319cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2a31a0: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x2a31a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x2a31a4: 0xc1b8842  jal         func_6E2108
    ctx->pc = 0x2A31A4u;
    SET_GPR_U32(ctx, 31, 0x2A31ACu);
    ctx->pc = 0x2A31A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A31A4u;
    // 0x2a31a8: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E2108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2108u, 0x2A31A4u, 0x2A31ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A31ACu;
label_2a31ac:
    // 0x2a31ac: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x2a31acu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2a31b0: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x2a31b0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x2a31b4: 0x8fa90008  lw          $t1, 0x8($sp)
    ctx->pc = 0x2a31b4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2a31b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2a31b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a31bc: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x2a31bcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a31c0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2a31c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a31c4: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A31C4u;
    SET_GPR_U32(ctx, 31, 0x2A31CCu);
    ctx->pc = 0x2A31C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A31C4u;
    // 0x2a31c8: 0x24c6cbe8  addiu       $a2, $a2, -0x3418 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294953960));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A31C4u, 0x2A31CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A31CCu;
label_2a31cc:
    // 0x2a31cc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2a31ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2a31d0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2a31d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a31d4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2a31d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a31d8: 0x3e00008  jr          $ra
    ctx->pc = 0x2A31D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A31DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A31D8u;
        // 0x2a31dc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A31D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A31E0u;
}
