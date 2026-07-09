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

// Function: sub_003EA990
// Address: 0x3ea990 - 0x3ea9f8
void sub_003EA990_0x3ea990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003EA990_0x3ea990");
#endif

    switch (ctx->pc) {
        case 0x3ea9a8u: goto label_3ea9a8;
        case 0x3ea9b0u: goto label_3ea9b0;
        case 0x3ea9e0u: goto label_3ea9e0;
        default: break;
    }

    ctx->pc = 0x3ea990u;

    // 0x3ea990: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3ea990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3ea994: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3ea994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3ea998: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ea998u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ea99c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3ea99cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea9a0: 0xc101850  jal         func_406140
    ctx->pc = 0x3EA9A0u;
    SET_GPR_U32(ctx, 31, 0x3EA9A8u);
    ctx->pc = 0x3EA9A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EA9A0u;
    // 0x3ea9a4: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x406140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x406140u, 0x3EA9A0u, 0x3EA9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EA9A8u;
label_3ea9a8:
    // 0x3ea9a8: 0xc0fa49a  jal         func_3E9268
    ctx->pc = 0x3EA9A8u;
    SET_GPR_U32(ctx, 31, 0x3EA9B0u);
    ctx->pc = 0x3EA9ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EA9A8u;
    // 0x3ea9ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9268u, 0x3EA9A8u, 0x3EA9B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EA9B0u;
label_3ea9b0:
    // 0x3ea9b0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x3ea9b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3ea9b4: 0x1443000b  bne         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x3EA9B4u;
    {
        const bool branch_taken_0x3ea9b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x3EA9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EA9B4u;
        // 0x3ea9b8: 0x2402fffc  addiu       $v0, $zero, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ea9b4) {
            ctx->pc = 0x3EA9E4u;
            goto label_3ea9e4;
        }
    }
    ctx->pc = 0x3EA9BCu;
    // 0x3ea9bc: 0x8e0200c0  lw          $v0, 0xC0($s0)
    ctx->pc = 0x3ea9bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 192)));
    // 0x3ea9c0: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3EA9C0u;
    {
        const bool branch_taken_0x3ea9c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3EA9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EA9C0u;
        // 0x3ea9c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ea9c0) {
            ctx->pc = 0x3EA9E4u;
            goto label_3ea9e4;
        }
    }
    ctx->pc = 0x3EA9C8u;
    // 0x3ea9c8: 0x8e06001c  lw          $a2, 0x1C($s0)
    ctx->pc = 0x3ea9c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x3ea9cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3ea9ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea9d0: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x3ea9d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x3ea9d4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3ea9d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea9d8: 0xc101864  jal         func_406190
    ctx->pc = 0x3EA9D8u;
    SET_GPR_U32(ctx, 31, 0x3EA9E0u);
    ctx->pc = 0x3EA9DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EA9D8u;
    // 0x3ea9dc: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x406190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x406190u, 0x3EA9D8u, 0x3EA9E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EA9E0u;
label_3ea9e0:
    // 0x3ea9e0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3ea9e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3ea9e4:
    // 0x3ea9e4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3ea9e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ea9e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ea9e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ea9ec: 0x3e00008  jr          $ra
    ctx->pc = 0x3EA9ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EA9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EA9ECu;
        // 0x3ea9f0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EA9ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EA9F4u;
    // 0x3ea9f4: 0x0  nop
    ctx->pc = 0x3ea9f4u;
    // NOP
}
