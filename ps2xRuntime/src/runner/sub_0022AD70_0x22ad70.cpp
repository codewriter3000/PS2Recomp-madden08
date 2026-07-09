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

// Function: sub_0022AD70
// Address: 0x22ad70 - 0x22ada8
void sub_0022AD70_0x22ad70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022AD70_0x22ad70");
#endif

    switch (ctx->pc) {
        case 0x22ad84u: goto label_22ad84;
        case 0x22ad90u: goto label_22ad90;
        default: break;
    }

    ctx->pc = 0x22ad70u;

    // 0x22ad70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x22ad70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x22ad74: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x22ad74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x22ad78: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x22ad78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ad7c: 0xc08a9d0  jal         func_22A740
    ctx->pc = 0x22AD7Cu;
    SET_GPR_U32(ctx, 31, 0x22AD84u);
    ctx->pc = 0x22AD80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22AD7Cu;
    // 0x22ad80: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x22A740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22A740u, 0x22AD7Cu, 0x22AD84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22AD84u;
label_22ad84:
    // 0x22ad84: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x22ad84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x22ad88: 0xc08a97e  jal         func_22A5F8
    ctx->pc = 0x22AD88u;
    SET_GPR_U32(ctx, 31, 0x22AD90u);
    ctx->pc = 0x22AD8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22AD88u;
    // 0x22ad8c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22A5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22A5F8u, 0x22AD88u, 0x22AD90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22AD90u;
label_22ad90:
    // 0x22ad90: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x22ad90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x22ad94: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x22ad94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22ad98: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x22ad98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x22ad9c: 0x3e00008  jr          $ra
    ctx->pc = 0x22AD9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22ADA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AD9Cu;
        // 0x22ada0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22AD9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22ADA4u;
    // 0x22ada4: 0x0  nop
    ctx->pc = 0x22ada4u;
    // NOP
}
