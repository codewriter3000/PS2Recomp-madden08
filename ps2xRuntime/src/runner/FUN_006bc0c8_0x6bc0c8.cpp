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

// Function: FUN_006bc0c8
// Address: 0x6bc0c8 - 0x6bc130
void FUN_006bc0c8_0x6bc0c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006bc0c8_0x6bc0c8");
#endif

    switch (ctx->pc) {
        case 0x6bc104u: goto label_6bc104;
        case 0x6bc114u: goto label_6bc114;
        case 0x6bc124u: goto label_6bc124;
        default: break;
    }

    ctx->pc = 0x6bc0c8u;

    // 0x6bc0c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6bc0c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6bc0cc: 0x8f83b990  lw          $v1, -0x4670($gp)
    ctx->pc = 0x6bc0ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bc0d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6bc0d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6bc0d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6bc0d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6bc0d8: 0x8c630010  lw          $v1, 0x10($v1)
    ctx->pc = 0x6bc0d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x6bc0dc: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6BC0DCu;
    {
        const bool branch_taken_0x6bc0dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x6bc0dc) {
            ctx->pc = 0x6BC10Cu;
            goto label_6bc10c;
        }
    }
    ctx->pc = 0x6BC0E4u;
    // 0x6bc0e4: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x6BC0E4u;
    {
        const bool branch_taken_0x6bc0e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BC0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BC0E4u;
        // 0x6bc0e8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bc0e4) {
            ctx->pc = 0x6BC0FCu;
            goto label_6bc0fc;
        }
    }
    ctx->pc = 0x6BC0ECu;
    // 0x6bc0ec: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6BC0ECu;
    {
        const bool branch_taken_0x6bc0ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6BC0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BC0ECu;
        // 0x6bc0f0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bc0ec) {
            ctx->pc = 0x6BC11Cu;
            goto label_6bc11c;
        }
    }
    ctx->pc = 0x6BC0F4u;
    // 0x6bc0f4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x6BC0F4u;
    {
        const bool branch_taken_0x6bc0f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6bc0f4) {
            ctx->pc = 0x6BC128u;
            goto label_6bc128;
        }
    }
    ctx->pc = 0x6BC0FCu;
label_6bc0fc:
    // 0x6bc0fc: 0xc1aefa8  jal         func_6BBEA0
    ctx->pc = 0x6BC0FCu;
    SET_GPR_U32(ctx, 31, 0x6BC104u);
    ctx->pc = 0x6BBEA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BBEA0u, 0x6BC0FCu, 0x6BC104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BC104u;
label_6bc104:
    // 0x6bc104: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6BC104u;
    {
        const bool branch_taken_0x6bc104 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BC108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BC104u;
        // 0x6bc108: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bc104) {
            ctx->pc = 0x6BC128u;
            goto label_6bc128;
        }
    }
    ctx->pc = 0x6BC10Cu;
label_6bc10c:
    // 0x6bc10c: 0xc1aefd6  jal         func_6BBF58
    ctx->pc = 0x6BC10Cu;
    SET_GPR_U32(ctx, 31, 0x6BC114u);
    ctx->pc = 0x6BBF58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BBF58u, 0x6BC10Cu, 0x6BC114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BC114u;
label_6bc114:
    // 0x6bc114: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6BC114u;
    {
        const bool branch_taken_0x6bc114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BC118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BC114u;
        // 0x6bc118: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bc114) {
            ctx->pc = 0x6BC128u;
            goto label_6bc128;
        }
    }
    ctx->pc = 0x6BC11Cu;
label_6bc11c:
    // 0x6bc11c: 0xc1af01a  jal         func_6BC068
    ctx->pc = 0x6BC11Cu;
    SET_GPR_U32(ctx, 31, 0x6BC124u);
    ctx->pc = 0x6BC068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BC068u, 0x6BC11Cu, 0x6BC124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BC124u;
label_6bc124:
    // 0x6bc124: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6bc124u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6bc128:
    // 0x6bc128: 0x3e00008  jr          $ra
    ctx->pc = 0x6BC128u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6BC12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BC128u;
        // 0x6bc12c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BC128u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6BC130u;
}
