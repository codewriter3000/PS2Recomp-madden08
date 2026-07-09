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

// Function: FUN_0046f568
// Address: 0x46f568 - 0x46f5c8
void FUN_0046f568_0x46f568(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0046f568_0x46f568");
#endif

    ctx->pc = 0x46f568u;

    // 0x46f568: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x46f568u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x46f56c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x46f56cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x46f570: 0x1082000e  beq         $a0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x46F570u;
    {
        const bool branch_taken_0x46f570 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x46F574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46F570u;
        // 0x46f574: 0x3463ffff  ori         $v1, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x46f570) {
            ctx->pc = 0x46F5ACu;
            goto label_46f5ac;
        }
    }
    ctx->pc = 0x46F578u;
    // 0x46f578: 0x28820002  slti        $v0, $a0, 0x2
    ctx->pc = 0x46f578u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x46f57c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x46F57Cu;
    {
        const bool branch_taken_0x46f57c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x46F580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46F57Cu;
        // 0x46f580: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46f57c) {
            ctx->pc = 0x46F594u;
            goto label_46f594;
        }
    }
    ctx->pc = 0x46F584u;
    // 0x46f584: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x46F584u;
    {
        const bool branch_taken_0x46f584 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x46F588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46F584u;
        // 0x46f588: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46f584) {
            ctx->pc = 0x46F5A4u;
            goto label_46f5a4;
        }
    }
    ctx->pc = 0x46F58Cu;
    // 0x46f58c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x46F58Cu;
    {
        const bool branch_taken_0x46f58c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x46f58c) {
            ctx->pc = 0x46F5C0u;
            goto label_46f5c0;
        }
    }
    ctx->pc = 0x46F594u;
label_46f594:
    // 0x46f594: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x46F594u;
    {
        const bool branch_taken_0x46f594 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x46F598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46F594u;
        // 0x46f598: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46f594) {
            ctx->pc = 0x46F5B4u;
            goto label_46f5b4;
        }
    }
    ctx->pc = 0x46F59Cu;
    // 0x46f59c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x46F59Cu;
    {
        const bool branch_taken_0x46f59c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x46f59c) {
            ctx->pc = 0x46F5C0u;
            goto label_46f5c0;
        }
    }
    ctx->pc = 0x46F5A4u;
label_46f5a4:
    // 0x46f5a4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x46F5A4u;
    {
        const bool branch_taken_0x46f5a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x46F5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46F5A4u;
        // 0x46f5a8: 0x3c03424e  lui         $v1, 0x424E (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16974 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46f5a4) {
            ctx->pc = 0x46F5B8u;
            goto label_46f5b8;
        }
    }
    ctx->pc = 0x46F5ACu;
label_46f5ac:
    // 0x46f5ac: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x46F5ACu;
    {
        const bool branch_taken_0x46f5ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x46F5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46F5ACu;
        // 0x46f5b0: 0x3c03534e  lui         $v1, 0x534E (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21326 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46f5ac) {
            ctx->pc = 0x46F5B8u;
            goto label_46f5b8;
        }
    }
    ctx->pc = 0x46F5B4u;
label_46f5b4:
    // 0x46f5b4: 0x3c03474e  lui         $v1, 0x474E
    ctx->pc = 0x46f5b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18254 << 16));
label_46f5b8:
    // 0x46f5b8: 0x3463434d  ori         $v1, $v1, 0x434D
    ctx->pc = 0x46f5b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)17229);
    // 0x46f5bc: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x46f5bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_46f5c0:
    // 0x46f5c0: 0x3e00008  jr          $ra
    ctx->pc = 0x46F5C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46F5C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46F5C8u;
}
