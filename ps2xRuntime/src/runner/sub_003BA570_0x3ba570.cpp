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

// Function: sub_003BA570
// Address: 0x3ba570 - 0x3ba5c0
void sub_003BA570_0x3ba570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003BA570_0x3ba570");
#endif

    switch (ctx->pc) {
        case 0x3ba594u: goto label_3ba594;
        case 0x3ba5a4u: goto label_3ba5a4;
        default: break;
    }

    ctx->pc = 0x3ba570u;

    // 0x3ba570: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3ba570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3ba574: 0x8f8243a0  lw          $v0, 0x43A0($gp)
    ctx->pc = 0x3ba574u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17312)));
    // 0x3ba578: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3ba578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3ba57c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3ba57cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3ba580: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3ba580u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ba584: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ba584u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ba588: 0x26050028  addiu       $a1, $s0, 0x28
    ctx->pc = 0x3ba588u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x3ba58c: 0xc0ec136  jal         func_3B04D8
    ctx->pc = 0x3BA58Cu;
    SET_GPR_U32(ctx, 31, 0x3BA594u);
    ctx->pc = 0x3BA590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BA58Cu;
    // 0x3ba590: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B04D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B04D8u, 0x3BA58Cu, 0x3BA594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BA594u;
label_3ba594:
    // 0x3ba594: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3ba594u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ba598: 0x8e04003c  lw          $a0, 0x3C($s0)
    ctx->pc = 0x3ba598u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x3ba59c: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3BA59Cu;
    SET_GPR_U32(ctx, 31, 0x3BA5A4u);
    ctx->pc = 0x3BA5A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BA59Cu;
    // 0x3ba5a0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3BA59Cu, 0x3BA5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BA5A4u;
label_3ba5a4:
    // 0x3ba5a4: 0xae11003c  sw          $s1, 0x3C($s0)
    ctx->pc = 0x3ba5a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 17));
    // 0x3ba5a8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3ba5a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3ba5ac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3ba5acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ba5b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ba5b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ba5b4: 0x3e00008  jr          $ra
    ctx->pc = 0x3BA5B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BA5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA5B4u;
        // 0x3ba5b8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BA5B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BA5BCu;
    // 0x3ba5bc: 0x0  nop
    ctx->pc = 0x3ba5bcu;
    // NOP
}
