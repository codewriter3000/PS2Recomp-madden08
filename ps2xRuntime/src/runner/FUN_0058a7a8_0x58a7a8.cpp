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

// Function: FUN_0058a7a8
// Address: 0x58a7a8 - 0x58a820
void FUN_0058a7a8_0x58a7a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0058a7a8_0x58a7a8");
#endif

    switch (ctx->pc) {
        case 0x58a7dcu: goto label_58a7dc;
        case 0x58a7f4u: goto label_58a7f4;
        case 0x58a80cu: goto label_58a80c;
        default: break;
    }

    ctx->pc = 0x58a7a8u;

    // 0x58a7a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x58a7a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x58a7ac: 0x3c070059  lui         $a3, 0x59
    ctx->pc = 0x58a7acu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)89 << 16));
    // 0x58a7b0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x58a7b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x58a7b4: 0x3c080059  lui         $t0, 0x59
    ctx->pc = 0x58a7b4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)89 << 16));
    // 0x58a7b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x58a7b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x58a7bc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x58a7bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58a7c0: 0x30b100ff  andi        $s1, $a1, 0xFF
    ctx->pc = 0x58a7c0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x58a7c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58a7c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58a7c8: 0x24e7a850  addiu       $a3, $a3, -0x57B0
    ctx->pc = 0x58a7c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294944848));
    // 0x58a7cc: 0x2508a8e0  addiu       $t0, $t0, -0x5720
    ctx->pc = 0x58a7ccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294944992));
    // 0x58a7d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x58a7d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58a7d4: 0xc1f34ac  jal         func_7CD2B0
    ctx->pc = 0x58A7D4u;
    SET_GPR_U32(ctx, 31, 0x58A7DCu);
    ctx->pc = 0x58A7D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58A7D4u;
    // 0x58a7d8: 0x24050f90  addiu       $a1, $zero, 0xF90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3984));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD2B0u, 0x58A7D4u, 0x58A7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58A7DCu;
label_58a7dc:
    // 0x58a7dc: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x58A7DCu;
    {
        const bool branch_taken_0x58a7dc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x58A7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A7DCu;
        // 0x58a7e0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58a7dc) {
            ctx->pc = 0x58A80Cu;
            goto label_58a80c;
        }
    }
    ctx->pc = 0x58A7E4u;
    // 0x58a7e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x58a7e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58a7e8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x58a7e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58a7ec: 0xc1f352a  jal         func_7CD4A8
    ctx->pc = 0x58A7ECu;
    SET_GPR_U32(ctx, 31, 0x58A7F4u);
    ctx->pc = 0x58A7F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58A7ECu;
    // 0x58a7f0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD4A8u, 0x58A7ECu, 0x58A7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58A7F4u;
label_58a7f4:
    // 0x58a7f4: 0x3c070059  lui         $a3, 0x59
    ctx->pc = 0x58a7f4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)89 << 16));
    // 0x58a7f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x58a7f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58a7fc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x58a7fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58a800: 0x24e7a938  addiu       $a3, $a3, -0x56C8
    ctx->pc = 0x58a800u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294945080));
    // 0x58a804: 0xc1f352a  jal         func_7CD4A8
    ctx->pc = 0x58A804u;
    SET_GPR_U32(ctx, 31, 0x58A80Cu);
    ctx->pc = 0x58A808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58A804u;
    // 0x58a808: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD4A8u, 0x58A804u, 0x58A80Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58A80Cu;
label_58a80c:
    // 0x58a80c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x58a80cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x58a810: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x58a810u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x58a814: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58a814u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58a818: 0x3e00008  jr          $ra
    ctx->pc = 0x58A818u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58A81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A818u;
        // 0x58a81c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58A818u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58A820u;
}
