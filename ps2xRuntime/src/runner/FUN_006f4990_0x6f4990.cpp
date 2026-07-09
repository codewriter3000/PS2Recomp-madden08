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

// Function: FUN_006f4990
// Address: 0x6f4990 - 0x6f4a00
void FUN_006f4990_0x6f4990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f4990_0x6f4990");
#endif

    switch (ctx->pc) {
        case 0x6f49b0u: goto label_6f49b0;
        case 0x6f49d4u: goto label_6f49d4;
        case 0x6f49e0u: goto label_6f49e0;
        default: break;
    }

    ctx->pc = 0x6f4990u;

    // 0x6f4990: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6f4990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6f4994: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6f4994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6f4998: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6f4998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6f499c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x6f499cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f49a0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6f49a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6f49a4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6f49a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6f49a8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6f49a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6f49ac: 0x3c12008f  lui         $s2, 0x8F
    ctx->pc = 0x6f49acu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)143 << 16));
label_6f49b0:
    // 0x6f49b0: 0x26422420  addiu       $v0, $s2, 0x2420
    ctx->pc = 0x6f49b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 9248));
    // 0x6f49b4: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x6f49b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x6f49b8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6f49b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6f49bc: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x6f49bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6f49c0: 0x8c700000  lw          $s0, 0x0($v1)
    ctx->pc = 0x6f49c0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6f49c4: 0x12040008  beq         $s0, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6F49C4u;
    {
        const bool branch_taken_0x6f49c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 4));
        ctx->pc = 0x6F49C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F49C4u;
        // 0x6f49c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f49c4) {
            ctx->pc = 0x6F49E8u;
            goto label_6f49e8;
        }
    }
    ctx->pc = 0x6F49CCu;
    // 0x6f49cc: 0xc1bd306  jal         func_6F4C18
    ctx->pc = 0x6F49CCu;
    SET_GPR_U32(ctx, 31, 0x6F49D4u);
    ctx->pc = 0x6F49D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F49CCu;
    // 0x6f49d0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4C18u, 0x6F49CCu, 0x6F49D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F49D4u;
label_6f49d4:
    // 0x6f49d4: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x6f49d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f49d8: 0xc1bd1da  jal         func_6F4768
    ctx->pc = 0x6F49D8u;
    SET_GPR_U32(ctx, 31, 0x6F49E0u);
    ctx->pc = 0x6F49DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F49D8u;
    // 0x6f49dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4768u, 0x6F49D8u, 0x6F49E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F49E0u;
label_6f49e0:
    // 0x6f49e0: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x6F49E0u;
    {
        const bool branch_taken_0x6f49e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F49E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F49E0u;
        // 0x6f49e4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f49e0) {
            ctx->pc = 0x6F49B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6f49b0;
        }
    }
    ctx->pc = 0x6F49E8u;
label_6f49e8:
    // 0x6f49e8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6f49e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6f49ec: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6f49ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6f49f0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6f49f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6f49f4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6f49f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6f49f8: 0x3e00008  jr          $ra
    ctx->pc = 0x6F49F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F49FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F49F8u;
        // 0x6f49fc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F49F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F4A00u;
}
