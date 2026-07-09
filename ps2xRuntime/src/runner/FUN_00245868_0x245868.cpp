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

// Function: FUN_00245868
// Address: 0x245868 - 0x2458d0
void FUN_00245868_0x245868(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00245868_0x245868");
#endif

    switch (ctx->pc) {
        case 0x2458b4u: goto label_2458b4;
        default: break;
    }

    ctx->pc = 0x245868u;

    // 0x245868: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x245868u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24586c: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x24586cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x245870: 0x10c0000e  beqz        $a2, . + 4 + (0xE << 2)
    ctx->pc = 0x245870u;
    {
        const bool branch_taken_0x245870 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x245874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245870u;
        // 0x245874: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245870) {
            ctx->pc = 0x2458ACu;
            goto label_2458ac;
        }
    }
    ctx->pc = 0x245878u;
    // 0x245878: 0x8f82e2a8  lw          $v0, -0x1D58($gp)
    ctx->pc = 0x245878u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959784)));
    // 0x24587c: 0x14440005  bne         $v0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x24587Cu;
    {
        const bool branch_taken_0x24587c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x245880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24587Cu;
        // 0x245880: 0x3c020015  lui         $v0, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24587c) {
            ctx->pc = 0x245894u;
            goto label_245894;
        }
    }
    ctx->pc = 0x245884u;
    // 0x245884: 0x8f82e2a4  lw          $v0, -0x1D5C($gp)
    ctx->pc = 0x245884u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959780)));
    // 0x245888: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x245888u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x24588c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x24588Cu;
    {
        const bool branch_taken_0x24588c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x245890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24588Cu;
        // 0x245890: 0xaf82e2a4  sw          $v0, -0x1D5C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294959780), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24588c) {
            ctx->pc = 0x2458ACu;
            goto label_2458ac;
        }
    }
    ctx->pc = 0x245894u;
label_245894:
    // 0x245894: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x245894u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x245898: 0x2442fb48  addiu       $v0, $v0, -0x4B8
    ctx->pc = 0x245898u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966088));
    // 0x24589c: 0xaf84e2a8  sw          $a0, -0x1D58($gp)
    ctx->pc = 0x24589cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294959784), GPR_U32(ctx, 4));
    // 0x2458a0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2458a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2458a4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2458a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2458a8: 0xaf84e2a4  sw          $a0, -0x1D5C($gp)
    ctx->pc = 0x2458a8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294959780), GPR_U32(ctx, 4));
label_2458ac:
    // 0x2458ac: 0xc09163c  jal         func_2458F0
    ctx->pc = 0x2458ACu;
    SET_GPR_U32(ctx, 31, 0x2458B4u);
    ctx->pc = 0x2458F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2458F0u, 0x2458ACu, 0x2458B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2458B4u;
label_2458b4:
    // 0x2458b4: 0x8f84e2a4  lw          $a0, -0x1D5C($gp)
    ctx->pc = 0x2458b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959780)));
    // 0x2458b8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2458b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2458bc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2458bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2458c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2458c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2458c4: 0x64100b  movn        $v0, $v1, $a0
    ctx->pc = 0x2458c4u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x2458c8: 0x3e00008  jr          $ra
    ctx->pc = 0x2458C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2458CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2458C8u;
        // 0x2458cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2458C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2458D0u;
}
