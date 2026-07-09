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

// Function: FUN_00441548
// Address: 0x441548 - 0x441598
void FUN_00441548_0x441548(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00441548_0x441548");
#endif

    switch (ctx->pc) {
        case 0x44155cu: goto label_44155c;
        case 0x441570u: goto label_441570;
        default: break;
    }

    ctx->pc = 0x441548u;

    // 0x441548: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x441548u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x44154c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x44154cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x441550: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x441550u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x441554: 0xc15709a  jal         func_55C268
    ctx->pc = 0x441554u;
    SET_GPR_U32(ctx, 31, 0x44155Cu);
    ctx->pc = 0x441558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x441554u;
    // 0x441558: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x441554u, 0x44155Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44155Cu;
label_44155c:
    // 0x44155c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x44155cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x441560: 0x50430008  beql        $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x441560u;
    {
        const bool branch_taken_0x441560 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x441560) {
            ctx->pc = 0x441564u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x441560u;
            // 0x441564: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x441584u;
            goto label_441584;
        }
    }
    ctx->pc = 0x441568u;
    // 0x441568: 0xc1a8e12  jal         func_6A3848
    ctx->pc = 0x441568u;
    SET_GPR_U32(ctx, 31, 0x441570u);
    ctx->pc = 0x6A3848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A3848u, 0x441568u, 0x441570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x441570u;
label_441570:
    // 0x441570: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x441570u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x441574: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x441574u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x441578: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x441578u;
    {
        const bool branch_taken_0x441578 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x44157Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x441578u;
        // 0x44157c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x441578) {
            ctx->pc = 0x441588u;
            goto label_441588;
        }
    }
    ctx->pc = 0x441580u;
    // 0x441580: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x441580u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_441584:
    // 0x441584: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x441584u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_441588:
    // 0x441588: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x441588u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x44158c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x44158cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x441590: 0x3e00008  jr          $ra
    ctx->pc = 0x441590u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x441594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x441590u;
        // 0x441594: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x441590u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x441598u;
}
