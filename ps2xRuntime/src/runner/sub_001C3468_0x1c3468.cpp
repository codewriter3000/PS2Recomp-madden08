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

// Function: sub_001C3468
// Address: 0x1c3468 - 0x1c34d0
void sub_001C3468_0x1c3468(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C3468_0x1c3468");
#endif

    switch (ctx->pc) {
        case 0x1c3494u: goto label_1c3494;
        case 0x1c34a4u: goto label_1c34a4;
        default: break;
    }

    ctx->pc = 0x1c3468u;

    // 0x1c3468: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1c3468u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1c346c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x1c346cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x1c3470: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1c3470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1c3474: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c3474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c3478: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1c3478u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1c347c: 0x14820009  bne         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C347Cu;
    {
        const bool branch_taken_0x1c347c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C3480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C347Cu;
        // 0x1c3480: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c347c) {
            ctx->pc = 0x1C34A4u;
            goto label_1c34a4;
        }
    }
    ctx->pc = 0x1C3484u;
    // 0x1c3484: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C3484u;
    {
        const bool branch_taken_0x1c3484 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c3484) {
            ctx->pc = 0x1C349Cu;
            goto label_1c349c;
        }
    }
    ctx->pc = 0x1C348Cu;
    // 0x1c348c: 0xc086606  jal         func_219818
    ctx->pc = 0x1C348Cu;
    SET_GPR_U32(ctx, 31, 0x1C3494u);
    ctx->pc = 0x219818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219818u, 0x1C348Cu, 0x1C3494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3494u;
label_1c3494:
    // 0x1c3494: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1C3494u;
    {
        const bool branch_taken_0x1c3494 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3494u;
        // 0x1c3498: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3494) {
            ctx->pc = 0x1C34A4u;
            goto label_1c34a4;
        }
    }
    ctx->pc = 0x1C349Cu;
label_1c349c:
    // 0x1c349c: 0xc086606  jal         func_219818
    ctx->pc = 0x1C349Cu;
    SET_GPR_U32(ctx, 31, 0x1C34A4u);
    ctx->pc = 0x219818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219818u, 0x1C349Cu, 0x1C34A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C34A4u;
label_1c34a4:
    // 0x1c34a4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1c34a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c34a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1c34a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c34ac: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1c34acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c34b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1C34B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C34B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C34B0u;
        // 0x1c34b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C34B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C34B8u;
    // 0x1c34b8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1c34b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1c34bc: 0x0  nop
    ctx->pc = 0x1c34bcu;
    // NOP
    // 0x1c34c0: 0xac800014  sw          $zero, 0x14($a0)
    ctx->pc = 0x1c34c0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
    // 0x1c34c4: 0x0  nop
    ctx->pc = 0x1c34c4u;
    // NOP
    // 0x1c34c8: 0xac850018  sw          $a1, 0x18($a0)
    ctx->pc = 0x1c34c8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 5));
    // 0x1c34cc: 0x0  nop
    ctx->pc = 0x1c34ccu;
    // NOP
}
