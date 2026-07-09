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

// Function: FUN_0059f440
// Address: 0x59f440 - 0x59f498
void FUN_0059f440_0x59f440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0059f440_0x59f440");
#endif

    switch (ctx->pc) {
        case 0x59f460u: goto label_59f460;
        default: break;
    }

    ctx->pc = 0x59f440u;

    // 0x59f440: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x59f440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x59f444: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x59f444u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x59f448: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x59f448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x59f44c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x59f44cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x59f450: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x59f450u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59f454: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59f454u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x59f458: 0xc1672d4  jal         func_59CB50
    ctx->pc = 0x59F458u;
    SET_GPR_U32(ctx, 31, 0x59F460u);
    ctx->pc = 0x59F45Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59F458u;
    // 0x59f45c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CB50u, 0x59F458u, 0x59F460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F460u;
label_59f460:
    // 0x59f460: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x59f460u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59f464: 0x90620004  lbu         $v0, 0x4($v1)
    ctx->pc = 0x59f464u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x59f468: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x59F468u;
    {
        const bool branch_taken_0x59f468 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59F46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59F468u;
        // 0x59f46c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59f468) {
            ctx->pc = 0x59F484u;
            goto label_59f484;
        }
    }
    ctx->pc = 0x59F470u;
    // 0x59f470: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x59F470u;
    {
        const bool branch_taken_0x59f470 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x59F474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59F470u;
        // 0x59f474: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59f470) {
            ctx->pc = 0x59F480u;
            goto label_59f480;
        }
    }
    ctx->pc = 0x59F478u;
    // 0x59f478: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x59f478u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x59f47c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x59f47cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_59f480:
    // 0x59f480: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x59f480u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_59f484:
    // 0x59f484: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x59f484u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x59f488: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x59f488u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x59f48c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59f48cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59f490: 0x3e00008  jr          $ra
    ctx->pc = 0x59F490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59F494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59F490u;
        // 0x59f494: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59F490u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59F498u;
}
