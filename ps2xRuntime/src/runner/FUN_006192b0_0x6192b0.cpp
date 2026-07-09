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

// Function: FUN_006192b0
// Address: 0x6192b0 - 0x619300
void FUN_006192b0_0x6192b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006192b0_0x6192b0");
#endif

    switch (ctx->pc) {
        case 0x6192c8u: goto label_6192c8;
        case 0x6192e0u: goto label_6192e0;
        default: break;
    }

    ctx->pc = 0x6192b0u;

    // 0x6192b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6192b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6192b4: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x6192b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x6192b8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6192b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6192bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6192bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6192c0: 0xc1862fc  jal         func_618BF0
    ctx->pc = 0x6192C0u;
    SET_GPR_U32(ctx, 31, 0x6192C8u);
    ctx->pc = 0x6192C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6192C0u;
    // 0x6192c4: 0x42403  sra         $a0, $a0, 16 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x618BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x618BF0u, 0x6192C0u, 0x6192C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6192C8u;
label_6192c8:
    // 0x6192c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6192c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6192cc: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6192CCu;
    {
        const bool branch_taken_0x6192cc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6192D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6192CCu;
        // 0x6192d0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6192cc) {
            ctx->pc = 0x6192F0u;
            goto label_6192f0;
        }
    }
    ctx->pc = 0x6192D4u;
    // 0x6192d4: 0x92040014  lbu         $a0, 0x14($s0)
    ctx->pc = 0x6192d4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x6192d8: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x6192D8u;
    SET_GPR_U32(ctx, 31, 0x6192E0u);
    ctx->pc = 0x6192DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6192D8u;
    // 0x6192dc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x6192D8u, 0x6192E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6192E0u;
label_6192e0:
    // 0x6192e0: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x6192E0u;
    {
        const bool branch_taken_0x6192e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6192e0) {
            ctx->pc = 0x6192E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6192E0u;
            // 0x6192e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6192F0u;
            goto label_6192f0;
        }
    }
    ctx->pc = 0x6192E8u;
    // 0x6192e8: 0x92020015  lbu         $v0, 0x15($s0)
    ctx->pc = 0x6192e8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 21)));
    // 0x6192ec: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x6192ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_6192f0:
    // 0x6192f0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6192f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6192f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6192f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6192f8: 0x3e00008  jr          $ra
    ctx->pc = 0x6192F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6192FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6192F8u;
        // 0x6192fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6192F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x619300u;
}
