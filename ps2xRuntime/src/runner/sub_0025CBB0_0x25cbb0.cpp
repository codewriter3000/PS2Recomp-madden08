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

// Function: sub_0025CBB0
// Address: 0x25cbb0 - 0x25cc00
void sub_0025CBB0_0x25cbb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025CBB0_0x25cbb0");
#endif

    switch (ctx->pc) {
        case 0x25cbe0u: goto label_25cbe0;
        case 0x25cbf0u: goto label_25cbf0;
        default: break;
    }

    ctx->pc = 0x25cbb0u;

    // 0x25cbb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25cbb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25cbb4: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x25cbb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x25cbb8: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x25CBB8u;
    {
        const bool branch_taken_0x25cbb8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x25CBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CBB8u;
        // 0x25cbbc: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cbb8) {
            ctx->pc = 0x25CBC8u;
            goto label_25cbc8;
        }
    }
    ctx->pc = 0x25CBC0u;
    // 0x25cbc0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x25CBC0u;
    {
        const bool branch_taken_0x25cbc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25CBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CBC0u;
        // 0x25cbc4: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cbc0) {
            ctx->pc = 0x25CBE0u;
            goto label_25cbe0;
        }
    }
    ctx->pc = 0x25CBC8u;
label_25cbc8:
    // 0x25cbc8: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25cbc8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x25cbcc: 0x24870001  addiu       $a3, $a0, 0x1
    ctx->pc = 0x25cbccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x25cbd0: 0x24a56b00  addiu       $a1, $a1, 0x6B00
    ctx->pc = 0x25cbd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27392));
    // 0x25cbd4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25cbd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cbd8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25CBD8u;
    SET_GPR_U32(ctx, 31, 0x25CBE0u);
    ctx->pc = 0x25CBDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CBD8u;
    // 0x25cbdc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25CBD8u, 0x25CBE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CBE0u;
label_25cbe0:
    // 0x25cbe0: 0x8f83e8cc  lw          $v1, -0x1734($gp)
    ctx->pc = 0x25cbe0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961356)));
    // 0x25cbe4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x25cbe4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25cbe8: 0xc0970e4  jal         func_25C390
    ctx->pc = 0x25CBE8u;
    SET_GPR_U32(ctx, 31, 0x25CBF0u);
    ctx->pc = 0x25CBECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CBE8u;
    // 0x25cbec: 0xac620010  sw          $v0, 0x10($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25C390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25C390u, 0x25CBE8u, 0x25CBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CBF0u;
label_25cbf0:
    // 0x25cbf0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25cbf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25cbf4: 0x3e00008  jr          $ra
    ctx->pc = 0x25CBF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25CBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CBF4u;
        // 0x25cbf8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25CBF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25CBFCu;
    // 0x25cbfc: 0x0  nop
    ctx->pc = 0x25cbfcu;
    // NOP
}
