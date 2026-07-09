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

// Function: sub_00571FB8
// Address: 0x571fb8 - 0x5720b8
void sub_00571FB8_0x571fb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00571FB8_0x571fb8");
#endif

    switch (ctx->pc) {
        case 0x571fccu: goto label_571fcc;
        case 0x571fdcu: goto label_571fdc;
        case 0x572000u: goto label_572000;
        case 0x572058u: goto label_572058;
        case 0x57209cu: goto label_57209c;
        default: break;
    }

    ctx->pc = 0x571fb8u;

    // 0x571fb8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x571fb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x571fbc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x571fbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x571fc0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x571fc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x571fc4: 0xc157e86  jal         func_55FA18
    ctx->pc = 0x571FC4u;
    SET_GPR_U32(ctx, 31, 0x571FCCu);
    ctx->pc = 0x571FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x571FC4u;
    // 0x571fc8: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55FA18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55FA18u, 0x571FC4u, 0x571FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571FCCu;
label_571fcc:
    // 0x571fcc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x571fccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x571fd0: 0x2406002c  addiu       $a2, $zero, 0x2C
    ctx->pc = 0x571fd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x571fd4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x571FD4u;
    SET_GPR_U32(ctx, 31, 0x571FDCu);
    ctx->pc = 0x571FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x571FD4u;
    // 0x571fd8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x571FD4u, 0x571FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x571FDCu;
label_571fdc:
    // 0x571fdc: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x571fdcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x571fe0: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x571fe0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x571fe4: 0xa7a30026  sh          $v1, 0x26($sp)
    ctx->pc = 0x571fe4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 38), (uint16_t)GPR_U32(ctx, 3));
    // 0x571fe8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x571fe8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x571fec: 0xa7a30024  sh          $v1, 0x24($sp)
    ctx->pc = 0x571fecu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 36), (uint16_t)GPR_U32(ctx, 3));
    // 0x571ff0: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x571ff0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x571ff4: 0xafb00010  sw          $s0, 0x10($sp)
    ctx->pc = 0x571ff4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 16));
    // 0x571ff8: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x571FF8u;
    SET_GPR_U32(ctx, 31, 0x572000u);
    ctx->pc = 0x571FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x571FF8u;
    // 0x571ffc: 0xafa00014  sw          $zero, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x571FF8u, 0x572000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572000u;
label_572000:
    // 0x572000: 0x14500003  bne         $v0, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x572000u;
    {
        const bool branch_taken_0x572000 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x572004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572000u;
        // 0x572004: 0xafa20018  sw          $v0, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x572000) {
            ctx->pc = 0x572010u;
            goto label_572010;
        }
    }
    ctx->pc = 0x572008u;
    // 0x572008: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x572008u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x57200c: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x57200cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
label_572010:
    // 0x572010: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x572010u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x572014: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x572014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x572018: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x572018u;
    {
        const bool branch_taken_0x572018 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x57201Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572018u;
        // 0x57201c: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x572018) {
            ctx->pc = 0x572030u;
            goto label_572030;
        }
    }
    ctx->pc = 0x572020u;
    // 0x572020: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x572020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x572024: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x572024u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x572028: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x572028u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x57202c: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x57202cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_572030:
    // 0x572030: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x572030u;
    {
        const bool branch_taken_0x572030 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x572034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572030u;
        // 0x572034: 0x8f820918  lw          $v0, 0x918($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x572030) {
            ctx->pc = 0x572048u;
            goto label_572048;
        }
    }
    ctx->pc = 0x572038u;
    // 0x572038: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x572038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x57203c: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x57203cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x572040: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x572040u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x572044: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x572044u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E088u));
label_572048:
    // 0x572048: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x572048u;
    {
        const bool branch_taken_0x572048 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57204Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572048u;
        // 0x57204c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x572048) {
            ctx->pc = 0x572060u;
            goto label_572060;
        }
    }
    ctx->pc = 0x572050u;
    // 0x572050: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x572050u;
    SET_GPR_U32(ctx, 31, 0x572058u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x572050u, 0x572058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572058u;
label_572058:
    // 0x572058: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x572058u;
    {
        const bool branch_taken_0x572058 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x57205Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572058u;
        // 0x57205c: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x572058) {
            ctx->pc = 0x572064u;
            goto label_572064;
        }
    }
    ctx->pc = 0x572060u;
label_572060:
    // 0x572060: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x572060u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_572064:
    // 0x572064: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x572064u;
    {
        const bool branch_taken_0x572064 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x572068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572064u;
        // 0x572068: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x572064) {
            ctx->pc = 0x57208Cu;
            goto label_57208c;
        }
    }
    ctx->pc = 0x57206Cu;
    // 0x57206c: 0x3c020fff  lui         $v0, 0xFFF
    ctx->pc = 0x57206cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4095 << 16));
    // 0x572070: 0x2403001e  addiu       $v1, $zero, 0x1E
    ctx->pc = 0x572070u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x572074: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x572074u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x572078: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x572078u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x57207c: 0xa7a30024  sh          $v1, 0x24($sp)
    ctx->pc = 0x57207cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 36), (uint16_t)GPR_U32(ctx, 3));
    // 0x572080: 0xa7a40026  sh          $a0, 0x26($sp)
    ctx->pc = 0x572080u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 38), (uint16_t)GPR_U32(ctx, 4));
    // 0x572084: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x572084u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x572088: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x572088u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_57208c:
    // 0x57208c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x57208cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x572090: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x572090u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x572094: 0xc1493d2  jal         func_524F48
    ctx->pc = 0x572094u;
    SET_GPR_U32(ctx, 31, 0x57209Cu);
    ctx->pc = 0x572098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x572094u;
    // 0x572098: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x524F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x524F48u, 0x572094u, 0x57209Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57209Cu;
label_57209c:
    // 0x57209c: 0x8f839238  lw          $v1, -0x6DC8($gp)
    ctx->pc = 0x57209cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    // 0x5720a0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5720a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5720a4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x5720a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5720a8: 0xac620110  sw          $v0, 0x110($v1)
    ctx->pc = 0x5720a8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 272), GPR_U32(ctx, 2));
    // 0x5720ac: 0x3e00008  jr          $ra
    ctx->pc = 0x5720ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5720B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5720ACu;
        // 0x5720b0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5720ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5720B4u;
    // 0x5720b4: 0x0  nop
    ctx->pc = 0x5720b4u;
    // NOP
}
