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

// Function: sub_002224F8
// Address: 0x2224f8 - 0x222598
void sub_002224F8_0x2224f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002224F8_0x2224f8");
#endif

    ctx->pc = 0x2224f8u;

    // 0x2224f8: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x2224f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2224fc: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x2224fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x222500: 0x10a2001e  beq         $a1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x222500u;
    {
        const bool branch_taken_0x222500 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x222504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222500u;
        // 0x222504: 0xa0e00000  sb          $zero, 0x0($a3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222500) {
            ctx->pc = 0x22257Cu;
            goto label_22257c;
        }
    }
    ctx->pc = 0x222508u;
    // 0x222508: 0x2ca20015  sltiu       $v0, $a1, 0x15
    ctx->pc = 0x222508u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x22250c: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x22250Cu;
    {
        const bool branch_taken_0x22250c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x222510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22250Cu;
        // 0x222510: 0x3c020014  lui         $v0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22250c) {
            ctx->pc = 0x22258Cu;
            goto label_22258c;
        }
    }
    ctx->pc = 0x222514u;
    // 0x222514: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x222514u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x222518: 0x24422b30  addiu       $v0, $v0, 0x2B30
    ctx->pc = 0x222518u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11056));
    // 0x22251c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x22251cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x222520: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x222520u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x222524: 0x800008  jr          $a0
    ctx->pc = 0x222524u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x22252Cu: goto label_22252c;
            case 0x22253Cu: goto label_22253c;
            case 0x222554u: goto label_222554;
            case 0x22256Cu: goto label_22256c;
            case 0x222588u: goto label_222588;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x222524u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x22252Cu;
label_22252c:
    // 0x22252c: 0x10c50014  beq         $a2, $a1, . + 4 + (0x14 << 2)
    ctx->pc = 0x22252Cu;
    {
        const bool branch_taken_0x22252c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
        ctx->pc = 0x222530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22252Cu;
        // 0x222530: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22252c) {
            ctx->pc = 0x222580u;
            goto label_222580;
        }
    }
    ctx->pc = 0x222534u;
    // 0x222534: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x222534u;
    {
        const bool branch_taken_0x222534 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x222538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222534u;
        // 0x222538: 0xa0e00000  sb          $zero, 0x0($a3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222534) {
            ctx->pc = 0x22258Cu;
            goto label_22258c;
        }
    }
    ctx->pc = 0x22253Cu;
label_22253c:
    // 0x22253c: 0x24c2fffb  addiu       $v0, $a2, -0x5
    ctx->pc = 0x22253cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967291));
    // 0x222540: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x222540u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x222544: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x222544u;
    {
        const bool branch_taken_0x222544 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x222548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222544u;
        // 0x222548: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222544) {
            ctx->pc = 0x222580u;
            goto label_222580;
        }
    }
    ctx->pc = 0x22254Cu;
    // 0x22254c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x22254Cu;
    {
        const bool branch_taken_0x22254c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x222550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22254Cu;
        // 0x222550: 0xa0e00000  sb          $zero, 0x0($a3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22254c) {
            ctx->pc = 0x22258Cu;
            goto label_22258c;
        }
    }
    ctx->pc = 0x222554u;
label_222554:
    // 0x222554: 0x24c2fff6  addiu       $v0, $a2, -0xA
    ctx->pc = 0x222554u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967286));
    // 0x222558: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x222558u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x22255c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x22255Cu;
    {
        const bool branch_taken_0x22255c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x222560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22255Cu;
        // 0x222560: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22255c) {
            ctx->pc = 0x222580u;
            goto label_222580;
        }
    }
    ctx->pc = 0x222564u;
    // 0x222564: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x222564u;
    {
        const bool branch_taken_0x222564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x222568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222564u;
        // 0x222568: 0xa0e00000  sb          $zero, 0x0($a3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222564) {
            ctx->pc = 0x22258Cu;
            goto label_22258c;
        }
    }
    ctx->pc = 0x22256Cu;
label_22256c:
    // 0x22256c: 0x24c2fff0  addiu       $v0, $a2, -0x10
    ctx->pc = 0x22256cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967280));
    // 0x222570: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x222570u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x222574: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x222574u;
    {
        const bool branch_taken_0x222574 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x222574) {
            ctx->pc = 0x222578u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x222574u;
            // 0x222578: 0xa0e00000  sb          $zero, 0x0($a3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22258Cu;
            goto label_22258c;
        }
    }
    ctx->pc = 0x22257Cu;
label_22257c:
    // 0x22257c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22257cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_222580:
    // 0x222580: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x222580u;
    {
        const bool branch_taken_0x222580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x222584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222580u;
        // 0x222584: 0xa0e20000  sb          $v0, 0x0($a3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222580) {
            ctx->pc = 0x22258Cu;
            goto label_22258c;
        }
    }
    ctx->pc = 0x222588u;
label_222588:
    // 0x222588: 0xa0e00000  sb          $zero, 0x0($a3)
    ctx->pc = 0x222588u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 0));
label_22258c:
    // 0x22258c: 0x3e00008  jr          $ra
    ctx->pc = 0x22258Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x222590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22258Cu;
        // 0x222590: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22258Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x222594u;
    // 0x222594: 0x0  nop
    ctx->pc = 0x222594u;
    // NOP
}
