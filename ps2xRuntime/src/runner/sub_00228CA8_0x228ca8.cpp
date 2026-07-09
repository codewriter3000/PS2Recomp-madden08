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

// Function: sub_00228CA8
// Address: 0x228ca8 - 0x228da8
void sub_00228CA8_0x228ca8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00228CA8_0x228ca8");
#endif

    switch (ctx->pc) {
        case 0x228ce8u: goto label_228ce8;
        case 0x228cf8u: goto label_228cf8;
        case 0x228d04u: goto label_228d04;
        case 0x228d14u: goto label_228d14;
        case 0x228d34u: goto label_228d34;
        case 0x228d50u: goto label_228d50;
        case 0x228d6cu: goto label_228d6c;
        case 0x228d84u: goto label_228d84;
        default: break;
    }

    ctx->pc = 0x228ca8u;

    // 0x228ca8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x228ca8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x228cac: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x228cacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x228cb0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x228cb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x228cb4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x228cb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x228cb8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x228cb8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228cbc: 0x3c055452  lui         $a1, 0x5452
    ctx->pc = 0x228cbcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21586 << 16));
    // 0x228cc0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x228cc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x228cc4: 0x34a54450  ori         $a1, $a1, 0x4450
    ctx->pc = 0x228cc4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17488);
    // 0x228cc8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x228cc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x228ccc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x228cccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228cd0: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x228cd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x228cd4: 0xa7a00010  sh          $zero, 0x10($sp)
    ctx->pc = 0x228cd4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 0));
    // 0x228cd8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x228cd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x228cdc: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x228cdcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x228ce0: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x228CE0u;
    SET_GPR_U32(ctx, 31, 0x228CE8u);
    ctx->pc = 0x228CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228CE0u;
    // 0x228ce4: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x228CE0u, 0x228CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228CE8u;
label_228ce8:
    // 0x228ce8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x228ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x228cec: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x228cecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228cf0: 0xc08a1b2  jal         func_2286C8
    ctx->pc = 0x228CF0u;
    SET_GPR_U32(ctx, 31, 0x228CF8u);
    ctx->pc = 0x228CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228CF0u;
    // 0x228cf4: 0xa383d9e8  sb          $v1, -0x2618($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294957544), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2286C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2286C8u, 0x228CF0u, 0x228CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228CF8u;
label_228cf8:
    // 0x228cf8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x228cf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x228cfc: 0xc1fe9b0  jal         func_7FA6C0
    ctx->pc = 0x228CFCu;
    SET_GPR_U32(ctx, 31, 0x228D04u);
    ctx->pc = 0x228D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228CFCu;
    // 0x228d00: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA6C0u, 0x228CFCu, 0x228D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228D04u;
label_228d04:
    // 0x228d04: 0x97a50010  lhu         $a1, 0x10($sp)
    ctx->pc = 0x228d04u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x228d08: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x228d08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228d0c: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x228D0Cu;
    SET_GPR_U32(ctx, 31, 0x228D14u);
    ctx->pc = 0x228D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228D0Cu;
    // 0x228d10: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x228D0Cu, 0x228D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228D14u;
label_228d14:
    // 0x228d14: 0x16000010  bnez        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x228D14u;
    {
        const bool branch_taken_0x228d14 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x228D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228D14u;
        // 0x228d18: 0xa7a20004  sh          $v0, 0x4($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228d14) {
            ctx->pc = 0x228D58u;
            goto label_228d58;
        }
    }
    ctx->pc = 0x228D1Cu;
    // 0x228d1c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x228d1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x228d20: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x228d20u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228d24: 0x24a55da0  addiu       $a1, $a1, 0x5DA0
    ctx->pc = 0x228d24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23968));
    // 0x228d28: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x228d28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228d2c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x228D2Cu;
    SET_GPR_U32(ctx, 31, 0x228D34u);
    ctx->pc = 0x228D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228D2Cu;
    // 0x228d30: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x228D2Cu, 0x228D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228D34u;
label_228d34:
    // 0x228d34: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x228d34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228d38: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x228D38u;
    {
        const bool branch_taken_0x228d38 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x228D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228D38u;
        // 0x228d3c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228d38) {
            ctx->pc = 0x228D5Cu;
            goto label_228d5c;
        }
    }
    ctx->pc = 0x228D40u;
    // 0x228d40: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x228D40u;
    {
        const bool branch_taken_0x228d40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x228D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228D40u;
        // 0x228d44: 0x9382d9e8  lbu         $v0, -0x2618($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294957544)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228d40) {
            ctx->pc = 0x228D70u;
            goto label_228d70;
        }
    }
    ctx->pc = 0x228D48u;
    // 0x228d48: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x228D48u;
    SET_GPR_U32(ctx, 31, 0x228D50u);
    ctx->pc = 0x228D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228D48u;
    // 0x228d4c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x228D48u, 0x228D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228D50u;
label_228d50:
    // 0x228d50: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x228D50u;
    {
        const bool branch_taken_0x228d50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x228D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228D50u;
        // 0x228d54: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228d50) {
            ctx->pc = 0x228D6Cu;
            goto label_228d6c;
        }
    }
    ctx->pc = 0x228D58u;
label_228d58:
    // 0x228d58: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x228d58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_228d5c:
    // 0x228d5c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x228D5Cu;
    {
        const bool branch_taken_0x228d5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x228D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228D5Cu;
        // 0x228d60: 0x9382d9e8  lbu         $v0, -0x2618($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294957544)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228d5c) {
            ctx->pc = 0x228D70u;
            goto label_228d70;
        }
    }
    ctx->pc = 0x228D64u;
    // 0x228d64: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x228D64u;
    SET_GPR_U32(ctx, 31, 0x228D6Cu);
    ctx->pc = 0x228D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228D64u;
    // 0x228d68: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x228D64u, 0x228D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228D6Cu;
label_228d6c:
    // 0x228d6c: 0x9382d9e8  lbu         $v0, -0x2618($gp)
    ctx->pc = 0x228d6cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294957544)));
label_228d70:
    // 0x228d70: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x228D70u;
    {
        const bool branch_taken_0x228d70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x228D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228D70u;
        // 0x228d74: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228d70) {
            ctx->pc = 0x228D8Cu;
            goto label_228d8c;
        }
    }
    ctx->pc = 0x228D78u;
    // 0x228d78: 0x3c055452  lui         $a1, 0x5452
    ctx->pc = 0x228d78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21586 << 16));
    // 0x228d7c: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x228D7Cu;
    SET_GPR_U32(ctx, 31, 0x228D84u);
    ctx->pc = 0x228D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228D7Cu;
    // 0x228d80: 0x34a54450  ori         $a1, $a1, 0x4450 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17488);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x228D7Cu, 0x228D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228D84u;
label_228d84:
    // 0x228d84: 0xa380d9e8  sb          $zero, -0x2618($gp)
    ctx->pc = 0x228d84u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294957544), (uint8_t)GPR_U32(ctx, 0));
    // 0x228d88: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x228d88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_228d8c:
    // 0x228d8c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x228d8cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228d90: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x228d90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x228d94: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x228d94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x228d98: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x228d98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x228d9c: 0x3e00008  jr          $ra
    ctx->pc = 0x228D9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x228DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228D9Cu;
        // 0x228da0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x228D9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x228DA4u;
    // 0x228da4: 0x0  nop
    ctx->pc = 0x228da4u;
    // NOP
}
