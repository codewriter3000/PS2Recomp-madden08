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

// Function: FUN_003ab3e0
// Address: 0x3ab3e0 - 0x3ab444
void FUN_003ab3e0_0x3ab3e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ab3e0_0x3ab3e0");
#endif

    switch (ctx->pc) {
        case 0x3ab410u: goto label_3ab410;
        case 0x3ab41cu: goto label_3ab41c;
        case 0x3ab430u: goto label_3ab430;
        default: break;
    }

    ctx->pc = 0x3ab3e0u;

    // 0x3ab3e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3ab3e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3ab3e4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3ab3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3ab3e8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3ab3e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3ab3ec: 0x24421108  addiu       $v0, $v0, 0x1108
    ctx->pc = 0x3ab3ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4360));
    // 0x3ab3f0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3ab3f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3ab3f4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3ab3f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ab3f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ab3f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ab3fc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3ab3fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ab400: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3ab400u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3ab404: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3ab404u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x3ab408: 0xc0ead1c  jal         func_3AB470
    ctx->pc = 0x3AB408u;
    SET_GPR_U32(ctx, 31, 0x3AB410u);
    ctx->pc = 0x3AB40Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB408u;
    // 0x3ab40c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AB470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AB470u, 0x3AB408u, 0x3AB410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB410u;
label_3ab410:
    // 0x3ab410: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3ab410u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ab414: 0xc0e94a2  jal         func_3A5288
    ctx->pc = 0x3AB414u;
    SET_GPR_U32(ctx, 31, 0x3AB41Cu);
    ctx->pc = 0x3AB418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB414u;
    // 0x3ab418: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3AB414u, 0x3AB41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB41Cu;
label_3ab41c:
    // 0x3ab41c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3ab41cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3ab420: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3AB420u;
    {
        const bool branch_taken_0x3ab420 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AB424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AB420u;
        // 0x3ab424: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ab420) {
            ctx->pc = 0x3AB430u;
            goto label_3ab430;
        }
    }
    ctx->pc = 0x3AB428u;
    // 0x3ab428: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x3AB428u;
    SET_GPR_U32(ctx, 31, 0x3AB430u);
    ctx->pc = 0x3AB42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB428u;
    // 0x3ab42c: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3AB428u, 0x3AB430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB430u;
label_3ab430:
    // 0x3ab430: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3ab430u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3ab434: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3ab434u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ab438: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ab438u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ab43c: 0x3e00008  jr          $ra
    ctx->pc = 0x3AB43Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AB440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AB43Cu;
        // 0x3ab440: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AB43Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AB444u;
}
