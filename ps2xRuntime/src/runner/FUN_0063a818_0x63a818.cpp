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

// Function: FUN_0063a818
// Address: 0x63a818 - 0x63a878
void FUN_0063a818_0x63a818(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0063a818_0x63a818");
#endif

    switch (ctx->pc) {
        case 0x63a86cu: goto label_63a86c;
        default: break;
    }

    ctx->pc = 0x63a818u;

    // 0x63a818: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x63a818u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x63a81c: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x63a81cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x63a820: 0xafa60008  sw          $a2, 0x8($sp)
    ctx->pc = 0x63a820u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
    // 0x63a824: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x63a824u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x63a828: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x63a828u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x63a82c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x63a82cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63a830: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x63a830u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x63a834: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x63a834u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x63a838: 0x3c0affff  lui         $t2, 0xFFFF
    ctx->pc = 0x63a838u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)65535 << 16));
    // 0x63a83c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x63a83cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x63a840: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x63a840u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x63a844: 0x24a53c38  addiu       $a1, $a1, 0x3C38
    ctx->pc = 0x63a844u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15416));
    // 0x63a848: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x63a848u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x63a84c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63a84cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63a850: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x63a850u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x63a854: 0x240703ff  addiu       $a3, $zero, 0x3FF
    ctx->pc = 0x63a854u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x63a858: 0x240803ff  addiu       $t0, $zero, 0x3FF
    ctx->pc = 0x63a858u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x63a85c: 0x240900ff  addiu       $t1, $zero, 0xFF
    ctx->pc = 0x63a85cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x63a860: 0x354affff  ori         $t2, $t2, 0xFFFF
    ctx->pc = 0x63a860u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)65535);
    // 0x63a864: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x63A864u;
    SET_GPR_U32(ctx, 31, 0x63A86Cu);
    ctx->pc = 0x63A868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63A864u;
    // 0x63a868: 0x240b0003  addiu       $t3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x63A864u, 0x63A86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63A86Cu;
label_63a86c:
    // 0x63a86c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x63a86cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x63a870: 0x3e00008  jr          $ra
    ctx->pc = 0x63A870u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x63A874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A870u;
        // 0x63a874: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63A870u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63A878u;
}
