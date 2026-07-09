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

// Function: FUN_00794330
// Address: 0x794330 - 0x7943a0
void FUN_00794330_0x794330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00794330_0x794330");
#endif

    switch (ctx->pc) {
        case 0x794358u: goto label_794358;
        default: break;
    }

    ctx->pc = 0x794330u;

    // 0x794330: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x794330u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x794334: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x794334u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x794338: 0x24420440  addiu       $v0, $v0, 0x440
    ctx->pc = 0x794338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1088));
    // 0x79433c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x79433cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x794340: 0x8c460304  lw          $a2, 0x304($v0)
    ctx->pc = 0x794340u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 772)));
    // 0x794344: 0x90c20062  lbu         $v0, 0x62($a2)
    ctx->pc = 0x794344u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 98)));
    // 0x794348: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x794348u;
    {
        const bool branch_taken_0x794348 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79434Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x794348u;
        // 0x79434c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x794348) {
            ctx->pc = 0x794388u;
            goto label_794388;
        }
    }
    ctx->pc = 0x794350u;
    // 0x794350: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x794350u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x794354: 0x24c30034  addiu       $v1, $a2, 0x34
    ctx->pc = 0x794354u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 52));
label_794358:
    // 0x794358: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x794358u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x79435c: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x79435cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x794360: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x794360u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x794364: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x794364u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x794368: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x794368u;
    {
        const bool branch_taken_0x794368 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x794368) {
            ctx->pc = 0x79436Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x794368u;
            // 0x79436c: 0x2484ffff  addiu       $a0, $a0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x794380u;
            goto label_794380;
        }
    }
    ctx->pc = 0x794370u;
    // 0x794370: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x794370u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x794374: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x794374u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x794378: 0x22c03  sra         $a1, $v0, 16
    ctx->pc = 0x794378u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 16));
    // 0x79437c: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x79437cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
label_794380:
    // 0x794380: 0x1480fff5  bnez        $a0, . + 4 + (-0xB << 2)
    ctx->pc = 0x794380u;
    {
        const bool branch_taken_0x794380 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x794384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x794380u;
        // 0x794384: 0x24630002  addiu       $v1, $v1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x794380) {
            ctx->pc = 0x794358u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_794358;
        }
    }
    ctx->pc = 0x794388u;
label_794388:
    // 0x794388: 0x94c20040  lhu         $v0, 0x40($a2)
    ctx->pc = 0x794388u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 64)));
    // 0x79438c: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x79438cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x794390: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x794390u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x794394: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x794394u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x794398: 0x3e00008  jr          $ra
    ctx->pc = 0x794398u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79439Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x794398u;
        // 0x79439c: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x794398u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7943A0u;
}
