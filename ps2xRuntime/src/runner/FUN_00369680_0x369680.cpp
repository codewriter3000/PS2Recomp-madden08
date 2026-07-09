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

// Function: FUN_00369680
// Address: 0x369680 - 0x3696cc
void FUN_00369680_0x369680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00369680_0x369680");
#endif

    switch (ctx->pc) {
        case 0x369690u: goto label_369690;
        default: break;
    }

    ctx->pc = 0x369680u;

    // 0x369680: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x369680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x369684: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x369684u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x369688: 0xc0da52c  jal         func_3694B0
    ctx->pc = 0x369688u;
    SET_GPR_U32(ctx, 31, 0x369690u);
    ctx->pc = 0x36968Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x369688u;
    // 0x36968c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3694B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3694B0u, 0x369688u, 0x369690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x369690u;
label_369690:
    // 0x369690: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x369690u;
    {
        const bool branch_taken_0x369690 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x369690) {
            ctx->pc = 0x369694u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x369690u;
            // 0x369694: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3696C0u;
            goto label_3696c0;
        }
    }
    ctx->pc = 0x369698u;
    // 0x369698: 0x8c42013c  lw          $v0, 0x13C($v0)
    ctx->pc = 0x369698u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 316)));
    // 0x36969c: 0x21502  srl         $v0, $v0, 20
    ctx->pc = 0x36969cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 20));
    // 0x3696a0: 0x304203ff  andi        $v0, $v0, 0x3FF
    ctx->pc = 0x3696a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1023);
    // 0x3696a4: 0x2c430064  sltiu       $v1, $v0, 0x64
    ctx->pc = 0x3696a4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)100) ? 1 : 0);
    // 0x3696a8: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3696A8u;
    {
        const bool branch_taken_0x3696a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3696ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3696A8u;
        // 0x3696ac: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3696a8) {
            ctx->pc = 0x3696B8u;
            goto label_3696b8;
        }
    }
    ctx->pc = 0x3696B0u;
    // 0x3696b0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3696B0u;
    {
        const bool branch_taken_0x3696b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3696B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3696B0u;
        // 0x3696b4: 0x42180b  movn        $v1, $v0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3696b0) {
            ctx->pc = 0x3696BCu;
            goto label_3696bc;
        }
    }
    ctx->pc = 0x3696B8u;
label_3696b8:
    // 0x3696b8: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x3696b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
label_3696bc:
    // 0x3696bc: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x3696bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_3696c0:
    // 0x3696c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3696c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3696c4: 0x3e00008  jr          $ra
    ctx->pc = 0x3696C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3696C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3696C4u;
        // 0x3696c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3696C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3696CCu;
}
