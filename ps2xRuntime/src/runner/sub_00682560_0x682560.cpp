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

// Function: sub_00682560
// Address: 0x682560 - 0x682640
void sub_00682560_0x682560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00682560_0x682560");
#endif

    switch (ctx->pc) {
        case 0x682594u: goto label_682594;
        case 0x6825a8u: goto label_6825a8;
        case 0x6825e4u: goto label_6825e4;
        case 0x6825ecu: goto label_6825ec;
        case 0x682600u: goto label_682600;
        case 0x682610u: goto label_682610;
        case 0x682618u: goto label_682618;
        default: break;
    }

    ctx->pc = 0x682560u;

    // 0x682560: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x682560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x682564: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x682564u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x682568: 0x246328f0  addiu       $v1, $v1, 0x28F0
    ctx->pc = 0x682568u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10480));
    // 0x68256c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x68256cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x682570: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x682570u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x682574: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x682574u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x682578: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x682578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x68257c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x68257cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x682580: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x682580u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x682584: 0x1485000a  bne         $a0, $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x682584u;
    {
        const bool branch_taken_0x682584 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        ctx->pc = 0x682588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x682584u;
        // 0x682588: 0x8c510000  lw          $s1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x682584) {
            ctx->pc = 0x6825B0u;
            goto label_6825b0;
        }
    }
    ctx->pc = 0x68258Cu;
    // 0x68258c: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x68258Cu;
    SET_GPR_U32(ctx, 31, 0x682594u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x68258Cu, 0x682594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x682594u;
label_682594:
    // 0x682594: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x682594u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x682598: 0x50430006  beql        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x682598u;
    {
        const bool branch_taken_0x682598 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x682598) {
            ctx->pc = 0x68259Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x682598u;
            // 0x68259c: 0x8e240014  lw          $a0, 0x14($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6825B4u;
            goto label_6825b4;
        }
    }
    ctx->pc = 0x6825A0u;
    // 0x6825a0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x6825A0u;
    SET_GPR_U32(ctx, 31, 0x6825A8u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x6825A0u, 0x6825A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6825A8u;
label_6825a8:
    // 0x6825a8: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x6825A8u;
    {
        const bool branch_taken_0x6825a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6825ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6825A8u;
        // 0x6825ac: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6825a8) {
            ctx->pc = 0x68262Cu;
            goto label_68262c;
        }
    }
    ctx->pc = 0x6825B0u;
label_6825b0:
    // 0x6825b0: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x6825b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_6825b4:
    // 0x6825b4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6825b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6825b8: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x6825b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x6825bc: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x6825BCu;
    {
        const bool branch_taken_0x6825bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x6825C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6825BCu;
        // 0x6825c0: 0x30820002  andi        $v0, $a0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6825bc) {
            ctx->pc = 0x6825D4u;
            goto label_6825d4;
        }
    }
    ctx->pc = 0x6825C4u;
    // 0x6825c4: 0x30820004  andi        $v0, $a0, 0x4
    ctx->pc = 0x6825c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
    // 0x6825c8: 0x50400016  beql        $v0, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x6825C8u;
    {
        const bool branch_taken_0x6825c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6825c8) {
            ctx->pc = 0x6825CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6825C8u;
            // 0x6825cc: 0x92220019  lbu         $v0, 0x19($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 25)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x682624u;
            goto label_682624;
        }
    }
    ctx->pc = 0x6825D0u;
    // 0x6825d0: 0x30820002  andi        $v0, $a0, 0x2
    ctx->pc = 0x6825d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)2);
label_6825d4:
    // 0x6825d4: 0x54400013  bnel        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x6825D4u;
    {
        const bool branch_taken_0x6825d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6825d4) {
            ctx->pc = 0x6825D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6825D4u;
            // 0x6825d8: 0x92220019  lbu         $v0, 0x19($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 25)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x682624u;
            goto label_682624;
        }
    }
    ctx->pc = 0x6825DCu;
    // 0x6825dc: 0xc1a08b0  jal         func_6822C0
    ctx->pc = 0x6825DCu;
    SET_GPR_U32(ctx, 31, 0x6825E4u);
    ctx->pc = 0x6822C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6822C0u, 0x6825DCu, 0x6825E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6825E4u;
label_6825e4:
    // 0x6825e4: 0xc176c20  jal         func_5DB080
    ctx->pc = 0x6825E4u;
    SET_GPR_U32(ctx, 31, 0x6825ECu);
    ctx->pc = 0x6825E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6825E4u;
    // 0x6825e8: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB080u, 0x6825E4u, 0x6825ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6825ECu;
label_6825ec:
    // 0x6825ec: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x6825ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x6825f0: 0x5443000d  bnel        $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x6825F0u;
    {
        const bool branch_taken_0x6825f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x6825f0) {
            ctx->pc = 0x6825F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6825F0u;
            // 0x6825f4: 0x92220019  lbu         $v0, 0x19($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 25)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x682628u;
            goto label_682628;
        }
    }
    ctx->pc = 0x6825F8u;
    // 0x6825f8: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x6825F8u;
    SET_GPR_U32(ctx, 31, 0x682600u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x6825F8u, 0x682600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x682600u;
label_682600:
    // 0x682600: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x682600u;
    {
        const bool branch_taken_0x682600 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x682600) {
            ctx->pc = 0x682604u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x682600u;
            // 0x682604: 0x92220019  lbu         $v0, 0x19($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 25)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x682628u;
            goto label_682628;
        }
    }
    ctx->pc = 0x682608u;
    // 0x682608: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x682608u;
    SET_GPR_U32(ctx, 31, 0x682610u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x682608u, 0x682610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x682610u;
label_682610:
    // 0x682610: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x682610u;
    SET_GPR_U32(ctx, 31, 0x682618u);
    ctx->pc = 0x682614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x682610u;
    // 0x682614: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x682610u, 0x682618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x682618u;
label_682618:
    // 0x682618: 0x56020003  bnel        $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x682618u;
    {
        const bool branch_taken_0x682618 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x682618) {
            ctx->pc = 0x68261Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x682618u;
            // 0x68261c: 0x92220019  lbu         $v0, 0x19($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 25)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x682628u;
            goto label_682628;
        }
    }
    ctx->pc = 0x682620u;
    // 0x682620: 0x92220019  lbu         $v0, 0x19($s1)
    ctx->pc = 0x682620u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 25)));
label_682624:
    // 0x682624: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x682624u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_682628:
    // 0x682628: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x682628u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_68262c:
    // 0x68262c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x68262cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x682630: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x682630u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x682634: 0x3e00008  jr          $ra
    ctx->pc = 0x682634u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x682638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x682634u;
        // 0x682638: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x682634u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68263Cu;
    // 0x68263c: 0x0  nop
    ctx->pc = 0x68263cu;
    // NOP
}
