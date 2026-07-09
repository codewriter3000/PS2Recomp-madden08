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

// Function: FUN_0056e4c0
// Address: 0x56e4c0 - 0x56e528
void FUN_0056e4c0_0x56e4c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0056e4c0_0x56e4c0");
#endif

    switch (ctx->pc) {
        case 0x56e4dcu: goto label_56e4dc;
        case 0x56e4ecu: goto label_56e4ec;
        case 0x56e514u: goto label_56e514;
        default: break;
    }

    ctx->pc = 0x56e4c0u;

    // 0x56e4c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x56e4c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x56e4c4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x56e4c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x56e4c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x56e4c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x56e4cc: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x56e4ccu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x56e4d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x56e4d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x56e4d4: 0xc159d38  jal         func_5674E0
    ctx->pc = 0x56E4D4u;
    SET_GPR_U32(ctx, 31, 0x56E4DCu);
    ctx->pc = 0x56E4D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56E4D4u;
    // 0x56e4d8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5674E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5674E0u, 0x56E4D4u, 0x56E4DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56E4DCu;
label_56e4dc:
    // 0x56e4dc: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x56E4DCu;
    {
        const bool branch_taken_0x56e4dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x56e4dc) {
            ctx->pc = 0x56E4E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56E4DCu;
            // 0x56e4e0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56E518u;
            goto label_56e518;
        }
    }
    ctx->pc = 0x56E4E4u;
    // 0x56e4e4: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x56E4E4u;
    SET_GPR_U32(ctx, 31, 0x56E4ECu);
    ctx->pc = 0x56E4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56E4E4u;
    // 0x56e4e8: 0x2404004c  addiu       $a0, $zero, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x56E4E4u, 0x56E4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56E4ECu;
label_56e4ec:
    // 0x56e4ec: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x56E4ECu;
    {
        const bool branch_taken_0x56e4ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x56e4ec) {
            ctx->pc = 0x56E4F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56E4ECu;
            // 0x56e4f0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56E518u;
            goto label_56e518;
        }
    }
    ctx->pc = 0x56E4F4u;
    // 0x56e4f4: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x56e4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x56e4f8: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x56e4f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56e4fc: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x56e4fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x56e500: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x56e500u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56e504: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x56e504u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56e508: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x56e508u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x56e50c: 0xc14fdb6  jal         func_53F6D8
    ctx->pc = 0x56E50Cu;
    SET_GPR_U32(ctx, 31, 0x56E514u);
    ctx->pc = 0x56E510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56E50Cu;
    // 0x56e510: 0xac710128  sw          $s1, 0x128($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 296), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F6D8u, 0x56E50Cu, 0x56E514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56E514u;
label_56e514:
    // 0x56e514: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x56e514u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_56e518:
    // 0x56e518: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x56e518u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x56e51c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x56e51cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x56e520: 0x3e00008  jr          $ra
    ctx->pc = 0x56E520u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x56E524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56E520u;
        // 0x56e524: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x56E520u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x56E528u;
}
