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

// Function: FUN_006e7078
// Address: 0x6e7078 - 0x6e70d8
void FUN_006e7078_0x6e7078(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006e7078_0x6e7078");
#endif

    switch (ctx->pc) {
        case 0x6e70acu: goto label_6e70ac;
        case 0x6e70c4u: goto label_6e70c4;
        default: break;
    }

    ctx->pc = 0x6e7078u;

    // 0x6e7078: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6e7078u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6e707c: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6e707cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6e7080: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6e7080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6e7084: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x6e7084u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e7088: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6e7088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6e708c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x6e708cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e7090: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6e7090u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e7094: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x6e7094u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e7098: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6e7098u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6e709c: 0x2445e900  addiu       $a1, $v0, -0x1700
    ctx->pc = 0x6e709cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961408));
    // 0x6e70a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6e70a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e70a4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6E70A4u;
    SET_GPR_U32(ctx, 31, 0x6E70ACu);
    ctx->pc = 0x6E70A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E70A4u;
    // 0x6e70a8: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6E70A4u, 0x6E70ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E70ACu;
label_6e70ac:
    // 0x6e70ac: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x6E70ACu;
    {
        const bool branch_taken_0x6e70ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6e70ac) {
            ctx->pc = 0x6E70B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6E70ACu;
            // 0x6e70b0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6E70C8u;
            goto label_6e70c8;
        }
    }
    ctx->pc = 0x6E70B4u;
    // 0x6e70b4: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x6e70b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e70b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6e70b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e70bc: 0xc1b9c36  jal         func_6E70D8
    ctx->pc = 0x6E70BCu;
    SET_GPR_U32(ctx, 31, 0x6E70C4u);
    ctx->pc = 0x6E70C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E70BCu;
    // 0x6e70c0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E70D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E70D8u, 0x6E70BCu, 0x6E70C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E70C4u;
label_6e70c4:
    // 0x6e70c4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6e70c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_6e70c8:
    // 0x6e70c8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6e70c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6e70cc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6e70ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e70d0: 0x3e00008  jr          $ra
    ctx->pc = 0x6E70D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E70D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E70D0u;
        // 0x6e70d4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E70D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E70D8u;
}
