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

// Function: FUN_00333950
// Address: 0x333950 - 0x333990
void FUN_00333950_0x333950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00333950_0x333950");
#endif

    switch (ctx->pc) {
        case 0x333964u: goto label_333964;
        case 0x33396cu: goto label_33396c;
        case 0x333974u: goto label_333974;
        case 0x33397cu: goto label_33397c;
        default: break;
    }

    ctx->pc = 0x333950u;

    // 0x333950: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x333950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x333954: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x333954u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x333958: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x333958u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x33395c: 0xc0cce3e  jal         func_3338F8
    ctx->pc = 0x33395Cu;
    SET_GPR_U32(ctx, 31, 0x333964u);
    ctx->pc = 0x333960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33395Cu;
    // 0x333960: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3338F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3338F8u, 0x33395Cu, 0x333964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333964u;
label_333964:
    // 0x333964: 0xc0ccea4  jal         func_333A90
    ctx->pc = 0x333964u;
    SET_GPR_U32(ctx, 31, 0x33396Cu);
    ctx->pc = 0x333968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333964u;
    // 0x333968: 0x2604002c  addiu       $a0, $s0, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x333A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x333A90u, 0x333964u, 0x33396Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33396Cu;
label_33396c:
    // 0x33396c: 0xc0cce2c  jal         func_3338B0
    ctx->pc = 0x33396Cu;
    SET_GPR_U32(ctx, 31, 0x333974u);
    ctx->pc = 0x333970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33396Cu;
    // 0x333970: 0x26040034  addiu       $a0, $s0, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3338B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3338B0u, 0x33396Cu, 0x333974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333974u;
label_333974:
    // 0x333974: 0xc0cce64  jal         func_333990
    ctx->pc = 0x333974u;
    SET_GPR_U32(ctx, 31, 0x33397Cu);
    ctx->pc = 0x333978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333974u;
    // 0x333978: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x333990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x333990u, 0x333974u, 0x33397Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33397Cu;
label_33397c:
    // 0x33397c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x33397cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333980: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x333980u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x333984: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x333984u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x333988: 0x3e00008  jr          $ra
    ctx->pc = 0x333988u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33398Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333988u;
        // 0x33398c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x333988u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x333990u;
}
