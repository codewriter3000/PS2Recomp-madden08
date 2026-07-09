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

// Function: sub_00295548
// Address: 0x295548 - 0x295598
void sub_00295548_0x295548(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00295548_0x295548");
#endif

    switch (ctx->pc) {
        case 0x295584u: goto label_295584;
        default: break;
    }

    ctx->pc = 0x295548u;

    // 0x295548: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x295548u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x29554c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x29554cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x295550: 0x8cc35f84  lw          $v1, 0x5F84($a2)
    ctx->pc = 0x295550u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x885F84u));
    // 0x295554: 0x3082ffff  andi        $v0, $a0, 0xFFFF
    ctx->pc = 0x295554u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x295558: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x295558u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x29555c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x29555cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x295560: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x295560u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x295564: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x295564u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x295568: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x295568u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x29556c: 0x24c65e68  addiu       $a2, $a2, 0x5E68
    ctx->pc = 0x29556cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 24168));
    // 0x295570: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x295570u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x295574: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x295574u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x295578: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x295578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x29557c: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x29557Cu;
    SET_GPR_U32(ctx, 31, 0x295584u);
    ctx->pc = 0x295580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29557Cu;
    // 0x295580: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x29557Cu, 0x295584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x295584u;
label_295584:
    // 0x295584: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x295584u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x295588: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x295588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x29558c: 0x3e00008  jr          $ra
    ctx->pc = 0x29558Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x295590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29558Cu;
        // 0x295590: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29558Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x295594u;
    // 0x295594: 0x0  nop
    ctx->pc = 0x295594u;
    // NOP
}
