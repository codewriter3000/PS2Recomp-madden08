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

// Function: FUN_006bb868
// Address: 0x6bb868 - 0x6bb8d8
void FUN_006bb868_0x6bb868(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006bb868_0x6bb868");
#endif

    switch (ctx->pc) {
        case 0x6bb890u: goto label_6bb890;
        case 0x6bb8a0u: goto label_6bb8a0;
        case 0x6bb8acu: goto label_6bb8ac;
        case 0x6bb8bcu: goto label_6bb8bc;
        case 0x6bb8c8u: goto label_6bb8c8;
        default: break;
    }

    ctx->pc = 0x6bb868u;

    // 0x6bb868: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6bb868u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6bb86c: 0x8f83b990  lw          $v1, -0x4670($gp)
    ctx->pc = 0x6bb86cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bb870: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6bb870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6bb874: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6bb874u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6bb878: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6bb878u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bb87c: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x6bb87cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x6bb880: 0x52020012  beql        $s0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x6BB880u;
    {
        const bool branch_taken_0x6bb880 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x6bb880) {
            ctx->pc = 0x6BB884u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6BB880u;
            // 0x6bb884: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6BB8CCu;
            goto label_6bb8cc;
        }
    }
    ctx->pc = 0x6BB888u;
    // 0x6bb888: 0xc1afb90  jal         func_6BEE40
    ctx->pc = 0x6BB888u;
    SET_GPR_U32(ctx, 31, 0x6BB890u);
    ctx->pc = 0x6BB88Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BB888u;
    // 0x6bb88c: 0xac700018  sw          $s0, 0x18($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BEE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BEE40u, 0x6BB888u, 0x6BB890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BB890u;
label_6bb890:
    // 0x6bb890: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6BB890u;
    {
        const bool branch_taken_0x6bb890 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6bb890) {
            ctx->pc = 0x6BB8B4u;
            goto label_6bb8b4;
        }
    }
    ctx->pc = 0x6BB898u;
    // 0x6bb898: 0xc1afb90  jal         func_6BEE40
    ctx->pc = 0x6BB898u;
    SET_GPR_U32(ctx, 31, 0x6BB8A0u);
    ctx->pc = 0x6BEE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BEE40u, 0x6BB898u, 0x6BB8A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BB8A0u;
label_6bb8a0:
    // 0x6bb8a0: 0x2c440001  sltiu       $a0, $v0, 0x1
    ctx->pc = 0x6bb8a0u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x6bb8a4: 0xc16b0e4  jal         func_5AC390
    ctx->pc = 0x6BB8A4u;
    SET_GPR_U32(ctx, 31, 0x6BB8ACu);
    ctx->pc = 0x6BB8A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BB8A4u;
    // 0x6bb8a8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AC390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AC390u, 0x6BB8A4u, 0x6BB8ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BB8ACu;
label_6bb8ac:
    // 0x6bb8ac: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6BB8ACu;
    {
        const bool branch_taken_0x6bb8ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BB8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BB8ACu;
        // 0x6bb8b0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bb8ac) {
            ctx->pc = 0x6BB8CCu;
            goto label_6bb8cc;
        }
    }
    ctx->pc = 0x6BB8B4u;
label_6bb8b4:
    // 0x6bb8b4: 0xc1afb90  jal         func_6BEE40
    ctx->pc = 0x6BB8B4u;
    SET_GPR_U32(ctx, 31, 0x6BB8BCu);
    ctx->pc = 0x6BEE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BEE40u, 0x6BB8B4u, 0x6BB8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BB8BCu;
label_6bb8bc:
    // 0x6bb8bc: 0x2c440001  sltiu       $a0, $v0, 0x1
    ctx->pc = 0x6bb8bcu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x6bb8c0: 0xc16b0ee  jal         func_5AC3B8
    ctx->pc = 0x6BB8C0u;
    SET_GPR_U32(ctx, 31, 0x6BB8C8u);
    ctx->pc = 0x6BB8C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BB8C0u;
    // 0x6bb8c4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AC3B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AC3B8u, 0x6BB8C0u, 0x6BB8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BB8C8u;
label_6bb8c8:
    // 0x6bb8c8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6bb8c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_6bb8cc:
    // 0x6bb8cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6bb8ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6bb8d0: 0x3e00008  jr          $ra
    ctx->pc = 0x6BB8D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6BB8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BB8D0u;
        // 0x6bb8d4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BB8D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6BB8D8u;
}
