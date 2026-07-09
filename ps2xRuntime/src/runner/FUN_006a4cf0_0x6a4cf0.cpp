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

// Function: FUN_006a4cf0
// Address: 0x6a4cf0 - 0x6a4e88
void FUN_006a4cf0_0x6a4cf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a4cf0_0x6a4cf0");
#endif

    switch (ctx->pc) {
        case 0x6a4d40u: goto label_6a4d40;
        case 0x6a4d48u: goto label_6a4d48;
        case 0x6a4d58u: goto label_6a4d58;
        case 0x6a4d6cu: goto label_6a4d6c;
        case 0x6a4d74u: goto label_6a4d74;
        case 0x6a4d94u: goto label_6a4d94;
        case 0x6a4d9cu: goto label_6a4d9c;
        case 0x6a4dacu: goto label_6a4dac;
        case 0x6a4dc0u: goto label_6a4dc0;
        case 0x6a4dd0u: goto label_6a4dd0;
        case 0x6a4de0u: goto label_6a4de0;
        case 0x6a4df0u: goto label_6a4df0;
        case 0x6a4e10u: goto label_6a4e10;
        case 0x6a4e28u: goto label_6a4e28;
        case 0x6a4e40u: goto label_6a4e40;
        case 0x6a4e50u: goto label_6a4e50;
        case 0x6a4e60u: goto label_6a4e60;
        default: break;
    }

    ctx->pc = 0x6a4cf0u;

    // 0x6a4cf0: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x6a4cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x6a4cf4: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6a4cf4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6a4cf8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6a4cf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6a4cfc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6a4cfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6a4d00: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6a4d00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6a4d04: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x6a4d04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6a4d08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a4d08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a4d0c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6a4d0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a4d10: 0x2c83000a  sltiu       $v1, $a0, 0xA
    ctx->pc = 0x6a4d10u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x6a4d14: 0x10600054  beqz        $v1, . + 4 + (0x54 << 2)
    ctx->pc = 0x6A4D14u;
    {
        const bool branch_taken_0x6a4d14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A4D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4D14u;
        // 0x6a4d18: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4d14) {
            ctx->pc = 0x6A4E68u;
            goto label_6a4e68;
        }
    }
    ctx->pc = 0x6A4D1Cu;
    // 0x6a4d1c: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6a4d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6a4d20: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x6a4d20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6a4d24: 0x24420d00  addiu       $v0, $v0, 0xD00
    ctx->pc = 0x6a4d24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3328));
    // 0x6a4d28: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6a4d28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6a4d2c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6a4d2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6a4d30: 0x800008  jr          $a0
    ctx->pc = 0x6A4D30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6A4D38u: goto label_6a4d38;
            case 0x6A4D50u: goto label_6a4d50;
            case 0x6A4D7Cu: goto label_6a4d7c;
            case 0x6A4DA4u: goto label_6a4da4;
            case 0x6A4DC8u: goto label_6a4dc8;
            case 0x6A4DD8u: goto label_6a4dd8;
            case 0x6A4DE8u: goto label_6a4de8;
            case 0x6A4E08u: goto label_6a4e08;
            case 0x6A4E18u: goto label_6a4e18;
            case 0x6A4E58u: goto label_6a4e58;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A4D30u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6A4D38u;
label_6a4d38:
    // 0x6a4d38: 0xc1bac48  jal         func_6EB120
    ctx->pc = 0x6A4D38u;
    SET_GPR_U32(ctx, 31, 0x6A4D40u);
    ctx->pc = 0x6EB120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB120u, 0x6A4D38u, 0x6A4D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A4D40u;
label_6a4d40:
    // 0x6a4d40: 0xc105a64  jal         func_416990
    ctx->pc = 0x6A4D40u;
    SET_GPR_U32(ctx, 31, 0x6A4D48u);
    ctx->pc = 0x6A4D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A4D40u;
    // 0x6a4d44: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416990u, 0x6A4D40u, 0x6A4D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A4D48u;
label_6a4d48:
    // 0x6a4d48: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x6A4D48u;
    {
        const bool branch_taken_0x6a4d48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A4D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4D48u;
        // 0x6a4d4c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4d48) {
            ctx->pc = 0x6A4E74u;
            goto label_6a4e74;
        }
    }
    ctx->pc = 0x6A4D50u;
label_6a4d50:
    // 0x6a4d50: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6A4D50u;
    SET_GPR_U32(ctx, 31, 0x6A4D58u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6A4D50u, 0x6A4D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A4D58u;
label_6a4d58:
    // 0x6a4d58: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x6a4d58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x6a4d5c: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x6A4D5Cu;
    {
        const bool branch_taken_0x6a4d5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x6a4d5c) {
            ctx->pc = 0x6A4D6Cu;
            goto label_6a4d6c;
        }
    }
    ctx->pc = 0x6A4D64u;
    // 0x6a4d64: 0xc1c425e  jal         func_710978
    ctx->pc = 0x6A4D64u;
    SET_GPR_U32(ctx, 31, 0x6A4D6Cu);
    ctx->pc = 0x710978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x710978u, 0x6A4D64u, 0x6A4D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A4D6Cu;
label_6a4d6c:
    // 0x6a4d6c: 0xc1a8992  jal         func_6A2648
    ctx->pc = 0x6A4D6Cu;
    SET_GPR_U32(ctx, 31, 0x6A4D74u);
    ctx->pc = 0x6A2648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A2648u, 0x6A4D6Cu, 0x6A4D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A4D74u;
label_6a4d74:
    // 0x6a4d74: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x6A4D74u;
    {
        const bool branch_taken_0x6a4d74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A4D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4D74u;
        // 0x6a4d78: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4d74) {
            ctx->pc = 0x6A4E74u;
            goto label_6a4e74;
        }
    }
    ctx->pc = 0x6A4D7Cu;
label_6a4d7c:
    // 0x6a4d7c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x6a4d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x6a4d80: 0x92040000  lbu         $a0, 0x0($s0)
    ctx->pc = 0x6a4d80u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6a4d84: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x6a4d84u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6a4d88: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x6a4d88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6a4d8c: 0xc10f716  jal         func_43DC58
    ctx->pc = 0x6A4D8Cu;
    SET_GPR_U32(ctx, 31, 0x6A4D94u);
    ctx->pc = 0x6A4D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A4D8Cu;
    // 0x6a4d90: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43DC58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DC58u, 0x6A4D8Cu, 0x6A4D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A4D94u;
label_6a4d94:
    // 0x6a4d94: 0xc10f6be  jal         func_43DAF8
    ctx->pc = 0x6A4D94u;
    SET_GPR_U32(ctx, 31, 0x6A4D9Cu);
    ctx->pc = 0x6A4D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A4D94u;
    // 0x6a4d98: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43DAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DAF8u, 0x6A4D94u, 0x6A4D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A4D9Cu;
label_6a4d9c:
    // 0x6a4d9c: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x6A4D9Cu;
    {
        const bool branch_taken_0x6a4d9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A4DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4D9Cu;
        // 0x6a4da0: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4d9c) {
            ctx->pc = 0x6A4E70u;
            goto label_6a4e70;
        }
    }
    ctx->pc = 0x6A4DA4u;
label_6a4da4:
    // 0x6a4da4: 0xc10f6c4  jal         func_43DB10
    ctx->pc = 0x6A4DA4u;
    SET_GPR_U32(ctx, 31, 0x6A4DACu);
    ctx->pc = 0x43DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DB10u, 0x6A4DA4u, 0x6A4DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A4DACu;
label_6a4dac:
    // 0x6a4dac: 0x8e070004  lw          $a3, 0x4($s0)
    ctx->pc = 0x6a4dacu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x6a4db0: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x6a4db0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x6a4db4: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x6a4db4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x6a4db8: 0xc10f6ee  jal         func_43DBB8
    ctx->pc = 0x6A4DB8u;
    SET_GPR_U32(ctx, 31, 0x6A4DC0u);
    ctx->pc = 0x6A4DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A4DB8u;
    // 0x6a4dbc: 0x8e060000  lw          $a2, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DBB8u, 0x6A4DB8u, 0x6A4DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A4DC0u;
label_6a4dc0:
    // 0x6a4dc0: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x6A4DC0u;
    {
        const bool branch_taken_0x6a4dc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A4DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4DC0u;
        // 0x6a4dc4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4dc0) {
            ctx->pc = 0x6A4E74u;
            goto label_6a4e74;
        }
    }
    ctx->pc = 0x6A4DC8u;
label_6a4dc8:
    // 0x6a4dc8: 0xc109e72  jal         func_4279C8
    ctx->pc = 0x6A4DC8u;
    SET_GPR_U32(ctx, 31, 0x6A4DD0u);
    ctx->pc = 0x6A4DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A4DC8u;
    // 0x6a4dcc: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4279C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4279C8u, 0x6A4DC8u, 0x6A4DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A4DD0u;
label_6a4dd0:
    // 0x6a4dd0: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x6A4DD0u;
    {
        const bool branch_taken_0x6a4dd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A4DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4DD0u;
        // 0x6a4dd4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4dd0) {
            ctx->pc = 0x6A4E74u;
            goto label_6a4e74;
        }
    }
    ctx->pc = 0x6A4DD8u;
label_6a4dd8:
    // 0x6a4dd8: 0xc109e74  jal         func_4279D0
    ctx->pc = 0x6A4DD8u;
    SET_GPR_U32(ctx, 31, 0x6A4DE0u);
    ctx->pc = 0x4279D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4279D0u, 0x6A4DD8u, 0x6A4DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A4DE0u;
label_6a4de0:
    // 0x6a4de0: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x6A4DE0u;
    {
        const bool branch_taken_0x6a4de0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A4DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4DE0u;
        // 0x6a4de4: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4de0) {
            ctx->pc = 0x6A4E70u;
            goto label_6a4e70;
        }
    }
    ctx->pc = 0x6A4DE8u;
label_6a4de8:
    // 0x6a4de8: 0xc109e6e  jal         func_4279B8
    ctx->pc = 0x6A4DE8u;
    SET_GPR_U32(ctx, 31, 0x6A4DF0u);
    ctx->pc = 0x6A4DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A4DE8u;
    // 0x6a4dec: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4279B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4279B8u, 0x6A4DE8u, 0x6A4DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A4DF0u;
label_6a4df0:
    // 0x6a4df0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x6a4df0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6a4df4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x6a4df4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x6a4df8: 0x1462001e  bne         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x6A4DF8u;
    {
        const bool branch_taken_0x6a4df8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6A4DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4DF8u;
        // 0x6a4dfc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4df8) {
            ctx->pc = 0x6A4E74u;
            goto label_6a4e74;
        }
    }
    ctx->pc = 0x6A4E00u;
    // 0x6a4e00: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x6A4E00u;
    {
        const bool branch_taken_0x6a4e00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A4E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4E00u;
        // 0x6a4e04: 0x8f8419bc  lw          $a0, 0x19BC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6588)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4e00) {
            ctx->pc = 0x6A4E48u;
            goto label_6a4e48;
        }
    }
    ctx->pc = 0x6A4E08u;
label_6a4e08:
    // 0x6a4e08: 0xc109e70  jal         func_4279C0
    ctx->pc = 0x6A4E08u;
    SET_GPR_U32(ctx, 31, 0x6A4E10u);
    ctx->pc = 0x4279C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4279C0u, 0x6A4E08u, 0x6A4E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A4E10u;
label_6a4e10:
    // 0x6a4e10: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x6A4E10u;
    {
        const bool branch_taken_0x6a4e10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A4E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4E10u;
        // 0x6a4e14: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4e10) {
            ctx->pc = 0x6A4E70u;
            goto label_6a4e70;
        }
    }
    ctx->pc = 0x6A4E18u;
label_6a4e18:
    // 0x6a4e18: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6a4e18u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x6a4e1c: 0x8c84f12c  lw          $a0, -0xED4($a0)
    ctx->pc = 0x6a4e1cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x90F12Cu));
    // 0x6a4e20: 0xc115208  jal         func_454820
    ctx->pc = 0x6A4E20u;
    SET_GPR_U32(ctx, 31, 0x6A4E28u);
    ctx->pc = 0x6A4E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A4E20u;
    // 0x6a4e24: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x454820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x454820u, 0x6A4E20u, 0x6A4E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A4E28u;
label_6a4e28:
    // 0x6a4e28: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x6a4e28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6a4e2c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6a4e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6a4e30: 0x14620011  bne         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6A4E30u;
    {
        const bool branch_taken_0x6a4e30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6A4E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4E30u;
        // 0x6a4e34: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4e30) {
            ctx->pc = 0x6A4E78u;
            goto label_6a4e78;
        }
    }
    ctx->pc = 0x6A4E38u;
    // 0x6a4e38: 0xc1a8d5c  jal         func_6A3570
    ctx->pc = 0x6A4E38u;
    SET_GPR_U32(ctx, 31, 0x6A4E40u);
    ctx->pc = 0x6A3570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A3570u, 0x6A4E38u, 0x6A4E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A4E40u;
label_6a4e40:
    // 0x6a4e40: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6a4e40u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x6a4e44: 0x8c84f12c  lw          $a0, -0xED4($a0)
    ctx->pc = 0x6a4e44u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x90F12Cu));
label_6a4e48:
    // 0x6a4e48: 0xc1d0c28  jal         func_7430A0
    ctx->pc = 0x6A4E48u;
    SET_GPR_U32(ctx, 31, 0x6A4E50u);
    ctx->pc = 0x6A4E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A4E48u;
    // 0x6a4e4c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7430A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7430A0u, 0x6A4E48u, 0x6A4E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A4E50u;
label_6a4e50:
    // 0x6a4e50: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6A4E50u;
    {
        const bool branch_taken_0x6a4e50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A4E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4E50u;
        // 0x6a4e54: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4e50) {
            ctx->pc = 0x6A4E74u;
            goto label_6a4e74;
        }
    }
    ctx->pc = 0x6A4E58u;
label_6a4e58:
    // 0x6a4e58: 0xc109e76  jal         func_4279D8
    ctx->pc = 0x6A4E58u;
    SET_GPR_U32(ctx, 31, 0x6A4E60u);
    ctx->pc = 0x4279D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4279D8u, 0x6A4E58u, 0x6A4E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A4E60u;
label_6a4e60:
    // 0x6a4e60: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6A4E60u;
    {
        const bool branch_taken_0x6a4e60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A4E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4E60u;
        // 0x6a4e64: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4e60) {
            ctx->pc = 0x6A4E70u;
            goto label_6a4e70;
        }
    }
    ctx->pc = 0x6A4E68u;
label_6a4e68:
    // 0x6a4e68: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6A4E68u;
    {
        const bool branch_taken_0x6a4e68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A4E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4E68u;
        // 0x6a4e6c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4e68) {
            ctx->pc = 0x6A4E74u;
            goto label_6a4e74;
        }
    }
    ctx->pc = 0x6A4E70u;
label_6a4e70:
    // 0x6a4e70: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6a4e70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6a4e74:
    // 0x6a4e74: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6a4e74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_6a4e78:
    // 0x6a4e78: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6a4e78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a4e7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a4e7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a4e80: 0x3e00008  jr          $ra
    ctx->pc = 0x6A4E80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A4E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4E80u;
        // 0x6a4e84: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A4E80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A4E88u;
}
