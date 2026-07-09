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

// Function: FUN_007d2670
// Address: 0x7d2670 - 0x7d26cc
void FUN_007d2670_0x7d2670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007d2670_0x7d2670");
#endif

    switch (ctx->pc) {
        case 0x7d26b8u: goto label_7d26b8;
        default: break;
    }

    ctx->pc = 0x7d2670u;

    // 0x7d2670: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7d2670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7d2674: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x7d2674u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d2678: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7d2678u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7d267c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7d267cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d2680: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x7d2680u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x7d2684: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x7D2684u;
    {
        const bool branch_taken_0x7d2684 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D2688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2684u;
        // 0x7d2688: 0x8c830008  lw          $v1, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d2684) {
            ctx->pc = 0x7D26BCu;
            goto label_7d26bc;
        }
    }
    ctx->pc = 0x7D268Cu;
    // 0x7d268c: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x7d268cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x7d2690: 0x30420200  andi        $v0, $v0, 0x200
    ctx->pc = 0x7d2690u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)512);
    // 0x7d2694: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7D2694u;
    {
        const bool branch_taken_0x7d2694 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D2698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2694u;
        // 0x7d2698: 0x2466000e  addiu       $a2, $v1, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d2694) {
            ctx->pc = 0x7D26B8u;
            goto label_7d26b8;
        }
    }
    ctx->pc = 0x7D269Cu;
    // 0x7d269c: 0x90e20008  lbu         $v0, 0x8($a3)
    ctx->pc = 0x7d269cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x7d26a0: 0x84640000  lh          $a0, 0x0($v1)
    ctx->pc = 0x7d26a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7d26a4: 0xa062000e  sb          $v0, 0xE($v1)
    ctx->pc = 0x7d26a4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 14), (uint8_t)GPR_U32(ctx, 2));
    // 0x7d26a8: 0x84650002  lh          $a1, 0x2($v1)
    ctx->pc = 0x7d26a8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x7d26ac: 0x90e20009  lbu         $v0, 0x9($a3)
    ctx->pc = 0x7d26acu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 9)));
    // 0x7d26b0: 0xc20c250  jal         func_830940
    ctx->pc = 0x7D26B0u;
    SET_GPR_U32(ctx, 31, 0x7D26B8u);
    ctx->pc = 0x7D26B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D26B0u;
    // 0x7d26b4: 0xa062000f  sb          $v0, 0xF($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 15), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x830940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x830940u, 0x7D26B0u, 0x7D26B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D26B8u;
label_7d26b8:
    // 0x7d26b8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7d26b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7d26bc:
    // 0x7d26bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7d26bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d26c0: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x7d26c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d26c4: 0x3e00008  jr          $ra
    ctx->pc = 0x7D26C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D26C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D26C4u;
        // 0x7d26c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D26C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D26CCu;
}
