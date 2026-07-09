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

// Function: sub_00803670
// Address: 0x803670 - 0x803700
void sub_00803670_0x803670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00803670_0x803670");
#endif

    ctx->pc = 0x803670u;

    // 0x803670: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x803670u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x803674: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x803674u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x803678: 0x2cc20001  sltiu       $v0, $a2, 0x1
    ctx->pc = 0x803678u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x80367c: 0x64080  sll         $t0, $a2, 2
    ctx->pc = 0x80367cu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x803680: 0x24880  sll         $t1, $v0, 2
    ctx->pc = 0x803680u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x803684: 0xa92021  addu        $a0, $a1, $t1
    ctx->pc = 0x803684u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
    // 0x803688: 0x8c870000  lw          $a3, 0x0($a0)
    ctx->pc = 0x803688u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x80368c: 0xe81821  addu        $v1, $a3, $t0
    ctx->pc = 0x80368cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x803690: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x803690u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x803694: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x803694u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x803698: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x803698u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x80369c: 0x54600001  bnel        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x80369Cu;
    {
        const bool branch_taken_0x80369c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x80369c) {
            ctx->pc = 0x8036A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80369Cu;
            // 0x8036a0: 0xac650008  sw          $a1, 0x8($v1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8036A4u;
            goto label_8036a4;
        }
    }
    ctx->pc = 0x8036A4u;
label_8036a4:
    // 0x8036a4: 0x50e00004  beql        $a3, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x8036A4u;
    {
        const bool branch_taken_0x8036a4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x8036a4) {
            ctx->pc = 0x8036A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8036A4u;
            // 0x8036a8: 0x8ca30008  lw          $v1, 0x8($a1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8036B8u;
            goto label_8036b8;
        }
    }
    ctx->pc = 0x8036ACu;
    // 0x8036ac: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x8036acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x8036b0: 0xace20008  sw          $v0, 0x8($a3)
    ctx->pc = 0x8036b0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 2));
    // 0x8036b4: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x8036b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_8036b8:
    // 0x8036b8: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x8036B8u;
    {
        const bool branch_taken_0x8036b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x8036BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8036B8u;
        // 0x8036bc: 0x682021  addu        $a0, $v1, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8036b8) {
            ctx->pc = 0x8036DCu;
            goto label_8036dc;
        }
    }
    ctx->pc = 0x8036C0u;
    // 0x8036c0: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x8036c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x8036c4: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8036C4u;
    {
        const bool branch_taken_0x8036c4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x8036C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8036C4u;
        // 0x8036c8: 0x691021  addu        $v0, $v1, $t1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8036c4) {
            ctx->pc = 0x8036D4u;
            goto label_8036d4;
        }
    }
    ctx->pc = 0x8036CCu;
    // 0x8036cc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x8036CCu;
    {
        const bool branch_taken_0x8036cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8036D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8036CCu;
        // 0x8036d0: 0xac870000  sw          $a3, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8036cc) {
            ctx->pc = 0x8036E0u;
            goto label_8036e0;
        }
    }
    ctx->pc = 0x8036D4u;
label_8036d4:
    // 0x8036d4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x8036D4u;
    {
        const bool branch_taken_0x8036d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8036D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8036D4u;
        // 0x8036d8: 0xac470000  sw          $a3, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8036d4) {
            ctx->pc = 0x8036E0u;
            goto label_8036e0;
        }
    }
    ctx->pc = 0x8036DCu;
label_8036dc:
    // 0x8036dc: 0xad470000  sw          $a3, 0x0($t2)
    ctx->pc = 0x8036dcu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 7));
label_8036e0:
    // 0x8036e0: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x8036e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x8036e4: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x8036e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x8036e8: 0x10a00002  beqz        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x8036E8u;
    {
        const bool branch_taken_0x8036e8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x8036ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8036E8u;
        // 0x8036ec: 0xac450000  sw          $a1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8036e8) {
            ctx->pc = 0x8036F4u;
            goto label_8036f4;
        }
    }
    ctx->pc = 0x8036F0u;
    // 0x8036f0: 0xaca70008  sw          $a3, 0x8($a1)
    ctx->pc = 0x8036f0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 7));
label_8036f4:
    // 0x8036f4: 0x3e00008  jr          $ra
    ctx->pc = 0x8036F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8036F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8036FCu;
    // 0x8036fc: 0x0  nop
    ctx->pc = 0x8036fcu;
    // NOP
}
