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

// Function: FUN_00549608
// Address: 0x549608 - 0x549650
void FUN_00549608_0x549608(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00549608_0x549608");
#endif

    switch (ctx->pc) {
        case 0x549624u: goto label_549624;
        case 0x54963cu: goto label_54963c;
        default: break;
    }

    ctx->pc = 0x549608u;

    // 0x549608: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x549608u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x54960c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x54960cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x549610: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x549610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x549614: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x549614u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x549618: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x549618u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x54961c: 0xc18ef70  jal         func_63BDC0
    ctx->pc = 0x54961Cu;
    SET_GPR_U32(ctx, 31, 0x549624u);
    ctx->pc = 0x549620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54961Cu;
    // 0x549620: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63BDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63BDC0u, 0x54961Cu, 0x549624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x549624u;
label_549624:
    // 0x549624: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x549624u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x549628: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x549628u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54962c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x54962cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x549630: 0x24a541e8  addiu       $a1, $a1, 0x41E8
    ctx->pc = 0x549630u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16872));
    // 0x549634: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x549634u;
    SET_GPR_U32(ctx, 31, 0x54963Cu);
    ctx->pc = 0x549638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x549634u;
    // 0x549638: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x549634u, 0x54963Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54963Cu;
label_54963c:
    // 0x54963c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x54963cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x549640: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x549640u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x549644: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x549644u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x549648: 0x3e00008  jr          $ra
    ctx->pc = 0x549648u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54964Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x549648u;
        // 0x54964c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x549648u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x549650u;
}
