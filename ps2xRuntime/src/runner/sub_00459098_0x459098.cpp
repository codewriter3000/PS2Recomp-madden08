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

// Function: sub_00459098
// Address: 0x459098 - 0x4590f0
void sub_00459098_0x459098(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00459098_0x459098");
#endif

    switch (ctx->pc) {
        case 0x4590c0u: goto label_4590c0;
        case 0x4590d4u: goto label_4590d4;
        default: break;
    }

    ctx->pc = 0x459098u;

    // 0x459098: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x459098u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x45909c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x45909cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4590a0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4590a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4590a4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4590a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4590a8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4590a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4590ac: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x4590acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4590b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4590b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4590b4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x4590b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4590b8: 0xc0f713c  jal         func_3DC4F0
    ctx->pc = 0x4590B8u;
    SET_GPR_U32(ctx, 31, 0x4590C0u);
    ctx->pc = 0x4590BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4590B8u;
    // 0x4590bc: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC4F0u, 0x4590B8u, 0x4590C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4590C0u;
label_4590c0:
    // 0x4590c0: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x4590c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x4590c4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4590c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4590c8: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x4590c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x4590cc: 0xc0f7454  jal         func_3DD150
    ctx->pc = 0x4590CCu;
    SET_GPR_U32(ctx, 31, 0x4590D4u);
    ctx->pc = 0x4590D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4590CCu;
    // 0x4590d0: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD150u, 0x4590CCu, 0x4590D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4590D4u;
label_4590d4:
    // 0x4590d4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4590d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4590d8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4590d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4590dc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4590dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4590e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4590e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4590e4: 0x3e00008  jr          $ra
    ctx->pc = 0x4590E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4590E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4590E4u;
        // 0x4590e8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4590E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4590ECu;
    // 0x4590ec: 0x0  nop
    ctx->pc = 0x4590ecu;
    // NOP
}
