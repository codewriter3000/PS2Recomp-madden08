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

// Function: sub_002AC560
// Address: 0x2ac560 - 0x2ac5d8
void sub_002AC560_0x2ac560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002AC560_0x2ac560");
#endif

    ctx->pc = 0x2ac560u;

    // 0x2ac560: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ac560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ac564: 0x10820011  beq         $a0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2AC564u;
    {
        const bool branch_taken_0x2ac564 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2AC568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC564u;
        // 0x2ac568: 0x28820002  slti        $v0, $a0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac564) {
            ctx->pc = 0x2AC5ACu;
            goto label_2ac5ac;
        }
    }
    ctx->pc = 0x2AC56Cu;
    // 0x2ac56c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2AC56Cu;
    {
        const bool branch_taken_0x2ac56c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ac56c) {
            ctx->pc = 0x2AC570u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AC56Cu;
            // 0x2ac570: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AC584u;
            goto label_2ac584;
        }
    }
    ctx->pc = 0x2AC574u;
    // 0x2ac574: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2AC574u;
    {
        const bool branch_taken_0x2ac574 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AC578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC574u;
        // 0x2ac578: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac574) {
            ctx->pc = 0x2AC59Cu;
            goto label_2ac59c;
        }
    }
    ctx->pc = 0x2AC57Cu;
    // 0x2ac57c: 0x3e00008  jr          $ra
    ctx->pc = 0x2AC57Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AC57Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AC584u;
label_2ac584:
    // 0x2ac584: 0x1082000c  beq         $a0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2AC584u;
    {
        const bool branch_taken_0x2ac584 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2AC588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC584u;
        // 0x2ac588: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac584) {
            ctx->pc = 0x2AC5B8u;
            goto label_2ac5b8;
        }
    }
    ctx->pc = 0x2AC58Cu;
    // 0x2ac58c: 0x1082000d  beq         $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2AC58Cu;
    {
        const bool branch_taken_0x2ac58c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2AC590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC58Cu;
        // 0x2ac590: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac58c) {
            ctx->pc = 0x2AC5C4u;
            goto label_2ac5c4;
        }
    }
    ctx->pc = 0x2AC594u;
    // 0x2ac594: 0x3e00008  jr          $ra
    ctx->pc = 0x2AC594u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AC594u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AC59Cu;
label_2ac59c:
    // 0x2ac59c: 0x8c432878  lw          $v1, 0x2878($v0)
    ctx->pc = 0x2ac59cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 10360)));
    // 0x2ac5a0: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x2ac5a0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x2ac5a4: 0x3e00008  jr          $ra
    ctx->pc = 0x2AC5A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AC5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC5A4u;
        // 0x2ac5a8: 0xacc00000  sw          $zero, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AC5A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AC5ACu;
label_2ac5ac:
    // 0x2ac5ac: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x2ac5acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x2ac5b0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2AC5B0u;
    {
        const bool branch_taken_0x2ac5b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AC5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC5B0u;
        // 0x2ac5b4: 0x8c43287c  lw          $v1, 0x287C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 10364)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac5b0) {
            ctx->pc = 0x2AC5C8u;
            goto label_2ac5c8;
        }
    }
    ctx->pc = 0x2AC5B8u;
label_2ac5b8:
    // 0x2ac5b8: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x2ac5b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x2ac5bc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2AC5BCu;
    {
        const bool branch_taken_0x2ac5bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AC5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC5BCu;
        // 0x2ac5c0: 0x8c432880  lw          $v1, 0x2880($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 10368)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac5bc) {
            ctx->pc = 0x2AC5C8u;
            goto label_2ac5c8;
        }
    }
    ctx->pc = 0x2AC5C4u;
label_2ac5c4:
    // 0x2ac5c4: 0x8c432884  lw          $v1, 0x2884($v0)
    ctx->pc = 0x2ac5c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 10372)));
label_2ac5c8:
    // 0x2ac5c8: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x2ac5c8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x2ac5cc: 0x3e00008  jr          $ra
    ctx->pc = 0x2AC5CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AC5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC5CCu;
        // 0x2ac5d0: 0xacc40000  sw          $a0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AC5CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AC5D4u;
    // 0x2ac5d4: 0x0  nop
    ctx->pc = 0x2ac5d4u;
    // NOP
}
