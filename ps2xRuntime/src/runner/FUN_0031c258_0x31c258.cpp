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

// Function: FUN_0031c258
// Address: 0x31c258 - 0x31c2ac
void FUN_0031c258_0x31c258(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0031c258_0x31c258");
#endif

    switch (ctx->pc) {
        case 0x31c284u: goto label_31c284;
        case 0x31c298u: goto label_31c298;
        default: break;
    }

    ctx->pc = 0x31c258u;

    // 0x31c258: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x31c258u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x31c25c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31c25cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x31c260: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x31c260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x31c264: 0x24427a40  addiu       $v0, $v0, 0x7A40
    ctx->pc = 0x31c264u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31296));
    // 0x31c268: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x31c268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x31c26c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x31c26cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31c270: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x31c270u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x31c274: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x31c274u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31c278: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x31c278u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x31c27c: 0xc0c7030  jal         func_31C0C0
    ctx->pc = 0x31C27Cu;
    SET_GPR_U32(ctx, 31, 0x31C284u);
    ctx->pc = 0x31C280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31C27Cu;
    // 0x31c280: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C0C0u, 0x31C27Cu, 0x31C284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31C284u;
label_31c284:
    // 0x31c284: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x31c284u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x31c288: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x31C288u;
    {
        const bool branch_taken_0x31c288 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x31C28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C288u;
        // 0x31c28c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31c288) {
            ctx->pc = 0x31C298u;
            goto label_31c298;
        }
    }
    ctx->pc = 0x31C290u;
    // 0x31c290: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x31C290u;
    SET_GPR_U32(ctx, 31, 0x31C298u);
    ctx->pc = 0x31C294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31C290u;
    // 0x31c294: 0x24050030  addiu       $a1, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x31C290u, 0x31C298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31C298u;
label_31c298:
    // 0x31c298: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x31c298u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x31c29c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x31c29cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x31c2a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31c2a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x31c2a4: 0x3e00008  jr          $ra
    ctx->pc = 0x31C2A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31C2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C2A4u;
        // 0x31c2a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31C2A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31C2ACu;
}
