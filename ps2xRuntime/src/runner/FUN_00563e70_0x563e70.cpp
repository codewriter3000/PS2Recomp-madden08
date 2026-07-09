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

// Function: FUN_00563e70
// Address: 0x563e70 - 0x5640c4
void FUN_00563e70_0x563e70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00563e70_0x563e70");
#endif

    switch (ctx->pc) {
        case 0x563e88u: goto label_563e88;
        case 0x563e90u: goto label_563e90;
        case 0x563ea0u: goto label_563ea0;
        case 0x563ea8u: goto label_563ea8;
        case 0x563eb0u: goto label_563eb0;
        case 0x563ec0u: goto label_563ec0;
        case 0x563ec8u: goto label_563ec8;
        case 0x563ed8u: goto label_563ed8;
        case 0x563ee8u: goto label_563ee8;
        case 0x563ef0u: goto label_563ef0;
        case 0x563f00u: goto label_563f00;
        case 0x563f10u: goto label_563f10;
        case 0x563f20u: goto label_563f20;
        case 0x563f28u: goto label_563f28;
        case 0x563f38u: goto label_563f38;
        case 0x563f40u: goto label_563f40;
        case 0x563f48u: goto label_563f48;
        case 0x563f50u: goto label_563f50;
        case 0x563f58u: goto label_563f58;
        case 0x563f60u: goto label_563f60;
        case 0x563f78u: goto label_563f78;
        case 0x563f88u: goto label_563f88;
        case 0x563f98u: goto label_563f98;
        case 0x563fa0u: goto label_563fa0;
        case 0x563fa8u: goto label_563fa8;
        case 0x563fc0u: goto label_563fc0;
        case 0x563fdcu: goto label_563fdc;
        case 0x563fecu: goto label_563fec;
        case 0x563ff8u: goto label_563ff8;
        case 0x564004u: goto label_564004;
        case 0x56400cu: goto label_56400c;
        case 0x564014u: goto label_564014;
        case 0x56402cu: goto label_56402c;
        case 0x56404cu: goto label_56404c;
        case 0x564084u: goto label_564084;
        case 0x56408cu: goto label_56408c;
        case 0x564094u: goto label_564094;
        case 0x5640a4u: goto label_5640a4;
        case 0x5640acu: goto label_5640ac;
        case 0x5640b4u: goto label_5640b4;
        default: break;
    }

    ctx->pc = 0x563e70u;

    // 0x563e70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x563e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x563e74: 0xa380901b  sb          $zero, -0x6FE5($gp)
    ctx->pc = 0x563e74u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938651), (uint8_t)GPR_U32(ctx, 0));
    // 0x563e78: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x563e78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x563e7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x563e7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x563e80: 0xc15898c  jal         func_562630
    ctx->pc = 0x563E80u;
    SET_GPR_U32(ctx, 31, 0x563E88u);
    ctx->pc = 0x562630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x562630u, 0x563E80u, 0x563E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563E88u;
label_563e88:
    // 0x563e88: 0xc162a90  jal         func_58AA40
    ctx->pc = 0x563E88u;
    SET_GPR_U32(ctx, 31, 0x563E90u);
    ctx->pc = 0x563E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563E88u;
    // 0x563e8c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58AA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58AA40u, 0x563E88u, 0x563E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563E90u;
label_563e90:
    // 0x563e90: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x563e90u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x563e94: 0x8c842780  lw          $a0, 0x2780($a0)
    ctx->pc = 0x563e94u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912780u));
    // 0x563e98: 0xc1527ae  jal         func_549EB8
    ctx->pc = 0x563E98u;
    SET_GPR_U32(ctx, 31, 0x563EA0u);
    ctx->pc = 0x563E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563E98u;
    // 0x563e9c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x549EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x549EB8u, 0x563E98u, 0x563EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563EA0u;
label_563ea0:
    // 0x563ea0: 0xc170e3a  jal         func_5C38E8
    ctx->pc = 0x563EA0u;
    SET_GPR_U32(ctx, 31, 0x563EA8u);
    ctx->pc = 0x563EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563EA0u;
    // 0x563ea4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C38E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C38E8u, 0x563EA0u, 0x563EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563EA8u;
label_563ea8:
    // 0x563ea8: 0xc14e914  jal         func_53A450
    ctx->pc = 0x563EA8u;
    SET_GPR_U32(ctx, 31, 0x563EB0u);
    ctx->pc = 0x53A450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A450u, 0x563EA8u, 0x563EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563EB0u;
label_563eb0:
    // 0x563eb0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x563EB0u;
    {
        const bool branch_taken_0x563eb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x563EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563EB0u;
        // 0x563eb4: 0x8f84826c  lw          $a0, -0x7D94($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x563eb0) {
            ctx->pc = 0x563ED0u;
            goto label_563ed0;
        }
    }
    ctx->pc = 0x563EB8u;
    // 0x563eb8: 0xc14e9a4  jal         func_53A690
    ctx->pc = 0x563EB8u;
    SET_GPR_U32(ctx, 31, 0x563EC0u);
    ctx->pc = 0x563EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563EB8u;
    // 0x563ebc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53A690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A690u, 0x563EB8u, 0x563EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563EC0u;
label_563ec0:
    // 0x563ec0: 0xc14e9a4  jal         func_53A690
    ctx->pc = 0x563EC0u;
    SET_GPR_U32(ctx, 31, 0x563EC8u);
    ctx->pc = 0x563EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563EC0u;
    // 0x563ec4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53A690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A690u, 0x563EC0u, 0x563EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563EC8u;
label_563ec8:
    // 0x563ec8: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x563ec8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x563ecc: 0x8c8459dc  lw          $a0, 0x59DC($a0)
    ctx->pc = 0x563eccu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9059DCu));
label_563ed0:
    // 0x563ed0: 0xc11bc3a  jal         func_46F0E8
    ctx->pc = 0x563ED0u;
    SET_GPR_U32(ctx, 31, 0x563ED8u);
    ctx->pc = 0x563ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563ED0u;
    // 0x563ed4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F0E8u, 0x563ED0u, 0x563ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563ED8u;
label_563ed8:
    // 0x563ed8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x563ED8u;
    {
        const bool branch_taken_0x563ed8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x563EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563ED8u;
        // 0x563edc: 0x8f84826c  lw          $a0, -0x7D94($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x563ed8) {
            ctx->pc = 0x563EF8u;
            goto label_563ef8;
        }
    }
    ctx->pc = 0x563EE0u;
    // 0x563ee0: 0xc16684e  jal         func_59A138
    ctx->pc = 0x563EE0u;
    SET_GPR_U32(ctx, 31, 0x563EE8u);
    ctx->pc = 0x563EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563EE0u;
    // 0x563ee4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59A138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59A138u, 0x563EE0u, 0x563EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563EE8u;
label_563ee8:
    // 0x563ee8: 0xc166dd4  jal         func_59B750
    ctx->pc = 0x563EE8u;
    SET_GPR_U32(ctx, 31, 0x563EF0u);
    ctx->pc = 0x563EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563EE8u;
    // 0x563eec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59B750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59B750u, 0x563EE8u, 0x563EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563EF0u;
label_563ef0:
    // 0x563ef0: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x563EF0u;
    {
        const bool branch_taken_0x563ef0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x563ef0) {
            ctx->pc = 0x563F40u;
            goto label_563f40;
        }
    }
    ctx->pc = 0x563EF8u;
label_563ef8:
    // 0x563ef8: 0xc11bc3a  jal         func_46F0E8
    ctx->pc = 0x563EF8u;
    SET_GPR_U32(ctx, 31, 0x563F00u);
    ctx->pc = 0x563EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563EF8u;
    // 0x563efc: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F0E8u, 0x563EF8u, 0x563F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563F00u;
label_563f00:
    // 0x563f00: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x563F00u;
    {
        const bool branch_taken_0x563f00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x563F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563F00u;
        // 0x563f04: 0x8f84826c  lw          $a0, -0x7D94($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x563f00) {
            ctx->pc = 0x563F18u;
            goto label_563f18;
        }
    }
    ctx->pc = 0x563F08u;
    // 0x563f08: 0xc11bc3a  jal         func_46F0E8
    ctx->pc = 0x563F08u;
    SET_GPR_U32(ctx, 31, 0x563F10u);
    ctx->pc = 0x563F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563F08u;
    // 0x563f0c: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F0E8u, 0x563F08u, 0x563F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563F10u;
label_563f10:
    // 0x563f10: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x563F10u;
    {
        const bool branch_taken_0x563f10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x563f10) {
            ctx->pc = 0x563F30u;
            goto label_563f30;
        }
    }
    ctx->pc = 0x563F18u;
label_563f18:
    // 0x563f18: 0xc16684e  jal         func_59A138
    ctx->pc = 0x563F18u;
    SET_GPR_U32(ctx, 31, 0x563F20u);
    ctx->pc = 0x563F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563F18u;
    // 0x563f1c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59A138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59A138u, 0x563F18u, 0x563F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563F20u;
label_563f20:
    // 0x563f20: 0xc166dd4  jal         func_59B750
    ctx->pc = 0x563F20u;
    SET_GPR_U32(ctx, 31, 0x563F28u);
    ctx->pc = 0x563F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563F20u;
    // 0x563f24: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59B750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59B750u, 0x563F20u, 0x563F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563F28u;
label_563f28:
    // 0x563f28: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x563F28u;
    {
        const bool branch_taken_0x563f28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x563f28) {
            ctx->pc = 0x563F40u;
            goto label_563f40;
        }
    }
    ctx->pc = 0x563F30u;
label_563f30:
    // 0x563f30: 0xc16684e  jal         func_59A138
    ctx->pc = 0x563F30u;
    SET_GPR_U32(ctx, 31, 0x563F38u);
    ctx->pc = 0x563F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563F30u;
    // 0x563f34: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59A138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59A138u, 0x563F30u, 0x563F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563F38u;
label_563f38:
    // 0x563f38: 0xc166dd4  jal         func_59B750
    ctx->pc = 0x563F38u;
    SET_GPR_U32(ctx, 31, 0x563F40u);
    ctx->pc = 0x563F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563F38u;
    // 0x563f3c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59B750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59B750u, 0x563F38u, 0x563F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563F40u;
label_563f40:
    // 0x563f40: 0xc1476a0  jal         func_51DA80
    ctx->pc = 0x563F40u;
    SET_GPR_U32(ctx, 31, 0x563F48u);
    ctx->pc = 0x563F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563F40u;
    // 0x563f44: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA80u, 0x563F40u, 0x563F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563F48u;
label_563f48:
    // 0x563f48: 0xc160ae2  jal         func_582B88
    ctx->pc = 0x563F48u;
    SET_GPR_U32(ctx, 31, 0x563F50u);
    ctx->pc = 0x563F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563F48u;
    // 0x563f4c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x582B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x582B88u, 0x563F48u, 0x563F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563F50u;
label_563f50:
    // 0x563f50: 0xc1589c6  jal         func_562718
    ctx->pc = 0x563F50u;
    SET_GPR_U32(ctx, 31, 0x563F58u);
    ctx->pc = 0x562718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x562718u, 0x563F50u, 0x563F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563F58u;
label_563f58:
    // 0x563f58: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x563F58u;
    SET_GPR_U32(ctx, 31, 0x563F60u);
    ctx->pc = 0x563F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563F58u;
    // 0x563f5c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x563F58u, 0x563F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563F60u;
label_563f60:
    // 0x563f60: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x563f60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x563f64: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x563f64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x563f68: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x563F68u;
    {
        const bool branch_taken_0x563f68 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x563f68) {
            ctx->pc = 0x563F90u;
            goto label_563f90;
        }
    }
    ctx->pc = 0x563F70u;
    // 0x563f70: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x563F70u;
    SET_GPR_U32(ctx, 31, 0x563F78u);
    ctx->pc = 0x563F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563F70u;
    // 0x563f74: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x563F70u, 0x563F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563F78u;
label_563f78:
    // 0x563f78: 0x14500005  bne         $v0, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x563F78u;
    {
        const bool branch_taken_0x563f78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x563f78) {
            ctx->pc = 0x563F90u;
            goto label_563f90;
        }
    }
    ctx->pc = 0x563F80u;
    // 0x563f80: 0xc14af26  jal         func_52BC98
    ctx->pc = 0x563F80u;
    SET_GPR_U32(ctx, 31, 0x563F88u);
    ctx->pc = 0x52BC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BC98u, 0x563F80u, 0x563F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563F88u;
label_563f88:
    // 0x563f88: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x563F88u;
    {
        const bool branch_taken_0x563f88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x563f88) {
            ctx->pc = 0x563F98u;
            goto label_563f98;
        }
    }
    ctx->pc = 0x563F90u;
label_563f90:
    // 0x563f90: 0xc14d25c  jal         func_534970
    ctx->pc = 0x563F90u;
    SET_GPR_U32(ctx, 31, 0x563F98u);
    ctx->pc = 0x534970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x534970u, 0x563F90u, 0x563F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563F98u;
label_563f98:
    // 0x563f98: 0xc12fe8c  jal         func_4BFA30
    ctx->pc = 0x563F98u;
    SET_GPR_U32(ctx, 31, 0x563FA0u);
    ctx->pc = 0x4BFA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BFA30u, 0x563F98u, 0x563FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563FA0u;
label_563fa0:
    // 0x563fa0: 0xc187234  jal         func_61C8D0
    ctx->pc = 0x563FA0u;
    SET_GPR_U32(ctx, 31, 0x563FA8u);
    ctx->pc = 0x61C8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61C8D0u, 0x563FA0u, 0x563FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563FA8u;
label_563fa8:
    // 0x563fa8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x563fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x563fac: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x563facu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x563fb0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x563FB0u;
    {
        const bool branch_taken_0x563fb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x563FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563FB0u;
        // 0x563fb4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x563fb0) {
            ctx->pc = 0x563FC8u;
            goto label_563fc8;
        }
    }
    ctx->pc = 0x563FB8u;
    // 0x563fb8: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x563FB8u;
    SET_GPR_U32(ctx, 31, 0x563FC0u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x563FB8u, 0x563FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563FC0u;
label_563fc0:
    // 0x563fc0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x563FC0u;
    {
        const bool branch_taken_0x563fc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x563FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563FC0u;
        // 0x563fc4: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x563fc0) {
            ctx->pc = 0x563FCCu;
            goto label_563fcc;
        }
    }
    ctx->pc = 0x563FC8u;
label_563fc8:
    // 0x563fc8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x563fc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_563fcc:
    // 0x563fcc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x563FCCu;
    {
        const bool branch_taken_0x563fcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x563fcc) {
            ctx->pc = 0x563FE4u;
            goto label_563fe4;
        }
    }
    ctx->pc = 0x563FD4u;
    // 0x563fd4: 0xc1039a2  jal         func_40E688
    ctx->pc = 0x563FD4u;
    SET_GPR_U32(ctx, 31, 0x563FDCu);
    ctx->pc = 0x40E688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40E688u, 0x563FD4u, 0x563FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563FDCu;
label_563fdc:
    // 0x563fdc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x563FDCu;
    {
        const bool branch_taken_0x563fdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x563FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563FDCu;
        // 0x563fe0: 0x3c040056  lui         $a0, 0x56 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)86 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x563fdc) {
            ctx->pc = 0x563FF0u;
            goto label_563ff0;
        }
    }
    ctx->pc = 0x563FE4u;
label_563fe4:
    // 0x563fe4: 0xc1537b4  jal         func_54DED0
    ctx->pc = 0x563FE4u;
    SET_GPR_U32(ctx, 31, 0x563FECu);
    ctx->pc = 0x563FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563FE4u;
    // 0x563fe8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54DED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54DED0u, 0x563FE4u, 0x563FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563FECu;
label_563fec:
    // 0x563fec: 0x3c040056  lui         $a0, 0x56
    ctx->pc = 0x563fecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)86 << 16));
label_563ff0:
    // 0x563ff0: 0xc15480a  jal         func_552028
    ctx->pc = 0x563FF0u;
    SET_GPR_U32(ctx, 31, 0x563FF8u);
    ctx->pc = 0x563FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563FF0u;
    // 0x563ff4: 0x248428d8  addiu       $a0, $a0, 0x28D8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10456));
    ctx->in_delay_slot = false;
    ctx->pc = 0x552028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552028u, 0x563FF0u, 0x563FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563FF8u;
label_563ff8:
    // 0x563ff8: 0x24040034  addiu       $a0, $zero, 0x34
    ctx->pc = 0x563ff8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x563ffc: 0xc1c3e10  jal         func_70F840
    ctx->pc = 0x563FFCu;
    SET_GPR_U32(ctx, 31, 0x564004u);
    ctx->pc = 0x564000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563FFCu;
    // 0x564000: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F840u, 0x563FFCu, 0x564004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564004u;
label_564004:
    // 0x564004: 0xc17853a  jal         func_5E14E8
    ctx->pc = 0x564004u;
    SET_GPR_U32(ctx, 31, 0x56400Cu);
    ctx->pc = 0x5E14E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E14E8u, 0x564004u, 0x56400Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56400Cu;
label_56400c:
    // 0x56400c: 0xc129a2e  jal         func_4A68B8
    ctx->pc = 0x56400Cu;
    SET_GPR_U32(ctx, 31, 0x564014u);
    ctx->pc = 0x564010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56400Cu;
    // 0x564010: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A68B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A68B8u, 0x56400Cu, 0x564014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564014u;
label_564014:
    // 0x564014: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x564014u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x564018: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x564018u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x56401c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x56401Cu;
    {
        const bool branch_taken_0x56401c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x564020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56401Cu;
        // 0x564020: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56401c) {
            ctx->pc = 0x564034u;
            goto label_564034;
        }
    }
    ctx->pc = 0x564024u;
    // 0x564024: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x564024u;
    SET_GPR_U32(ctx, 31, 0x56402Cu);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x564024u, 0x56402Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56402Cu;
label_56402c:
    // 0x56402c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x56402Cu;
    {
        const bool branch_taken_0x56402c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x564030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56402Cu;
        // 0x564030: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x56402c) {
            ctx->pc = 0x564038u;
            goto label_564038;
        }
    }
    ctx->pc = 0x564034u;
label_564034:
    // 0x564034: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x564034u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_564038:
    // 0x564038: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x564038u;
    {
        const bool branch_taken_0x564038 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x56403Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564038u;
        // 0x56403c: 0x8f82501c  lw          $v0, 0x501C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20508)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564038) {
            ctx->pc = 0x564054u;
            goto label_564054;
        }
    }
    ctx->pc = 0x564040u;
    // 0x564040: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x564040u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x564044: 0xc158afa  jal         func_562BE8
    ctx->pc = 0x564044u;
    SET_GPR_U32(ctx, 31, 0x56404Cu);
    ctx->pc = 0x564048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564044u;
    // 0x564048: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x562BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x562BE8u, 0x564044u, 0x56404Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56404Cu;
label_56404c:
    // 0x56404c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x56404cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x564050: 0x8c42278c  lw          $v0, 0x278C($v0)
    ctx->pc = 0x564050u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x91278Cu));
label_564054:
    // 0x564054: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x564054u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x564058: 0xa040001c  sb          $zero, 0x1C($v0)
    ctx->pc = 0x564058u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 28), (uint8_t)GPR_U32(ctx, 0));
    // 0x56405c: 0xac400014  sw          $zero, 0x14($v0)
    ctx->pc = 0x56405cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 0));
    // 0x564060: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x564060u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x564064: 0x8c63278c  lw          $v1, 0x278C($v1)
    ctx->pc = 0x564064u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x91278Cu));
    // 0x564068: 0xa060001d  sb          $zero, 0x1D($v1)
    ctx->pc = 0x564068u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 29), (uint8_t)GPR_U32(ctx, 0));
    // 0x56406c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x56406cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x564070: 0x8c42278c  lw          $v0, 0x278C($v0)
    ctx->pc = 0x564070u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x91278Cu));
    // 0x564074: 0xa040001b  sb          $zero, 0x1B($v0)
    ctx->pc = 0x564074u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 27), (uint8_t)GPR_U32(ctx, 0));
    // 0x564078: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x564078u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x56407c: 0xc1dbff2  jal         func_76FFC8
    ctx->pc = 0x56407Cu;
    SET_GPR_U32(ctx, 31, 0x564084u);
    ctx->pc = 0x564080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56407Cu;
    // 0x564080: 0xa3809019  sb          $zero, -0x6FE7($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938649), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76FFC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76FFC8u, 0x56407Cu, 0x564084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564084u;
label_564084:
    // 0x564084: 0xc1ba500  jal         func_6E9400
    ctx->pc = 0x564084u;
    SET_GPR_U32(ctx, 31, 0x56408Cu);
    ctx->pc = 0x564088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564084u;
    // 0x564088: 0x24040016  addiu       $a0, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9400u, 0x564084u, 0x56408Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56408Cu;
label_56408c:
    // 0x56408c: 0xc1fb04a  jal         func_7EC128
    ctx->pc = 0x56408Cu;
    SET_GPR_U32(ctx, 31, 0x564094u);
    ctx->pc = 0x564090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56408Cu;
    // 0x564090: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC128u, 0x56408Cu, 0x564094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564094u;
label_564094:
    // 0x564094: 0x2406fffe  addiu       $a2, $zero, -0x2
    ctx->pc = 0x564094u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x564098: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x564098u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56409c: 0xc1faf2a  jal         func_7EBCA8
    ctx->pc = 0x56409Cu;
    SET_GPR_U32(ctx, 31, 0x5640A4u);
    ctx->pc = 0x5640A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56409Cu;
    // 0x5640a0: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBCA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBCA8u, 0x56409Cu, 0x5640A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5640A4u;
label_5640a4:
    // 0x5640a4: 0xc1286f6  jal         func_4A1BD8
    ctx->pc = 0x5640A4u;
    SET_GPR_U32(ctx, 31, 0x5640ACu);
    ctx->pc = 0x4A1BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A1BD8u, 0x5640A4u, 0x5640ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5640ACu;
label_5640ac:
    // 0x5640ac: 0xc14eadc  jal         func_53AB70
    ctx->pc = 0x5640ACu;
    SET_GPR_U32(ctx, 31, 0x5640B4u);
    ctx->pc = 0x53AB70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53AB70u, 0x5640ACu, 0x5640B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5640B4u;
label_5640b4:
    // 0x5640b4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5640b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5640b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5640b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5640bc: 0x3e00008  jr          $ra
    ctx->pc = 0x5640BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5640C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5640BCu;
        // 0x5640c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5640BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5640C4u;
}
