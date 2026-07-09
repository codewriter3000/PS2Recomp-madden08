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

// Function: FUN_0027e440
// Address: 0x27e440 - 0x27e4a0
void FUN_0027e440_0x27e440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0027e440_0x27e440");
#endif

    switch (ctx->pc) {
        case 0x27e468u: goto label_27e468;
        case 0x27e48cu: goto label_27e48c;
        default: break;
    }

    ctx->pc = 0x27e440u;

    // 0x27e440: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x27e440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x27e444: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x27e444u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x27e448: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x27e448u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x27e44c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x27e44cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x27e450: 0x8e025690  lw          $v0, 0x5690($s0)
    ctx->pc = 0x27e450u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x885690u));
    // 0x27e454: 0x26115690  addiu       $s1, $s0, 0x5690
    ctx->pc = 0x27e454u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 22160));
    // 0x27e458: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x27E458u;
    {
        const bool branch_taken_0x27e458 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27E45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27E458u;
        // 0x27e45c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27e458) {
            ctx->pc = 0x27E484u;
            goto label_27e484;
        }
    }
    ctx->pc = 0x27E460u;
    // 0x27e460: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x27E460u;
    SET_GPR_U32(ctx, 31, 0x27E468u);
    ctx->pc = 0x27E464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27E460u;
    // 0x27e464: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x27E460u, 0x27E468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27E468u;
label_27e468:
    // 0x27e468: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x27e468u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x27e46c: 0xae005690  sw          $zero, 0x5690($s0)
    ctx->pc = 0x27e46cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 22160), GPR_U32(ctx, 0));
    // 0x27e470: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x27e470u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x27e474: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x27e474u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x27e478: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x27e478u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x27e47c: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x27e47cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x27e480: 0xaf80f3e8  sw          $zero, -0xC18($gp)
    ctx->pc = 0x27e480u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294964200), GPR_U32(ctx, 0));
label_27e484:
    // 0x27e484: 0xc1ba544  jal         func_6E9510
    ctx->pc = 0x27E484u;
    SET_GPR_U32(ctx, 31, 0x27E48Cu);
    ctx->pc = 0x27E488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27E484u;
    // 0x27e488: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9510u, 0x27E484u, 0x27E48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27E48Cu;
label_27e48c:
    // 0x27e48c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x27e48cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x27e490: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x27e490u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x27e494: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x27e494u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x27e498: 0x3e00008  jr          $ra
    ctx->pc = 0x27E498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27E49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27E498u;
        // 0x27e49c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27E498u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27E4A0u;
}
