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

// Function: FUN_0039a9d0
// Address: 0x39a9d0 - 0x39aa54
void FUN_0039a9d0_0x39a9d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039a9d0_0x39a9d0");
#endif

    switch (ctx->pc) {
        case 0x39a9d0u: goto label_39a9d0;
        case 0x39a9d4u: goto label_39a9d4;
        case 0x39a9d8u: goto label_39a9d8;
        case 0x39a9dcu: goto label_39a9dc;
        case 0x39a9e0u: goto label_39a9e0;
        case 0x39a9e4u: goto label_39a9e4;
        case 0x39a9e8u: goto label_39a9e8;
        case 0x39a9ecu: goto label_39a9ec;
        case 0x39a9f0u: goto label_39a9f0;
        case 0x39a9f4u: goto label_39a9f4;
        case 0x39a9f8u: goto label_39a9f8;
        case 0x39a9fcu: goto label_39a9fc;
        case 0x39aa00u: goto label_39aa00;
        case 0x39aa04u: goto label_39aa04;
        case 0x39aa08u: goto label_39aa08;
        case 0x39aa0cu: goto label_39aa0c;
        case 0x39aa10u: goto label_39aa10;
        case 0x39aa14u: goto label_39aa14;
        case 0x39aa18u: goto label_39aa18;
        case 0x39aa1cu: goto label_39aa1c;
        case 0x39aa20u: goto label_39aa20;
        case 0x39aa24u: goto label_39aa24;
        case 0x39aa28u: goto label_39aa28;
        case 0x39aa2cu: goto label_39aa2c;
        case 0x39aa30u: goto label_39aa30;
        case 0x39aa34u: goto label_39aa34;
        case 0x39aa38u: goto label_39aa38;
        case 0x39aa3cu: goto label_39aa3c;
        case 0x39aa40u: goto label_39aa40;
        case 0x39aa44u: goto label_39aa44;
        case 0x39aa48u: goto label_39aa48;
        case 0x39aa4cu: goto label_39aa4c;
        case 0x39aa50u: goto label_39aa50;
        default: break;
    }

    ctx->pc = 0x39a9d0u;

label_39a9d0:
    // 0x39a9d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x39a9d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_39a9d4:
    // 0x39a9d4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39a9d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39a9d8:
    // 0x39a9d8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x39a9d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_39a9dc:
    // 0x39a9dc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x39a9dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_39a9e0:
    // 0x39a9e0: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
label_39a9e4:
    if (ctx->pc == 0x39A9E4u) {
        ctx->pc = 0x39A9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A9E0u;
        // 0x39a9e4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A9E8u;
        goto label_39a9e8;
    }
    ctx->pc = 0x39A9E0u;
    {
        const bool branch_taken_0x39a9e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A9E0u;
        // 0x39a9e4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a9e0) {
            ctx->pc = 0x39AA38u;
            goto label_39aa38;
        }
    }
    ctx->pc = 0x39A9E8u;
label_39a9e8:
    // 0x39a9e8: 0xc0e94d2  jal         func_3A5348
label_39a9ec:
    if (ctx->pc == 0x39A9ECu) {
        ctx->pc = 0x39A9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A9E8u;
        // 0x39a9ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A9F0u;
        goto label_39a9f0;
    }
    ctx->pc = 0x39A9E8u;
    SET_GPR_U32(ctx, 31, 0x39A9F0u);
    ctx->pc = 0x39A9ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A9E8u;
    // 0x39a9ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39A9E8u, 0x39A9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A9F0u;
label_39a9f0:
    // 0x39a9f0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x39a9f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39a9f4:
    // 0x39a9f4: 0xc0e94b8  jal         func_3A52E0
label_39a9f8:
    if (ctx->pc == 0x39A9F8u) {
        ctx->pc = 0x39A9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A9F4u;
        // 0x39a9f8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A9FCu;
        goto label_39a9fc;
    }
    ctx->pc = 0x39A9F4u;
    SET_GPR_U32(ctx, 31, 0x39A9FCu);
    ctx->pc = 0x39A9F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A9F4u;
    // 0x39a9f8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39A9F4u, 0x39A9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A9FCu;
label_39a9fc:
    // 0x39a9fc: 0x8f843810  lw          $a0, 0x3810($gp)
    ctx->pc = 0x39a9fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14352)));
label_39aa00:
    // 0x39aa00: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x39aa00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39aa04:
    // 0x39aa04: 0xc0e6998  jal         func_39A660
label_39aa08:
    if (ctx->pc == 0x39AA08u) {
        ctx->pc = 0x39AA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AA04u;
        // 0x39aa08: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AA0Cu;
        goto label_39aa0c;
    }
    ctx->pc = 0x39AA04u;
    SET_GPR_U32(ctx, 31, 0x39AA0Cu);
    ctx->pc = 0x39AA08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39AA04u;
    // 0x39aa08: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x39A660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x39A660u, 0x39AA04u, 0x39AA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39AA0Cu;
label_39aa0c:
    // 0x39aa0c: 0x8c46001c  lw          $a2, 0x1C($v0)
    ctx->pc = 0x39aa0cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_39aa10:
    // 0x39aa10: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39aa10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39aa14:
    // 0x39aa14: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x39aa14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_39aa18:
    // 0x39aa18: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x39aa18u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_39aa1c:
    // 0x39aa1c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x39aa1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_39aa20:
    // 0x39aa20: 0x40f809  jalr        $v0
label_39aa24:
    if (ctx->pc == 0x39AA24u) {
        ctx->pc = 0x39AA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AA20u;
        // 0x39aa24: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AA28u;
        goto label_39aa28;
    }
    ctx->pc = 0x39AA20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x39AA28u);
        ctx->pc = 0x39AA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AA20u;
        // 0x39aa24: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39AA20u, 0x39AA28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39AA28u;
label_39aa28:
    // 0x39aa28: 0xc0e9520  jal         func_3A5480
label_39aa2c:
    if (ctx->pc == 0x39AA2Cu) {
        ctx->pc = 0x39AA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AA28u;
        // 0x39aa2c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AA30u;
        goto label_39aa30;
    }
    ctx->pc = 0x39AA28u;
    SET_GPR_U32(ctx, 31, 0x39AA30u);
    ctx->pc = 0x39AA2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39AA28u;
    // 0x39aa2c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39AA28u, 0x39AA30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39AA30u;
label_39aa30:
    // 0x39aa30: 0x10000004  b           . + 4 + (0x4 << 2)
label_39aa34:
    if (ctx->pc == 0x39AA34u) {
        ctx->pc = 0x39AA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AA30u;
        // 0x39aa34: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AA38u;
        goto label_39aa38;
    }
    ctx->pc = 0x39AA30u;
    {
        const bool branch_taken_0x39aa30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39AA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AA30u;
        // 0x39aa34: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39aa30) {
            ctx->pc = 0x39AA44u;
            goto label_39aa44;
        }
    }
    ctx->pc = 0x39AA38u;
label_39aa38:
    // 0x39aa38: 0xc0e94f0  jal         func_3A53C0
label_39aa3c:
    if (ctx->pc == 0x39AA3Cu) {
        ctx->pc = 0x39AA40u;
        goto label_39aa40;
    }
    ctx->pc = 0x39AA38u;
    SET_GPR_U32(ctx, 31, 0x39AA40u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39AA38u, 0x39AA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39AA40u;
label_39aa40:
    // 0x39aa40: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x39aa40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_39aa44:
    // 0x39aa44: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x39aa44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39aa48:
    // 0x39aa48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39aa48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39aa4c:
    // 0x39aa4c: 0x3e00008  jr          $ra
label_39aa50:
    if (ctx->pc == 0x39AA50u) {
        ctx->pc = 0x39AA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AA4Cu;
        // 0x39aa50: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39AA54u;
        goto label_fallthrough_0x39aa4c;
    }
    ctx->pc = 0x39AA4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39AA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39AA4Cu;
        // 0x39aa50: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39AA4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x39aa4c:
    ctx->pc = 0x39AA54u;
}
