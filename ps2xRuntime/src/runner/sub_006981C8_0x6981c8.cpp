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

// Function: sub_006981C8
// Address: 0x6981c8 - 0x698290
void sub_006981C8_0x6981c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006981C8_0x6981c8");
#endif

    switch (ctx->pc) {
        case 0x6981f0u: goto label_6981f0;
        case 0x6981f8u: goto label_6981f8;
        case 0x698210u: goto label_698210;
        case 0x698220u: goto label_698220;
        case 0x698228u: goto label_698228;
        case 0x698238u: goto label_698238;
        case 0x698248u: goto label_698248;
        case 0x698258u: goto label_698258;
        case 0x698260u: goto label_698260;
        case 0x698270u: goto label_698270;
        default: break;
    }

    ctx->pc = 0x6981c8u;

    // 0x6981c8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6981c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6981cc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6981ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6981d0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x6981d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x6981d4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x6981d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6981d8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6981d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6981dc: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x6981dcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6981e0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6981e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6981e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6981e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6981e8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x6981E8u;
    SET_GPR_U32(ctx, 31, 0x6981F0u);
    ctx->pc = 0x6981ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6981E8u;
    // 0x6981ec: 0x2411ffff  addiu       $s1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x6981E8u, 0x6981F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6981F0u;
label_6981f0:
    // 0x6981f0: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x6981F0u;
    SET_GPR_U32(ctx, 31, 0x6981F8u);
    ctx->pc = 0x6981F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6981F0u;
    // 0x6981f4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x6981F0u, 0x6981F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6981F8u;
label_6981f8:
    // 0x6981f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6981f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6981fc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x6981fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x698200: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x698200u;
    {
        const bool branch_taken_0x698200 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x698200) {
            ctx->pc = 0x698218u;
            goto label_698218;
        }
    }
    ctx->pc = 0x698208u;
    // 0x698208: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x698208u;
    SET_GPR_U32(ctx, 31, 0x698210u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x698208u, 0x698210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x698210u;
label_698210:
    // 0x698210: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x698210u;
    {
        const bool branch_taken_0x698210 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x698214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x698210u;
        // 0x698214: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x698210) {
            ctx->pc = 0x69823Cu;
            goto label_69823c;
        }
    }
    ctx->pc = 0x698218u;
label_698218:
    // 0x698218: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x698218u;
    SET_GPR_U32(ctx, 31, 0x698220u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x698218u, 0x698220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x698220u;
label_698220:
    // 0x698220: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x698220u;
    SET_GPR_U32(ctx, 31, 0x698228u);
    ctx->pc = 0x698224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x698220u;
    // 0x698224: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x698220u, 0x698228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x698228u;
label_698228:
    // 0x698228: 0x10500005  beq         $v0, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x698228u;
    {
        const bool branch_taken_0x698228 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x69822Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x698228u;
        // 0x69822c: 0x323000ff  andi        $s0, $s1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x698228) {
            ctx->pc = 0x698240u;
            goto label_698240;
        }
    }
    ctx->pc = 0x698230u;
    // 0x698230: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x698230u;
    SET_GPR_U32(ctx, 31, 0x698238u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x698230u, 0x698238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x698238u;
label_698238:
    // 0x698238: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x698238u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_69823c:
    // 0x69823c: 0x323000ff  andi        $s0, $s1, 0xFF
    ctx->pc = 0x69823cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
label_698240:
    // 0x698240: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x698240u;
    SET_GPR_U32(ctx, 31, 0x698248u);
    ctx->pc = 0x698244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x698240u;
    // 0x698244: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x698240u, 0x698248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x698248u;
label_698248:
    // 0x698248: 0x8c4401e4  lw          $a0, 0x1E4($v0)
    ctx->pc = 0x698248u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 484)));
    // 0x69824c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x69824cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x698250: 0xc1a0af6  jal         func_682BD8
    ctx->pc = 0x698250u;
    SET_GPR_U32(ctx, 31, 0x698258u);
    ctx->pc = 0x698254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x698250u;
    // 0x698254: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682BD8u, 0x698250u, 0x698258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x698258u;
label_698258:
    // 0x698258: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x698258u;
    SET_GPR_U32(ctx, 31, 0x698260u);
    ctx->pc = 0x69825Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x698258u;
    // 0x69825c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x698258u, 0x698260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x698260u;
label_698260:
    // 0x698260: 0x8c4501e0  lw          $a1, 0x1E0($v0)
    ctx->pc = 0x698260u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 480)));
    // 0x698264: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x698264u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x698268: 0xc1a0b20  jal         func_682C80
    ctx->pc = 0x698268u;
    SET_GPR_U32(ctx, 31, 0x698270u);
    ctx->pc = 0x69826Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x698268u;
    // 0x69826c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682C80u, 0x698268u, 0x698270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x698270u;
label_698270:
    // 0x698270: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x698270u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x698274: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x698274u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x698278: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x698278u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x69827c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x69827cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x698280: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x698280u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x698284: 0x3e00008  jr          $ra
    ctx->pc = 0x698284u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x698288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x698284u;
        // 0x698288: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x698284u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69828Cu;
    // 0x69828c: 0x0  nop
    ctx->pc = 0x69828cu;
    // NOP
}
