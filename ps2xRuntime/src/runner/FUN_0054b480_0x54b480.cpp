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

// Function: FUN_0054b480
// Address: 0x54b480 - 0x54b4e8
void FUN_0054b480_0x54b480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0054b480_0x54b480");
#endif

    switch (ctx->pc) {
        case 0x54b4a8u: goto label_54b4a8;
        default: break;
    }

    ctx->pc = 0x54b480u;

    // 0x54b480: 0x8f828ee0  lw          $v0, -0x7120($gp)
    ctx->pc = 0x54b480u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938336)));
    // 0x54b484: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x54B484u;
    {
        const bool branch_taken_0x54b484 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x54B488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54B484u;
        // 0x54b488: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x54b484) {
            ctx->pc = 0x54B4E0u;
            goto label_54b4e0;
        }
    }
    ctx->pc = 0x54B48Cu;
    // 0x54b48c: 0x94470004  lhu         $a3, 0x4($v0)
    ctx->pc = 0x54b48cu;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x54b490: 0x10e00013  beqz        $a3, . + 4 + (0x13 << 2)
    ctx->pc = 0x54B490u;
    {
        const bool branch_taken_0x54b490 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x54B494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54B490u;
        // 0x54b494: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54b490) {
            ctx->pc = 0x54B4E0u;
            goto label_54b4e0;
        }
    }
    ctx->pc = 0x54B498u;
    // 0x54b498: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x54b498u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b49c: 0x2409fffe  addiu       $t1, $zero, -0x2
    ctx->pc = 0x54b49cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x54b4a0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x54b4a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b4a4: 0x0  nop
    ctx->pc = 0x54b4a4u;
    // NOP
label_54b4a8:
    // 0x54b4a8: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x54b4a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x54b4ac: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x54b4acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x54b4b0: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x54B4B0u;
    {
        const bool branch_taken_0x54b4b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x54B4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54B4B0u;
        // 0x54b4b4: 0x8c430004  lw          $v1, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54b4b0) {
            ctx->pc = 0x54B4C4u;
            goto label_54b4c4;
        }
    }
    ctx->pc = 0x54B4B8u;
    // 0x54b4b8: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x54b4b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x54b4bc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x54B4BCu;
    {
        const bool branch_taken_0x54b4bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x54B4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54B4BCu;
        // 0x54b4c0: 0x34420001  ori         $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x54b4bc) {
            ctx->pc = 0x54B4CCu;
            goto label_54b4cc;
        }
    }
    ctx->pc = 0x54B4C4u;
label_54b4c4:
    // 0x54b4c4: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x54b4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x54b4c8: 0x491024  and         $v0, $v0, $t1
    ctx->pc = 0x54b4c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 9));
label_54b4cc:
    // 0x54b4cc: 0xac620014  sw          $v0, 0x14($v1)
    ctx->pc = 0x54b4ccu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
    // 0x54b4d0: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x54b4d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x54b4d4: 0xa7102b  sltu        $v0, $a1, $a3
    ctx->pc = 0x54b4d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x54b4d8: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x54B4D8u;
    {
        const bool branch_taken_0x54b4d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x54B4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54B4D8u;
        // 0x54b4dc: 0x24c60aa0  addiu       $a2, $a2, 0xAA0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2720));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54b4d8) {
            ctx->pc = 0x54B4A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54b4a8;
        }
    }
    ctx->pc = 0x54B4E0u;
label_54b4e0:
    // 0x54b4e0: 0x3e00008  jr          $ra
    ctx->pc = 0x54B4E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54B4E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54B4E8u;
}
