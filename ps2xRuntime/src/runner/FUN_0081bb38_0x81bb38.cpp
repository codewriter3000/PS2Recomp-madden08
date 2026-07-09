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

// Function: FUN_0081bb38
// Address: 0x81bb38 - 0x81bc90
void FUN_0081bb38_0x81bb38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0081bb38_0x81bb38");
#endif

    switch (ctx->pc) {
        case 0x81bb58u: goto label_81bb58;
        case 0x81bb64u: goto label_81bb64;
        case 0x81bb90u: goto label_81bb90;
        case 0x81bba8u: goto label_81bba8;
        case 0x81bbbcu: goto label_81bbbc;
        case 0x81bbccu: goto label_81bbcc;
        case 0x81bbe0u: goto label_81bbe0;
        case 0x81bbe8u: goto label_81bbe8;
        case 0x81bc08u: goto label_81bc08;
        case 0x81bc1cu: goto label_81bc1c;
        case 0x81bc40u: goto label_81bc40;
        case 0x81bc48u: goto label_81bc48;
        default: break;
    }

    ctx->pc = 0x81bb38u;

    // 0x81bb38: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x81bb38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x81bb3c: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x81bb3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x81bb40: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x81bb40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x81bb44: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x81bb44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81bb48: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x81bb48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x81bb4c: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x81bb4cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
    // 0x81bb50: 0xc206e14  jal         func_81B850
    ctx->pc = 0x81BB50u;
    SET_GPR_U32(ctx, 31, 0x81BB58u);
    ctx->pc = 0x81BB54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81BB50u;
    // 0x81bb54: 0xffb20020  sd          $s2, 0x20($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81B850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81B850u, 0x81BB50u, 0x81BB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81BB58u;
label_81bb58:
    // 0x81bb58: 0x8e04e068  lw          $a0, -0x1F98($s0)
    ctx->pc = 0x81bb58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294959208)));
    // 0x81bb5c: 0xc207dfc  jal         func_81F7F0
    ctx->pc = 0x81BB5Cu;
    SET_GPR_U32(ctx, 31, 0x81BB64u);
    ctx->pc = 0x81F7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7F0u, 0x81BB5Cu, 0x81BB64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81BB64u;
label_81bb64:
    // 0x81bb64: 0x8e03e068  lw          $v1, -0x1F98($s0)
    ctx->pc = 0x81bb64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294959208)));
    // 0x81bb68: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x81BB68u;
    {
        const bool branch_taken_0x81bb68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x81BB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81BB68u;
        // 0x81bb6c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81bb68) {
            ctx->pc = 0x81BB98u;
            goto label_81bb98;
        }
    }
    ctx->pc = 0x81BB70u;
    // 0x81bb70: 0x8c43e050  lw          $v1, -0x1FB0($v0)
    ctx->pc = 0x81bb70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294959184)));
    // 0x81bb74: 0x18600011  blez        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x81BB74u;
    {
        const bool branch_taken_0x81bb74 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x81BB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81BB74u;
        // 0x81bb78: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81bb74) {
            ctx->pc = 0x81BBBCu;
            goto label_81bbbc;
        }
    }
    ctx->pc = 0x81BB7Cu;
    // 0x81bb7c: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x81bb7cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x81bb80: 0x8c46e05c  lw          $a2, -0x1FA4($v0)
    ctx->pc = 0x81bb80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294959196)));
    // 0x81bb84: 0x24841ef8  addiu       $a0, $a0, 0x1EF8
    ctx->pc = 0x81bb84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7928));
    // 0x81bb88: 0xc1eb5f6  jal         func_7AD7D8
    ctx->pc = 0x81BB88u;
    SET_GPR_U32(ctx, 31, 0x81BB90u);
    ctx->pc = 0x81BB8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81BB88u;
    // 0x81bb8c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD7D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD7D8u, 0x81BB88u, 0x81BB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81BB90u;
label_81bb90:
    // 0x81bb90: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x81BB90u;
    {
        const bool branch_taken_0x81bb90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x81BB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81BB90u;
        // 0x81bb94: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81bb90) {
            ctx->pc = 0x81BC78u;
            goto label_81bc78;
        }
    }
    ctx->pc = 0x81BB98u;
label_81bb98:
    // 0x81bb98: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x81bb98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x81bb9c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x81bb9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x81bba0: 0xc206f4a  jal         func_81BD28
    ctx->pc = 0x81BBA0u;
    SET_GPR_U32(ctx, 31, 0x81BBA8u);
    ctx->pc = 0x81BBA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81BBA0u;
    // 0x81bba4: 0xac51e05c  sw          $s1, -0x1FA4($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294959196), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81BD28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81BD28u, 0x81BBA0u, 0x81BBA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81BBA8u;
label_81bba8:
    // 0x81bba8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x81BBA8u;
    {
        const bool branch_taken_0x81bba8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x81BBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81BBA8u;
        // 0x81bbac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81bba8) {
            ctx->pc = 0x81BBC4u;
            goto label_81bbc4;
        }
    }
    ctx->pc = 0x81BBB0u;
    // 0x81bbb0: 0x8e04e068  lw          $a0, -0x1F98($s0)
    ctx->pc = 0x81bbb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294959208)));
    // 0x81bbb4: 0xc207df0  jal         func_81F7C0
    ctx->pc = 0x81BBB4u;
    SET_GPR_U32(ctx, 31, 0x81BBBCu);
    ctx->pc = 0x81F7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7C0u, 0x81BBB4u, 0x81BBBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81BBBCu;
label_81bbbc:
    // 0x81bbbc: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x81BBBCu;
    {
        const bool branch_taken_0x81bbbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x81BBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81BBBCu;
        // 0x81bbc0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81bbbc) {
            ctx->pc = 0x81BC78u;
            goto label_81bc78;
        }
    }
    ctx->pc = 0x81BBC4u;
label_81bbc4:
    // 0x81bbc4: 0xc20858a  jal         func_821628
    ctx->pc = 0x81BBC4u;
    SET_GPR_U32(ctx, 31, 0x81BBCCu);
    ctx->pc = 0x81BBC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81BBC4u;
    // 0x81bbc8: 0x3c120089  lui         $s2, 0x89 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x821628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x821628u, 0x81BBC4u, 0x81BBCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81BBCCu;
label_81bbcc:
    // 0x81bbcc: 0x8e42e07c  lw          $v0, -0x1F84($s2)
    ctx->pc = 0x81bbccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294959228)));
    // 0x81bbd0: 0x4410029  bgez        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x81BBD0u;
    {
        const bool branch_taken_0x81bbd0 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x81BBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81BBD0u;
        // 0x81bbd4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81bbd0) {
            ctx->pc = 0x81BC78u;
            goto label_81bc78;
        }
    }
    ctx->pc = 0x81BBD8u;
    // 0x81bbd8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x81BBD8u;
    {
        const bool branch_taken_0x81bbd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x81BBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81BBD8u;
        // 0x81bbdc: 0x3c110089  lui         $s1, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81bbd8) {
            ctx->pc = 0x81BC04u;
            goto label_81bc04;
        }
    }
    ctx->pc = 0x81BBE0u;
label_81bbe0:
    // 0x81bbe0: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x81bbe0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x81bbe4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x81bbe4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_81bbe8:
    // 0x81bbe8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x81bbe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x81bbec: 0x0  nop
    ctx->pc = 0x81bbecu;
    // NOP
    // 0x81bbf0: 0x0  nop
    ctx->pc = 0x81bbf0u;
    // NOP
    // 0x81bbf4: 0x0  nop
    ctx->pc = 0x81bbf4u;
    // NOP
    // 0x81bbf8: 0x0  nop
    ctx->pc = 0x81bbf8u;
    // NOP
    // 0x81bbfc: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x81BBFCu;
    {
        const bool branch_taken_0x81bbfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x81bbfc) {
            ctx->pc = 0x81BBE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_81bbe8;
        }
    }
    ctx->pc = 0x81BC04u;
label_81bc04:
    // 0x81bc04: 0x2630f210  addiu       $s0, $s1, -0xDF0
    ctx->pc = 0x81bc04u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294963728));
label_81bc08:
    // 0x81bc08: 0x3c058000  lui         $a1, 0x8000
    ctx->pc = 0x81bc08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32768 << 16));
    // 0x81bc0c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x81bc0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81bc10: 0x34a50595  ori         $a1, $a1, 0x595
    ctx->pc = 0x81bc10u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1429);
    // 0x81bc14: 0xc20871c  jal         func_821C70
    ctx->pc = 0x81BC14u;
    SET_GPR_U32(ctx, 31, 0x81BC1Cu);
    ctx->pc = 0x81BC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81BC14u;
    // 0x81bc18: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x821C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x821C70u, 0x81BC14u, 0x81BC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81BC1Cu;
label_81bc1c:
    // 0x81bc1c: 0x4430013  bgezl       $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x81BC1Cu;
    {
        const bool branch_taken_0x81bc1c = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x81bc1c) {
            ctx->pc = 0x81BC20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x81BC1Cu;
            // 0x81bc20: 0x8e020024  lw          $v0, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x81BC6Cu;
            goto label_81bc6c;
        }
    }
    ctx->pc = 0x81BC24u;
    // 0x81bc24: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x81bc24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x81bc28: 0x8c43e050  lw          $v1, -0x1FB0($v0)
    ctx->pc = 0x81bc28u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x88E050u));
    // 0x81bc2c: 0x18600005  blez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x81BC2Cu;
    {
        const bool branch_taken_0x81bc2c = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x81BC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81BC2Cu;
        // 0x81bc30: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81bc2c) {
            ctx->pc = 0x81BC44u;
            goto label_81bc44;
        }
    }
    ctx->pc = 0x81BC34u;
    // 0x81bc34: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x81bc34u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x81bc38: 0xc1eb5f6  jal         func_7AD7D8
    ctx->pc = 0x81BC38u;
    SET_GPR_U32(ctx, 31, 0x81BC40u);
    ctx->pc = 0x81BC3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81BC38u;
    // 0x81bc3c: 0x24841f20  addiu       $a0, $a0, 0x1F20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD7D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD7D8u, 0x81BC38u, 0x81BC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81BC40u;
label_81bc40:
    // 0x81bc40: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x81bc40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
label_81bc44:
    // 0x81bc44: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x81bc44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_81bc48:
    // 0x81bc48: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x81bc48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x81bc4c: 0x0  nop
    ctx->pc = 0x81bc4cu;
    // NOP
    // 0x81bc50: 0x0  nop
    ctx->pc = 0x81bc50u;
    // NOP
    // 0x81bc54: 0x0  nop
    ctx->pc = 0x81bc54u;
    // NOP
    // 0x81bc58: 0x0  nop
    ctx->pc = 0x81bc58u;
    // NOP
    // 0x81bc5c: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x81BC5Cu;
    {
        const bool branch_taken_0x81bc5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x81bc5c) {
            ctx->pc = 0x81BC48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_81bc48;
        }
    }
    ctx->pc = 0x81BC64u;
    // 0x81bc64: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x81BC64u;
    {
        const bool branch_taken_0x81bc64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x81BC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81BC64u;
        // 0x81bc68: 0x2630f210  addiu       $s0, $s1, -0xDF0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294963728));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81bc64) {
            ctx->pc = 0x81BC08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_81bc08;
        }
    }
    ctx->pc = 0x81BC6Cu;
label_81bc6c:
    // 0x81bc6c: 0x1040ffdc  beqz        $v0, . + 4 + (-0x24 << 2)
    ctx->pc = 0x81BC6Cu;
    {
        const bool branch_taken_0x81bc6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x81BC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81BC6Cu;
        // 0x81bc70: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81bc6c) {
            ctx->pc = 0x81BBE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_81bbe0;
        }
    }
    ctx->pc = 0x81BC74u;
    // 0x81bc74: 0xae40e07c  sw          $zero, -0x1F84($s2)
    ctx->pc = 0x81bc74u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4294959228), GPR_U32(ctx, 0));
label_81bc78:
    // 0x81bc78: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x81bc78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x81bc7c: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x81bc7cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x81bc80: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x81bc80u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x81bc84: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x81bc84u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x81bc88: 0x3e00008  jr          $ra
    ctx->pc = 0x81BC88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81BC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81BC88u;
        // 0x81bc8c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81BC88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81BC90u;
}
