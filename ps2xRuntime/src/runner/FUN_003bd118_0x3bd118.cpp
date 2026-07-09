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

// Function: FUN_003bd118
// Address: 0x3bd118 - 0x3bd160
void FUN_003bd118_0x3bd118(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003bd118_0x3bd118");
#endif

    switch (ctx->pc) {
        case 0x3bd138u: goto label_3bd138;
        case 0x3bd14cu: goto label_3bd14c;
        default: break;
    }

    ctx->pc = 0x3bd118u;

    // 0x3bd118: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3bd118u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3bd11c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3bd11cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3bd120: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3bd120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3bd124: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3bd124u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bd128: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3bd128u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bd12c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bd12cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3bd130: 0xc1197de  jal         func_465F78
    ctx->pc = 0x3BD130u;
    SET_GPR_U32(ctx, 31, 0x3BD138u);
    ctx->pc = 0x3BD134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD130u;
    // 0x3bd134: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465F78u, 0x3BD130u, 0x3BD138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD138u;
label_3bd138:
    // 0x3bd138: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3bd138u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3bd13c: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3BD13Cu;
    {
        const bool branch_taken_0x3bd13c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BD140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD13Cu;
        // 0x3bd140: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bd13c) {
            ctx->pc = 0x3BD150u;
            goto label_3bd150;
        }
    }
    ctx->pc = 0x3BD144u;
    // 0x3bd144: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x3BD144u;
    SET_GPR_U32(ctx, 31, 0x3BD14Cu);
    ctx->pc = 0x3BD148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BD144u;
    // 0x3bd148: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3BD144u, 0x3BD14Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BD14Cu;
label_3bd14c:
    // 0x3bd14c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3bd14cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3bd150:
    // 0x3bd150: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3bd150u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3bd154: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bd154u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3bd158: 0x3e00008  jr          $ra
    ctx->pc = 0x3BD158u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BD15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BD158u;
        // 0x3bd15c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BD158u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BD160u;
}
