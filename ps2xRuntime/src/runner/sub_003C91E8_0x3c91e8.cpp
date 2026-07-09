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

// Function: sub_003C91E8
// Address: 0x3c91e8 - 0x3c92b8
void sub_003C91E8_0x3c91e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003C91E8_0x3c91e8");
#endif

    switch (ctx->pc) {
        case 0x3c920cu: goto label_3c920c;
        case 0x3c921cu: goto label_3c921c;
        case 0x3c925cu: goto label_3c925c;
        case 0x3c9280u: goto label_3c9280;
        case 0x3c92a0u: goto label_3c92a0;
        default: break;
    }

    ctx->pc = 0x3c91e8u;

    // 0x3c91e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c91e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3c91ec: 0x8f824b38  lw          $v0, 0x4B38($gp)
    ctx->pc = 0x3c91ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19256)));
    // 0x3c91f0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c91f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3c91f4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c91f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3c91f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c91f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3c91fc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3c91fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c9200: 0x262b0018  addiu       $t3, $s1, 0x18
    ctx->pc = 0x3c9200u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    // 0x3c9204: 0xc0f2f62  jal         func_3CBD88
    ctx->pc = 0x3C9204u;
    SET_GPR_U32(ctx, 31, 0x3C920Cu);
    ctx->pc = 0x3C9208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C9204u;
    // 0x3c9208: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CBD88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CBD88u, 0x3C9204u, 0x3C920Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C920Cu;
label_3c920c:
    // 0x3c920c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c920cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c9210: 0x8e240020  lw          $a0, 0x20($s1)
    ctx->pc = 0x3c9210u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x3c9214: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3C9214u;
    SET_GPR_U32(ctx, 31, 0x3C921Cu);
    ctx->pc = 0x3C9218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C9214u;
    // 0x3c9218: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C9214u, 0x3C921Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C921Cu;
label_3c921c:
    // 0x3c921c: 0xae300020  sw          $s0, 0x20($s1)
    ctx->pc = 0x3c921cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 16));
    // 0x3c9220: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c9220u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3c9224: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c9224u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3c9228: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c9228u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c922c: 0x3e00008  jr          $ra
    ctx->pc = 0x3C922Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C9230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C922Cu;
        // 0x3c9230: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C922Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C9234u;
    // 0x3c9234: 0x0  nop
    ctx->pc = 0x3c9234u;
    // NOP
    // 0x3c9238: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c9238u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3c923c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c923cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c9240: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c9240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3c9244: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c9244u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3c9248: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x3c9248u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c924c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c924cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3c9250: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3c9250u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c9254: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3C9254u;
    SET_GPR_U32(ctx, 31, 0x3C925Cu);
    ctx->pc = 0x3C9258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C9254u;
    // 0x3c9258: 0x8e240024  lw          $a0, 0x24($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C9254u, 0x3C925Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C925Cu;
label_3c925c:
    // 0x3c925c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x3c925cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x3c9260: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3C9260u;
    {
        const bool branch_taken_0x3c9260 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x3C9264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9260u;
        // 0x3c9264: 0xae200024  sw          $zero, 0x24($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c9260) {
            ctx->pc = 0x3C9288u;
            goto label_3c9288;
        }
    }
    ctx->pc = 0x3C9268u;
    // 0x3c9268: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c9268u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c926c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c926cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c9270: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c9270u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c9274: 0x24a5ae78  addiu       $a1, $a1, -0x5188
    ctx->pc = 0x3c9274u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946424));
    // 0x3c9278: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3C9278u;
    SET_GPR_U32(ctx, 31, 0x3C9280u);
    ctx->pc = 0x3C927Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C9278u;
    // 0x3c927c: 0x24c624a0  addiu       $a2, $a2, 0x24A0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9376));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C9278u, 0x3C9280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C9280u;
label_3c9280:
    // 0x3c9280: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x3C9280u;
    {
        const bool branch_taken_0x3c9280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C9284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9280u;
        // 0x3c9284: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c9280) {
            ctx->pc = 0x3C92A4u;
            goto label_3c92a4;
        }
    }
    ctx->pc = 0x3C9288u;
label_3c9288:
    // 0x3c9288: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c9288u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c928c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c928cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c9290: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c9290u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c9294: 0x24a5ae30  addiu       $a1, $a1, -0x51D0
    ctx->pc = 0x3c9294u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946352));
    // 0x3c9298: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3C9298u;
    SET_GPR_U32(ctx, 31, 0x3C92A0u);
    ctx->pc = 0x3C929Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C9298u;
    // 0x3c929c: 0x24c624a0  addiu       $a2, $a2, 0x24A0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9376));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C9298u, 0x3C92A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C92A0u;
label_3c92a0:
    // 0x3c92a0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c92a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c92a4:
    // 0x3c92a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c92a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3c92a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c92a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c92ac: 0x3e00008  jr          $ra
    ctx->pc = 0x3C92ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C92B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C92ACu;
        // 0x3c92b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C92ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C92B4u;
    // 0x3c92b4: 0x0  nop
    ctx->pc = 0x3c92b4u;
    // NOP
}
