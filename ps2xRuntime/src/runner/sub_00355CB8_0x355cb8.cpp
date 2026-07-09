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

// Function: sub_00355CB8
// Address: 0x355cb8 - 0x355e40
void sub_00355CB8_0x355cb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00355CB8_0x355cb8");
#endif

    switch (ctx->pc) {
        case 0x355cb8u: goto label_355cb8;
        case 0x355cbcu: goto label_355cbc;
        case 0x355cc0u: goto label_355cc0;
        case 0x355cc4u: goto label_355cc4;
        case 0x355cc8u: goto label_355cc8;
        case 0x355cccu: goto label_355ccc;
        case 0x355cd0u: goto label_355cd0;
        case 0x355cd4u: goto label_355cd4;
        case 0x355cd8u: goto label_355cd8;
        case 0x355cdcu: goto label_355cdc;
        case 0x355ce0u: goto label_355ce0;
        case 0x355ce4u: goto label_355ce4;
        case 0x355ce8u: goto label_355ce8;
        case 0x355cecu: goto label_355cec;
        case 0x355cf0u: goto label_355cf0;
        case 0x355cf4u: goto label_355cf4;
        case 0x355cf8u: goto label_355cf8;
        case 0x355cfcu: goto label_355cfc;
        case 0x355d00u: goto label_355d00;
        case 0x355d04u: goto label_355d04;
        case 0x355d08u: goto label_355d08;
        case 0x355d0cu: goto label_355d0c;
        case 0x355d10u: goto label_355d10;
        case 0x355d14u: goto label_355d14;
        case 0x355d18u: goto label_355d18;
        case 0x355d1cu: goto label_355d1c;
        case 0x355d20u: goto label_355d20;
        case 0x355d24u: goto label_355d24;
        case 0x355d28u: goto label_355d28;
        case 0x355d2cu: goto label_355d2c;
        case 0x355d30u: goto label_355d30;
        case 0x355d34u: goto label_355d34;
        case 0x355d38u: goto label_355d38;
        case 0x355d3cu: goto label_355d3c;
        case 0x355d40u: goto label_355d40;
        case 0x355d44u: goto label_355d44;
        case 0x355d48u: goto label_355d48;
        case 0x355d4cu: goto label_355d4c;
        case 0x355d50u: goto label_355d50;
        case 0x355d54u: goto label_355d54;
        case 0x355d58u: goto label_355d58;
        case 0x355d5cu: goto label_355d5c;
        case 0x355d60u: goto label_355d60;
        case 0x355d64u: goto label_355d64;
        case 0x355d68u: goto label_355d68;
        case 0x355d6cu: goto label_355d6c;
        case 0x355d70u: goto label_355d70;
        case 0x355d74u: goto label_355d74;
        case 0x355d78u: goto label_355d78;
        case 0x355d7cu: goto label_355d7c;
        case 0x355d80u: goto label_355d80;
        case 0x355d84u: goto label_355d84;
        case 0x355d88u: goto label_355d88;
        case 0x355d8cu: goto label_355d8c;
        case 0x355d90u: goto label_355d90;
        case 0x355d94u: goto label_355d94;
        case 0x355d98u: goto label_355d98;
        case 0x355d9cu: goto label_355d9c;
        case 0x355da0u: goto label_355da0;
        case 0x355da4u: goto label_355da4;
        case 0x355da8u: goto label_355da8;
        case 0x355dacu: goto label_355dac;
        case 0x355db0u: goto label_355db0;
        case 0x355db4u: goto label_355db4;
        case 0x355db8u: goto label_355db8;
        case 0x355dbcu: goto label_355dbc;
        case 0x355dc0u: goto label_355dc0;
        case 0x355dc4u: goto label_355dc4;
        case 0x355dc8u: goto label_355dc8;
        case 0x355dccu: goto label_355dcc;
        case 0x355dd0u: goto label_355dd0;
        case 0x355dd4u: goto label_355dd4;
        case 0x355dd8u: goto label_355dd8;
        case 0x355ddcu: goto label_355ddc;
        case 0x355de0u: goto label_355de0;
        case 0x355de4u: goto label_355de4;
        case 0x355de8u: goto label_355de8;
        case 0x355decu: goto label_355dec;
        case 0x355df0u: goto label_355df0;
        case 0x355df4u: goto label_355df4;
        case 0x355df8u: goto label_355df8;
        case 0x355dfcu: goto label_355dfc;
        case 0x355e00u: goto label_355e00;
        case 0x355e04u: goto label_355e04;
        case 0x355e08u: goto label_355e08;
        case 0x355e0cu: goto label_355e0c;
        case 0x355e10u: goto label_355e10;
        case 0x355e14u: goto label_355e14;
        case 0x355e18u: goto label_355e18;
        case 0x355e1cu: goto label_355e1c;
        case 0x355e20u: goto label_355e20;
        case 0x355e24u: goto label_355e24;
        case 0x355e28u: goto label_355e28;
        case 0x355e2cu: goto label_355e2c;
        case 0x355e30u: goto label_355e30;
        case 0x355e34u: goto label_355e34;
        case 0x355e38u: goto label_355e38;
        case 0x355e3cu: goto label_355e3c;
        default: break;
    }

    ctx->pc = 0x355cb8u;

label_355cb8:
    // 0x355cb8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x355cb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_355cbc:
    // 0x355cbc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x355cbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_355cc0:
    // 0x355cc0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x355cc0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_355cc4:
    // 0x355cc4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x355cc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_355cc8:
    // 0x355cc8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x355cc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_355ccc:
    // 0x355ccc: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x355cccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_355cd0:
    // 0x355cd0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x355cd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_355cd4:
    // 0x355cd4: 0xc1196ec  jal         func_465BB0
label_355cd8:
    if (ctx->pc == 0x355CD8u) {
        ctx->pc = 0x355CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355CD4u;
        // 0x355cd8: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355CDCu;
        goto label_355cdc;
    }
    ctx->pc = 0x355CD4u;
    SET_GPR_U32(ctx, 31, 0x355CDCu);
    ctx->pc = 0x355CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x355CD4u;
    // 0x355cd8: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465BB0u, 0x355CD4u, 0x355CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x355CDCu;
label_355cdc:
    // 0x355cdc: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x355cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_355ce0:
    // 0x355ce0: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x355ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_355ce4:
    // 0x355ce4: 0x246390a8  addiu       $v1, $v1, -0x6F58
    ctx->pc = 0x355ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938792));
label_355ce8:
    // 0x355ce8: 0x244290d8  addiu       $v0, $v0, -0x6F28
    ctx->pc = 0x355ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938840));
label_355cec:
    // 0x355cec: 0xae110018  sw          $s1, 0x18($s0)
    ctx->pc = 0x355cecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 17));
label_355cf0:
    // 0x355cf0: 0x3c056f6e  lui         $a1, 0x6F6E
    ctx->pc = 0x355cf0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28526 << 16));
label_355cf4:
    // 0x355cf4: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x355cf4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_355cf8:
    // 0x355cf8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x355cf8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_355cfc:
    // 0x355cfc: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x355cfcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_355d00:
    // 0x355d00: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x355d00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_355d04:
    // 0x355d04: 0xc119724  jal         func_465C90
label_355d08:
    if (ctx->pc == 0x355D08u) {
        ctx->pc = 0x355D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355D04u;
        // 0x355d08: 0x34a56c6e  ori         $a1, $a1, 0x6C6E (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)27758);
        ctx->in_delay_slot = false;
        ctx->pc = 0x355D0Cu;
        goto label_355d0c;
    }
    ctx->pc = 0x355D04u;
    SET_GPR_U32(ctx, 31, 0x355D0Cu);
    ctx->pc = 0x355D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x355D04u;
    // 0x355d08: 0x34a56c6e  ori         $a1, $a1, 0x6C6E (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)27758);
    ctx->in_delay_slot = false;
    ctx->pc = 0x465C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465C90u, 0x355D04u, 0x355D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x355D0Cu;
label_355d0c:
    // 0x355d0c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x355d0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_355d10:
    // 0x355d10: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x355d10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_355d14:
    // 0x355d14: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x355d14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_355d18:
    // 0x355d18: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x355d18u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_355d1c:
    // 0x355d1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x355d1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_355d20:
    // 0x355d20: 0x3e00008  jr          $ra
label_355d24:
    if (ctx->pc == 0x355D24u) {
        ctx->pc = 0x355D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355D20u;
        // 0x355d24: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355D28u;
        goto label_355d28;
    }
    ctx->pc = 0x355D20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x355D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355D20u;
        // 0x355d24: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x355D20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x355D28u;
label_355d28:
    // 0x355d28: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x355d28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_355d2c:
    // 0x355d2c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x355d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_355d30:
    // 0x355d30: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x355d30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_355d34:
    // 0x355d34: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x355d34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_355d38:
    // 0x355d38: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x355d38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_355d3c:
    // 0x355d3c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x355d3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_355d40:
    // 0x355d40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x355d40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_355d44:
    // 0x355d44: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x355d44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_355d48:
    // 0x355d48: 0x244290a8  addiu       $v0, $v0, -0x6F58
    ctx->pc = 0x355d48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938792));
label_355d4c:
    // 0x355d4c: 0x246390d8  addiu       $v1, $v1, -0x6F28
    ctx->pc = 0x355d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938840));
label_355d50:
    // 0x355d50: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x355d50u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_355d54:
    // 0x355d54: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x355d54u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
label_355d58:
    // 0x355d58: 0xc119704  jal         func_465C10
label_355d5c:
    if (ctx->pc == 0x355D5Cu) {
        ctx->pc = 0x355D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355D58u;
        // 0x355d5c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355D60u;
        goto label_355d60;
    }
    ctx->pc = 0x355D58u;
    SET_GPR_U32(ctx, 31, 0x355D60u);
    ctx->pc = 0x355D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x355D58u;
    // 0x355d5c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465C10u, 0x355D58u, 0x355D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x355D60u;
label_355d60:
    // 0x355d60: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x355d60u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_355d64:
    // 0x355d64: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_355d68:
    if (ctx->pc == 0x355D68u) {
        ctx->pc = 0x355D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355D64u;
        // 0x355d68: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355D6Cu;
        goto label_355d6c;
    }
    ctx->pc = 0x355D64u;
    {
        const bool branch_taken_0x355d64 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x355D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355D64u;
        // 0x355d68: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x355d64) {
            ctx->pc = 0x355D78u;
            goto label_355d78;
        }
    }
    ctx->pc = 0x355D6Cu;
label_355d6c:
    // 0x355d6c: 0xc115cfa  jal         func_4573E8
label_355d70:
    if (ctx->pc == 0x355D70u) {
        ctx->pc = 0x355D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355D6Cu;
        // 0x355d70: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355D74u;
        goto label_355d74;
    }
    ctx->pc = 0x355D6Cu;
    SET_GPR_U32(ctx, 31, 0x355D74u);
    ctx->pc = 0x355D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x355D6Cu;
    // 0x355d70: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x355D6Cu, 0x355D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x355D74u;
label_355d74:
    // 0x355d74: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x355d74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_355d78:
    // 0x355d78: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x355d78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_355d7c:
    // 0x355d7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x355d7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_355d80:
    // 0x355d80: 0x3e00008  jr          $ra
label_355d84:
    if (ctx->pc == 0x355D84u) {
        ctx->pc = 0x355D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355D80u;
        // 0x355d84: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355D88u;
        goto label_355d88;
    }
    ctx->pc = 0x355D80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x355D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355D80u;
        // 0x355d84: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x355D80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x355D88u;
label_355d88:
    // 0x355d88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x355d88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_355d8c:
    // 0x355d8c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x355d8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_355d90:
    // 0x355d90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x355d90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_355d94:
    // 0x355d94: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x355d94u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_355d98:
    // 0x355d98: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x355d98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_355d9c:
    // 0x355d9c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x355d9cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_355da0:
    // 0x355da0: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x355da0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_355da4:
    // 0x355da4: 0x60f809  jalr        $v1
label_355da8:
    if (ctx->pc == 0x355DA8u) {
        ctx->pc = 0x355DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355DA4u;
        // 0x355da8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355DACu;
        goto label_355dac;
    }
    ctx->pc = 0x355DA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x355DACu);
        ctx->pc = 0x355DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355DA4u;
        // 0x355da8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x355DA4u, 0x355DACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x355DACu;
label_355dac:
    // 0x355dac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x355dacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_355db0:
    // 0x355db0: 0x3e00008  jr          $ra
label_355db4:
    if (ctx->pc == 0x355DB4u) {
        ctx->pc = 0x355DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355DB0u;
        // 0x355db4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355DB8u;
        goto label_355db8;
    }
    ctx->pc = 0x355DB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x355DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355DB0u;
        // 0x355db4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x355DB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x355DB8u;
label_355db8:
    // 0x355db8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x355db8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_355dbc:
    // 0x355dbc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x355dbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_355dc0:
    // 0x355dc0: 0x8ca3000c  lw          $v1, 0xC($a1)
    ctx->pc = 0x355dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_355dc4:
    // 0x355dc4: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_355dc8:
    if (ctx->pc == 0x355DC8u) {
        ctx->pc = 0x355DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355DC4u;
        // 0x355dc8: 0x3c027575  lui         $v0, 0x7575 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30069 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355DCCu;
        goto label_355dcc;
    }
    ctx->pc = 0x355DC4u;
    {
        const bool branch_taken_0x355dc4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x355DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355DC4u;
        // 0x355dc8: 0x3c027575  lui         $v0, 0x7575 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30069 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x355dc4) {
            ctx->pc = 0x355DE0u;
            goto label_355de0;
        }
    }
    ctx->pc = 0x355DCCu;
label_355dcc:
    // 0x355dcc: 0x34427372  ori         $v0, $v0, 0x7372
    ctx->pc = 0x355dccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29554);
label_355dd0:
    // 0x355dd0: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
label_355dd4:
    if (ctx->pc == 0x355DD4u) {
        ctx->pc = 0x355DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355DD0u;
        // 0x355dd4: 0x8c860018  lw          $a2, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355DD8u;
        goto label_355dd8;
    }
    ctx->pc = 0x355DD0u;
    {
        const bool branch_taken_0x355dd0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x355DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355DD0u;
        // 0x355dd4: 0x8c860018  lw          $a2, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x355dd0) {
            ctx->pc = 0x355DF8u;
            goto label_355df8;
        }
    }
    ctx->pc = 0x355DD8u;
label_355dd8:
    // 0x355dd8: 0x1000000f  b           . + 4 + (0xF << 2)
label_355ddc:
    if (ctx->pc == 0x355DDCu) {
        ctx->pc = 0x355DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355DD8u;
        // 0x355ddc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355DE0u;
        goto label_355de0;
    }
    ctx->pc = 0x355DD8u;
    {
        const bool branch_taken_0x355dd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x355DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355DD8u;
        // 0x355ddc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x355dd8) {
            ctx->pc = 0x355E18u;
            goto label_355e18;
        }
    }
    ctx->pc = 0x355DE0u;
label_355de0:
    // 0x355de0: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x355de0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_355de4:
    // 0x355de4: 0x8ca50010  lw          $a1, 0x10($a1)
    ctx->pc = 0x355de4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
label_355de8:
    // 0x355de8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x355de8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_355dec:
    // 0x355dec: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x355decu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_355df0:
    // 0x355df0: 0x10000005  b           . + 4 + (0x5 << 2)
label_355df4:
    if (ctx->pc == 0x355DF4u) {
        ctx->pc = 0x355DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355DF0u;
        // 0x355df4: 0x8c43000c  lw          $v1, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355DF8u;
        goto label_355df8;
    }
    ctx->pc = 0x355DF0u;
    {
        const bool branch_taken_0x355df0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x355DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355DF0u;
        // 0x355df4: 0x8c43000c  lw          $v1, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x355df0) {
            ctx->pc = 0x355E08u;
            goto label_355e08;
        }
    }
    ctx->pc = 0x355DF8u;
label_355df8:
    // 0x355df8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x355df8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_355dfc:
    // 0x355dfc: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x355dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_355e00:
    // 0x355e00: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x355e00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_355e04:
    // 0x355e04: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x355e04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_355e08:
    // 0x355e08: 0x60f809  jalr        $v1
label_355e0c:
    if (ctx->pc == 0x355E0Cu) {
        ctx->pc = 0x355E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355E08u;
        // 0x355e0c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355E10u;
        goto label_355e10;
    }
    ctx->pc = 0x355E08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x355E10u);
        ctx->pc = 0x355E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355E08u;
        // 0x355e0c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x355E08u, 0x355E10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x355E10u;
label_355e10:
    // 0x355e10: 0x10000007  b           . + 4 + (0x7 << 2)
label_355e14:
    if (ctx->pc == 0x355E14u) {
        ctx->pc = 0x355E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355E10u;
        // 0x355e14: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355E18u;
        goto label_355e18;
    }
    ctx->pc = 0x355E10u;
    {
        const bool branch_taken_0x355e10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x355E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355E10u;
        // 0x355e14: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x355e10) {
            ctx->pc = 0x355E30u;
            goto label_355e30;
        }
    }
    ctx->pc = 0x355E18u;
label_355e18:
    // 0x355e18: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x355e18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_355e1c:
    // 0x355e1c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x355e1cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_355e20:
    // 0x355e20: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x355e20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_355e24:
    // 0x355e24: 0x60f809  jalr        $v1
label_355e28:
    if (ctx->pc == 0x355E28u) {
        ctx->pc = 0x355E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355E24u;
        // 0x355e28: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355E2Cu;
        goto label_355e2c;
    }
    ctx->pc = 0x355E24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x355E2Cu);
        ctx->pc = 0x355E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355E24u;
        // 0x355e28: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x355E24u, 0x355E2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x355E2Cu;
label_355e2c:
    // 0x355e2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x355e2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_355e30:
    // 0x355e30: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x355e30u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_355e34:
    // 0x355e34: 0x3e00008  jr          $ra
label_355e38:
    if (ctx->pc == 0x355E38u) {
        ctx->pc = 0x355E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355E34u;
        // 0x355e38: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x355E3Cu;
        goto label_355e3c;
    }
    ctx->pc = 0x355E34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x355E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355E34u;
        // 0x355e38: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x355E34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x355E3Cu;
label_355e3c:
    // 0x355e3c: 0x0  nop
    ctx->pc = 0x355e3cu;
    // NOP
}
