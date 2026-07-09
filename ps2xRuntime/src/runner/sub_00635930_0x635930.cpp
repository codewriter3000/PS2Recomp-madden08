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

// Function: sub_00635930
// Address: 0x635930 - 0x6359a0
void sub_00635930_0x635930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00635930_0x635930");
#endif

    switch (ctx->pc) {
        case 0x635960u: goto label_635960;
        case 0x635978u: goto label_635978;
        default: break;
    }

    ctx->pc = 0x635930u;

    // 0x635930: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x635930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x635934: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x635934u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x635938: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x635938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x63593c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x63593cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x635940: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x635940u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x635944: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x635944u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x635948: 0x24a52d98  addiu       $a1, $a1, 0x2D98
    ctx->pc = 0x635948u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11672));
    // 0x63594c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x63594cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x635950: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x635950u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x635954: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x635954u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x635958: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x635958u;
    SET_GPR_U32(ctx, 31, 0x635960u);
    ctx->pc = 0x63595Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x635958u;
    // 0x63595c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x635958u, 0x635960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x635960u;
label_635960:
    // 0x635960: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x635960u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x635964: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x635964u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x635968: 0x24a52dd0  addiu       $a1, $a1, 0x2DD0
    ctx->pc = 0x635968u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11728));
    // 0x63596c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63596cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x635970: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x635970u;
    SET_GPR_U32(ctx, 31, 0x635978u);
    ctx->pc = 0x635974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x635970u;
    // 0x635974: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x635970u, 0x635978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x635978u;
label_635978:
    // 0x635978: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x635978u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x63597c: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x63597cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x635980: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x635980u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x635984: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x635984u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x635988: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x635988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x63598c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x63598cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x635990: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x635990u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x635994: 0x3e00008  jr          $ra
    ctx->pc = 0x635994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x635998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x635994u;
        // 0x635998: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x635994u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63599Cu;
    // 0x63599c: 0x0  nop
    ctx->pc = 0x63599cu;
    // NOP
}
