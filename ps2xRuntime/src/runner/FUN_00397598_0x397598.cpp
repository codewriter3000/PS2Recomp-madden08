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

// Function: FUN_00397598
// Address: 0x397598 - 0x397608
void FUN_00397598_0x397598(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00397598_0x397598");
#endif

    switch (ctx->pc) {
        case 0x3975c0u: goto label_3975c0;
        case 0x3975d4u: goto label_3975d4;
        case 0x3975e0u: goto label_3975e0;
        case 0x3975f4u: goto label_3975f4;
        default: break;
    }

    ctx->pc = 0x397598u;

    // 0x397598: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x397598u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x39759c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x39759cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3975a0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3975a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3975a4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3975a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3975a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3975a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3975ac: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x3975acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x3975b0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3975B0u;
    {
        const bool branch_taken_0x3975b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3975B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3975B0u;
        // 0x3975b4: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3975b0) {
            ctx->pc = 0x3975C0u;
            goto label_3975c0;
        }
    }
    ctx->pc = 0x3975B8u;
    // 0x3975b8: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x3975B8u;
    SET_GPR_U32(ctx, 31, 0x3975C0u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3975B8u, 0x3975C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3975C0u;
label_3975c0:
    // 0x3975c0: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x3975c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x3975c4: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3975C4u;
    {
        const bool branch_taken_0x3975c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3975c4) {
            ctx->pc = 0x3975C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3975C4u;
            // 0x3975c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3975D8u;
            goto label_3975d8;
        }
    }
    ctx->pc = 0x3975CCu;
    // 0x3975cc: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x3975CCu;
    SET_GPR_U32(ctx, 31, 0x3975D4u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3975CCu, 0x3975D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3975D4u;
label_3975d4:
    // 0x3975d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3975d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3975d8:
    // 0x3975d8: 0xc115cda  jal         func_457368
    ctx->pc = 0x3975D8u;
    SET_GPR_U32(ctx, 31, 0x3975E0u);
    ctx->pc = 0x3975DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3975D8u;
    // 0x3975dc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3975D8u, 0x3975E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3975E0u;
label_3975e0:
    // 0x3975e0: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x3975e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x3975e4: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3975E4u;
    {
        const bool branch_taken_0x3975e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3975e4) {
            ctx->pc = 0x3975E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3975E4u;
            // 0x3975e8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3975F8u;
            goto label_3975f8;
        }
    }
    ctx->pc = 0x3975ECu;
    // 0x3975ec: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x3975ECu;
    SET_GPR_U32(ctx, 31, 0x3975F4u);
    ctx->pc = 0x3975F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3975ECu;
    // 0x3975f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3975ECu, 0x3975F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3975F4u;
label_3975f4:
    // 0x3975f4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3975f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3975f8:
    // 0x3975f8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3975f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3975fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3975fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x397600: 0x3e00008  jr          $ra
    ctx->pc = 0x397600u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x397604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x397600u;
        // 0x397604: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x397600u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x397608u;
}
