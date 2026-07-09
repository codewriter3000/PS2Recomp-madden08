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

// Function: FUN_0066f988
// Address: 0x66f988 - 0x66f9e0
void FUN_0066f988_0x66f988(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0066f988_0x66f988");
#endif

    switch (ctx->pc) {
        case 0x66f9a8u: goto label_66f9a8;
        case 0x66f9bcu: goto label_66f9bc;
        case 0x66f9c8u: goto label_66f9c8;
        default: break;
    }

    ctx->pc = 0x66f988u;

    // 0x66f988: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x66f988u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x66f98c: 0x8f84a510  lw          $a0, -0x5AF0($gp)
    ctx->pc = 0x66f98cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944016)));
    // 0x66f990: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x66f990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x66f994: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x66f994u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x66f998: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x66f998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x66f99c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x66f99cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x66f9a0: 0xc1f5984  jal         func_7D6610
    ctx->pc = 0x66F9A0u;
    SET_GPR_U32(ctx, 31, 0x66F9A8u);
    ctx->pc = 0x66F9A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66F9A0u;
    // 0x66f9a4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6610u, 0x66F9A0u, 0x66F9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66F9A8u;
label_66f9a8:
    // 0x66f9a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x66f9a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66f9ac: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x66F9ACu;
    {
        const bool branch_taken_0x66f9ac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x66F9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66F9ACu;
        // 0x66f9b0: 0x8f85a514  lw          $a1, -0x5AEC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944020)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66f9ac) {
            ctx->pc = 0x66F9C8u;
            goto label_66f9c8;
        }
    }
    ctx->pc = 0x66F9B4u;
    // 0x66f9b4: 0xc1f6248  jal         func_7D8920
    ctx->pc = 0x66F9B4u;
    SET_GPR_U32(ctx, 31, 0x66F9BCu);
    ctx->pc = 0x66F9B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66F9B4u;
    // 0x66f9b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8920u, 0x66F9B4u, 0x66F9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66F9BCu;
label_66f9bc:
    // 0x66f9bc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x66f9bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66f9c0: 0xc1f5b0a  jal         func_7D6C28
    ctx->pc = 0x66F9C0u;
    SET_GPR_U32(ctx, 31, 0x66F9C8u);
    ctx->pc = 0x66F9C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66F9C0u;
    // 0x66f9c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6C28u, 0x66F9C0u, 0x66F9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66F9C8u;
label_66f9c8:
    // 0x66f9c8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x66f9c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66f9cc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x66f9ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x66f9d0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x66f9d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x66f9d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66f9d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66f9d8: 0x3e00008  jr          $ra
    ctx->pc = 0x66F9D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66F9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66F9D8u;
        // 0x66f9dc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66F9D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66F9E0u;
}
