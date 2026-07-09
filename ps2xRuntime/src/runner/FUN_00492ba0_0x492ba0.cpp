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

// Function: FUN_00492ba0
// Address: 0x492ba0 - 0x492bf0
void FUN_00492ba0_0x492ba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00492ba0_0x492ba0");
#endif

    switch (ctx->pc) {
        case 0x492bb8u: goto label_492bb8;
        case 0x492bc8u: goto label_492bc8;
        case 0x492bdcu: goto label_492bdc;
        default: break;
    }

    ctx->pc = 0x492ba0u;

    // 0x492ba0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x492ba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x492ba4: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x492ba4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x492ba8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x492ba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x492bac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x492bacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x492bb0: 0xc1c2648  jal         func_709920
    ctx->pc = 0x492BB0u;
    SET_GPR_U32(ctx, 31, 0x492BB8u);
    ctx->pc = 0x492BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x492BB0u;
    // 0x492bb4: 0x248484e0  addiu       $a0, $a0, -0x7B20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709920u, 0x492BB0u, 0x492BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x492BB8u;
label_492bb8:
    // 0x492bb8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x492bb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x492bbc: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x492bbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x492bc0: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x492BC0u;
    SET_GPR_U32(ctx, 31, 0x492BC8u);
    ctx->pc = 0x492BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x492BC0u;
    // 0x492bc4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x492BC0u, 0x492BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x492BC8u;
label_492bc8:
    // 0x492bc8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x492bc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x492bcc: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x492BCCu;
    {
        const bool branch_taken_0x492bcc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x492BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x492BCCu;
        // 0x492bd0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x492bcc) {
            ctx->pc = 0x492BE0u;
            goto label_492be0;
        }
    }
    ctx->pc = 0x492BD4u;
    // 0x492bd4: 0xc1ec2a8  jal         func_7B0AA0
    ctx->pc = 0x492BD4u;
    SET_GPR_U32(ctx, 31, 0x492BDCu);
    ctx->pc = 0x492BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x492BD4u;
    // 0x492bd8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0AA0u, 0x492BD4u, 0x492BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x492BDCu;
label_492bdc:
    // 0x492bdc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x492bdcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_492be0:
    // 0x492be0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x492be0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x492be4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x492be4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x492be8: 0x3e00008  jr          $ra
    ctx->pc = 0x492BE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x492BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x492BE8u;
        // 0x492bec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x492BE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x492BF0u;
}
