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

// Function: sub_007818A8
// Address: 0x7818a8 - 0x781910
void sub_007818A8_0x7818a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007818A8_0x7818a8");
#endif

    switch (ctx->pc) {
        case 0x7818d4u: goto label_7818d4;
        case 0x7818ecu: goto label_7818ec;
        default: break;
    }

    ctx->pc = 0x7818a8u;

    // 0x7818a8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7818a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7818ac: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7818acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7818b0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7818b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7818b4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7818b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7818b8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7818b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7818bc: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x7818bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7818c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7818c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7818c4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x7818c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7818c8: 0x26050030  addiu       $a1, $s0, 0x30
    ctx->pc = 0x7818c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x7818cc: 0xc1e0818  jal         func_782060
    ctx->pc = 0x7818CCu;
    SET_GPR_U32(ctx, 31, 0x7818D4u);
    ctx->pc = 0x7818D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7818CCu;
    // 0x7818d0: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x782060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x782060u, 0x7818CCu, 0x7818D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7818D4u;
label_7818d4:
    // 0x7818d4: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x7818d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x7818d8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7818d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7818dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7818dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7818e0: 0x1238c0  sll         $a3, $s2, 3
    ctx->pc = 0x7818e0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
    // 0x7818e4: 0xc1e068e  jal         func_781A38
    ctx->pc = 0x7818E4u;
    SET_GPR_U32(ctx, 31, 0x7818ECu);
    ctx->pc = 0x7818E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7818E4u;
    // 0x7818e8: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x781A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x781A38u, 0x7818E4u, 0x7818ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7818ECu;
label_7818ec:
    // 0x7818ec: 0xae12023c  sw          $s2, 0x23C($s0)
    ctx->pc = 0x7818ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 572), GPR_U32(ctx, 18));
    // 0x7818f0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7818f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7818f4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7818f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7818f8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7818f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7818fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7818fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x781900: 0x3e00008  jr          $ra
    ctx->pc = 0x781900u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x781904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x781900u;
        // 0x781904: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x781900u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x781908u;
    // 0x781908: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x781908u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x78190c: 0x0  nop
    ctx->pc = 0x78190cu;
    // NOP
}
