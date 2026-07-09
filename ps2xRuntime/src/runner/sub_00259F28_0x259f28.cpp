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

// Function: sub_00259F28
// Address: 0x259f28 - 0x25a028
void sub_00259F28_0x259f28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00259F28_0x259f28");
#endif

    switch (ctx->pc) {
        case 0x259f74u: goto label_259f74;
        case 0x259f84u: goto label_259f84;
        case 0x259fa8u: goto label_259fa8;
        case 0x259fd0u: goto label_259fd0;
        case 0x259fe0u: goto label_259fe0;
        case 0x25a000u: goto label_25a000;
        default: break;
    }

    ctx->pc = 0x259f28u;

    // 0x259f28: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x259f28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x259f2c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x259f2cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x259f30: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x259f30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x259f34: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x259f34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x259f38: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x259f38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x259f3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x259f3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x259f40: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x259f40u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259f44: 0x2c830007  sltiu       $v1, $a0, 0x7
    ctx->pc = 0x259f44u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x259f48: 0x1060002f  beqz        $v1, . + 4 + (0x2F << 2)
    ctx->pc = 0x259F48u;
    {
        const bool branch_taken_0x259f48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x259F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259F48u;
        // 0x259f4c: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259f48) {
            ctx->pc = 0x25A008u;
            goto label_25a008;
        }
    }
    ctx->pc = 0x259F50u;
    // 0x259f50: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x259f50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x259f54: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x259f54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x259f58: 0x24425b30  addiu       $v0, $v0, 0x5B30
    ctx->pc = 0x259f58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23344));
    // 0x259f5c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x259f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x259f60: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x259f60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x259f64: 0x800008  jr          $a0
    ctx->pc = 0x259F64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x259F6Cu: goto label_259f6c;
            case 0x259F7Cu: goto label_259f7c;
            case 0x259F8Cu: goto label_259f8c;
            case 0x259FB0u: goto label_259fb0;
            case 0x259FD8u: goto label_259fd8;
            case 0x259FE8u: goto label_259fe8;
            case 0x25A008u: goto label_25a008;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259F64u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x259F6Cu;
label_259f6c:
    // 0x259f6c: 0xc096688  jal         func_259A20
    ctx->pc = 0x259F6Cu;
    SET_GPR_U32(ctx, 31, 0x259F74u);
    ctx->pc = 0x259A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x259A20u, 0x259F6Cu, 0x259F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259F74u;
label_259f74:
    // 0x259f74: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x259F74u;
    {
        const bool branch_taken_0x259f74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x259F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259F74u;
        // 0x259f78: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259f74) {
            ctx->pc = 0x25A014u;
            goto label_25a014;
        }
    }
    ctx->pc = 0x259F7Cu;
label_259f7c:
    // 0x259f7c: 0xc0966ca  jal         func_259B28
    ctx->pc = 0x259F7Cu;
    SET_GPR_U32(ctx, 31, 0x259F84u);
    ctx->pc = 0x259B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x259B28u, 0x259F7Cu, 0x259F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259F84u;
label_259f84:
    // 0x259f84: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x259F84u;
    {
        const bool branch_taken_0x259f84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x259F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259F84u;
        // 0x259f88: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259f84) {
            ctx->pc = 0x25A014u;
            goto label_25a014;
        }
    }
    ctx->pc = 0x259F8Cu;
label_259f8c:
    // 0x259f8c: 0x8d220008  lw          $v0, 0x8($t1)
    ctx->pc = 0x259f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x259f90: 0x8d250004  lw          $a1, 0x4($t1)
    ctx->pc = 0x259f90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x259f94: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x259f94u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x259f98: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x259f98u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x259f9c: 0x8d240000  lw          $a0, 0x0($t1)
    ctx->pc = 0x259f9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x259fa0: 0xc096716  jal         func_259C58
    ctx->pc = 0x259FA0u;
    SET_GPR_U32(ctx, 31, 0x259FA8u);
    ctx->pc = 0x259FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259FA0u;
    // 0x259fa4: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x259C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x259C58u, 0x259FA0u, 0x259FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259FA8u;
label_259fa8:
    // 0x259fa8: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x259FA8u;
    {
        const bool branch_taken_0x259fa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x259FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259FA8u;
        // 0x259fac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259fa8) {
            ctx->pc = 0x25A014u;
            goto label_25a014;
        }
    }
    ctx->pc = 0x259FB0u;
label_259fb0:
    // 0x259fb0: 0x8d22000c  lw          $v0, 0xC($t1)
    ctx->pc = 0x259fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
    // 0x259fb4: 0x8d260008  lw          $a2, 0x8($t1)
    ctx->pc = 0x259fb4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x259fb8: 0x8c480004  lw          $t0, 0x4($v0)
    ctx->pc = 0x259fb8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x259fbc: 0x8c470008  lw          $a3, 0x8($v0)
    ctx->pc = 0x259fbcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x259fc0: 0x8d240000  lw          $a0, 0x0($t1)
    ctx->pc = 0x259fc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x259fc4: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x259fc4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x259fc8: 0xc09676c  jal         func_259DB0
    ctx->pc = 0x259FC8u;
    SET_GPR_U32(ctx, 31, 0x259FD0u);
    ctx->pc = 0x259FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259FC8u;
    // 0x259fcc: 0x8d250004  lw          $a1, 0x4($t1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x259DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x259DB0u, 0x259FC8u, 0x259FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259FD0u;
label_259fd0:
    // 0x259fd0: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x259FD0u;
    {
        const bool branch_taken_0x259fd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x259FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259FD0u;
        // 0x259fd4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259fd0) {
            ctx->pc = 0x25A014u;
            goto label_25a014;
        }
    }
    ctx->pc = 0x259FD8u;
label_259fd8:
    // 0x259fd8: 0xc0966de  jal         func_259B78
    ctx->pc = 0x259FD8u;
    SET_GPR_U32(ctx, 31, 0x259FE0u);
    ctx->pc = 0x259B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x259B78u, 0x259FD8u, 0x259FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259FE0u;
label_259fe0:
    // 0x259fe0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x259FE0u;
    {
        const bool branch_taken_0x259fe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x259FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259FE0u;
        // 0x259fe4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259fe0) {
            ctx->pc = 0x25A010u;
            goto label_25a010;
        }
    }
    ctx->pc = 0x259FE8u;
label_259fe8:
    // 0x259fe8: 0x8d220004  lw          $v0, 0x4($t1)
    ctx->pc = 0x259fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x259fec: 0x8d240000  lw          $a0, 0x0($t1)
    ctx->pc = 0x259fecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x259ff0: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x259ff0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x259ff4: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x259ff4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x259ff8: 0xc0966e2  jal         func_259B88
    ctx->pc = 0x259FF8u;
    SET_GPR_U32(ctx, 31, 0x25A000u);
    ctx->pc = 0x259FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259FF8u;
    // 0x259ffc: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x259B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x259B88u, 0x259FF8u, 0x25A000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A000u;
label_25a000:
    // 0x25a000: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x25A000u;
    {
        const bool branch_taken_0x25a000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25A004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A000u;
        // 0x25a004: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a000) {
            ctx->pc = 0x25A014u;
            goto label_25a014;
        }
    }
    ctx->pc = 0x25A008u;
label_25a008:
    // 0x25a008: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x25A008u;
    {
        const bool branch_taken_0x25a008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25A00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A008u;
        // 0x25a00c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a008) {
            ctx->pc = 0x25A014u;
            goto label_25a014;
        }
    }
    ctx->pc = 0x25A010u;
label_25a010:
    // 0x25a010: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x25a010u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_25a014:
    // 0x25a014: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x25a014u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25a018: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25a018u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25a01c: 0x3e00008  jr          $ra
    ctx->pc = 0x25A01Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25A020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A01Cu;
        // 0x25a020: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25A01Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25A024u;
    // 0x25a024: 0x0  nop
    ctx->pc = 0x25a024u;
    // NOP
}
