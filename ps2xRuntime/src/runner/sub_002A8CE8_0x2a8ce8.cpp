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

// Function: sub_002A8CE8
// Address: 0x2a8ce8 - 0x2a8df0
void sub_002A8CE8_0x2a8ce8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A8CE8_0x2a8ce8");
#endif

    switch (ctx->pc) {
        case 0x2a8d34u: goto label_2a8d34;
        case 0x2a8d48u: goto label_2a8d48;
        case 0x2a8d5cu: goto label_2a8d5c;
        case 0x2a8d70u: goto label_2a8d70;
        case 0x2a8d84u: goto label_2a8d84;
        case 0x2a8d98u: goto label_2a8d98;
        case 0x2a8dacu: goto label_2a8dac;
        case 0x2a8dc0u: goto label_2a8dc0;
        case 0x2a8dd4u: goto label_2a8dd4;
        default: break;
    }

    ctx->pc = 0x2a8ce8u;

    // 0x2a8ce8: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x2a8ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x2a8cec: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2a8cecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2a8cf0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2a8cf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2a8cf4: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x2a8cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2a8cf8: 0x2c620009  sltiu       $v0, $v1, 0x9
    ctx->pc = 0x2a8cf8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x2a8cfc: 0x10400037  beqz        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x2A8CFCu;
    {
        const bool branch_taken_0x2a8cfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A8D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8CFCu;
        // 0x2a8d00: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a8cfc) {
            ctx->pc = 0x2A8DDCu;
            goto label_2a8ddc;
        }
    }
    ctx->pc = 0x2A8D04u;
    // 0x2a8d04: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2a8d04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2a8d08: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2a8d08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2a8d0c: 0x2442ee20  addiu       $v0, $v0, -0x11E0
    ctx->pc = 0x2a8d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962720));
    // 0x2a8d10: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2a8d10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2a8d14: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2a8d14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2a8d18: 0x800008  jr          $a0
    ctx->pc = 0x2A8D18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2A8D20u: goto label_2a8d20;
            case 0x2A8D3Cu: goto label_2a8d3c;
            case 0x2A8D50u: goto label_2a8d50;
            case 0x2A8D64u: goto label_2a8d64;
            case 0x2A8D78u: goto label_2a8d78;
            case 0x2A8D8Cu: goto label_2a8d8c;
            case 0x2A8DA0u: goto label_2a8da0;
            case 0x2A8DB4u: goto label_2a8db4;
            case 0x2A8DC8u: goto label_2a8dc8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A8D18u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2A8D20u;
label_2a8d20:
    // 0x2a8d20: 0x3c044146  lui         $a0, 0x4146
    ctx->pc = 0x2a8d20u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16710 << 16));
    // 0x2a8d24: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2a8d24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a8d28: 0x3484574f  ori         $a0, $a0, 0x574F
    ctx->pc = 0x2a8d28u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)22351);
    // 0x2a8d2c: 0xc0aa2d6  jal         func_2A8B58
    ctx->pc = 0x2A8D2Cu;
    SET_GPR_U32(ctx, 31, 0x2A8D34u);
    ctx->pc = 0x2A8D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A8D2Cu;
    // 0x2a8d30: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A8B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A8B58u, 0x2A8D2Cu, 0x2A8D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A8D34u;
label_2a8d34:
    // 0x2a8d34: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x2A8D34u;
    {
        const bool branch_taken_0x2a8d34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A8D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8D34u;
        // 0x2a8d38: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a8d34) {
            ctx->pc = 0x2A8DE0u;
            goto label_2a8de0;
        }
    }
    ctx->pc = 0x2A8D3Cu;
label_2a8d3c:
    // 0x2a8d3c: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x2a8d3cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x2a8d40: 0xc0aa2ea  jal         func_2A8BA8
    ctx->pc = 0x2A8D40u;
    SET_GPR_U32(ctx, 31, 0x2A8D48u);
    ctx->pc = 0x2A8D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A8D40u;
    // 0x2a8d44: 0x34840002  ori         $a0, $a0, 0x2 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)2);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A8BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A8BA8u, 0x2A8D40u, 0x2A8D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A8D48u;
label_2a8d48:
    // 0x2a8d48: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x2A8D48u;
    {
        const bool branch_taken_0x2a8d48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A8D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8D48u;
        // 0x2a8d4c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a8d48) {
            ctx->pc = 0x2A8DE0u;
            goto label_2a8de0;
        }
    }
    ctx->pc = 0x2A8D50u;
label_2a8d50:
    // 0x2a8d50: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x2a8d50u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x2a8d54: 0xc0aa2ea  jal         func_2A8BA8
    ctx->pc = 0x2A8D54u;
    SET_GPR_U32(ctx, 31, 0x2A8D5Cu);
    ctx->pc = 0x2A8D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A8D54u;
    // 0x2a8d58: 0x34840003  ori         $a0, $a0, 0x3 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)3);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A8BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A8BA8u, 0x2A8D54u, 0x2A8D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A8D5Cu;
label_2a8d5c:
    // 0x2a8d5c: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x2A8D5Cu;
    {
        const bool branch_taken_0x2a8d5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A8D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8D5Cu;
        // 0x2a8d60: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a8d5c) {
            ctx->pc = 0x2A8DE0u;
            goto label_2a8de0;
        }
    }
    ctx->pc = 0x2A8D64u;
label_2a8d64:
    // 0x2a8d64: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x2a8d64u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x2a8d68: 0xc0aa2ea  jal         func_2A8BA8
    ctx->pc = 0x2A8D68u;
    SET_GPR_U32(ctx, 31, 0x2A8D70u);
    ctx->pc = 0x2A8D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A8D68u;
    // 0x2a8d6c: 0x34840004  ori         $a0, $a0, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A8BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A8BA8u, 0x2A8D68u, 0x2A8D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A8D70u;
label_2a8d70:
    // 0x2a8d70: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x2A8D70u;
    {
        const bool branch_taken_0x2a8d70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A8D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8D70u;
        // 0x2a8d74: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a8d70) {
            ctx->pc = 0x2A8DE0u;
            goto label_2a8de0;
        }
    }
    ctx->pc = 0x2A8D78u;
label_2a8d78:
    // 0x2a8d78: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x2a8d78u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x2a8d7c: 0xc0aa2ea  jal         func_2A8BA8
    ctx->pc = 0x2A8D7Cu;
    SET_GPR_U32(ctx, 31, 0x2A8D84u);
    ctx->pc = 0x2A8D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A8D7Cu;
    // 0x2a8d80: 0x34840005  ori         $a0, $a0, 0x5 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)5);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A8BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A8BA8u, 0x2A8D7Cu, 0x2A8D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A8D84u;
label_2a8d84:
    // 0x2a8d84: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x2A8D84u;
    {
        const bool branch_taken_0x2a8d84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A8D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8D84u;
        // 0x2a8d88: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a8d84) {
            ctx->pc = 0x2A8DE0u;
            goto label_2a8de0;
        }
    }
    ctx->pc = 0x2A8D8Cu;
label_2a8d8c:
    // 0x2a8d8c: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x2a8d8cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x2a8d90: 0xc0aa2ea  jal         func_2A8BA8
    ctx->pc = 0x2A8D90u;
    SET_GPR_U32(ctx, 31, 0x2A8D98u);
    ctx->pc = 0x2A8D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A8D90u;
    // 0x2a8d94: 0x34840006  ori         $a0, $a0, 0x6 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)6);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A8BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A8BA8u, 0x2A8D90u, 0x2A8D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A8D98u;
label_2a8d98:
    // 0x2a8d98: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x2A8D98u;
    {
        const bool branch_taken_0x2a8d98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A8D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8D98u;
        // 0x2a8d9c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a8d98) {
            ctx->pc = 0x2A8DE0u;
            goto label_2a8de0;
        }
    }
    ctx->pc = 0x2A8DA0u;
label_2a8da0:
    // 0x2a8da0: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x2a8da0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x2a8da4: 0xc0aa2ea  jal         func_2A8BA8
    ctx->pc = 0x2A8DA4u;
    SET_GPR_U32(ctx, 31, 0x2A8DACu);
    ctx->pc = 0x2A8DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A8DA4u;
    // 0x2a8da8: 0x34840007  ori         $a0, $a0, 0x7 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)7);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A8BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A8BA8u, 0x2A8DA4u, 0x2A8DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A8DACu;
label_2a8dac:
    // 0x2a8dac: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2A8DACu;
    {
        const bool branch_taken_0x2a8dac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A8DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8DACu;
        // 0x2a8db0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a8dac) {
            ctx->pc = 0x2A8DE0u;
            goto label_2a8de0;
        }
    }
    ctx->pc = 0x2A8DB4u;
label_2a8db4:
    // 0x2a8db4: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x2a8db4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x2a8db8: 0xc0aa2ea  jal         func_2A8BA8
    ctx->pc = 0x2A8DB8u;
    SET_GPR_U32(ctx, 31, 0x2A8DC0u);
    ctx->pc = 0x2A8DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A8DB8u;
    // 0x2a8dbc: 0x34840008  ori         $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A8BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A8BA8u, 0x2A8DB8u, 0x2A8DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A8DC0u;
label_2a8dc0:
    // 0x2a8dc0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2A8DC0u;
    {
        const bool branch_taken_0x2a8dc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A8DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8DC0u;
        // 0x2a8dc4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a8dc0) {
            ctx->pc = 0x2A8DE0u;
            goto label_2a8de0;
        }
    }
    ctx->pc = 0x2A8DC8u;
label_2a8dc8:
    // 0x2a8dc8: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x2a8dc8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x2a8dcc: 0xc0aa2ea  jal         func_2A8BA8
    ctx->pc = 0x2A8DCCu;
    SET_GPR_U32(ctx, 31, 0x2A8DD4u);
    ctx->pc = 0x2A8DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A8DCCu;
    // 0x2a8dd0: 0x34840009  ori         $a0, $a0, 0x9 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)9);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A8BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A8BA8u, 0x2A8DCCu, 0x2A8DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A8DD4u;
label_2a8dd4:
    // 0x2a8dd4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2A8DD4u;
    {
        const bool branch_taken_0x2a8dd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A8DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8DD4u;
        // 0x2a8dd8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a8dd4) {
            ctx->pc = 0x2A8DE0u;
            goto label_2a8de0;
        }
    }
    ctx->pc = 0x2A8DDCu;
label_2a8ddc:
    // 0x2a8ddc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2a8ddcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2a8de0:
    // 0x2a8de0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2a8de0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a8de4: 0x3e00008  jr          $ra
    ctx->pc = 0x2A8DE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A8DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8DE4u;
        // 0x2a8de8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A8DE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A8DECu;
    // 0x2a8dec: 0x0  nop
    ctx->pc = 0x2a8decu;
    // NOP
}
