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

// Function: FUN_007589c0
// Address: 0x7589c0 - 0x758a10
void FUN_007589c0_0x7589c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007589c0_0x7589c0");
#endif

    switch (ctx->pc) {
        case 0x7589e4u: goto label_7589e4;
        case 0x7589f4u: goto label_7589f4;
        case 0x7589fcu: goto label_7589fc;
        default: break;
    }

    ctx->pc = 0x7589c0u;

    // 0x7589c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7589c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7589c4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7589c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7589c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7589c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7589cc: 0x94a20006  lhu         $v0, 0x6($a1)
    ctx->pc = 0x7589ccu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x7589d0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x7589d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x7589d4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7589D4u;
    {
        const bool branch_taken_0x7589d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7589D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7589D4u;
        // 0x7589d8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7589d4) {
            ctx->pc = 0x7589ECu;
            goto label_7589ec;
        }
    }
    ctx->pc = 0x7589DCu;
    // 0x7589dc: 0xc1f8824  jal         func_7E2090
    ctx->pc = 0x7589DCu;
    SET_GPR_U32(ctx, 31, 0x7589E4u);
    ctx->pc = 0x7589E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7589DCu;
    // 0x7589e0: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E2090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E2090u, 0x7589DCu, 0x7589E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7589E4u;
label_7589e4:
    // 0x7589e4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x7589E4u;
    {
        const bool branch_taken_0x7589e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7589E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7589E4u;
        // 0x7589e8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7589e4) {
            ctx->pc = 0x758A04u;
            goto label_758a04;
        }
    }
    ctx->pc = 0x7589ECu;
label_7589ec:
    // 0x7589ec: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x7589ECu;
    SET_GPR_U32(ctx, 31, 0x7589F4u);
    ctx->pc = 0x7589F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7589ECu;
    // 0x7589f0: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x7589ECu, 0x7589F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7589F4u;
label_7589f4:
    // 0x7589f4: 0xc1f878c  jal         func_7E1E30
    ctx->pc = 0x7589F4u;
    SET_GPR_U32(ctx, 31, 0x7589FCu);
    ctx->pc = 0x7589F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7589F4u;
    // 0x7589f8: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1E30u, 0x7589F4u, 0x7589FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7589FCu;
label_7589fc:
    // 0x7589fc: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x7589fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x758a00: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x758a00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_758a04:
    // 0x758a04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x758a04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x758a08: 0x3e00008  jr          $ra
    ctx->pc = 0x758A08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x758A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x758A08u;
        // 0x758a0c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x758A08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x758A10u;
}
