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

// Function: FUN_0037c3d0
// Address: 0x37c3d0 - 0x37c440
void FUN_0037c3d0_0x37c3d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037c3d0_0x37c3d0");
#endif

    switch (ctx->pc) {
        case 0x37c40cu: goto label_37c40c;
        case 0x37c418u: goto label_37c418;
        case 0x37c42cu: goto label_37c42c;
        default: break;
    }

    ctx->pc = 0x37c3d0u;

    // 0x37c3d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x37c3d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x37c3d4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x37c3d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x37c3d8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x37c3d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x37c3dc: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x37c3dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x37c3e0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x37c3e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x37c3e4: 0x2442aa08  addiu       $v0, $v0, -0x55F8
    ctx->pc = 0x37c3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945288));
    // 0x37c3e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37c3e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x37c3ec: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x37c3ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37c3f0: 0x2463aa38  addiu       $v1, $v1, -0x55C8
    ctx->pc = 0x37c3f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945336));
    // 0x37c3f4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x37c3f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37c3f8: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x37c3f8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x37c3fc: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x37c3fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x37c400: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x37c400u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    // 0x37c404: 0xc1197b6  jal         func_465ED8
    ctx->pc = 0x37C404u;
    SET_GPR_U32(ctx, 31, 0x37C40Cu);
    ctx->pc = 0x37C408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37C404u;
    // 0x37c408: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465ED8u, 0x37C404u, 0x37C40Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37C40Cu;
label_37c40c:
    // 0x37c40c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x37c40cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37c410: 0xc115cda  jal         func_457368
    ctx->pc = 0x37C410u;
    SET_GPR_U32(ctx, 31, 0x37C418u);
    ctx->pc = 0x37C414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37C410u;
    // 0x37c414: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x37C410u, 0x37C418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37C418u;
label_37c418:
    // 0x37c418: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x37c418u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x37c41c: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x37C41Cu;
    {
        const bool branch_taken_0x37c41c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x37C420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37C41Cu;
        // 0x37c420: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37c41c) {
            ctx->pc = 0x37C430u;
            goto label_37c430;
        }
    }
    ctx->pc = 0x37C424u;
    // 0x37c424: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x37C424u;
    SET_GPR_U32(ctx, 31, 0x37C42Cu);
    ctx->pc = 0x37C428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37C424u;
    // 0x37c428: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x37C424u, 0x37C42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37C42Cu;
label_37c42c:
    // 0x37c42c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x37c42cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37c430:
    // 0x37c430: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x37c430u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x37c434: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37c434u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x37c438: 0x3e00008  jr          $ra
    ctx->pc = 0x37C438u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37C43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37C438u;
        // 0x37c43c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37C438u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37C440u;
}
