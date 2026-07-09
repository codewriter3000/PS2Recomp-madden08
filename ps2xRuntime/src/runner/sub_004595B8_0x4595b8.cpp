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

// Function: sub_004595B8
// Address: 0x4595b8 - 0x459600
void sub_004595B8_0x4595b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004595B8_0x4595b8");
#endif

    switch (ctx->pc) {
        case 0x4595d8u: goto label_4595d8;
        case 0x4595e8u: goto label_4595e8;
        default: break;
    }

    ctx->pc = 0x4595b8u;

    // 0x4595b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4595b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4595bc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4595bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4595c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4595c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4595c4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x4595c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4595c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4595c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4595cc: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x4595ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4595d0: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x4595D0u;
    SET_GPR_U32(ctx, 31, 0x4595D8u);
    ctx->pc = 0x4595D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4595D0u;
    // 0x4595d4: 0x8c840018  lw          $a0, 0x18($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x4595D0u, 0x4595D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4595D8u;
label_4595d8:
    // 0x4595d8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4595d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4595dc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4595dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4595e0: 0xc0f76e8  jal         func_3DDBA0
    ctx->pc = 0x4595E0u;
    SET_GPR_U32(ctx, 31, 0x4595E8u);
    ctx->pc = 0x4595E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4595E0u;
    // 0x4595e4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DDBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DDBA0u, 0x4595E0u, 0x4595E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4595E8u;
label_4595e8:
    // 0x4595e8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4595e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4595ec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4595ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4595f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4595f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4595f4: 0x3e00008  jr          $ra
    ctx->pc = 0x4595F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4595F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4595F4u;
        // 0x4595f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4595F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4595FCu;
    // 0x4595fc: 0x0  nop
    ctx->pc = 0x4595fcu;
    // NOP
}
