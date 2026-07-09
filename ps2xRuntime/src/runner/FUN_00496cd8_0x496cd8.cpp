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

// Function: FUN_00496cd8
// Address: 0x496cd8 - 0x496e80
void FUN_00496cd8_0x496cd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00496cd8_0x496cd8");
#endif

    switch (ctx->pc) {
        case 0x496d00u: goto label_496d00;
        case 0x496d10u: goto label_496d10;
        case 0x496d1cu: goto label_496d1c;
        case 0x496d48u: goto label_496d48;
        case 0x496dc4u: goto label_496dc4;
        case 0x496dccu: goto label_496dcc;
        case 0x496de0u: goto label_496de0;
        case 0x496e2cu: goto label_496e2c;
        case 0x496e34u: goto label_496e34;
        case 0x496e48u: goto label_496e48;
        default: break;
    }

    ctx->pc = 0x496cd8u;

    // 0x496cd8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x496cd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x496cdc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x496cdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x496ce0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x496ce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x496ce4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x496ce4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x496ce8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x496ce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x496cec: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x496cecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x496cf0: 0x1240000a  beqz        $s2, . + 4 + (0xA << 2)
    ctx->pc = 0x496CF0u;
    {
        const bool branch_taken_0x496cf0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x496CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496CF0u;
        // 0x496cf4: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x496cf0) {
            ctx->pc = 0x496D1Cu;
            goto label_496d1c;
        }
    }
    ctx->pc = 0x496CF8u;
    // 0x496cf8: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x496CF8u;
    SET_GPR_U32(ctx, 31, 0x496D00u);
    ctx->pc = 0x496CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x496CF8u;
    // 0x496cfc: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x496CF8u, 0x496D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x496D00u;
label_496d00:
    // 0x496d00: 0x14400059  bnez        $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x496D00u;
    {
        const bool branch_taken_0x496d00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x496D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496D00u;
        // 0x496d04: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x496d00) {
            ctx->pc = 0x496E68u;
            goto label_496e68;
        }
    }
    ctx->pc = 0x496D08u;
    // 0x496d08: 0xc15709a  jal         func_55C268
    ctx->pc = 0x496D08u;
    SET_GPR_U32(ctx, 31, 0x496D10u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x496D08u, 0x496D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x496D10u;
label_496d10:
    // 0x496d10: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x496d10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x496d14: 0x50430003  beql        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x496D14u;
    {
        const bool branch_taken_0x496d14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x496d14) {
            ctx->pc = 0x496D18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x496D14u;
            // 0x496d18: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x496D24u;
            goto label_496d24;
        }
    }
    ctx->pc = 0x496D1Cu;
label_496d1c:
    // 0x496d1c: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x496D1Cu;
    {
        const bool branch_taken_0x496d1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x496D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496D1Cu;
        // 0x496d20: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x496d1c) {
            ctx->pc = 0x496E68u;
            goto label_496e68;
        }
    }
    ctx->pc = 0x496D24u;
label_496d24:
    // 0x496d24: 0x30420800  andi        $v0, $v0, 0x800
    ctx->pc = 0x496d24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x496d28: 0x1440004f  bnez        $v0, . + 4 + (0x4F << 2)
    ctx->pc = 0x496D28u;
    {
        const bool branch_taken_0x496d28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x496D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496D28u;
        // 0x496d2c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x496d28) {
            ctx->pc = 0x496E68u;
            goto label_496e68;
        }
    }
    ctx->pc = 0x496D30u;
    // 0x496d30: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x496d30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x496d34: 0x30420800  andi        $v0, $v0, 0x800
    ctx->pc = 0x496d34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x496d38: 0x1440004b  bnez        $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x496D38u;
    {
        const bool branch_taken_0x496d38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x496D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496D38u;
        // 0x496d3c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x496d38) {
            ctx->pc = 0x496E68u;
            goto label_496e68;
        }
    }
    ctx->pc = 0x496D40u;
    // 0x496d40: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x496D40u;
    SET_GPR_U32(ctx, 31, 0x496D48u);
    ctx->pc = 0x496D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x496D40u;
    // 0x496d44: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x496D40u, 0x496D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x496D48u;
label_496d48:
    // 0x496d48: 0x16020047  bne         $s0, $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x496D48u;
    {
        const bool branch_taken_0x496d48 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x496D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496D48u;
        // 0x496d4c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x496d48) {
            ctx->pc = 0x496E68u;
            goto label_496e68;
        }
    }
    ctx->pc = 0x496D50u;
    // 0x496d50: 0x12510045  beq         $s2, $s1, . + 4 + (0x45 << 2)
    ctx->pc = 0x496D50u;
    {
        const bool branch_taken_0x496d50 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 17));
        ctx->pc = 0x496D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496D50u;
        // 0x496d54: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x496d50) {
            ctx->pc = 0x496E68u;
            goto label_496e68;
        }
    }
    ctx->pc = 0x496D58u;
    // 0x496d58: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x496d58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x496d5c: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x496d5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x496d60: 0x14430041  bne         $v0, $v1, . + 4 + (0x41 << 2)
    ctx->pc = 0x496D60u;
    {
        const bool branch_taken_0x496d60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x496D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496D60u;
        // 0x496d64: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x496d60) {
            ctx->pc = 0x496E68u;
            goto label_496e68;
        }
    }
    ctx->pc = 0x496D68u;
    // 0x496d68: 0x41202  srl         $v0, $a0, 8
    ctx->pc = 0x496d68u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 8));
    // 0x496d6c: 0x92230001  lbu         $v1, 0x1($s1)
    ctx->pc = 0x496d6cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x496d70: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x496d70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x496d74: 0x1043003c  beq         $v0, $v1, . + 4 + (0x3C << 2)
    ctx->pc = 0x496D74u;
    {
        const bool branch_taken_0x496d74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x496D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496D74u;
        // 0x496d78: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x496d74) {
            ctx->pc = 0x496E68u;
            goto label_496e68;
        }
    }
    ctx->pc = 0x496D7Cu;
    // 0x496d7c: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x496d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x496d80: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x496d80u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x496d84: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x496d84u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x496d88: 0x2463fff6  addiu       $v1, $v1, -0xA
    ctx->pc = 0x496d88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967286));
    // 0x496d8c: 0x2c62001b  sltiu       $v0, $v1, 0x1B
    ctx->pc = 0x496d8cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)27) ? 1 : 0);
    // 0x496d90: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x496D90u;
    {
        const bool branch_taken_0x496d90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x496D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496D90u;
        // 0x496d94: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x496d90) {
            ctx->pc = 0x496DF4u;
            goto label_496df4;
        }
    }
    ctx->pc = 0x496D98u;
    // 0x496d98: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x496d98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x496d9c: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x496d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x496da0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x496da0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x496da4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x496da4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x496da8: 0x800008  jr          $a0
    ctx->pc = 0x496DA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x496D1Cu: goto label_496d1c;
            case 0x496DB0u: goto label_496db0;
            case 0x496DF4u: goto label_496df4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x496DA8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x496DB0u;
label_496db0:
    // 0x496db0: 0x90e50002  lbu         $a1, 0x2($a3)
    ctx->pc = 0x496db0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x496db4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x496db4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x496db8: 0x90e40001  lbu         $a0, 0x1($a3)
    ctx->pc = 0x496db8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x496dbc: 0xc1827bc  jal         func_609EF0
    ctx->pc = 0x496DBCu;
    SET_GPR_U32(ctx, 31, 0x496DC4u);
    ctx->pc = 0x496DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x496DBCu;
    // 0x496dc0: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x609EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609EF0u, 0x496DBCu, 0x496DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x496DC4u;
label_496dc4:
    // 0x496dc4: 0xc182720  jal         func_609C80
    ctx->pc = 0x496DC4u;
    SET_GPR_U32(ctx, 31, 0x496DCCu);
    ctx->pc = 0x496DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x496DC4u;
    // 0x496dc8: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x609C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609C80u, 0x496DC4u, 0x496DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x496DCCu;
label_496dcc:
    // 0x496dcc: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x496dccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x496dd0: 0x10430025  beq         $v0, $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x496DD0u;
    {
        const bool branch_taken_0x496dd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x496DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496DD0u;
        // 0x496dd4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x496dd0) {
            ctx->pc = 0x496E68u;
            goto label_496e68;
        }
    }
    ctx->pc = 0x496DD8u;
    // 0x496dd8: 0xc182720  jal         func_609C80
    ctx->pc = 0x496DD8u;
    SET_GPR_U32(ctx, 31, 0x496DE0u);
    ctx->pc = 0x496DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x496DD8u;
    // 0x496ddc: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x609C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609C80u, 0x496DD8u, 0x496DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x496DE0u;
label_496de0:
    // 0x496de0: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x496de0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x496de4: 0x50430020  beql        $v0, $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x496DE4u;
    {
        const bool branch_taken_0x496de4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x496de4) {
            ctx->pc = 0x496DE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x496DE4u;
            // 0x496de8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x496E68u;
            goto label_496e68;
        }
    }
    ctx->pc = 0x496DECu;
    // 0x496dec: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x496DECu;
    {
        const bool branch_taken_0x496dec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x496DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496DECu;
        // 0x496df0: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x496dec) {
            ctx->pc = 0x496E58u;
            goto label_496e58;
        }
    }
    ctx->pc = 0x496DF4u;
label_496df4:
    // 0x496df4: 0x8e43031c  lw          $v1, 0x31C($s2)
    ctx->pc = 0x496df4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x496df8: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x496df8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x496dfc: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x496dfcu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x496e00: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x496E00u;
    {
        const bool branch_taken_0x496e00 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x496E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496E00u;
        // 0x496e04: 0x24020060  addiu       $v0, $zero, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x496e00) {
            ctx->pc = 0x496E18u;
            goto label_496e18;
        }
    }
    ctx->pc = 0x496E08u;
    // 0x496e08: 0x1082ffc4  beq         $a0, $v0, . + 4 + (-0x3C << 2)
    ctx->pc = 0x496E08u;
    {
        const bool branch_taken_0x496e08 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x496E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496E08u;
        // 0x496e0c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x496e08) {
            ctx->pc = 0x496D1Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_496d1c;
        }
    }
    ctx->pc = 0x496E10u;
    // 0x496e10: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x496E10u;
    {
        const bool branch_taken_0x496e10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x496E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496E10u;
        // 0x496e14: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x496e10) {
            ctx->pc = 0x496E6Cu;
            goto label_496e6c;
        }
    }
    ctx->pc = 0x496E18u;
label_496e18:
    // 0x496e18: 0x90640001  lbu         $a0, 0x1($v1)
    ctx->pc = 0x496e18u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x496e1c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x496e1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x496e20: 0x90650002  lbu         $a1, 0x2($v1)
    ctx->pc = 0x496e20u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x496e24: 0xc1827bc  jal         func_609EF0
    ctx->pc = 0x496E24u;
    SET_GPR_U32(ctx, 31, 0x496E2Cu);
    ctx->pc = 0x496E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x496E24u;
    // 0x496e28: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x609EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609EF0u, 0x496E24u, 0x496E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x496E2Cu;
label_496e2c:
    // 0x496e2c: 0xc182720  jal         func_609C80
    ctx->pc = 0x496E2Cu;
    SET_GPR_U32(ctx, 31, 0x496E34u);
    ctx->pc = 0x496E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x496E2Cu;
    // 0x496e30: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x609C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609C80u, 0x496E2Cu, 0x496E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x496E34u;
label_496e34:
    // 0x496e34: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x496e34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x496e38: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x496E38u;
    {
        const bool branch_taken_0x496e38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x496E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496E38u;
        // 0x496e3c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x496e38) {
            ctx->pc = 0x496E68u;
            goto label_496e68;
        }
    }
    ctx->pc = 0x496E40u;
    // 0x496e40: 0xc182720  jal         func_609C80
    ctx->pc = 0x496E40u;
    SET_GPR_U32(ctx, 31, 0x496E48u);
    ctx->pc = 0x496E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x496E40u;
    // 0x496e44: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x609C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609C80u, 0x496E40u, 0x496E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x496E48u;
label_496e48:
    // 0x496e48: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x496e48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x496e4c: 0x50430006  beql        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x496E4Cu;
    {
        const bool branch_taken_0x496e4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x496e4c) {
            ctx->pc = 0x496E50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x496E4Cu;
            // 0x496e50: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x496E68u;
            goto label_496e68;
        }
    }
    ctx->pc = 0x496E54u;
    // 0x496e54: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x496e54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_496e58:
    // 0x496e58: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x496e58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
    // 0x496e5c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x496e5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x496e60: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x496e60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x496e64: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x496e64u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_496e68:
    // 0x496e68: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x496e68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_496e6c:
    // 0x496e6c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x496e6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x496e70: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x496e70u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x496e74: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x496e74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x496e78: 0x3e00008  jr          $ra
    ctx->pc = 0x496E78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x496E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496E78u;
        // 0x496e7c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x496E78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x496E80u;
}
