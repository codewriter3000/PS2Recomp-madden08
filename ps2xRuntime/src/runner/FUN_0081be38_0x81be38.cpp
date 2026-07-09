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

// Function: FUN_0081be38
// Address: 0x81be38 - 0x81bf90
void FUN_0081be38_0x81be38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0081be38_0x81be38");
#endif

    switch (ctx->pc) {
        case 0x81be58u: goto label_81be58;
        case 0x81be64u: goto label_81be64;
        case 0x81be90u: goto label_81be90;
        case 0x81bea8u: goto label_81bea8;
        case 0x81bebcu: goto label_81bebc;
        case 0x81beccu: goto label_81becc;
        case 0x81bee0u: goto label_81bee0;
        case 0x81bee8u: goto label_81bee8;
        case 0x81bf08u: goto label_81bf08;
        case 0x81bf1cu: goto label_81bf1c;
        case 0x81bf40u: goto label_81bf40;
        case 0x81bf48u: goto label_81bf48;
        default: break;
    }

    ctx->pc = 0x81be38u;

    // 0x81be38: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x81be38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x81be3c: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x81be3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x81be40: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x81be40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x81be44: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x81be44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81be48: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x81be48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x81be4c: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x81be4cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
    // 0x81be50: 0xc206e14  jal         func_81B850
    ctx->pc = 0x81BE50u;
    SET_GPR_U32(ctx, 31, 0x81BE58u);
    ctx->pc = 0x81BE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81BE50u;
    // 0x81be54: 0xffb20020  sd          $s2, 0x20($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81B850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81B850u, 0x81BE50u, 0x81BE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81BE58u;
label_81be58:
    // 0x81be58: 0x8e04e06c  lw          $a0, -0x1F94($s0)
    ctx->pc = 0x81be58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294959212)));
    // 0x81be5c: 0xc207dfc  jal         func_81F7F0
    ctx->pc = 0x81BE5Cu;
    SET_GPR_U32(ctx, 31, 0x81BE64u);
    ctx->pc = 0x81F7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7F0u, 0x81BE5Cu, 0x81BE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81BE64u;
label_81be64:
    // 0x81be64: 0x8e03e06c  lw          $v1, -0x1F94($s0)
    ctx->pc = 0x81be64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294959212)));
    // 0x81be68: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x81BE68u;
    {
        const bool branch_taken_0x81be68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x81BE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81BE68u;
        // 0x81be6c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81be68) {
            ctx->pc = 0x81BE98u;
            goto label_81be98;
        }
    }
    ctx->pc = 0x81BE70u;
    // 0x81be70: 0x8c43e050  lw          $v1, -0x1FB0($v0)
    ctx->pc = 0x81be70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294959184)));
    // 0x81be74: 0x18600011  blez        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x81BE74u;
    {
        const bool branch_taken_0x81be74 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x81BE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81BE74u;
        // 0x81be78: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81be74) {
            ctx->pc = 0x81BEBCu;
            goto label_81bebc;
        }
    }
    ctx->pc = 0x81BE7Cu;
    // 0x81be7c: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x81be7cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x81be80: 0x8c46e058  lw          $a2, -0x1FA8($v0)
    ctx->pc = 0x81be80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294959192)));
    // 0x81be84: 0x24841f58  addiu       $a0, $a0, 0x1F58
    ctx->pc = 0x81be84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8024));
    // 0x81be88: 0xc1eb5f6  jal         func_7AD7D8
    ctx->pc = 0x81BE88u;
    SET_GPR_U32(ctx, 31, 0x81BE90u);
    ctx->pc = 0x81BE8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81BE88u;
    // 0x81be8c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD7D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD7D8u, 0x81BE88u, 0x81BE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81BE90u;
label_81be90:
    // 0x81be90: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x81BE90u;
    {
        const bool branch_taken_0x81be90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x81BE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81BE90u;
        // 0x81be94: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81be90) {
            ctx->pc = 0x81BF78u;
            goto label_81bf78;
        }
    }
    ctx->pc = 0x81BE98u;
label_81be98:
    // 0x81be98: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x81be98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x81be9c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x81be9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x81bea0: 0xc206f72  jal         func_81BDC8
    ctx->pc = 0x81BEA0u;
    SET_GPR_U32(ctx, 31, 0x81BEA8u);
    ctx->pc = 0x81BEA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81BEA0u;
    // 0x81bea4: 0xac51e058  sw          $s1, -0x1FA8($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294959192), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81BDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81BDC8u, 0x81BEA0u, 0x81BEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81BEA8u;
label_81bea8:
    // 0x81bea8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x81BEA8u;
    {
        const bool branch_taken_0x81bea8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x81BEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81BEA8u;
        // 0x81beac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81bea8) {
            ctx->pc = 0x81BEC4u;
            goto label_81bec4;
        }
    }
    ctx->pc = 0x81BEB0u;
    // 0x81beb0: 0x8e04e06c  lw          $a0, -0x1F94($s0)
    ctx->pc = 0x81beb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294959212)));
    // 0x81beb4: 0xc207df0  jal         func_81F7C0
    ctx->pc = 0x81BEB4u;
    SET_GPR_U32(ctx, 31, 0x81BEBCu);
    ctx->pc = 0x81F7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7C0u, 0x81BEB4u, 0x81BEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81BEBCu;
label_81bebc:
    // 0x81bebc: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x81BEBCu;
    {
        const bool branch_taken_0x81bebc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x81BEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81BEBCu;
        // 0x81bec0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81bebc) {
            ctx->pc = 0x81BF78u;
            goto label_81bf78;
        }
    }
    ctx->pc = 0x81BEC4u;
label_81bec4:
    // 0x81bec4: 0xc20858a  jal         func_821628
    ctx->pc = 0x81BEC4u;
    SET_GPR_U32(ctx, 31, 0x81BECCu);
    ctx->pc = 0x81BEC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81BEC4u;
    // 0x81bec8: 0x3c120089  lui         $s2, 0x89 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x821628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x821628u, 0x81BEC4u, 0x81BECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81BECCu;
label_81becc:
    // 0x81becc: 0x8e42e094  lw          $v0, -0x1F6C($s2)
    ctx->pc = 0x81beccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294959252)));
    // 0x81bed0: 0x4410029  bgez        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x81BED0u;
    {
        const bool branch_taken_0x81bed0 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x81BED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81BED0u;
        // 0x81bed4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81bed0) {
            ctx->pc = 0x81BF78u;
            goto label_81bf78;
        }
    }
    ctx->pc = 0x81BED8u;
    // 0x81bed8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x81BED8u;
    {
        const bool branch_taken_0x81bed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x81BEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81BED8u;
        // 0x81bedc: 0x3c110089  lui         $s1, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81bed8) {
            ctx->pc = 0x81BF04u;
            goto label_81bf04;
        }
    }
    ctx->pc = 0x81BEE0u;
label_81bee0:
    // 0x81bee0: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x81bee0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x81bee4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x81bee4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_81bee8:
    // 0x81bee8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x81bee8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x81beec: 0x0  nop
    ctx->pc = 0x81beecu;
    // NOP
    // 0x81bef0: 0x0  nop
    ctx->pc = 0x81bef0u;
    // NOP
    // 0x81bef4: 0x0  nop
    ctx->pc = 0x81bef4u;
    // NOP
    // 0x81bef8: 0x0  nop
    ctx->pc = 0x81bef8u;
    // NOP
    // 0x81befc: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x81BEFCu;
    {
        const bool branch_taken_0x81befc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x81befc) {
            ctx->pc = 0x81BEE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_81bee8;
        }
    }
    ctx->pc = 0x81BF04u;
label_81bf04:
    // 0x81bf04: 0x2630fbc0  addiu       $s0, $s1, -0x440
    ctx->pc = 0x81bf04u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294966208));
label_81bf08:
    // 0x81bf08: 0x3c058000  lui         $a1, 0x8000
    ctx->pc = 0x81bf08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32768 << 16));
    // 0x81bf0c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x81bf0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81bf10: 0x34a50593  ori         $a1, $a1, 0x593
    ctx->pc = 0x81bf10u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1427);
    // 0x81bf14: 0xc20871c  jal         func_821C70
    ctx->pc = 0x81BF14u;
    SET_GPR_U32(ctx, 31, 0x81BF1Cu);
    ctx->pc = 0x81BF18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81BF14u;
    // 0x81bf18: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x821C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x821C70u, 0x81BF14u, 0x81BF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81BF1Cu;
label_81bf1c:
    // 0x81bf1c: 0x4430013  bgezl       $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x81BF1Cu;
    {
        const bool branch_taken_0x81bf1c = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x81bf1c) {
            ctx->pc = 0x81BF20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x81BF1Cu;
            // 0x81bf20: 0x8e020024  lw          $v0, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x81BF6Cu;
            goto label_81bf6c;
        }
    }
    ctx->pc = 0x81BF24u;
    // 0x81bf24: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x81bf24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x81bf28: 0x8c43e050  lw          $v1, -0x1FB0($v0)
    ctx->pc = 0x81bf28u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x88E050u));
    // 0x81bf2c: 0x18600005  blez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x81BF2Cu;
    {
        const bool branch_taken_0x81bf2c = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x81BF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81BF2Cu;
        // 0x81bf30: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81bf2c) {
            ctx->pc = 0x81BF44u;
            goto label_81bf44;
        }
    }
    ctx->pc = 0x81BF34u;
    // 0x81bf34: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x81bf34u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x81bf38: 0xc1eb5f6  jal         func_7AD7D8
    ctx->pc = 0x81BF38u;
    SET_GPR_U32(ctx, 31, 0x81BF40u);
    ctx->pc = 0x81BF3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81BF38u;
    // 0x81bf3c: 0x24841f80  addiu       $a0, $a0, 0x1F80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8064));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD7D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD7D8u, 0x81BF38u, 0x81BF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81BF40u;
label_81bf40:
    // 0x81bf40: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x81bf40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
label_81bf44:
    // 0x81bf44: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x81bf44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_81bf48:
    // 0x81bf48: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x81bf48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x81bf4c: 0x0  nop
    ctx->pc = 0x81bf4cu;
    // NOP
    // 0x81bf50: 0x0  nop
    ctx->pc = 0x81bf50u;
    // NOP
    // 0x81bf54: 0x0  nop
    ctx->pc = 0x81bf54u;
    // NOP
    // 0x81bf58: 0x0  nop
    ctx->pc = 0x81bf58u;
    // NOP
    // 0x81bf5c: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x81BF5Cu;
    {
        const bool branch_taken_0x81bf5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x81bf5c) {
            ctx->pc = 0x81BF48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_81bf48;
        }
    }
    ctx->pc = 0x81BF64u;
    // 0x81bf64: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x81BF64u;
    {
        const bool branch_taken_0x81bf64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x81BF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81BF64u;
        // 0x81bf68: 0x2630fbc0  addiu       $s0, $s1, -0x440 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294966208));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81bf64) {
            ctx->pc = 0x81BF08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_81bf08;
        }
    }
    ctx->pc = 0x81BF6Cu;
label_81bf6c:
    // 0x81bf6c: 0x1040ffdc  beqz        $v0, . + 4 + (-0x24 << 2)
    ctx->pc = 0x81BF6Cu;
    {
        const bool branch_taken_0x81bf6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x81BF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81BF6Cu;
        // 0x81bf70: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81bf6c) {
            ctx->pc = 0x81BEE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_81bee0;
        }
    }
    ctx->pc = 0x81BF74u;
    // 0x81bf74: 0xae40e094  sw          $zero, -0x1F6C($s2)
    ctx->pc = 0x81bf74u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4294959252), GPR_U32(ctx, 0));
label_81bf78:
    // 0x81bf78: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x81bf78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x81bf7c: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x81bf7cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x81bf80: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x81bf80u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x81bf84: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x81bf84u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x81bf88: 0x3e00008  jr          $ra
    ctx->pc = 0x81BF88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81BF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81BF88u;
        // 0x81bf8c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81BF88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81BF90u;
}
