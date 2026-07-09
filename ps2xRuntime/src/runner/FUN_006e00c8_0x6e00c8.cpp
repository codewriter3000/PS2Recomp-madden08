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

// Function: FUN_006e00c8
// Address: 0x6e00c8 - 0x6e0130
void FUN_006e00c8_0x6e00c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006e00c8_0x6e00c8");
#endif

    switch (ctx->pc) {
        case 0x6e00e0u: goto label_6e00e0;
        case 0x6e00e8u: goto label_6e00e8;
        case 0x6e0104u: goto label_6e0104;
        case 0x6e011cu: goto label_6e011c;
        default: break;
    }

    ctx->pc = 0x6e00c8u;

    // 0x6e00c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6e00c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6e00cc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6e00ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6e00d0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6e00d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e00d4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6e00d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6e00d8: 0xc126888  jal         func_49A220
    ctx->pc = 0x6E00D8u;
    SET_GPR_U32(ctx, 31, 0x6E00E0u);
    ctx->pc = 0x6E00DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E00D8u;
    // 0x6e00dc: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A220u, 0x6E00D8u, 0x6E00E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E00E0u;
label_6e00e0:
    // 0x6e00e0: 0xc1b8a76  jal         func_6E29D8
    ctx->pc = 0x6E00E0u;
    SET_GPR_U32(ctx, 31, 0x6E00E8u);
    ctx->pc = 0x6E00E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E00E0u;
    // 0x6e00e4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E29D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E29D8u, 0x6E00E0u, 0x6E00E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E00E8u;
label_6e00e8:
    // 0x6e00e8: 0x16020008  bne         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6E00E8u;
    {
        const bool branch_taken_0x6e00e8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6E00ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E00E8u;
        // 0x6e00ec: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e00e8) {
            ctx->pc = 0x6E010Cu;
            goto label_6e010c;
        }
    }
    ctx->pc = 0x6E00F0u;
    // 0x6e00f0: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6e00f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6e00f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6e00f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e00f8: 0x24a5c360  addiu       $a1, $a1, -0x3CA0
    ctx->pc = 0x6e00f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951776));
    // 0x6e00fc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6E00FCu;
    SET_GPR_U32(ctx, 31, 0x6E0104u);
    ctx->pc = 0x6E0100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E00FCu;
    // 0x6e0100: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6E00FCu, 0x6E0104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E0104u;
label_6e0104:
    // 0x6e0104: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6E0104u;
    {
        const bool branch_taken_0x6e0104 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E0108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0104u;
        // 0x6e0108: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0104) {
            ctx->pc = 0x6E0120u;
            goto label_6e0120;
        }
    }
    ctx->pc = 0x6E010Cu;
label_6e010c:
    // 0x6e010c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6e010cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e0110: 0x24a5c388  addiu       $a1, $a1, -0x3C78
    ctx->pc = 0x6e0110u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951816));
    // 0x6e0114: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6E0114u;
    SET_GPR_U32(ctx, 31, 0x6E011Cu);
    ctx->pc = 0x6E0118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E0114u;
    // 0x6e0118: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6E0114u, 0x6E011Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E011Cu;
label_6e011c:
    // 0x6e011c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6e011cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_6e0120:
    // 0x6e0120: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6e0120u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6e0124: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6e0124u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e0128: 0x3e00008  jr          $ra
    ctx->pc = 0x6E0128u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E012Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0128u;
        // 0x6e012c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E0128u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E0130u;
}
