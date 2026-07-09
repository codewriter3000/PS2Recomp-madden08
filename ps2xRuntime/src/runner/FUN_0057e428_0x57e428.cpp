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

// Function: FUN_0057e428
// Address: 0x57e428 - 0x57e4a0
void FUN_0057e428_0x57e428(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0057e428_0x57e428");
#endif

    switch (ctx->pc) {
        case 0x57e444u: goto label_57e444;
        case 0x57e44cu: goto label_57e44c;
        case 0x57e45cu: goto label_57e45c;
        case 0x57e46cu: goto label_57e46c;
        case 0x57e47cu: goto label_57e47c;
        case 0x57e488u: goto label_57e488;
        default: break;
    }

    ctx->pc = 0x57e428u;

    // 0x57e428: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x57e428u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x57e42c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x57e42cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x57e430: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x57e430u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57e434: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x57e434u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x57e438: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57e438u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57e43c: 0xc12439e  jal         func_490E78
    ctx->pc = 0x57E43Cu;
    SET_GPR_U32(ctx, 31, 0x57E444u);
    ctx->pc = 0x57E440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57E43Cu;
    // 0x57e440: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x490E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x490E78u, 0x57E43Cu, 0x57E444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57E444u;
label_57e444:
    // 0x57e444: 0xc15f7dc  jal         func_57DF70
    ctx->pc = 0x57E444u;
    SET_GPR_U32(ctx, 31, 0x57E44Cu);
    ctx->pc = 0x57E448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57E444u;
    // 0x57e448: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57DF70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57DF70u, 0x57E444u, 0x57E44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57E44Cu;
label_57e44c:
    // 0x57e44c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x57E44Cu;
    {
        const bool branch_taken_0x57e44c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57E450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57E44Cu;
        // 0x57e450: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57e44c) {
            ctx->pc = 0x57E48Cu;
            goto label_57e48c;
        }
    }
    ctx->pc = 0x57E454u;
    // 0x57e454: 0xc15f7e0  jal         func_57DF80
    ctx->pc = 0x57E454u;
    SET_GPR_U32(ctx, 31, 0x57E45Cu);
    ctx->pc = 0x57DF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57DF80u, 0x57E454u, 0x57E45Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57E45Cu;
label_57e45c:
    // 0x57e45c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x57E45Cu;
    {
        const bool branch_taken_0x57e45c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57E460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57E45Cu;
        // 0x57e460: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57e45c) {
            ctx->pc = 0x57E48Cu;
            goto label_57e48c;
        }
    }
    ctx->pc = 0x57E464u;
    // 0x57e464: 0xc15f826  jal         func_57E098
    ctx->pc = 0x57E464u;
    SET_GPR_U32(ctx, 31, 0x57E46Cu);
    ctx->pc = 0x57E098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57E098u, 0x57E464u, 0x57E46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57E46Cu;
label_57e46c:
    // 0x57e46c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x57E46Cu;
    {
        const bool branch_taken_0x57e46c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57E470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57E46Cu;
        // 0x57e470: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57e46c) {
            ctx->pc = 0x57E480u;
            goto label_57e480;
        }
    }
    ctx->pc = 0x57E474u;
    // 0x57e474: 0xc1f6302  jal         func_7D8C08
    ctx->pc = 0x57E474u;
    SET_GPR_U32(ctx, 31, 0x57E47Cu);
    ctx->pc = 0x57E478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57E474u;
    // 0x57e478: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8C08u, 0x57E474u, 0x57E47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57E47Cu;
label_57e47c:
    // 0x57e47c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x57e47cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_57e480:
    // 0x57e480: 0xc12442a  jal         func_4910A8
    ctx->pc = 0x57E480u;
    SET_GPR_U32(ctx, 31, 0x57E488u);
    ctx->pc = 0x57E484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57E480u;
    // 0x57e484: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4910A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4910A8u, 0x57E480u, 0x57E488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57E488u;
label_57e488:
    // 0x57e488: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x57e488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_57e48c:
    // 0x57e48c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x57e48cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x57e490: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x57e490u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57e494: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57e494u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57e498: 0x3e00008  jr          $ra
    ctx->pc = 0x57E498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57E49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57E498u;
        // 0x57e49c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57E498u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57E4A0u;
}
