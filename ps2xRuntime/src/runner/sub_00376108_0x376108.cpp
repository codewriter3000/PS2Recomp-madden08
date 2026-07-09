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

// Function: sub_00376108
// Address: 0x376108 - 0x376160
void sub_00376108_0x376108(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00376108_0x376108");
#endif

    switch (ctx->pc) {
        case 0x376134u: goto label_376134;
        case 0x376148u: goto label_376148;
        default: break;
    }

    ctx->pc = 0x376108u;

    // 0x376108: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x376108u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x37610c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x37610cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x376110: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x376110u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x376114: 0x2442c900  addiu       $v0, $v0, -0x3700
    ctx->pc = 0x376114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953216));
    // 0x376118: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x376118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x37611c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x37611cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x376120: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x376120u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x376124: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x376124u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x376128: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x376128u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x37612c: 0xc115cda  jal         func_457368
    ctx->pc = 0x37612Cu;
    SET_GPR_U32(ctx, 31, 0x376134u);
    ctx->pc = 0x376130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37612Cu;
    // 0x376130: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x37612Cu, 0x376134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x376134u;
label_376134:
    // 0x376134: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x376134u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x376138: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x376138u;
    {
        const bool branch_taken_0x376138 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x37613Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x376138u;
        // 0x37613c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x376138) {
            ctx->pc = 0x37614Cu;
            goto label_37614c;
        }
    }
    ctx->pc = 0x376140u;
    // 0x376140: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x376140u;
    SET_GPR_U32(ctx, 31, 0x376148u);
    ctx->pc = 0x376144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x376140u;
    // 0x376144: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x376140u, 0x376148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x376148u;
label_376148:
    // 0x376148: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x376148u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37614c:
    // 0x37614c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x37614cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x376150: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x376150u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x376154: 0x3e00008  jr          $ra
    ctx->pc = 0x376154u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x376158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x376154u;
        // 0x376158: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x376154u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37615Cu;
    // 0x37615c: 0x0  nop
    ctx->pc = 0x37615cu;
    // NOP
}
