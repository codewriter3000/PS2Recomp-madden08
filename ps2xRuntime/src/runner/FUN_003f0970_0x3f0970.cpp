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

// Function: FUN_003f0970
// Address: 0x3f0970 - 0x3f09c8
void FUN_003f0970_0x3f0970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003f0970_0x3f0970");
#endif

    switch (ctx->pc) {
        case 0x3f0998u: goto label_3f0998;
        case 0x3f09acu: goto label_3f09ac;
        default: break;
    }

    ctx->pc = 0x3f0970u;

    // 0x3f0970: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3f0970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3f0974: 0x24840018  addiu       $a0, $a0, 0x18
    ctx->pc = 0x3f0974u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
    // 0x3f0978: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3f0978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3f097c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3f097cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3f0980: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x3f0980u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f0984: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3f0984u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x3f0988: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x3f0988u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f098c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3f098cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3f0990: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3F0990u;
    SET_GPR_U32(ctx, 31, 0x3F0998u);
    ctx->pc = 0x3F0994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F0990u;
    // 0x3f0994: 0x100902d  daddu       $s2, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3F0990u, 0x3F0998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F0998u;
label_3f0998:
    // 0x3f0998: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3f0998u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f099c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3f099cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f09a0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3f09a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f09a4: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x3F09A4u;
    SET_GPR_U32(ctx, 31, 0x3F09ACu);
    ctx->pc = 0x3F09A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F09A4u;
    // 0x3f09a8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3F09A4u, 0x3F09ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F09ACu;
label_3f09ac:
    // 0x3f09ac: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3f09acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f09b0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3f09b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3f09b4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3f09b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3f09b8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3f09b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3f09bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3f09bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f09c0: 0x3e00008  jr          $ra
    ctx->pc = 0x3F09C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F09C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F09C0u;
        // 0x3f09c4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F09C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F09C8u;
}
