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

// Function: sub_0063C210
// Address: 0x63c210 - 0x63c288
void sub_0063C210_0x63c210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0063C210_0x63c210");
#endif

    ctx->pc = 0x63c210u;

    // 0x63c210: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x63c210u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x63c214: 0x430c0  sll         $a2, $a0, 3
    ctx->pc = 0x63c214u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x63c218: 0x244803c0  addiu       $t0, $v0, 0x3C0
    ctx->pc = 0x63c218u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 960));
    // 0x63c21c: 0x1061821  addu        $v1, $t0, $a2
    ctx->pc = 0x63c21cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
    // 0x63c220: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x63c220u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x63c224: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x63c224u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x63c228: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x63C228u;
    {
        const bool branch_taken_0x63c228 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x63C22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C228u;
        // 0x63c22c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c228) {
            ctx->pc = 0x63C24Cu;
            goto label_63c24c;
        }
    }
    ctx->pc = 0x63C230u;
    // 0x63c230: 0xc81821  addu        $v1, $a2, $t0
    ctx->pc = 0x63c230u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
    // 0x63c234: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x63c234u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x63c238: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x63c238u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x63c23c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x63C23Cu;
    {
        const bool branch_taken_0x63c23c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x63C240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C23Cu;
        // 0x63c240: 0x3c03008d  lui         $v1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c23c) {
            ctx->pc = 0x63C250u;
            goto label_63c250;
        }
    }
    ctx->pc = 0x63C244u;
    // 0x63c244: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x63C244u;
    {
        const bool branch_taken_0x63c244 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63C248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C244u;
        // 0x63c248: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c244) {
            ctx->pc = 0x63C27Cu;
            goto label_63c27c;
        }
    }
    ctx->pc = 0x63C24Cu;
label_63c24c:
    // 0x63c24c: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x63c24cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
label_63c250:
    // 0x63c250: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x63c250u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x63c254: 0x24630468  addiu       $v1, $v1, 0x468
    ctx->pc = 0x63c254u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1128));
    // 0x63c258: 0x831021  addu        $v0, $a0, $v1
    ctx->pc = 0x63c258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x63c25c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x63c25cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x63c260: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x63C260u;
    {
        const bool branch_taken_0x63c260 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x63C264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C260u;
        // 0x63c264: 0x641821  addu        $v1, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c260) {
            ctx->pc = 0x63C27Cu;
            goto label_63c27c;
        }
    }
    ctx->pc = 0x63C268u;
    // 0x63c268: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x63c268u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x63c26c: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x63c26cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x63c270: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x63C270u;
    {
        const bool branch_taken_0x63c270 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x63C274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C270u;
        // 0x63c274: 0xa6102a  slt         $v0, $a1, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x63c270) {
            ctx->pc = 0x63C27Cu;
            goto label_63c27c;
        }
    }
    ctx->pc = 0x63C278u;
    // 0x63c278: 0x38470001  xori        $a3, $v0, 0x1
    ctx->pc = 0x63c278u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_63c27c:
    // 0x63c27c: 0x3e00008  jr          $ra
    ctx->pc = 0x63C27Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x63C280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63C27Cu;
        // 0x63c280: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63C27Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63C284u;
    // 0x63c284: 0x0  nop
    ctx->pc = 0x63c284u;
    // NOP
}
