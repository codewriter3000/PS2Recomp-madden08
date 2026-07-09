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

// Function: sub_00269978
// Address: 0x269978 - 0x2699c8
void sub_00269978_0x269978(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00269978_0x269978");
#endif

    switch (ctx->pc) {
        case 0x269998u: goto label_269998;
        case 0x2699b0u: goto label_2699b0;
        default: break;
    }

    ctx->pc = 0x269978u;

    // 0x269978: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x269978u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x26997c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x26997cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x269980: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x269980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x269984: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x269984u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269988: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x269988u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x26998c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x26998cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269990: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x269990u;
    SET_GPR_U32(ctx, 31, 0x269998u);
    ctx->pc = 0x269994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269990u;
    // 0x269994: 0x24040082  addiu       $a0, $zero, 0x82 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x269990u, 0x269998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269998u;
label_269998:
    // 0x269998: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x269998u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26999c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x26999cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2699a0: 0x304800ff  andi        $t0, $v0, 0xFF
    ctx->pc = 0x2699a0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2699a4: 0x24a60004  addiu       $a2, $a1, 0x4
    ctx->pc = 0x2699a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x2699a8: 0xc09aad8  jal         func_26AB60
    ctx->pc = 0x2699A8u;
    SET_GPR_U32(ctx, 31, 0x2699B0u);
    ctx->pc = 0x2699ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2699A8u;
    // 0x2699ac: 0x24a70008  addiu       $a3, $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26AB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26AB60u, 0x2699A8u, 0x2699B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2699B0u;
label_2699b0:
    // 0x2699b0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2699b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2699b4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2699b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2699b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2699b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2699bc: 0x3e00008  jr          $ra
    ctx->pc = 0x2699BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2699C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2699BCu;
        // 0x2699c0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2699BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2699C4u;
    // 0x2699c4: 0x0  nop
    ctx->pc = 0x2699c4u;
    // NOP
}
