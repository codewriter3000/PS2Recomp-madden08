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

// Function: sub_002699C8
// Address: 0x2699c8 - 0x269a18
void sub_002699C8_0x2699c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002699C8_0x2699c8");
#endif

    switch (ctx->pc) {
        case 0x2699e4u: goto label_2699e4;
        case 0x2699f4u: goto label_2699f4;
        default: break;
    }

    ctx->pc = 0x2699c8u;

    // 0x2699c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2699c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2699cc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2699ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2699d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2699d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2699d4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2699d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2699d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2699d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2699dc: 0xc09a97e  jal         func_26A5F8
    ctx->pc = 0x2699DCu;
    SET_GPR_U32(ctx, 31, 0x2699E4u);
    ctx->pc = 0x2699E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2699DCu;
    // 0x2699e0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26A5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A5F8u, 0x2699DCu, 0x2699E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2699E4u;
label_2699e4:
    // 0x2699e4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2699E4u;
    {
        const bool branch_taken_0x2699e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2699E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2699E4u;
        // 0x2699e8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2699e4) {
            ctx->pc = 0x269A00u;
            goto label_269a00;
        }
    }
    ctx->pc = 0x2699ECu;
    // 0x2699ec: 0xc09a95a  jal         func_26A568
    ctx->pc = 0x2699ECu;
    SET_GPR_U32(ctx, 31, 0x2699F4u);
    ctx->pc = 0x26A568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A568u, 0x2699ECu, 0x2699F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2699F4u;
label_2699f4:
    // 0x2699f4: 0x2021026  xor         $v0, $s0, $v0
    ctx->pc = 0x2699f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
    // 0x2699f8: 0x2882b  sltu        $s1, $zero, $v0
    ctx->pc = 0x2699f8u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2699fc: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x2699fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_269a00:
    // 0x269a00: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x269a00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x269a04: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x269a04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x269a08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x269a08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x269a0c: 0x3e00008  jr          $ra
    ctx->pc = 0x269A0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x269A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269A0Cu;
        // 0x269a10: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x269A0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x269A14u;
    // 0x269a14: 0x0  nop
    ctx->pc = 0x269a14u;
    // NOP
}
