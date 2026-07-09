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

// Function: sub_007445F0
// Address: 0x7445f0 - 0x744668
void sub_007445F0_0x7445f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007445F0_0x7445f0");
#endif

    switch (ctx->pc) {
        case 0x744620u: goto label_744620;
        case 0x744630u: goto label_744630;
        case 0x744654u: goto label_744654;
        default: break;
    }

    ctx->pc = 0x7445f0u;

    // 0x7445f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7445f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7445f4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7445f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7445f8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7445f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7445fc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7445fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x744600: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x744600u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
    // 0x744604: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x744604u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x744608: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x744608u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x74460c: 0x54400012  bnel        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x74460Cu;
    {
        const bool branch_taken_0x74460c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x74460c) {
            ctx->pc = 0x744610u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x74460Cu;
            // 0x744610: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x744658u;
            goto label_744658;
        }
    }
    ctx->pc = 0x744614u;
    // 0x744614: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x744614u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x744618: 0xc1ec878  jal         func_7B21E0
    ctx->pc = 0x744618u;
    SET_GPR_U32(ctx, 31, 0x744620u);
    ctx->pc = 0x74461Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x744618u;
    // 0x74461c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B21E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B21E0u, 0x744618u, 0x744620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x744620u;
label_744620:
    // 0x744620: 0x442000d  bltzl       $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x744620u;
    {
        const bool branch_taken_0x744620 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x744620) {
            ctx->pc = 0x744624u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x744620u;
            // 0x744624: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x744658u;
            goto label_744658;
        }
    }
    ctx->pc = 0x744628u;
    // 0x744628: 0xc1f46c4  jal         func_7D1B10
    ctx->pc = 0x744628u;
    SET_GPR_U32(ctx, 31, 0x744630u);
    ctx->pc = 0x74462Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x744628u;
    // 0x74462c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D1B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D1B10u, 0x744628u, 0x744630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x744630u;
label_744630:
    // 0x744630: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x744630u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x744634: 0x54430008  bnel        $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x744634u;
    {
        const bool branch_taken_0x744634 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x744634) {
            ctx->pc = 0x744638u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x744634u;
            // 0x744638: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x744658u;
            goto label_744658;
        }
    }
    ctx->pc = 0x74463Cu;
    // 0x74463c: 0x3c057265  lui         $a1, 0x7265
    ctx->pc = 0x74463cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29285 << 16));
    // 0x744640: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x744640u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x744644: 0x34a5636f  ori         $a1, $a1, 0x636F
    ctx->pc = 0x744644u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25455);
    // 0x744648: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x744648u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74464c: 0xc1d096c  jal         func_7425B0
    ctx->pc = 0x74464Cu;
    SET_GPR_U32(ctx, 31, 0x744654u);
    ctx->pc = 0x744650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74464Cu;
    // 0x744650: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7425B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7425B0u, 0x74464Cu, 0x744654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x744654u;
label_744654:
    // 0x744654: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x744654u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_744658:
    // 0x744658: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x744658u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x74465c: 0x3e00008  jr          $ra
    ctx->pc = 0x74465Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x744660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74465Cu;
        // 0x744660: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74465Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x744664u;
    // 0x744664: 0x0  nop
    ctx->pc = 0x744664u;
    // NOP
}
