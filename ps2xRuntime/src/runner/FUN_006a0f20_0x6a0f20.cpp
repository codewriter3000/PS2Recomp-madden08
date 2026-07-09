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

// Function: FUN_006a0f20
// Address: 0x6a0f20 - 0x6a10f8
void FUN_006a0f20_0x6a0f20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a0f20_0x6a0f20");
#endif

    switch (ctx->pc) {
        case 0x6a0f70u: goto label_6a0f70;
        case 0x6a0f80u: goto label_6a0f80;
        case 0x6a0f94u: goto label_6a0f94;
        case 0x6a0fa4u: goto label_6a0fa4;
        case 0x6a0fc0u: goto label_6a0fc0;
        case 0x6a0fd4u: goto label_6a0fd4;
        case 0x6a0fe4u: goto label_6a0fe4;
        case 0x6a0ff4u: goto label_6a0ff4;
        case 0x6a1004u: goto label_6a1004;
        case 0x6a1014u: goto label_6a1014;
        case 0x6a102cu: goto label_6a102c;
        case 0x6a103cu: goto label_6a103c;
        case 0x6a1058u: goto label_6a1058;
        case 0x6a1074u: goto label_6a1074;
        case 0x6a1090u: goto label_6a1090;
        case 0x6a10a4u: goto label_6a10a4;
        case 0x6a10b4u: goto label_6a10b4;
        case 0x6a10c4u: goto label_6a10c4;
        case 0x6a10d4u: goto label_6a10d4;
        default: break;
    }

    ctx->pc = 0x6a0f20u;

    // 0x6a0f20: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x6a0f20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x6a0f24: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6a0f24u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6a0f28: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6a0f28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6a0f2c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6a0f2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6a0f30: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x6a0f30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6a0f34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a0f34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a0f38: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x6a0f38u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a0f3c: 0x2c830019  sltiu       $v1, $a0, 0x19
    ctx->pc = 0x6a0f3cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)25) ? 1 : 0);
    // 0x6a0f40: 0x10600066  beqz        $v1, . + 4 + (0x66 << 2)
    ctx->pc = 0x6A0F40u;
    {
        const bool branch_taken_0x6a0f40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A0F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A0F40u;
        // 0x6a0f44: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a0f40) {
            ctx->pc = 0x6A10DCu;
            goto label_6a10dc;
        }
    }
    ctx->pc = 0x6A0F48u;
    // 0x6a0f48: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6a0f48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6a0f4c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x6a0f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6a0f50: 0x24420700  addiu       $v0, $v0, 0x700
    ctx->pc = 0x6a0f50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1792));
    // 0x6a0f54: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6a0f54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6a0f58: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6a0f58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6a0f5c: 0x800008  jr          $a0
    ctx->pc = 0x6A0F5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6A0F64u: goto label_6a0f64;
            case 0x6A0F78u: goto label_6a0f78;
            case 0x6A0F88u: goto label_6a0f88;
            case 0x6A0F9Cu: goto label_6a0f9c;
            case 0x6A0FACu: goto label_6a0fac;
            case 0x6A0FB4u: goto label_6a0fb4;
            case 0x6A0FC8u: goto label_6a0fc8;
            case 0x6A0FDCu: goto label_6a0fdc;
            case 0x6A0FECu: goto label_6a0fec;
            case 0x6A0FFCu: goto label_6a0ffc;
            case 0x6A100Cu: goto label_6a100c;
            case 0x6A101Cu: goto label_6a101c;
            case 0x6A1034u: goto label_6a1034;
            case 0x6A1044u: goto label_6a1044;
            case 0x6A1060u: goto label_6a1060;
            case 0x6A107Cu: goto label_6a107c;
            case 0x6A1098u: goto label_6a1098;
            case 0x6A10ACu: goto label_6a10ac;
            case 0x6A10BCu: goto label_6a10bc;
            case 0x6A10CCu: goto label_6a10cc;
            case 0x6A10DCu: goto label_6a10dc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A0F5Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6A0F64u;
label_6a0f64:
    // 0x6a0f64: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x6a0f64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x6a0f68: 0xc1a817c  jal         func_6A05F0
    ctx->pc = 0x6A0F68u;
    SET_GPR_U32(ctx, 31, 0x6A0F70u);
    ctx->pc = 0x6A0F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A0F68u;
    // 0x6a0f6c: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A05F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A05F0u, 0x6A0F68u, 0x6A0F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A0F70u;
label_6a0f70:
    // 0x6a0f70: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x6A0F70u;
    {
        const bool branch_taken_0x6a0f70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A0F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A0F70u;
        // 0x6a0f74: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a0f70) {
            ctx->pc = 0x6A10E8u;
            goto label_6a10e8;
        }
    }
    ctx->pc = 0x6A0F78u;
label_6a0f78:
    // 0x6a0f78: 0xc1a81c4  jal         func_6A0710
    ctx->pc = 0x6A0F78u;
    SET_GPR_U32(ctx, 31, 0x6A0F80u);
    ctx->pc = 0x6A0710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A0710u, 0x6A0F78u, 0x6A0F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A0F80u;
label_6a0f80:
    // 0x6a0f80: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x6A0F80u;
    {
        const bool branch_taken_0x6a0f80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A0F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A0F80u;
        // 0x6a0f84: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a0f80) {
            ctx->pc = 0x6A10E8u;
            goto label_6a10e8;
        }
    }
    ctx->pc = 0x6A0F88u;
label_6a0f88:
    // 0x6a0f88: 0x8d050008  lw          $a1, 0x8($t0)
    ctx->pc = 0x6a0f88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x6a0f8c: 0xc1a82fa  jal         func_6A0BE8
    ctx->pc = 0x6A0F8Cu;
    SET_GPR_U32(ctx, 31, 0x6A0F94u);
    ctx->pc = 0x6A0F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A0F8Cu;
    // 0x6a0f90: 0x8d040004  lw          $a0, 0x4($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A0BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A0BE8u, 0x6A0F8Cu, 0x6A0F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A0F94u;
label_6a0f94:
    // 0x6a0f94: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x6A0F94u;
    {
        const bool branch_taken_0x6a0f94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A0F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A0F94u;
        // 0x6a0f98: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a0f94) {
            ctx->pc = 0x6A10E8u;
            goto label_6a10e8;
        }
    }
    ctx->pc = 0x6A0F9Cu;
label_6a0f9c:
    // 0x6a0f9c: 0xc1a8368  jal         func_6A0DA0
    ctx->pc = 0x6A0F9Cu;
    SET_GPR_U32(ctx, 31, 0x6A0FA4u);
    ctx->pc = 0x6A0DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A0DA0u, 0x6A0F9Cu, 0x6A0FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A0FA4u;
label_6a0fa4:
    // 0x6a0fa4: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x6A0FA4u;
    {
        const bool branch_taken_0x6a0fa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A0FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A0FA4u;
        // 0x6a0fa8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a0fa4) {
            ctx->pc = 0x6A10E4u;
            goto label_6a10e4;
        }
    }
    ctx->pc = 0x6A0FACu;
label_6a0fac:
    // 0x6a0fac: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x6A0FACu;
    {
        const bool branch_taken_0x6a0fac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A0FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A0FACu;
        // 0x6a0fb0: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a0fac) {
            ctx->pc = 0x6A10E4u;
            goto label_6a10e4;
        }
    }
    ctx->pc = 0x6A0FB4u;
label_6a0fb4:
    // 0x6a0fb4: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x6a0fb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x6a0fb8: 0xc1f2b88  jal         func_7CAE20
    ctx->pc = 0x6A0FB8u;
    SET_GPR_U32(ctx, 31, 0x6A0FC0u);
    ctx->pc = 0x6A0FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A0FB8u;
    // 0x6a0fbc: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAE20u, 0x6A0FB8u, 0x6A0FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A0FC0u;
label_6a0fc0:
    // 0x6a0fc0: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x6A0FC0u;
    {
        const bool branch_taken_0x6a0fc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A0FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A0FC0u;
        // 0x6a0fc4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a0fc0) {
            ctx->pc = 0x6A10E4u;
            goto label_6a10e4;
        }
    }
    ctx->pc = 0x6A0FC8u;
label_6a0fc8:
    // 0x6a0fc8: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x6a0fc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x6a0fcc: 0xc1a8328  jal         func_6A0CA0
    ctx->pc = 0x6A0FCCu;
    SET_GPR_U32(ctx, 31, 0x6A0FD4u);
    ctx->pc = 0x6A0FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A0FCCu;
    // 0x6a0fd0: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A0CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A0CA0u, 0x6A0FCCu, 0x6A0FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A0FD4u;
label_6a0fd4:
    // 0x6a0fd4: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x6A0FD4u;
    {
        const bool branch_taken_0x6a0fd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A0FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A0FD4u;
        // 0x6a0fd8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a0fd4) {
            ctx->pc = 0x6A10E8u;
            goto label_6a10e8;
        }
    }
    ctx->pc = 0x6A0FDCu;
label_6a0fdc:
    // 0x6a0fdc: 0xc1a83c0  jal         func_6A0F00
    ctx->pc = 0x6A0FDCu;
    SET_GPR_U32(ctx, 31, 0x6A0FE4u);
    ctx->pc = 0x6A0FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A0FDCu;
    // 0x6a0fe0: 0x91040000  lbu         $a0, 0x0($t0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A0F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A0F00u, 0x6A0FDCu, 0x6A0FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A0FE4u;
label_6a0fe4:
    // 0x6a0fe4: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x6A0FE4u;
    {
        const bool branch_taken_0x6a0fe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A0FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A0FE4u;
        // 0x6a0fe8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a0fe4) {
            ctx->pc = 0x6A10E8u;
            goto label_6a10e8;
        }
    }
    ctx->pc = 0x6A0FECu;
label_6a0fec:
    // 0x6a0fec: 0xc1a82e2  jal         func_6A0B88
    ctx->pc = 0x6A0FECu;
    SET_GPR_U32(ctx, 31, 0x6A0FF4u);
    ctx->pc = 0x6A0FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A0FECu;
    // 0x6a0ff0: 0x8d040008  lw          $a0, 0x8($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A0B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A0B88u, 0x6A0FECu, 0x6A0FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A0FF4u;
label_6a0ff4:
    // 0x6a0ff4: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x6A0FF4u;
    {
        const bool branch_taken_0x6a0ff4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A0FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A0FF4u;
        // 0x6a0ff8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a0ff4) {
            ctx->pc = 0x6A10E4u;
            goto label_6a10e4;
        }
    }
    ctx->pc = 0x6A0FFCu;
label_6a0ffc:
    // 0x6a0ffc: 0xc1a82be  jal         func_6A0AF8
    ctx->pc = 0x6A0FFCu;
    SET_GPR_U32(ctx, 31, 0x6A1004u);
    ctx->pc = 0x6A1000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A0FFCu;
    // 0x6a1000: 0x8d040008  lw          $a0, 0x8($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A0AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A0AF8u, 0x6A0FFCu, 0x6A1004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A1004u;
label_6a1004:
    // 0x6a1004: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x6A1004u;
    {
        const bool branch_taken_0x6a1004 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A1008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A1004u;
        // 0x6a1008: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a1004) {
            ctx->pc = 0x6A10E8u;
            goto label_6a10e8;
        }
    }
    ctx->pc = 0x6A100Cu;
label_6a100c:
    // 0x6a100c: 0xc1a8360  jal         func_6A0D80
    ctx->pc = 0x6A100Cu;
    SET_GPR_U32(ctx, 31, 0x6A1014u);
    ctx->pc = 0x6A1010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A100Cu;
    // 0x6a1010: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A0D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A0D80u, 0x6A100Cu, 0x6A1014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A1014u;
label_6a1014:
    // 0x6a1014: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x6A1014u;
    {
        const bool branch_taken_0x6a1014 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A1018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A1014u;
        // 0x6a1018: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a1014) {
            ctx->pc = 0x6A10E4u;
            goto label_6a10e4;
        }
    }
    ctx->pc = 0x6A101Cu;
label_6a101c:
    // 0x6a101c: 0x8d06000c  lw          $a2, 0xC($t0)
    ctx->pc = 0x6a101cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x6a1020: 0x8d040004  lw          $a0, 0x4($t0)
    ctx->pc = 0x6a1020u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x6a1024: 0xc1a81d4  jal         func_6A0750
    ctx->pc = 0x6A1024u;
    SET_GPR_U32(ctx, 31, 0x6A102Cu);
    ctx->pc = 0x6A1028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A1024u;
    // 0x6a1028: 0x8d050008  lw          $a1, 0x8($t0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A0750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A0750u, 0x6A1024u, 0x6A102Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A102Cu;
label_6a102c:
    // 0x6a102c: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x6A102Cu;
    {
        const bool branch_taken_0x6a102c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A1030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A102Cu;
        // 0x6a1030: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a102c) {
            ctx->pc = 0x6A10E8u;
            goto label_6a10e8;
        }
    }
    ctx->pc = 0x6A1034u;
label_6a1034:
    // 0x6a1034: 0xc1a8236  jal         func_6A08D8
    ctx->pc = 0x6A1034u;
    SET_GPR_U32(ctx, 31, 0x6A103Cu);
    ctx->pc = 0x6A1038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A1034u;
    // 0x6a1038: 0x8d040004  lw          $a0, 0x4($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A08D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A08D8u, 0x6A1034u, 0x6A103Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A103Cu;
label_6a103c:
    // 0x6a103c: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x6A103Cu;
    {
        const bool branch_taken_0x6a103c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A1040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A103Cu;
        // 0x6a1040: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a103c) {
            ctx->pc = 0x6A10E4u;
            goto label_6a10e4;
        }
    }
    ctx->pc = 0x6A1044u;
label_6a1044:
    // 0x6a1044: 0x8d070010  lw          $a3, 0x10($t0)
    ctx->pc = 0x6a1044u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x6a1048: 0x8d040004  lw          $a0, 0x4($t0)
    ctx->pc = 0x6a1048u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x6a104c: 0x8d050008  lw          $a1, 0x8($t0)
    ctx->pc = 0x6a104cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x6a1050: 0xc1a8238  jal         func_6A08E0
    ctx->pc = 0x6A1050u;
    SET_GPR_U32(ctx, 31, 0x6A1058u);
    ctx->pc = 0x6A1054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A1050u;
    // 0x6a1054: 0x8d06000c  lw          $a2, 0xC($t0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A08E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A08E0u, 0x6A1050u, 0x6A1058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A1058u;
label_6a1058:
    // 0x6a1058: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x6A1058u;
    {
        const bool branch_taken_0x6a1058 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A105Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A1058u;
        // 0x6a105c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a1058) {
            ctx->pc = 0x6A10E8u;
            goto label_6a10e8;
        }
    }
    ctx->pc = 0x6A1060u;
label_6a1060:
    // 0x6a1060: 0x8d070010  lw          $a3, 0x10($t0)
    ctx->pc = 0x6a1060u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x6a1064: 0x8d040004  lw          $a0, 0x4($t0)
    ctx->pc = 0x6a1064u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x6a1068: 0x8d050008  lw          $a1, 0x8($t0)
    ctx->pc = 0x6a1068u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x6a106c: 0xc1a8258  jal         func_6A0960
    ctx->pc = 0x6A106Cu;
    SET_GPR_U32(ctx, 31, 0x6A1074u);
    ctx->pc = 0x6A1070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A106Cu;
    // 0x6a1070: 0x8d06000c  lw          $a2, 0xC($t0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A0960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A0960u, 0x6A106Cu, 0x6A1074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A1074u;
label_6a1074:
    // 0x6a1074: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x6A1074u;
    {
        const bool branch_taken_0x6a1074 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A1078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A1074u;
        // 0x6a1078: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a1074) {
            ctx->pc = 0x6A10E8u;
            goto label_6a10e8;
        }
    }
    ctx->pc = 0x6A107Cu;
label_6a107c:
    // 0x6a107c: 0x8d070010  lw          $a3, 0x10($t0)
    ctx->pc = 0x6a107cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x6a1080: 0x8d040004  lw          $a0, 0x4($t0)
    ctx->pc = 0x6a1080u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x6a1084: 0x8d050008  lw          $a1, 0x8($t0)
    ctx->pc = 0x6a1084u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x6a1088: 0xc1a82f2  jal         func_6A0BC8
    ctx->pc = 0x6A1088u;
    SET_GPR_U32(ctx, 31, 0x6A1090u);
    ctx->pc = 0x6A108Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A1088u;
    // 0x6a108c: 0x8d06000c  lw          $a2, 0xC($t0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A0BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A0BC8u, 0x6A1088u, 0x6A1090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A1090u;
label_6a1090:
    // 0x6a1090: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x6A1090u;
    {
        const bool branch_taken_0x6a1090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A1094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A1090u;
        // 0x6a1094: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a1090) {
            ctx->pc = 0x6A10E8u;
            goto label_6a10e8;
        }
    }
    ctx->pc = 0x6A1098u;
label_6a1098:
    // 0x6a1098: 0x8d050008  lw          $a1, 0x8($t0)
    ctx->pc = 0x6a1098u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x6a109c: 0xc1a81fa  jal         func_6A07E8
    ctx->pc = 0x6A109Cu;
    SET_GPR_U32(ctx, 31, 0x6A10A4u);
    ctx->pc = 0x6A10A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A109Cu;
    // 0x6a10a0: 0x8d040004  lw          $a0, 0x4($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A07E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A07E8u, 0x6A109Cu, 0x6A10A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A10A4u;
label_6a10a4:
    // 0x6a10a4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x6A10A4u;
    {
        const bool branch_taken_0x6a10a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A10A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A10A4u;
        // 0x6a10a8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a10a4) {
            ctx->pc = 0x6A10E4u;
            goto label_6a10e4;
        }
    }
    ctx->pc = 0x6A10ACu;
label_6a10ac:
    // 0x6a10ac: 0xc1a837e  jal         func_6A0DF8
    ctx->pc = 0x6A10ACu;
    SET_GPR_U32(ctx, 31, 0x6A10B4u);
    ctx->pc = 0x6A0DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A0DF8u, 0x6A10ACu, 0x6A10B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A10B4u;
label_6a10b4:
    // 0x6a10b4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x6A10B4u;
    {
        const bool branch_taken_0x6a10b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A10B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A10B4u;
        // 0x6a10b8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a10b4) {
            ctx->pc = 0x6A10E8u;
            goto label_6a10e8;
        }
    }
    ctx->pc = 0x6A10BCu;
label_6a10bc:
    // 0x6a10bc: 0xc1a8386  jal         func_6A0E18
    ctx->pc = 0x6A10BCu;
    SET_GPR_U32(ctx, 31, 0x6A10C4u);
    ctx->pc = 0x6A10C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A10BCu;
    // 0x6a10c0: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A0E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A0E18u, 0x6A10BCu, 0x6A10C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A10C4u;
label_6a10c4:
    // 0x6a10c4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6A10C4u;
    {
        const bool branch_taken_0x6a10c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A10C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A10C4u;
        // 0x6a10c8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a10c4) {
            ctx->pc = 0x6A10E4u;
            goto label_6a10e4;
        }
    }
    ctx->pc = 0x6A10CCu;
label_6a10cc:
    // 0x6a10cc: 0xc1a83b8  jal         func_6A0EE0
    ctx->pc = 0x6A10CCu;
    SET_GPR_U32(ctx, 31, 0x6A10D4u);
    ctx->pc = 0x6A0EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A0EE0u, 0x6A10CCu, 0x6A10D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A10D4u;
label_6a10d4:
    // 0x6a10d4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6A10D4u;
    {
        const bool branch_taken_0x6a10d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A10D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A10D4u;
        // 0x6a10d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a10d4) {
            ctx->pc = 0x6A10E8u;
            goto label_6a10e8;
        }
    }
    ctx->pc = 0x6A10DCu;
label_6a10dc:
    // 0x6a10dc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6A10DCu;
    {
        const bool branch_taken_0x6a10dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A10E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A10DCu;
        // 0x6a10e0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a10dc) {
            ctx->pc = 0x6A10E8u;
            goto label_6a10e8;
        }
    }
    ctx->pc = 0x6A10E4u;
label_6a10e4:
    // 0x6a10e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6a10e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6a10e8:
    // 0x6a10e8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6a10e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a10ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a10ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a10f0: 0x3e00008  jr          $ra
    ctx->pc = 0x6A10F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A10F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A10F0u;
        // 0x6a10f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A10F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A10F8u;
}
