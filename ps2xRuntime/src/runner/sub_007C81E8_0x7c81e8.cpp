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

// Function: sub_007C81E8
// Address: 0x7c81e8 - 0x7c8240
void sub_007C81E8_0x7c81e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C81E8_0x7c81e8");
#endif

    switch (ctx->pc) {
        case 0x7c81f8u: goto label_7c81f8;
        default: break;
    }

    ctx->pc = 0x7c81e8u;

    // 0x7c81e8: 0x8f861d08  lw          $a2, 0x1D08($gp)
    ctx->pc = 0x7c81e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7432)));
    // 0x7c81ec: 0x10c00011  beqz        $a2, . + 4 + (0x11 << 2)
    ctx->pc = 0x7C81ECu;
    {
        const bool branch_taken_0x7c81ec = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C81F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C81ECu;
        // 0x7c81f0: 0x24c50008  addiu       $a1, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c81ec) {
            ctx->pc = 0x7C8234u;
            goto label_7c8234;
        }
    }
    ctx->pc = 0x7C81F4u;
    // 0x7c81f4: 0x8c870004  lw          $a3, 0x4($a0)
    ctx->pc = 0x7c81f4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_7c81f8:
    // 0x7c81f8: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x7c81f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x7c81fc: 0x5447000b  bnel        $v0, $a3, . + 4 + (0xB << 2)
    ctx->pc = 0x7C81FCu;
    {
        const bool branch_taken_0x7c81fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        if (branch_taken_0x7c81fc) {
            ctx->pc = 0x7C8200u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C81FCu;
            // 0x7c8200: 0x8cc60018  lw          $a2, 0x18($a2) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C822Cu;
            goto label_7c822c;
        }
    }
    ctx->pc = 0x7C8204u;
    // 0x7c8204: 0x94a30008  lhu         $v1, 0x8($a1)
    ctx->pc = 0x7c8204u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x7c8208: 0x94820008  lhu         $v0, 0x8($a0)
    ctx->pc = 0x7c8208u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x7c820c: 0x54620007  bnel        $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7C820Cu;
    {
        const bool branch_taken_0x7c820c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x7c820c) {
            ctx->pc = 0x7C8210u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C820Cu;
            // 0x7c8210: 0x8cc60018  lw          $a2, 0x18($a2) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C822Cu;
            goto label_7c822c;
        }
    }
    ctx->pc = 0x7C8214u;
    // 0x7c8214: 0x8ca3000c  lw          $v1, 0xC($a1)
    ctx->pc = 0x7c8214u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x7c8218: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x7c8218u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x7c821c: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7C821Cu;
    {
        const bool branch_taken_0x7c821c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x7c821c) {
            ctx->pc = 0x7C8220u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C821Cu;
            // 0x7c8220: 0x8cc60018  lw          $a2, 0x18($a2) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C822Cu;
            goto label_7c822c;
        }
    }
    ctx->pc = 0x7C8224u;
    // 0x7c8224: 0x3e00008  jr          $ra
    ctx->pc = 0x7C8224u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C8228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8224u;
        // 0x7c8228: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C8224u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C822Cu;
label_7c822c:
    // 0x7c822c: 0x14c0fff2  bnez        $a2, . + 4 + (-0xE << 2)
    ctx->pc = 0x7C822Cu;
    {
        const bool branch_taken_0x7c822c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C8230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C822Cu;
        // 0x7c8230: 0x24c50008  addiu       $a1, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c822c) {
            ctx->pc = 0x7C81F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c81f8;
        }
    }
    ctx->pc = 0x7C8234u;
label_7c8234:
    // 0x7c8234: 0x3e00008  jr          $ra
    ctx->pc = 0x7C8234u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C8238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8234u;
        // 0x7c8238: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C8234u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C823Cu;
    // 0x7c823c: 0x0  nop
    ctx->pc = 0x7c823cu;
    // NOP
}
