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

// Function: FUN_0083e3d8
// Address: 0x83e3d8 - 0x83e468
void FUN_0083e3d8_0x83e3d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0083e3d8_0x83e3d8");
#endif

    ctx->pc = 0x83e3d8u;

    // 0x83e3d8: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x83e3d8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83e3dc: 0x41100  sll         $v0, $a0, 4
    ctx->pc = 0x83e3dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x83e3e0: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x83e3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x83e3e4: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x83e3e4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x83e3e8: 0x71900  sll         $v1, $a3, 4
    ctx->pc = 0x83e3e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x83e3ec: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x83e3ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x83e3f0: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x83e3f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x83e3f4: 0x14440003  bne         $v0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x83E3F4u;
    {
        const bool branch_taken_0x83e3f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x83E3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83E3F4u;
        // 0x83e3f8: 0xa0482d  daddu       $t1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83e3f4) {
            ctx->pc = 0x83E404u;
            goto label_83e404;
        }
    }
    ctx->pc = 0x83E3FCu;
    // 0x83e3fc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x83E3FCu;
    {
        const bool branch_taken_0x83e3fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83E400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83E3FCu;
        // 0x83e400: 0xac690004  sw          $t1, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83e3fc) {
            ctx->pc = 0x83E408u;
            goto label_83e408;
        }
    }
    ctx->pc = 0x83E404u;
label_83e404:
    // 0x83e404: 0xac690008  sw          $t1, 0x8($v1)
    ctx->pc = 0x83e404u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 9));
label_83e408:
    // 0x83e408: 0x92900  sll         $a1, $t1, 4
    ctx->pc = 0x83e408u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 9), 4));
    // 0x83e40c: 0x43100  sll         $a2, $a0, 4
    ctx->pc = 0x83e40cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x83e410: 0xa82821  addu        $a1, $a1, $t0
    ctx->pc = 0x83e410u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x83e414: 0xc83021  addu        $a2, $a2, $t0
    ctx->pc = 0x83e414u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
    // 0x83e418: 0xaca70000  sw          $a3, 0x0($a1)
    ctx->pc = 0x83e418u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 7));
    // 0x83e41c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x83e41cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x83e420: 0x8cc40008  lw          $a0, 0x8($a2)
    ctx->pc = 0x83e420u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x83e424: 0xaca40008  sw          $a0, 0x8($a1)
    ctx->pc = 0x83e424u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 4));
    // 0x83e428: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x83e428u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x83e42c: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x83e42cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x83e430: 0x882021  addu        $a0, $a0, $t0
    ctx->pc = 0x83e430u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x83e434: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x83e434u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
    // 0x83e438: 0x8cc3000c  lw          $v1, 0xC($a2)
    ctx->pc = 0x83e438u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x83e43c: 0xaca3000c  sw          $v1, 0xC($a1)
    ctx->pc = 0x83e43cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 3));
    // 0x83e440: 0xac890000  sw          $t1, 0x0($a0)
    ctx->pc = 0x83e440u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 9));
    // 0x83e444: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x83e444u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x83e448: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x83e448u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x83e44c: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x83e44cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x83e450: 0xac490000  sw          $t1, 0x0($v0)
    ctx->pc = 0x83e450u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 9));
    // 0x83e454: 0xacc7000c  sw          $a3, 0xC($a2)
    ctx->pc = 0x83e454u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 7));
    // 0x83e458: 0xacc00004  sw          $zero, 0x4($a2)
    ctx->pc = 0x83e458u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 0));
    // 0x83e45c: 0xacc00008  sw          $zero, 0x8($a2)
    ctx->pc = 0x83e45cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
    // 0x83e460: 0x3e00008  jr          $ra
    ctx->pc = 0x83E460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83E464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83E460u;
        // 0x83e464: 0xacc00000  sw          $zero, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83E460u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83E468u;
}
