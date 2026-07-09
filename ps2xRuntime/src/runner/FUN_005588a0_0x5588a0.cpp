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

// Function: FUN_005588a0
// Address: 0x5588a0 - 0x5588f0
void FUN_005588a0_0x5588a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005588a0_0x5588a0");
#endif

    switch (ctx->pc) {
        case 0x5588bcu: goto label_5588bc;
        case 0x5588ccu: goto label_5588cc;
        case 0x5588dcu: goto label_5588dc;
        default: break;
    }

    ctx->pc = 0x5588a0u;

    // 0x5588a0: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x5588a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x5588a4: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5588a4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5588a8: 0x8c44cdcc  lw          $a0, -0x3234($v0)
    ctx->pc = 0x5588a8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x91CDCCu));
    // 0x5588ac: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5588acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5588b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5588b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5588b4: 0xc1553b6  jal         func_554ED8
    ctx->pc = 0x5588B4u;
    SET_GPR_U32(ctx, 31, 0x5588BCu);
    ctx->pc = 0x554ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x554ED8u, 0x5588B4u, 0x5588BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5588BCu;
label_5588bc:
    // 0x5588bc: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5588BCu;
    {
        const bool branch_taken_0x5588bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5588C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5588BCu;
        // 0x5588c0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5588bc) {
            ctx->pc = 0x5588E0u;
            goto label_5588e0;
        }
    }
    ctx->pc = 0x5588C4u;
    // 0x5588c4: 0xc156224  jal         func_558890
    ctx->pc = 0x5588C4u;
    SET_GPR_U32(ctx, 31, 0x5588CCu);
    ctx->pc = 0x5588C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5588C4u;
    // 0x5588c8: 0x8f90826c  lw          $s0, -0x7D94($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935148)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x558890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x558890u, 0x5588C4u, 0x5588CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5588CCu;
label_5588cc:
    // 0x5588cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5588ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5588d0: 0x2c450001  sltiu       $a1, $v0, 0x1
    ctx->pc = 0x5588d0u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x5588d4: 0xc11bc4e  jal         func_46F138
    ctx->pc = 0x5588D4u;
    SET_GPR_U32(ctx, 31, 0x5588DCu);
    ctx->pc = 0x5588D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5588D4u;
    // 0x5588d8: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F138u, 0x5588D4u, 0x5588DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5588DCu;
label_5588dc:
    // 0x5588dc: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x5588dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_5588e0:
    // 0x5588e0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5588e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5588e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5588e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5588e8: 0x3e00008  jr          $ra
    ctx->pc = 0x5588E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5588ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5588E8u;
        // 0x5588ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5588E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5588F0u;
}
