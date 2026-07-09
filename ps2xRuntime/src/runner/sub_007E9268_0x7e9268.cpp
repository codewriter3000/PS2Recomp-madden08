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

// Function: sub_007E9268
// Address: 0x7e9268 - 0x7e92c8
void sub_007E9268_0x7e9268(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E9268_0x7e9268");
#endif

    switch (ctx->pc) {
        case 0x7e92b0u: goto label_7e92b0;
        default: break;
    }

    ctx->pc = 0x7e9268u;

    // 0x7e9268: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7e9268u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7e926c: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x7e926cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e9270: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7e9270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7e9274: 0xe0182d  daddu       $v1, $a3, $zero
    ctx->pc = 0x7e9274u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e9278: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7e9278u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7e927c: 0x56c00  sll         $t5, $a1, 16
    ctx->pc = 0x7e927cu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x7e9280: 0x245000bc  addiu       $s0, $v0, 0xBC
    ctx->pc = 0x7e9280u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 188));
    // 0x7e9284: 0x120602d  daddu       $t4, $t1, $zero
    ctx->pc = 0x7e9284u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e9288: 0x140582d  daddu       $t3, $t2, $zero
    ctx->pc = 0x7e9288u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e928c: 0x100302d  daddu       $a2, $t0, $zero
    ctx->pc = 0x7e928cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e9290: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x7e9290u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7e9294: 0x43c00  sll         $a3, $a0, 16
    ctx->pc = 0x7e9294u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x7e9298: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7e9298u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e929c: 0x73c03  sra         $a3, $a3, 16
    ctx->pc = 0x7e929cu;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 16));
    // 0x7e92a0: 0xd4403  sra         $t0, $t5, 16
    ctx->pc = 0x7e92a0u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 13), 16));
    // 0x7e92a4: 0x60482d  daddu       $t1, $v1, $zero
    ctx->pc = 0x7e92a4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e92a8: 0xc1fa474  jal         func_7E91D0
    ctx->pc = 0x7E92A8u;
    SET_GPR_U32(ctx, 31, 0x7E92B0u);
    ctx->pc = 0x7E92ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E92A8u;
    // 0x7e92ac: 0x180502d  daddu       $t2, $t4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E91D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E91D0u, 0x7E92A8u, 0x7E92B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E92B0u;
label_7e92b0:
    // 0x7e92b0: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x7e92b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x7e92b4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7e92b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7e92b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7e92b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7e92bc: 0x3e00008  jr          $ra
    ctx->pc = 0x7E92BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E92C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E92BCu;
        // 0x7e92c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E92BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E92C4u;
    // 0x7e92c4: 0x0  nop
    ctx->pc = 0x7e92c4u;
    // NOP
}
