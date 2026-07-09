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

// Function: FUN_0044b708
// Address: 0x44b708 - 0x44b790
void FUN_0044b708_0x44b708(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0044b708_0x44b708");
#endif

    switch (ctx->pc) {
        case 0x44b73cu: goto label_44b73c;
        case 0x44b74cu: goto label_44b74c;
        case 0x44b758u: goto label_44b758;
        case 0x44b770u: goto label_44b770;
        default: break;
    }

    ctx->pc = 0x44b708u;

    // 0x44b708: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x44b708u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x44b70c: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x44b70cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x44b710: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x44b710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x44b714: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x44b714u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44b718: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x44b718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x44b71c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x44b71cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x44b720: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x44b720u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44b724: 0x26530090  addiu       $s3, $s2, 0x90
    ctx->pc = 0x44b724u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 144));
    // 0x44b728: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x44b728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x44b72c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44b72cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x44b730: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x44b730u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44b734: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x44B734u;
    SET_GPR_U32(ctx, 31, 0x44B73Cu);
    ctx->pc = 0x44B738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44B734u;
    // 0x44b738: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x44B734u, 0x44B73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44B73Cu;
label_44b73c:
    // 0x44b73c: 0x1220000d  beqz        $s1, . + 4 + (0xD << 2)
    ctx->pc = 0x44B73Cu;
    {
        const bool branch_taken_0x44b73c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x44B740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B73Cu;
        // 0x44b740: 0x26420090  addiu       $v0, $s2, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44b73c) {
            ctx->pc = 0x44B774u;
            goto label_44b774;
        }
    }
    ctx->pc = 0x44B744u;
    // 0x44b744: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x44B744u;
    SET_GPR_U32(ctx, 31, 0x44B74Cu);
    ctx->pc = 0x44B748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44B744u;
    // 0x44b748: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x44B744u, 0x44B74Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44B74Cu;
label_44b74c:
    // 0x44b74c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x44b74cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44b750: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x44B750u;
    SET_GPR_U32(ctx, 31, 0x44B758u);
    ctx->pc = 0x44B754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44B750u;
    // 0x44b754: 0x264400d8  addiu       $a0, $s2, 0xD8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x44B750u, 0x44B758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44B758u;
label_44b758:
    // 0x44b758: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x44b758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x44b75c: 0x2023023  subu        $a2, $s0, $v0
    ctx->pc = 0x44b75cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x44b760: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x44B760u;
    {
        const bool branch_taken_0x44b760 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x44B764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B760u;
        // 0x44b764: 0x2222821  addu        $a1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44b760) {
            ctx->pc = 0x44B770u;
            goto label_44b770;
        }
    }
    ctx->pc = 0x44B768u;
    // 0x44b768: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x44B768u;
    SET_GPR_U32(ctx, 31, 0x44B770u);
    ctx->pc = 0x44B76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44B768u;
    // 0x44b76c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x44B768u, 0x44B770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44B770u;
label_44b770:
    // 0x44b770: 0x26420090  addiu       $v0, $s2, 0x90
    ctx->pc = 0x44b770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 144));
label_44b774:
    // 0x44b774: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x44b774u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x44b778: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x44b778u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x44b77c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x44b77cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x44b780: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x44b780u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x44b784: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44b784u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x44b788: 0x3e00008  jr          $ra
    ctx->pc = 0x44B788u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44B78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B788u;
        // 0x44b78c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B788u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44B790u;
}
