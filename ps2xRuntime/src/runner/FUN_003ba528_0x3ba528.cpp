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

// Function: FUN_003ba528
// Address: 0x3ba528 - 0x3ba570
void FUN_003ba528_0x3ba528(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ba528_0x3ba528");
#endif

    switch (ctx->pc) {
        case 0x3ba544u: goto label_3ba544;
        case 0x3ba560u: goto label_3ba560;
        default: break;
    }

    ctx->pc = 0x3ba528u;

    // 0x3ba528: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3ba528u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3ba52c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3ba52cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ba530: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3ba530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3ba534: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ba534u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ba538: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3ba538u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ba53c: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3BA53Cu;
    SET_GPR_U32(ctx, 31, 0x3BA544u);
    ctx->pc = 0x3BA540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BA53Cu;
    // 0x3ba540: 0x8e04003c  lw          $a0, 0x3C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3BA53Cu, 0x3BA544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BA544u;
label_3ba544:
    // 0x3ba544: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3ba544u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3ba548: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3ba548u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3ba54c: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x3ba54cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
    // 0x3ba550: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3ba550u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ba554: 0x24a59178  addiu       $a1, $a1, -0x6E88
    ctx->pc = 0x3ba554u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939000));
    // 0x3ba558: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3BA558u;
    SET_GPR_U32(ctx, 31, 0x3BA560u);
    ctx->pc = 0x3BA55Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BA558u;
    // 0x3ba55c: 0x24c62038  addiu       $a2, $a2, 0x2038 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3BA558u, 0x3BA560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BA560u;
label_3ba560:
    // 0x3ba560: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3ba560u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ba564: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ba564u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ba568: 0x3e00008  jr          $ra
    ctx->pc = 0x3BA568u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BA56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA568u;
        // 0x3ba56c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BA568u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BA570u;
}
