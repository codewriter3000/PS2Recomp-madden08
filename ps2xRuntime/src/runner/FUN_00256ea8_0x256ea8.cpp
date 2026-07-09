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

// Function: FUN_00256ea8
// Address: 0x256ea8 - 0x256fe8
void FUN_00256ea8_0x256ea8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00256ea8_0x256ea8");
#endif

    switch (ctx->pc) {
        case 0x256ef4u: goto label_256ef4;
        case 0x256f04u: goto label_256f04;
        case 0x256f18u: goto label_256f18;
        case 0x256f28u: goto label_256f28;
        case 0x256f38u: goto label_256f38;
        case 0x256f48u: goto label_256f48;
        case 0x256f58u: goto label_256f58;
        case 0x256f68u: goto label_256f68;
        case 0x256f78u: goto label_256f78;
        case 0x256f98u: goto label_256f98;
        case 0x256fb8u: goto label_256fb8;
        case 0x256fc8u: goto label_256fc8;
        default: break;
    }

    ctx->pc = 0x256ea8u;

    // 0x256ea8: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x256ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x256eac: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x256eacu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x256eb0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x256eb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x256eb4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x256eb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x256eb8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x256eb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x256ebc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x256ebcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x256ec0: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x256ec0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256ec4: 0x2c83000c  sltiu       $v1, $a0, 0xC
    ctx->pc = 0x256ec4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x256ec8: 0x10600040  beqz        $v1, . + 4 + (0x40 << 2)
    ctx->pc = 0x256EC8u;
    {
        const bool branch_taken_0x256ec8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x256ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256EC8u;
        // 0x256ecc: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256ec8) {
            ctx->pc = 0x256FCCu;
            goto label_256fcc;
        }
    }
    ctx->pc = 0x256ED0u;
    // 0x256ed0: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x256ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x256ed4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x256ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x256ed8: 0x24424980  addiu       $v0, $v0, 0x4980
    ctx->pc = 0x256ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18816));
    // 0x256edc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x256edcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x256ee0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x256ee0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x256ee4: 0x800008  jr          $a0
    ctx->pc = 0x256EE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x256EECu: goto label_256eec;
            case 0x256EFCu: goto label_256efc;
            case 0x256F0Cu: goto label_256f0c;
            case 0x256F20u: goto label_256f20;
            case 0x256F30u: goto label_256f30;
            case 0x256F40u: goto label_256f40;
            case 0x256F50u: goto label_256f50;
            case 0x256F60u: goto label_256f60;
            case 0x256F70u: goto label_256f70;
            case 0x256F80u: goto label_256f80;
            case 0x256FA0u: goto label_256fa0;
            case 0x256FC0u: goto label_256fc0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x256EE4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x256EECu;
label_256eec:
    // 0x256eec: 0xc095a7c  jal         func_2569F0
    ctx->pc = 0x256EECu;
    SET_GPR_U32(ctx, 31, 0x256EF4u);
    ctx->pc = 0x2569F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2569F0u, 0x256EECu, 0x256EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256EF4u;
label_256ef4:
    // 0x256ef4: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x256EF4u;
    {
        const bool branch_taken_0x256ef4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x256EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256EF4u;
        // 0x256ef8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256ef4) {
            ctx->pc = 0x256FD8u;
            goto label_256fd8;
        }
    }
    ctx->pc = 0x256EFCu;
label_256efc:
    // 0x256efc: 0xc095a94  jal         func_256A50
    ctx->pc = 0x256EFCu;
    SET_GPR_U32(ctx, 31, 0x256F04u);
    ctx->pc = 0x256A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x256A50u, 0x256EFCu, 0x256F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256F04u;
label_256f04:
    // 0x256f04: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x256F04u;
    {
        const bool branch_taken_0x256f04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x256F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256F04u;
        // 0x256f08: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256f04) {
            ctx->pc = 0x256FD8u;
            goto label_256fd8;
        }
    }
    ctx->pc = 0x256F0Cu;
label_256f0c:
    // 0x256f0c: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x256f0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x256f10: 0xc095aa4  jal         func_256A90
    ctx->pc = 0x256F10u;
    SET_GPR_U32(ctx, 31, 0x256F18u);
    ctx->pc = 0x256F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256F10u;
    // 0x256f14: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x256A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x256A90u, 0x256F10u, 0x256F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256F18u;
label_256f18:
    // 0x256f18: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x256F18u;
    {
        const bool branch_taken_0x256f18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x256F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256F18u;
        // 0x256f1c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256f18) {
            ctx->pc = 0x256FD8u;
            goto label_256fd8;
        }
    }
    ctx->pc = 0x256F20u;
label_256f20:
    // 0x256f20: 0xc095b16  jal         func_256C58
    ctx->pc = 0x256F20u;
    SET_GPR_U32(ctx, 31, 0x256F28u);
    ctx->pc = 0x256F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256F20u;
    // 0x256f24: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x256C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x256C58u, 0x256F20u, 0x256F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256F28u;
label_256f28:
    // 0x256f28: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x256F28u;
    {
        const bool branch_taken_0x256f28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x256F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256F28u;
        // 0x256f2c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256f28) {
            ctx->pc = 0x256FD8u;
            goto label_256fd8;
        }
    }
    ctx->pc = 0x256F30u;
label_256f30:
    // 0x256f30: 0xc095b2c  jal         func_256CB0
    ctx->pc = 0x256F30u;
    SET_GPR_U32(ctx, 31, 0x256F38u);
    ctx->pc = 0x256F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256F30u;
    // 0x256f34: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x256CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x256CB0u, 0x256F30u, 0x256F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256F38u;
label_256f38:
    // 0x256f38: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x256F38u;
    {
        const bool branch_taken_0x256f38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x256F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256F38u;
        // 0x256f3c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256f38) {
            ctx->pc = 0x256FD8u;
            goto label_256fd8;
        }
    }
    ctx->pc = 0x256F40u;
label_256f40:
    // 0x256f40: 0xc095b44  jal         func_256D10
    ctx->pc = 0x256F40u;
    SET_GPR_U32(ctx, 31, 0x256F48u);
    ctx->pc = 0x256D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x256D10u, 0x256F40u, 0x256F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256F48u;
label_256f48:
    // 0x256f48: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x256F48u;
    {
        const bool branch_taken_0x256f48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x256F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256F48u;
        // 0x256f4c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256f48) {
            ctx->pc = 0x256FD4u;
            goto label_256fd4;
        }
    }
    ctx->pc = 0x256F50u;
label_256f50:
    // 0x256f50: 0xc095b58  jal         func_256D60
    ctx->pc = 0x256F50u;
    SET_GPR_U32(ctx, 31, 0x256F58u);
    ctx->pc = 0x256D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x256D60u, 0x256F50u, 0x256F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256F58u;
label_256f58:
    // 0x256f58: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x256F58u;
    {
        const bool branch_taken_0x256f58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x256F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256F58u;
        // 0x256f5c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256f58) {
            ctx->pc = 0x256FD4u;
            goto label_256fd4;
        }
    }
    ctx->pc = 0x256F60u;
label_256f60:
    // 0x256f60: 0xc095b42  jal         func_256D08
    ctx->pc = 0x256F60u;
    SET_GPR_U32(ctx, 31, 0x256F68u);
    ctx->pc = 0x256D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x256D08u, 0x256F60u, 0x256F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256F68u;
label_256f68:
    // 0x256f68: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x256F68u;
    {
        const bool branch_taken_0x256f68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x256F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256F68u;
        // 0x256f6c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256f68) {
            ctx->pc = 0x256FD4u;
            goto label_256fd4;
        }
    }
    ctx->pc = 0x256F70u;
label_256f70:
    // 0x256f70: 0xc095b46  jal         func_256D18
    ctx->pc = 0x256F70u;
    SET_GPR_U32(ctx, 31, 0x256F78u);
    ctx->pc = 0x256D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x256D18u, 0x256F70u, 0x256F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256F78u;
label_256f78:
    // 0x256f78: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x256F78u;
    {
        const bool branch_taken_0x256f78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x256F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256F78u;
        // 0x256f7c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256f78) {
            ctx->pc = 0x256FD4u;
            goto label_256fd4;
        }
    }
    ctx->pc = 0x256F80u;
label_256f80:
    // 0x256f80: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x256f80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x256f84: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x256f84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x256f88: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x256f88u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x256f8c: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x256f8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x256f90: 0xc095b6a  jal         func_256DA8
    ctx->pc = 0x256F90u;
    SET_GPR_U32(ctx, 31, 0x256F98u);
    ctx->pc = 0x256F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256F90u;
    // 0x256f94: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x256DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x256DA8u, 0x256F90u, 0x256F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256F98u;
label_256f98:
    // 0x256f98: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x256F98u;
    {
        const bool branch_taken_0x256f98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x256F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256F98u;
        // 0x256f9c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256f98) {
            ctx->pc = 0x256FD8u;
            goto label_256fd8;
        }
    }
    ctx->pc = 0x256FA0u;
label_256fa0:
    // 0x256fa0: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x256fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x256fa4: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x256fa4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x256fa8: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x256fa8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x256fac: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x256facu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x256fb0: 0xc095b84  jal         func_256E10
    ctx->pc = 0x256FB0u;
    SET_GPR_U32(ctx, 31, 0x256FB8u);
    ctx->pc = 0x256FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256FB0u;
    // 0x256fb4: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x256E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x256E10u, 0x256FB0u, 0x256FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256FB8u;
label_256fb8:
    // 0x256fb8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x256FB8u;
    {
        const bool branch_taken_0x256fb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x256FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256FB8u;
        // 0x256fbc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256fb8) {
            ctx->pc = 0x256FD8u;
            goto label_256fd8;
        }
    }
    ctx->pc = 0x256FC0u;
label_256fc0:
    // 0x256fc0: 0xc095b9e  jal         func_256E78
    ctx->pc = 0x256FC0u;
    SET_GPR_U32(ctx, 31, 0x256FC8u);
    ctx->pc = 0x256E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x256E78u, 0x256FC0u, 0x256FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256FC8u;
label_256fc8:
    // 0x256fc8: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x256fc8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_256fcc:
    // 0x256fcc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x256FCCu;
    {
        const bool branch_taken_0x256fcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x256FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256FCCu;
        // 0x256fd0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256fcc) {
            ctx->pc = 0x256FD8u;
            goto label_256fd8;
        }
    }
    ctx->pc = 0x256FD4u;
label_256fd4:
    // 0x256fd4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x256fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_256fd8:
    // 0x256fd8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x256fd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x256fdc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x256fdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x256fe0: 0x3e00008  jr          $ra
    ctx->pc = 0x256FE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x256FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256FE0u;
        // 0x256fe4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x256FE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x256FE8u;
}
