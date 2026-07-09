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

// Function: sub_002B4ED0
// Address: 0x2b4ed0 - 0x2b5068
void sub_002B4ED0_0x2b4ed0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B4ED0_0x2b4ed0");
#endif

    switch (ctx->pc) {
        case 0x2b4f00u: goto label_2b4f00;
        case 0x2b4f1cu: goto label_2b4f1c;
        case 0x2b4f40u: goto label_2b4f40;
        case 0x2b501cu: goto label_2b501c;
        default: break;
    }

    ctx->pc = 0x2b4ed0u;

    // 0x2b4ed0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2b4ed0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2b4ed4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2b4ed4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2b4ed8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2b4ed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2b4edc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2b4edcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b4ee0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2b4ee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2b4ee4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2b4ee4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b4ee8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2b4ee8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2b4eec: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2b4eecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2b4ef0: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x2b4ef0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x2b4ef4: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x2b4ef4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x2b4ef8: 0xc07bc28  jal         func_1EF0A0
    ctx->pc = 0x2B4EF8u;
    SET_GPR_U32(ctx, 31, 0x2B4F00u);
    ctx->pc = 0x2B4EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B4EF8u;
    // 0x2b4efc: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EF0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF0A0u, 0x2B4EF8u, 0x2B4F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4F00u;
label_2b4f00:
    // 0x2b4f00: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b4f00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b4f04: 0x8f8702ac  lw          $a3, 0x2AC($gp)
    ctx->pc = 0x2b4f04u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 684)));
    // 0x2b4f08: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2b4f08u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b4f0c: 0x24a52878  addiu       $a1, $a1, 0x2878
    ctx->pc = 0x2b4f0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10360));
    // 0x2b4f10: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b4f10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b4f14: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B4F14u;
    SET_GPR_U32(ctx, 31, 0x2B4F1Cu);
    ctx->pc = 0x2B4F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B4F14u;
    // 0x2b4f18: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B4F14u, 0x2B4F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4F1Cu;
label_2b4f1c:
    // 0x2b4f1c: 0x1440004b  bnez        $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x2B4F1Cu;
    {
        const bool branch_taken_0x2b4f1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B4F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4F1Cu;
        // 0x2b4f20: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4f1c) {
            ctx->pc = 0x2B504Cu;
            goto label_2b504c;
        }
    }
    ctx->pc = 0x2B4F24u;
    // 0x2b4f24: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b4f24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b4f28: 0x8f8802ac  lw          $t0, 0x2AC($gp)
    ctx->pc = 0x2b4f28u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 684)));
    // 0x2b4f2c: 0x24a528b0  addiu       $a1, $a1, 0x28B0
    ctx->pc = 0x2b4f2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10416));
    // 0x2b4f30: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b4f30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b4f34: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x2b4f34u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x2b4f38: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B4F38u;
    SET_GPR_U32(ctx, 31, 0x2B4F40u);
    ctx->pc = 0x2B4F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B4F38u;
    // 0x2b4f3c: 0x37a70008  ori         $a3, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B4F38u, 0x2B4F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4F40u;
label_2b4f40:
    // 0x2b4f40: 0x14400042  bnez        $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x2B4F40u;
    {
        const bool branch_taken_0x2b4f40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B4F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4F40u;
        // 0x2b4f44: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4f40) {
            ctx->pc = 0x2B504Cu;
            goto label_2b504c;
        }
    }
    ctx->pc = 0x2B4F48u;
    // 0x2b4f48: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2b4f48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b4f4c: 0x12020017  beq         $s0, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x2B4F4Cu;
    {
        const bool branch_taken_0x2b4f4c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2B4F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4F4Cu;
        // 0x2b4f50: 0x2a020002  slti        $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4f4c) {
            ctx->pc = 0x2B4FACu;
            goto label_2b4fac;
        }
    }
    ctx->pc = 0x2B4F54u;
    // 0x2b4f54: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2B4F54u;
    {
        const bool branch_taken_0x2b4f54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B4F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4F54u;
        // 0x2b4f58: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4f54) {
            ctx->pc = 0x2B4F6Cu;
            goto label_2b4f6c;
        }
    }
    ctx->pc = 0x2B4F5Cu;
    // 0x2b4f5c: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2B4F5Cu;
    {
        const bool branch_taken_0x2b4f5c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B4F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4F5Cu;
        // 0x2b4f60: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4f5c) {
            ctx->pc = 0x2B4F7Cu;
            goto label_2b4f7c;
        }
    }
    ctx->pc = 0x2B4F64u;
    // 0x2b4f64: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x2B4F64u;
    {
        const bool branch_taken_0x2b4f64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B4F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4F64u;
        // 0x2b4f68: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4f64) {
            ctx->pc = 0x2B5050u;
            goto label_2b5050;
        }
    }
    ctx->pc = 0x2B4F6Cu;
label_2b4f6c:
    // 0x2b4f6c: 0x12020022  beq         $s0, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x2B4F6Cu;
    {
        const bool branch_taken_0x2b4f6c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2B4F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4F6Cu;
        // 0x2b4f70: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4f6c) {
            ctx->pc = 0x2B4FF8u;
            goto label_2b4ff8;
        }
    }
    ctx->pc = 0x2B4F74u;
    // 0x2b4f74: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x2B4F74u;
    {
        const bool branch_taken_0x2b4f74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B4F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4F74u;
        // 0x2b4f78: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4f74) {
            ctx->pc = 0x2B5050u;
            goto label_2b5050;
        }
    }
    ctx->pc = 0x2B4F7Cu;
label_2b4f7c:
    // 0x2b4f7c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x2b4f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x2b4f80: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2b4f80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b4f84: 0x244229d0  addiu       $v0, $v0, 0x29D0
    ctx->pc = 0x2b4f84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10704));
    // 0x2b4f88: 0x3c03000f  lui         $v1, 0xF
    ctx->pc = 0x2b4f88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15 << 16));
    // 0x2b4f8c: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x2b4f8cu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x9429D4u));
    // 0x2b4f90: 0x34634240  ori         $v1, $v1, 0x4240
    ctx->pc = 0x2b4f90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16960);
    // 0x2b4f94: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x2b4f94u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x9429D8u));
    // 0x2b4f98: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2B4F98u;
    {
        const bool branch_taken_0x2b4f98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b4f98) {
            ctx->pc = 0x2B4F9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B4F98u;
            // 0x2b4f9c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B4FA0u;
            goto label_2b4fa0;
        }
    }
    ctx->pc = 0x2B4FA0u;
label_2b4fa0:
    // 0x2b4fa0: 0x862023  subu        $a0, $a0, $a2
    ctx->pc = 0x2b4fa0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x2b4fa4: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x2B4FA4u;
    {
        const bool branch_taken_0x2b4fa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B4FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4FA4u;
        // 0x2b4fa8: 0x858023  subu        $s0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4fa4) {
            ctx->pc = 0x2B5038u;
            goto label_2b5038;
        }
    }
    ctx->pc = 0x2B4FACu;
label_2b4fac:
    // 0x2b4fac: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x2b4facu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x2b4fb0: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x2b4fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2b4fb4: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x2b4fb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2b4fb8: 0x244729d0  addiu       $a3, $v0, 0x29D0
    ctx->pc = 0x2b4fb8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 10704));
    // 0x2b4fbc: 0x8c4829d0  lw          $t0, 0x29D0($v0)
    ctx->pc = 0x2b4fbcu;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x9429D0u));
    // 0x2b4fc0: 0x3c04000f  lui         $a0, 0xF
    ctx->pc = 0x2b4fc0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)15 << 16));
    // 0x2b4fc4: 0xa32818  mult        $a1, $a1, $v1
    ctx->pc = 0x2b4fc4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x2b4fc8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2b4fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b4fcc: 0x8ce60008  lw          $a2, 0x8($a3)
    ctx->pc = 0x2b4fccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x2b4fd0: 0x34844240  ori         $a0, $a0, 0x4240
    ctx->pc = 0x2b4fd0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16960);
    // 0x2b4fd4: 0x481023  subu        $v0, $v0, $t0
    ctx->pc = 0x2b4fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x2b4fd8: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2B4FD8u;
    {
        const bool branch_taken_0x2b4fd8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b4fd8) {
            ctx->pc = 0x2B4FDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B4FD8u;
            // 0x2b4fdc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B4FE0u;
            goto label_2b4fe0;
        }
    }
    ctx->pc = 0x2B4FE0u;
label_2b4fe0:
    // 0x2b4fe0: 0x468023  subu        $s0, $v0, $a2
    ctx->pc = 0x2b4fe0u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x2b4fe4: 0xb0182b  sltu        $v1, $a1, $s0
    ctx->pc = 0x2b4fe4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x2b4fe8: 0xa3800b  movn        $s0, $a1, $v1
    ctx->pc = 0x2b4fe8u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 5));
    // 0x2b4fec: 0x2121018  mult        $v0, $s0, $s2
    ctx->pc = 0x2b4fecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2b4ff0: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2B4FF0u;
    {
        const bool branch_taken_0x2b4ff0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B4FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4FF0u;
        // 0x2b4ff4: 0x44001b  divu        $zero, $v0, $a0 (Delay Slot)
        { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4ff0) {
            ctx->pc = 0x2B5040u;
            goto label_2b5040;
        }
    }
    ctx->pc = 0x2B4FF8u;
label_2b4ff8:
    // 0x2b4ff8: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x2b4ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x2b4ffc: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2b4ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b5000: 0x8c4629d0  lw          $a2, 0x29D0($v0)
    ctx->pc = 0x2b5000u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x9429D0u));
    // 0x2b5004: 0x37a4000c  ori         $a0, $sp, 0xC
    ctx->pc = 0x2b5004u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x2b5008: 0x244229d0  addiu       $v0, $v0, 0x29D0
    ctx->pc = 0x2b5008u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10704));
    // 0x2b500c: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x2b500cu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x9429D4u));
    // 0x2b5010: 0x661823  subu        $v1, $v1, $a2
    ctx->pc = 0x2b5010u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x2b5014: 0xc080854  jal         func_202150
    ctx->pc = 0x2B5014u;
    SET_GPR_U32(ctx, 31, 0x2B501Cu);
    ctx->pc = 0x2B5018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B5014u;
    // 0x2b5018: 0x658023  subu        $s0, $v1, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202150u, 0x2B5014u, 0x2B501Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B501Cu;
label_2b501c:
    // 0x2b501c: 0x8fa5000c  lw          $a1, 0xC($sp)
    ctx->pc = 0x2b501cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x2b5020: 0x3c03000f  lui         $v1, 0xF
    ctx->pc = 0x2b5020u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15 << 16));
    // 0x2b5024: 0x34634240  ori         $v1, $v1, 0x4240
    ctx->pc = 0x2b5024u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16960);
    // 0x2b5028: 0xb0202b  sltu        $a0, $a1, $s0
    ctx->pc = 0x2b5028u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x2b502c: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2B502Cu;
    {
        const bool branch_taken_0x2b502c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b502c) {
            ctx->pc = 0x2B5030u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B502Cu;
            // 0x2b5030: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B5034u;
            goto label_2b5034;
        }
    }
    ctx->pc = 0x2B5034u;
label_2b5034:
    // 0x2b5034: 0xa4800b  movn        $s0, $a1, $a0
    ctx->pc = 0x2b5034u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 5));
label_2b5038:
    // 0x2b5038: 0x2121018  mult        $v0, $s0, $s2
    ctx->pc = 0x2b5038u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2b503c: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x2b503cu;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
label_2b5040:
    // 0x2b5040: 0x1012  mflo        $v0
    ctx->pc = 0x2b5040u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x2b5044: 0x24510001  addiu       $s1, $v0, 0x1
    ctx->pc = 0x2b5044u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2b5048: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x2b5048u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2b504c:
    // 0x2b504c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2b504cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2b5050:
    // 0x2b5050: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2b5050u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b5054: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2b5054u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b5058: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2b5058u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b505c: 0x3e00008  jr          $ra
    ctx->pc = 0x2B505Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B5060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B505Cu;
        // 0x2b5060: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B505Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B5064u;
    // 0x2b5064: 0x0  nop
    ctx->pc = 0x2b5064u;
    // NOP
}
