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

// Function: FUN_00450040
// Address: 0x450040 - 0x450098
void FUN_00450040_0x450040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00450040_0x450040");
#endif

    switch (ctx->pc) {
        case 0x450054u: goto label_450054;
        case 0x450064u: goto label_450064;
        case 0x450074u: goto label_450074;
        default: break;
    }

    ctx->pc = 0x450040u;

    // 0x450040: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x450040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x450044: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x450044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x450048: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x450048u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x45004c: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x45004Cu;
    SET_GPR_U32(ctx, 31, 0x450054u);
    ctx->pc = 0x450050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45004Cu;
    // 0x450050: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x45004Cu, 0x450054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x450054u;
label_450054:
    // 0x450054: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x450054u;
    {
        const bool branch_taken_0x450054 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x450054) {
            ctx->pc = 0x450058u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x450054u;
            // 0x450058: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x450084u;
            goto label_450084;
        }
    }
    ctx->pc = 0x45005Cu;
    // 0x45005c: 0xc187774  jal         func_61DDD0
    ctx->pc = 0x45005Cu;
    SET_GPR_U32(ctx, 31, 0x450064u);
    ctx->pc = 0x61DDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DDD0u, 0x45005Cu, 0x450064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x450064u;
label_450064:
    // 0x450064: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x450064u;
    {
        const bool branch_taken_0x450064 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x450068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x450064u;
        // 0x450068: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x450064) {
            ctx->pc = 0x450088u;
            goto label_450088;
        }
    }
    ctx->pc = 0x45006Cu;
    // 0x45006c: 0xc15709a  jal         func_55C268
    ctx->pc = 0x45006Cu;
    SET_GPR_U32(ctx, 31, 0x450074u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x45006Cu, 0x450074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x450074u;
label_450074:
    // 0x450074: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x450074u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x450078: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x450078u;
    {
        const bool branch_taken_0x450078 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x45007Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x450078u;
        // 0x45007c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x450078) {
            ctx->pc = 0x450088u;
            goto label_450088;
        }
    }
    ctx->pc = 0x450080u;
    // 0x450080: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x450080u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_450084:
    // 0x450084: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x450084u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_450088:
    // 0x450088: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x450088u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x45008c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x45008cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x450090: 0x3e00008  jr          $ra
    ctx->pc = 0x450090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x450094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x450090u;
        // 0x450094: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x450090u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x450098u;
}
