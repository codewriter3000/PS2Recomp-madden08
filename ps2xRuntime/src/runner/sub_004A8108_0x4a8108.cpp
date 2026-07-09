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

// Function: sub_004A8108
// Address: 0x4a8108 - 0x4a8168
void sub_004A8108_0x4a8108(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004A8108_0x4a8108");
#endif

    switch (ctx->pc) {
        case 0x4a8118u: goto label_4a8118;
        case 0x4a8138u: goto label_4a8138;
        case 0x4a8148u: goto label_4a8148;
        case 0x4a8158u: goto label_4a8158;
        default: break;
    }

    ctx->pc = 0x4a8108u;

    // 0x4a8108: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4a8108u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4a810c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a810cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a8110: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4A8110u;
    SET_GPR_U32(ctx, 31, 0x4A8118u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4A8110u, 0x4A8118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A8118u;
label_4a8118:
    // 0x4a8118: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4a8118u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a811c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x4a811cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4a8120: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4A8120u;
    {
        const bool branch_taken_0x4a8120 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4A8124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A8120u;
        // 0x4a8124: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a8120) {
            ctx->pc = 0x4A8140u;
            goto label_4a8140;
        }
    }
    ctx->pc = 0x4A8128u;
    // 0x4a8128: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4A8128u;
    {
        const bool branch_taken_0x4a8128 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4a8128) {
            ctx->pc = 0x4A8150u;
            goto label_4a8150;
        }
    }
    ctx->pc = 0x4A8130u;
    // 0x4a8130: 0xc158662  jal         func_561988
    ctx->pc = 0x4A8130u;
    SET_GPR_U32(ctx, 31, 0x4A8138u);
    ctx->pc = 0x561988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561988u, 0x4A8130u, 0x4A8138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A8138u;
label_4a8138:
    // 0x4a8138: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4A8138u;
    {
        const bool branch_taken_0x4a8138 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a8138) {
            ctx->pc = 0x4A8150u;
            goto label_4a8150;
        }
    }
    ctx->pc = 0x4A8140u;
label_4a8140:
    // 0x4a8140: 0xc158720  jal         func_561C80
    ctx->pc = 0x4A8140u;
    SET_GPR_U32(ctx, 31, 0x4A8148u);
    ctx->pc = 0x561C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561C80u, 0x4A8140u, 0x4A8148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A8148u;
label_4a8148:
    // 0x4a8148: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4A8148u;
    {
        const bool branch_taken_0x4a8148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A814Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A8148u;
        // 0x4a814c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a8148) {
            ctx->pc = 0x4A815Cu;
            goto label_4a815c;
        }
    }
    ctx->pc = 0x4A8150u;
label_4a8150:
    // 0x4a8150: 0xc176c18  jal         func_5DB060
    ctx->pc = 0x4A8150u;
    SET_GPR_U32(ctx, 31, 0x4A8158u);
    ctx->pc = 0x5DB060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB060u, 0x4A8150u, 0x4A8158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A8158u;
label_4a8158:
    // 0x4a8158: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a8158u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4a815c:
    // 0x4a815c: 0x3e00008  jr          $ra
    ctx->pc = 0x4A815Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A8160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A815Cu;
        // 0x4a8160: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A815Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A8164u;
    // 0x4a8164: 0x0  nop
    ctx->pc = 0x4a8164u;
    // NOP
}
