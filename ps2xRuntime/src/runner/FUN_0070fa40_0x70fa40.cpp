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

// Function: FUN_0070fa40
// Address: 0x70fa40 - 0x70fb60
void FUN_0070fa40_0x70fa40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0070fa40_0x70fa40");
#endif

    switch (ctx->pc) {
        case 0x70fa40u: goto label_70fa40;
        case 0x70fa44u: goto label_70fa44;
        case 0x70fa48u: goto label_70fa48;
        case 0x70fa4cu: goto label_70fa4c;
        case 0x70fa50u: goto label_70fa50;
        case 0x70fa54u: goto label_70fa54;
        case 0x70fa58u: goto label_70fa58;
        case 0x70fa5cu: goto label_70fa5c;
        case 0x70fa60u: goto label_70fa60;
        case 0x70fa64u: goto label_70fa64;
        case 0x70fa68u: goto label_70fa68;
        case 0x70fa6cu: goto label_70fa6c;
        case 0x70fa70u: goto label_70fa70;
        case 0x70fa74u: goto label_70fa74;
        case 0x70fa78u: goto label_70fa78;
        case 0x70fa7cu: goto label_70fa7c;
        case 0x70fa80u: goto label_70fa80;
        case 0x70fa84u: goto label_70fa84;
        case 0x70fa88u: goto label_70fa88;
        case 0x70fa8cu: goto label_70fa8c;
        case 0x70fa90u: goto label_70fa90;
        case 0x70fa94u: goto label_70fa94;
        case 0x70fa98u: goto label_70fa98;
        case 0x70fa9cu: goto label_70fa9c;
        case 0x70faa0u: goto label_70faa0;
        case 0x70faa4u: goto label_70faa4;
        case 0x70faa8u: goto label_70faa8;
        case 0x70faacu: goto label_70faac;
        case 0x70fab0u: goto label_70fab0;
        case 0x70fab4u: goto label_70fab4;
        case 0x70fab8u: goto label_70fab8;
        case 0x70fabcu: goto label_70fabc;
        case 0x70fac0u: goto label_70fac0;
        case 0x70fac4u: goto label_70fac4;
        case 0x70fac8u: goto label_70fac8;
        case 0x70faccu: goto label_70facc;
        case 0x70fad0u: goto label_70fad0;
        case 0x70fad4u: goto label_70fad4;
        case 0x70fad8u: goto label_70fad8;
        case 0x70fadcu: goto label_70fadc;
        case 0x70fae0u: goto label_70fae0;
        case 0x70fae4u: goto label_70fae4;
        case 0x70fae8u: goto label_70fae8;
        case 0x70faecu: goto label_70faec;
        case 0x70faf0u: goto label_70faf0;
        case 0x70faf4u: goto label_70faf4;
        case 0x70faf8u: goto label_70faf8;
        case 0x70fafcu: goto label_70fafc;
        case 0x70fb00u: goto label_70fb00;
        case 0x70fb04u: goto label_70fb04;
        case 0x70fb08u: goto label_70fb08;
        case 0x70fb0cu: goto label_70fb0c;
        case 0x70fb10u: goto label_70fb10;
        case 0x70fb14u: goto label_70fb14;
        case 0x70fb18u: goto label_70fb18;
        case 0x70fb1cu: goto label_70fb1c;
        case 0x70fb20u: goto label_70fb20;
        case 0x70fb24u: goto label_70fb24;
        case 0x70fb28u: goto label_70fb28;
        case 0x70fb2cu: goto label_70fb2c;
        case 0x70fb30u: goto label_70fb30;
        case 0x70fb34u: goto label_70fb34;
        case 0x70fb38u: goto label_70fb38;
        case 0x70fb3cu: goto label_70fb3c;
        case 0x70fb40u: goto label_70fb40;
        case 0x70fb44u: goto label_70fb44;
        case 0x70fb48u: goto label_70fb48;
        case 0x70fb4cu: goto label_70fb4c;
        case 0x70fb50u: goto label_70fb50;
        case 0x70fb54u: goto label_70fb54;
        case 0x70fb58u: goto label_70fb58;
        case 0x70fb5cu: goto label_70fb5c;
        default: break;
    }

    ctx->pc = 0x70fa40u;

label_70fa40:
    // 0x70fa40: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x70fa40u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
label_70fa44:
    // 0x70fa44: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x70fa44u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_70fa48:
    // 0x70fa48: 0x30a3e000  andi        $v1, $a1, 0xE000
    ctx->pc = 0x70fa48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)57344);
label_70fa4c:
    // 0x70fa4c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x70fa4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_70fa50:
    // 0x70fa50: 0x52cc0  sll         $a1, $a1, 19
    ctx->pc = 0x70fa50u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 19));
label_70fa54:
    // 0x70fa54: 0x63400  sll         $a2, $a2, 16
    ctx->pc = 0x70fa54u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
label_70fa58:
    // 0x70fa58: 0x584c3  sra         $s0, $a1, 19
    ctx->pc = 0x70fa58u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 5), 19));
label_70fa5c:
    // 0x70fa5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x70fa5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_70fa60:
    // 0x70fa60: 0x63403  sra         $a2, $a2, 16
    ctx->pc = 0x70fa60u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 16));
label_70fa64:
    // 0x70fa64: 0x24026000  addiu       $v0, $zero, 0x6000
    ctx->pc = 0x70fa64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24576));
label_70fa68:
    // 0x70fa68: 0x10620020  beq         $v1, $v0, . + 4 + (0x20 << 2)
label_70fa6c:
    if (ctx->pc == 0x70FA6Cu) {
        ctx->pc = 0x70FA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FA68u;
        // 0x70fa6c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70FA70u;
        goto label_70fa70;
    }
    ctx->pc = 0x70FA68u;
    {
        const bool branch_taken_0x70fa68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x70FA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FA68u;
        // 0x70fa6c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70fa68) {
            ctx->pc = 0x70FAECu;
            goto label_70faec;
        }
    }
    ctx->pc = 0x70FA70u;
label_70fa70:
    // 0x70fa70: 0x28626001  slti        $v0, $v1, 0x6001
    ctx->pc = 0x70fa70u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)24577) ? 1 : 0);
label_70fa74:
    // 0x70fa74: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_70fa78:
    if (ctx->pc == 0x70FA78u) {
        ctx->pc = 0x70FA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FA74u;
        // 0x70fa78: 0x24022000  addiu       $v0, $zero, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70FA7Cu;
        goto label_70fa7c;
    }
    ctx->pc = 0x70FA74u;
    {
        const bool branch_taken_0x70fa74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x70FA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FA74u;
        // 0x70fa78: 0x24022000  addiu       $v0, $zero, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70fa74) {
            ctx->pc = 0x70FAACu;
            goto label_70faac;
        }
    }
    ctx->pc = 0x70FA7Cu;
label_70fa7c:
    // 0x70fa7c: 0x10620019  beq         $v1, $v0, . + 4 + (0x19 << 2)
label_70fa80:
    if (ctx->pc == 0x70FA80u) {
        ctx->pc = 0x70FA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FA7Cu;
        // 0x70fa80: 0x28622001  slti        $v0, $v1, 0x2001 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8193) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x70FA84u;
        goto label_70fa84;
    }
    ctx->pc = 0x70FA7Cu;
    {
        const bool branch_taken_0x70fa7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x70FA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FA7Cu;
        // 0x70fa80: 0x28622001  slti        $v0, $v1, 0x2001 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8193) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x70fa7c) {
            ctx->pc = 0x70FAE4u;
            goto label_70fae4;
        }
    }
    ctx->pc = 0x70FA84u;
label_70fa84:
    // 0x70fa84: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_70fa88:
    if (ctx->pc == 0x70FA88u) {
        ctx->pc = 0x70FA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FA84u;
        // 0x70fa88: 0x24024000  addiu       $v0, $zero, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70FA8Cu;
        goto label_70fa8c;
    }
    ctx->pc = 0x70FA84u;
    {
        const bool branch_taken_0x70fa84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x70FA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FA84u;
        // 0x70fa88: 0x24024000  addiu       $v0, $zero, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70fa84) {
            ctx->pc = 0x70FA9Cu;
            goto label_70fa9c;
        }
    }
    ctx->pc = 0x70FA8Cu;
label_70fa8c:
    // 0x70fa8c: 0x10600020  beqz        $v1, . + 4 + (0x20 << 2)
label_70fa90:
    if (ctx->pc == 0x70FA90u) {
        ctx->pc = 0x70FA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FA8Cu;
        // 0x70fa90: 0xd01026  xor         $v0, $a2, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) ^ GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70FA94u;
        goto label_70fa94;
    }
    ctx->pc = 0x70FA8Cu;
    {
        const bool branch_taken_0x70fa8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x70FA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FA8Cu;
        // 0x70fa90: 0xd01026  xor         $v0, $a2, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) ^ GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70fa8c) {
            ctx->pc = 0x70FB10u;
            goto label_70fb10;
        }
    }
    ctx->pc = 0x70FA94u;
label_70fa94:
    // 0x70fa94: 0x1000002e  b           . + 4 + (0x2E << 2)
label_70fa98:
    if (ctx->pc == 0x70FA98u) {
        ctx->pc = 0x70FA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FA94u;
        // 0x70fa98: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70FA9Cu;
        goto label_70fa9c;
    }
    ctx->pc = 0x70FA94u;
    {
        const bool branch_taken_0x70fa94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70FA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FA94u;
        // 0x70fa98: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70fa94) {
            ctx->pc = 0x70FB50u;
            goto label_70fb50;
        }
    }
    ctx->pc = 0x70FA9Cu;
label_70fa9c:
    // 0x70fa9c: 0x5062002b  beql        $v1, $v0, . + 4 + (0x2B << 2)
label_70faa0:
    if (ctx->pc == 0x70FAA0u) {
        ctx->pc = 0x70FAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FA9Cu;
        // 0x70faa0: 0xd0282a  slt         $a1, $a2, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x70FAA4u;
        goto label_70faa4;
    }
    ctx->pc = 0x70FA9Cu;
    {
        const bool branch_taken_0x70fa9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x70fa9c) {
            ctx->pc = 0x70FAA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x70FA9Cu;
            // 0x70faa0: 0xd0282a  slt         $a1, $a2, $s0 (Delay Slot)
            SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x70FB4Cu;
            goto label_70fb4c;
        }
    }
    ctx->pc = 0x70FAA4u;
label_70faa4:
    // 0x70faa4: 0x1000002a  b           . + 4 + (0x2A << 2)
label_70faa8:
    if (ctx->pc == 0x70FAA8u) {
        ctx->pc = 0x70FAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FAA4u;
        // 0x70faa8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70FAACu;
        goto label_70faac;
    }
    ctx->pc = 0x70FAA4u;
    {
        const bool branch_taken_0x70faa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70FAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FAA4u;
        // 0x70faa8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70faa4) {
            ctx->pc = 0x70FB50u;
            goto label_70fb50;
        }
    }
    ctx->pc = 0x70FAACu;
label_70faac:
    // 0x70faac: 0x3402a000  ori         $v0, $zero, 0xA000
    ctx->pc = 0x70faacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)40960);
label_70fab0:
    // 0x70fab0: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
label_70fab4:
    if (ctx->pc == 0x70FAB4u) {
        ctx->pc = 0x70FAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FAB0u;
        // 0x70fab4: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x70FAB8u;
        goto label_70fab8;
    }
    ctx->pc = 0x70FAB0u;
    {
        const bool branch_taken_0x70fab0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x70FAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FAB0u;
        // 0x70fab4: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x70fab0) {
            ctx->pc = 0x70FB20u;
            goto label_70fb20;
        }
    }
    ctx->pc = 0x70FAB8u;
label_70fab8:
    // 0x70fab8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_70fabc:
    if (ctx->pc == 0x70FABCu) {
        ctx->pc = 0x70FABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FAB8u;
        // 0x70fabc: 0x3402e000  ori         $v0, $zero, 0xE000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)57344);
        ctx->in_delay_slot = false;
        ctx->pc = 0x70FAC0u;
        goto label_70fac0;
    }
    ctx->pc = 0x70FAB8u;
    {
        const bool branch_taken_0x70fab8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x70FABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FAB8u;
        // 0x70fabc: 0x3402e000  ori         $v0, $zero, 0xE000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)57344);
        ctx->in_delay_slot = false;
        if (branch_taken_0x70fab8) {
            ctx->pc = 0x70FAD4u;
            goto label_70fad4;
        }
    }
    ctx->pc = 0x70FAC0u;
label_70fac0:
    // 0x70fac0: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x70fac0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
label_70fac4:
    // 0x70fac4: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
label_70fac8:
    if (ctx->pc == 0x70FAC8u) {
        ctx->pc = 0x70FAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FAC4u;
        // 0x70fac8: 0x8f82cba8  lw          $v0, -0x3458($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953896)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70FACCu;
        goto label_70facc;
    }
    ctx->pc = 0x70FAC4u;
    {
        const bool branch_taken_0x70fac4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x70FAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FAC4u;
        // 0x70fac8: 0x8f82cba8  lw          $v0, -0x3458($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953896)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70fac4) {
            ctx->pc = 0x70FAF8u;
            goto label_70faf8;
        }
    }
    ctx->pc = 0x70FACCu;
label_70facc:
    // 0x70facc: 0x10000020  b           . + 4 + (0x20 << 2)
label_70fad0:
    if (ctx->pc == 0x70FAD0u) {
        ctx->pc = 0x70FAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FACCu;
        // 0x70fad0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70FAD4u;
        goto label_70fad4;
    }
    ctx->pc = 0x70FACCu;
    {
        const bool branch_taken_0x70facc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70FAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FACCu;
        // 0x70fad0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70facc) {
            ctx->pc = 0x70FB50u;
            goto label_70fb50;
        }
    }
    ctx->pc = 0x70FAD4u;
label_70fad4:
    // 0x70fad4: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
label_70fad8:
    if (ctx->pc == 0x70FAD8u) {
        ctx->pc = 0x70FAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FAD4u;
        // 0x70fad8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70FADCu;
        goto label_70fadc;
    }
    ctx->pc = 0x70FAD4u;
    {
        const bool branch_taken_0x70fad4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x70FAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FAD4u;
        // 0x70fad8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70fad4) {
            ctx->pc = 0x70FB18u;
            goto label_70fb18;
        }
    }
    ctx->pc = 0x70FADCu;
label_70fadc:
    // 0x70fadc: 0x1000001d  b           . + 4 + (0x1D << 2)
label_70fae0:
    if (ctx->pc == 0x70FAE0u) {
        ctx->pc = 0x70FAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FADCu;
        // 0x70fae0: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70FAE4u;
        goto label_70fae4;
    }
    ctx->pc = 0x70FADCu;
    {
        const bool branch_taken_0x70fadc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70FAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FADCu;
        // 0x70fae0: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70fadc) {
            ctx->pc = 0x70FB54u;
            goto label_70fb54;
        }
    }
    ctx->pc = 0x70FAE4u;
label_70fae4:
    // 0x70fae4: 0x10000019  b           . + 4 + (0x19 << 2)
label_70fae8:
    if (ctx->pc == 0x70FAE8u) {
        ctx->pc = 0x70FAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FAE4u;
        // 0x70fae8: 0x206282a  slt         $a1, $s0, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x70FAECu;
        goto label_70faec;
    }
    ctx->pc = 0x70FAE4u;
    {
        const bool branch_taken_0x70fae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70FAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FAE4u;
        // 0x70fae8: 0x206282a  slt         $a1, $s0, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x70fae4) {
            ctx->pc = 0x70FB4Cu;
            goto label_70fb4c;
        }
    }
    ctx->pc = 0x70FAECu;
label_70faec:
    // 0x70faec: 0xd01026  xor         $v0, $a2, $s0
    ctx->pc = 0x70faecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) ^ GPR_U64(ctx, 16));
label_70faf0:
    // 0x70faf0: 0x10000016  b           . + 4 + (0x16 << 2)
label_70faf4:
    if (ctx->pc == 0x70FAF4u) {
        ctx->pc = 0x70FAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FAF0u;
        // 0x70faf4: 0x2282b  sltu        $a1, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x70FAF8u;
        goto label_70faf8;
    }
    ctx->pc = 0x70FAF0u;
    {
        const bool branch_taken_0x70faf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70FAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FAF0u;
        // 0x70faf4: 0x2282b  sltu        $a1, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x70faf0) {
            ctx->pc = 0x70FB4Cu;
            goto label_70fb4c;
        }
    }
    ctx->pc = 0x70FAF8u;
label_70faf8:
    // 0x70faf8: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_70fafc:
    if (ctx->pc == 0x70FAFCu) {
        ctx->pc = 0x70FAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FAF8u;
        // 0x70fafc: 0xd01026  xor         $v0, $a2, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) ^ GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70FB00u;
        goto label_70fb00;
    }
    ctx->pc = 0x70FAF8u;
    {
        const bool branch_taken_0x70faf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x70faf8) {
            ctx->pc = 0x70FAFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x70FAF8u;
            // 0x70fafc: 0xd01026  xor         $v0, $a2, $s0 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) ^ GPR_U64(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x70FB10u;
            goto label_70fb10;
        }
    }
    ctx->pc = 0x70FB00u;
label_70fb00:
    // 0x70fb00: 0x40f809  jalr        $v0
label_70fb04:
    if (ctx->pc == 0x70FB04u) {
        ctx->pc = 0x70FB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FB00u;
        // 0x70fb04: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70FB08u;
        goto label_70fb08;
    }
    ctx->pc = 0x70FB00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x70FB08u);
        ctx->pc = 0x70FB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FB00u;
        // 0x70fb04: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70FB00u, 0x70FB08u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x70FB08u;
label_70fb08:
    // 0x70fb08: 0x10000010  b           . + 4 + (0x10 << 2)
label_70fb0c:
    if (ctx->pc == 0x70FB0Cu) {
        ctx->pc = 0x70FB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FB08u;
        // 0x70fb0c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70FB10u;
        goto label_70fb10;
    }
    ctx->pc = 0x70FB08u;
    {
        const bool branch_taken_0x70fb08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70FB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FB08u;
        // 0x70fb0c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70fb08) {
            ctx->pc = 0x70FB4Cu;
            goto label_70fb4c;
        }
    }
    ctx->pc = 0x70FB10u;
label_70fb10:
    // 0x70fb10: 0x1000000e  b           . + 4 + (0xE << 2)
label_70fb14:
    if (ctx->pc == 0x70FB14u) {
        ctx->pc = 0x70FB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FB10u;
        // 0x70fb14: 0x2c450001  sltiu       $a1, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x70FB18u;
        goto label_70fb18;
    }
    ctx->pc = 0x70FB10u;
    {
        const bool branch_taken_0x70fb10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70FB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FB10u;
        // 0x70fb14: 0x2c450001  sltiu       $a1, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x70fb10) {
            ctx->pc = 0x70FB4Cu;
            goto label_70fb4c;
        }
    }
    ctx->pc = 0x70FB18u;
label_70fb18:
    // 0x70fb18: 0x1000000c  b           . + 4 + (0xC << 2)
label_70fb1c:
    if (ctx->pc == 0x70FB1Cu) {
        ctx->pc = 0x70FB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FB18u;
        // 0x70fb1c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70FB20u;
        goto label_70fb20;
    }
    ctx->pc = 0x70FB18u;
    {
        const bool branch_taken_0x70fb18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70FB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FB18u;
        // 0x70fb1c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70fb18) {
            ctx->pc = 0x70FB4Cu;
            goto label_70fb4c;
        }
    }
    ctx->pc = 0x70FB20u;
label_70fb20:
    // 0x70fb20: 0x9382cbb0  lbu         $v0, -0x3450($gp)
    ctx->pc = 0x70fb20u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953904)));
label_70fb24:
    // 0x70fb24: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_70fb28:
    if (ctx->pc == 0x70FB28u) {
        ctx->pc = 0x70FB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FB24u;
        // 0x70fb28: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70FB2Cu;
        goto label_70fb2c;
    }
    ctx->pc = 0x70FB24u;
    {
        const bool branch_taken_0x70fb24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x70FB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FB24u;
        // 0x70fb28: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70fb24) {
            ctx->pc = 0x70FB34u;
            goto label_70fb34;
        }
    }
    ctx->pc = 0x70FB2Cu;
label_70fb2c:
    // 0x70fb2c: 0x10000002  b           . + 4 + (0x2 << 2)
label_70fb30:
    if (ctx->pc == 0x70FB30u) {
        ctx->pc = 0x70FB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FB2Cu;
        // 0x70fb30: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70FB34u;
        goto label_70fb34;
    }
    ctx->pc = 0x70FB2Cu;
    {
        const bool branch_taken_0x70fb2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70FB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FB2Cu;
        // 0x70fb30: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70fb2c) {
            ctx->pc = 0x70FB38u;
            goto label_70fb38;
        }
    }
    ctx->pc = 0x70FB34u;
label_70fb34:
    // 0x70fb34: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x70fb34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_70fb38:
    // 0x70fb38: 0xc1d07e8  jal         func_741FA0
label_70fb3c:
    if (ctx->pc == 0x70FB3Cu) {
        ctx->pc = 0x70FB40u;
        goto label_70fb40;
    }
    ctx->pc = 0x70FB38u;
    SET_GPR_U32(ctx, 31, 0x70FB40u);
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x70FB38u, 0x70FB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70FB40u;
label_70fb40:
    // 0x70fb40: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x70fb40u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
label_70fb44:
    // 0x70fb44: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x70fb44u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
label_70fb48:
    // 0x70fb48: 0x50282a  slt         $a1, $v0, $s0
    ctx->pc = 0x70fb48u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_70fb4c:
    // 0x70fb4c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x70fb4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_70fb50:
    // 0x70fb50: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x70fb50u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_70fb54:
    // 0x70fb54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x70fb54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_70fb58:
    // 0x70fb58: 0x3e00008  jr          $ra
label_70fb5c:
    if (ctx->pc == 0x70FB5Cu) {
        ctx->pc = 0x70FB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FB58u;
        // 0x70fb5c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x70FB60u;
        goto label_fallthrough_0x70fb58;
    }
    ctx->pc = 0x70FB58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70FB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70FB58u;
        // 0x70fb5c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70FB58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x70fb58:
    ctx->pc = 0x70FB60u;
}
