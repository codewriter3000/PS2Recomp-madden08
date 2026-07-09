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

// Function: FUN_0022cdc8
// Address: 0x22cdc8 - 0x22ce80
void FUN_0022cdc8_0x22cdc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0022cdc8_0x22cdc8");
#endif

    switch (ctx->pc) {
        case 0x22cde0u: goto label_22cde0;
        case 0x22cdf4u: goto label_22cdf4;
        case 0x22ce00u: goto label_22ce00;
        case 0x22ce0cu: goto label_22ce0c;
        case 0x22ce2cu: goto label_22ce2c;
        case 0x22ce4cu: goto label_22ce4c;
        case 0x22ce58u: goto label_22ce58;
        case 0x22ce60u: goto label_22ce60;
        case 0x22ce70u: goto label_22ce70;
        default: break;
    }

    ctx->pc = 0x22cdc8u;

    // 0x22cdc8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x22cdc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x22cdcc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x22cdccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x22cdd0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x22cdd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x22cdd4: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x22cdd4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x22cdd8: 0xc08b470  jal         func_22D1C0
    ctx->pc = 0x22CDD8u;
    SET_GPR_U32(ctx, 31, 0x22CDE0u);
    ctx->pc = 0x22CDDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CDD8u;
    // 0x22cddc: 0x3610ffff  ori         $s0, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x22D1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22D1C0u, 0x22CDD8u, 0x22CDE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CDE0u;
label_22cde0:
    // 0x22cde0: 0x8f82db0c  lw          $v0, -0x24F4($gp)
    ctx->pc = 0x22cde0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957836)));
    // 0x22cde4: 0x10500007  beq         $v0, $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x22CDE4u;
    {
        const bool branch_taken_0x22cde4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x22cde4) {
            ctx->pc = 0x22CE04u;
            goto label_22ce04;
        }
    }
    ctx->pc = 0x22CDECu;
    // 0x22cdec: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x22CDECu;
    SET_GPR_U32(ctx, 31, 0x22CDF4u);
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x22CDECu, 0x22CDF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CDF4u;
label_22cdf4:
    // 0x22cdf4: 0x8f85db0c  lw          $a1, -0x24F4($gp)
    ctx->pc = 0x22cdf4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957836)));
    // 0x22cdf8: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x22CDF8u;
    SET_GPR_U32(ctx, 31, 0x22CE00u);
    ctx->pc = 0x22CDFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CDF8u;
    // 0x22cdfc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x22CDF8u, 0x22CE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CE00u;
label_22ce00:
    // 0x22ce00: 0xaf90db0c  sw          $s0, -0x24F4($gp)
    ctx->pc = 0x22ce00u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957836), GPR_U32(ctx, 16));
label_22ce04:
    // 0x22ce04: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x22CE04u;
    SET_GPR_U32(ctx, 31, 0x22CE0Cu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x22CE04u, 0x22CE0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CE0Cu;
label_22ce0c:
    // 0x22ce0c: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x22ce0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x22ce10: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x22CE10u;
    {
        const bool branch_taken_0x22ce10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x22CE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CE10u;
        // 0x22ce14: 0x9383db3d  lbu         $v1, -0x24C3($gp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294957885)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ce10) {
            ctx->pc = 0x22CE30u;
            goto label_22ce30;
        }
    }
    ctx->pc = 0x22CE18u;
    // 0x22ce18: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22ce18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22ce1c: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x22CE1Cu;
    {
        const bool branch_taken_0x22ce1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x22CE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CE1Cu;
        // 0x22ce20: 0x9383db3c  lbu         $v1, -0x24C4($gp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294957884)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ce1c) {
            ctx->pc = 0x22CE38u;
            goto label_22ce38;
        }
    }
    ctx->pc = 0x22CE24u;
    // 0x22ce24: 0xc085040  jal         func_214100
    ctx->pc = 0x22CE24u;
    SET_GPR_U32(ctx, 31, 0x22CE2Cu);
    ctx->pc = 0x214100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214100u, 0x22CE24u, 0x22CE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CE2Cu;
label_22ce2c:
    // 0x22ce2c: 0xa380db3d  sb          $zero, -0x24C3($gp)
    ctx->pc = 0x22ce2cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294957885), (uint8_t)GPR_U32(ctx, 0));
label_22ce30:
    // 0x22ce30: 0x9383db3c  lbu         $v1, -0x24C4($gp)
    ctx->pc = 0x22ce30u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294957884)));
    // 0x22ce34: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22ce34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_22ce38:
    // 0x22ce38: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x22CE38u;
    {
        const bool branch_taken_0x22ce38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x22CE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CE38u;
        // 0x22ce3c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ce38) {
            ctx->pc = 0x22CE50u;
            goto label_22ce50;
        }
    }
    ctx->pc = 0x22CE40u;
    // 0x22ce40: 0x3c054c4c  lui         $a1, 0x4C4C
    ctx->pc = 0x22ce40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19532 << 16));
    // 0x22ce44: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x22CE44u;
    SET_GPR_U32(ctx, 31, 0x22CE4Cu);
    ctx->pc = 0x22CE48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CE44u;
    // 0x22ce48: 0x34a54f43  ori         $a1, $a1, 0x4F43 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20291);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x22CE44u, 0x22CE4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CE4Cu;
label_22ce4c:
    // 0x22ce4c: 0xa380db3c  sb          $zero, -0x24C4($gp)
    ctx->pc = 0x22ce4cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294957884), (uint8_t)GPR_U32(ctx, 0));
label_22ce50:
    // 0x22ce50: 0xc08b0d2  jal         func_22C348
    ctx->pc = 0x22CE50u;
    SET_GPR_U32(ctx, 31, 0x22CE58u);
    ctx->pc = 0x22C348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22C348u, 0x22CE50u, 0x22CE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CE58u;
label_22ce58:
    // 0x22ce58: 0xc1b6e8c  jal         func_6DBA30
    ctx->pc = 0x22CE58u;
    SET_GPR_U32(ctx, 31, 0x22CE60u);
    ctx->pc = 0x6DBA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBA30u, 0x22CE58u, 0x22CE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CE60u;
label_22ce60:
    // 0x22ce60: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x22ce60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x22ce64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22ce64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ce68: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x22CE68u;
    SET_GPR_U32(ctx, 31, 0x22CE70u);
    ctx->pc = 0x22CE6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22CE68u;
    // 0x22ce6c: 0x34a54952  ori         $a1, $a1, 0x4952 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18770);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x22CE68u, 0x22CE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22CE70u;
label_22ce70:
    // 0x22ce70: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x22ce70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22ce74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22ce74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22ce78: 0x3e00008  jr          $ra
    ctx->pc = 0x22CE78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22CE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22CE78u;
        // 0x22ce7c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22CE78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22CE80u;
}
