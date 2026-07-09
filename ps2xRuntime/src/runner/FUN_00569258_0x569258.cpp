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

// Function: FUN_00569258
// Address: 0x569258 - 0x5692b0
void FUN_00569258_0x569258(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00569258_0x569258");
#endif

    switch (ctx->pc) {
        case 0x569274u: goto label_569274;
        case 0x569284u: goto label_569284;
        case 0x56928cu: goto label_56928c;
        case 0x569294u: goto label_569294;
        case 0x56929cu: goto label_56929c;
        default: break;
    }

    ctx->pc = 0x569258u;

    // 0x569258: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x569258u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x56925c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x56925cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x569260: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x569260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x569264: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x569264u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x569268: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x569268u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x56926c: 0xc16b384  jal         func_5ACE10
    ctx->pc = 0x56926Cu;
    SET_GPR_U32(ctx, 31, 0x569274u);
    ctx->pc = 0x569270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56926Cu;
    // 0x569270: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ACE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ACE10u, 0x56926Cu, 0x569274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569274u;
label_569274:
    // 0x569274: 0x2406005a  addiu       $a2, $zero, 0x5A
    ctx->pc = 0x569274u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x569278: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x569278u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x56927c: 0xc140c56  jal         func_503158
    ctx->pc = 0x56927Cu;
    SET_GPR_U32(ctx, 31, 0x569284u);
    ctx->pc = 0x569280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56927Cu;
    // 0x569280: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x503158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x503158u, 0x56927Cu, 0x569284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569284u;
label_569284:
    // 0x569284: 0xc15a39a  jal         func_568E68
    ctx->pc = 0x569284u;
    SET_GPR_U32(ctx, 31, 0x56928Cu);
    ctx->pc = 0x569288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x569284u;
    // 0x569288: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x568E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x568E68u, 0x569284u, 0x56928Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56928Cu;
label_56928c:
    // 0x56928c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x56928Cu;
    SET_GPR_U32(ctx, 31, 0x569294u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x56928Cu, 0x569294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x569294u;
label_569294:
    // 0x569294: 0xc15a1ec  jal         func_5687B0
    ctx->pc = 0x569294u;
    SET_GPR_U32(ctx, 31, 0x56929Cu);
    ctx->pc = 0x569298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x569294u;
    // 0x569298: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5687B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5687B0u, 0x569294u, 0x56929Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56929Cu;
label_56929c:
    // 0x56929c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x56929cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5692a0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5692a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5692a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5692a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5692a8: 0x3e00008  jr          $ra
    ctx->pc = 0x5692A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5692ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5692A8u;
        // 0x5692ac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5692A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5692B0u;
}
