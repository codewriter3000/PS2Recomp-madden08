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

// Function: FUN_003af568
// Address: 0x3af568 - 0x3af5ac
void FUN_003af568_0x3af568(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003af568_0x3af568");
#endif

    switch (ctx->pc) {
        case 0x3af584u: goto label_3af584;
        case 0x3af594u: goto label_3af594;
        case 0x3af59cu: goto label_3af59c;
        default: break;
    }

    ctx->pc = 0x3af568u;

    // 0x3af568: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3af568u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3af56c: 0x8f8243a0  lw          $v0, 0x43A0($gp)
    ctx->pc = 0x3af56cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17312)));
    // 0x3af570: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3af570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3af574: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3af574u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3af578: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3af578u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3af57c: 0xc0ec210  jal         func_3B0840
    ctx->pc = 0x3AF57Cu;
    SET_GPR_U32(ctx, 31, 0x3AF584u);
    ctx->pc = 0x3AF580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AF57Cu;
    // 0x3af580: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0840u, 0x3AF57Cu, 0x3AF584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AF584u;
label_3af584:
    // 0x3af584: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3AF584u;
    {
        const bool branch_taken_0x3af584 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3af584) {
            ctx->pc = 0x3AF594u;
            goto label_3af594;
        }
    }
    ctx->pc = 0x3AF58Cu;
    // 0x3af58c: 0xc0fdd78  jal         func_3F75E0
    ctx->pc = 0x3AF58Cu;
    SET_GPR_U32(ctx, 31, 0x3AF594u);
    ctx->pc = 0x3AF590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AF58Cu;
    // 0x3af590: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F75E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F75E0u, 0x3AF58Cu, 0x3AF594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AF594u;
label_3af594:
    // 0x3af594: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x3AF594u;
    SET_GPR_U32(ctx, 31, 0x3AF59Cu);
    ctx->pc = 0x3AF598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AF594u;
    // 0x3af598: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3AF594u, 0x3AF59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AF59Cu;
label_3af59c:
    // 0x3af59c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3af59cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3af5a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3af5a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3af5a4: 0x3e00008  jr          $ra
    ctx->pc = 0x3AF5A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AF5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF5A4u;
        // 0x3af5a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AF5A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AF5ACu;
}
