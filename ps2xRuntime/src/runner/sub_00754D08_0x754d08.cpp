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

// Function: sub_00754D08
// Address: 0x754d08 - 0x754f10
void sub_00754D08_0x754d08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00754D08_0x754d08");
#endif

    switch (ctx->pc) {
        case 0x754d08u: goto label_754d08;
        case 0x754d0cu: goto label_754d0c;
        case 0x754d10u: goto label_754d10;
        case 0x754d14u: goto label_754d14;
        case 0x754d18u: goto label_754d18;
        case 0x754d1cu: goto label_754d1c;
        case 0x754d20u: goto label_754d20;
        case 0x754d24u: goto label_754d24;
        case 0x754d28u: goto label_754d28;
        case 0x754d2cu: goto label_754d2c;
        case 0x754d30u: goto label_754d30;
        case 0x754d34u: goto label_754d34;
        case 0x754d38u: goto label_754d38;
        case 0x754d3cu: goto label_754d3c;
        case 0x754d40u: goto label_754d40;
        case 0x754d44u: goto label_754d44;
        case 0x754d48u: goto label_754d48;
        case 0x754d4cu: goto label_754d4c;
        case 0x754d50u: goto label_754d50;
        case 0x754d54u: goto label_754d54;
        case 0x754d58u: goto label_754d58;
        case 0x754d5cu: goto label_754d5c;
        case 0x754d60u: goto label_754d60;
        case 0x754d64u: goto label_754d64;
        case 0x754d68u: goto label_754d68;
        case 0x754d6cu: goto label_754d6c;
        case 0x754d70u: goto label_754d70;
        case 0x754d74u: goto label_754d74;
        case 0x754d78u: goto label_754d78;
        case 0x754d7cu: goto label_754d7c;
        case 0x754d80u: goto label_754d80;
        case 0x754d84u: goto label_754d84;
        case 0x754d88u: goto label_754d88;
        case 0x754d8cu: goto label_754d8c;
        case 0x754d90u: goto label_754d90;
        case 0x754d94u: goto label_754d94;
        case 0x754d98u: goto label_754d98;
        case 0x754d9cu: goto label_754d9c;
        case 0x754da0u: goto label_754da0;
        case 0x754da4u: goto label_754da4;
        case 0x754da8u: goto label_754da8;
        case 0x754dacu: goto label_754dac;
        case 0x754db0u: goto label_754db0;
        case 0x754db4u: goto label_754db4;
        case 0x754db8u: goto label_754db8;
        case 0x754dbcu: goto label_754dbc;
        case 0x754dc0u: goto label_754dc0;
        case 0x754dc4u: goto label_754dc4;
        case 0x754dc8u: goto label_754dc8;
        case 0x754dccu: goto label_754dcc;
        case 0x754dd0u: goto label_754dd0;
        case 0x754dd4u: goto label_754dd4;
        case 0x754dd8u: goto label_754dd8;
        case 0x754ddcu: goto label_754ddc;
        case 0x754de0u: goto label_754de0;
        case 0x754de4u: goto label_754de4;
        case 0x754de8u: goto label_754de8;
        case 0x754decu: goto label_754dec;
        case 0x754df0u: goto label_754df0;
        case 0x754df4u: goto label_754df4;
        case 0x754df8u: goto label_754df8;
        case 0x754dfcu: goto label_754dfc;
        case 0x754e00u: goto label_754e00;
        case 0x754e04u: goto label_754e04;
        case 0x754e08u: goto label_754e08;
        case 0x754e0cu: goto label_754e0c;
        case 0x754e10u: goto label_754e10;
        case 0x754e14u: goto label_754e14;
        case 0x754e18u: goto label_754e18;
        case 0x754e1cu: goto label_754e1c;
        case 0x754e20u: goto label_754e20;
        case 0x754e24u: goto label_754e24;
        case 0x754e28u: goto label_754e28;
        case 0x754e2cu: goto label_754e2c;
        case 0x754e30u: goto label_754e30;
        case 0x754e34u: goto label_754e34;
        case 0x754e38u: goto label_754e38;
        case 0x754e3cu: goto label_754e3c;
        case 0x754e40u: goto label_754e40;
        case 0x754e44u: goto label_754e44;
        case 0x754e48u: goto label_754e48;
        case 0x754e4cu: goto label_754e4c;
        case 0x754e50u: goto label_754e50;
        case 0x754e54u: goto label_754e54;
        case 0x754e58u: goto label_754e58;
        case 0x754e5cu: goto label_754e5c;
        case 0x754e60u: goto label_754e60;
        case 0x754e64u: goto label_754e64;
        case 0x754e68u: goto label_754e68;
        case 0x754e6cu: goto label_754e6c;
        case 0x754e70u: goto label_754e70;
        case 0x754e74u: goto label_754e74;
        case 0x754e78u: goto label_754e78;
        case 0x754e7cu: goto label_754e7c;
        case 0x754e80u: goto label_754e80;
        case 0x754e84u: goto label_754e84;
        case 0x754e88u: goto label_754e88;
        case 0x754e8cu: goto label_754e8c;
        case 0x754e90u: goto label_754e90;
        case 0x754e94u: goto label_754e94;
        case 0x754e98u: goto label_754e98;
        case 0x754e9cu: goto label_754e9c;
        case 0x754ea0u: goto label_754ea0;
        case 0x754ea4u: goto label_754ea4;
        case 0x754ea8u: goto label_754ea8;
        case 0x754eacu: goto label_754eac;
        case 0x754eb0u: goto label_754eb0;
        case 0x754eb4u: goto label_754eb4;
        case 0x754eb8u: goto label_754eb8;
        case 0x754ebcu: goto label_754ebc;
        case 0x754ec0u: goto label_754ec0;
        case 0x754ec4u: goto label_754ec4;
        case 0x754ec8u: goto label_754ec8;
        case 0x754eccu: goto label_754ecc;
        case 0x754ed0u: goto label_754ed0;
        case 0x754ed4u: goto label_754ed4;
        case 0x754ed8u: goto label_754ed8;
        case 0x754edcu: goto label_754edc;
        case 0x754ee0u: goto label_754ee0;
        case 0x754ee4u: goto label_754ee4;
        case 0x754ee8u: goto label_754ee8;
        case 0x754eecu: goto label_754eec;
        case 0x754ef0u: goto label_754ef0;
        case 0x754ef4u: goto label_754ef4;
        case 0x754ef8u: goto label_754ef8;
        case 0x754efcu: goto label_754efc;
        case 0x754f00u: goto label_754f00;
        case 0x754f04u: goto label_754f04;
        case 0x754f08u: goto label_754f08;
        case 0x754f0cu: goto label_754f0c;
        default: break;
    }

    ctx->pc = 0x754d08u;

label_754d08:
    // 0x754d08: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x754d08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_754d0c:
    // 0x754d0c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x754d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_754d10:
    // 0x754d10: 0x8c422d58  lw          $v0, 0x2D58($v0)
    ctx->pc = 0x754d10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11608)));
label_754d14:
    // 0x754d14: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x754d14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_754d18:
    // 0x754d18: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x754d18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_754d1c:
    // 0x754d1c: 0x3c120087  lui         $s2, 0x87
    ctx->pc = 0x754d1cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)135 << 16));
label_754d20:
    // 0x754d20: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x754d20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_754d24:
    // 0x754d24: 0x26507218  addiu       $s0, $s2, 0x7218
    ctx->pc = 0x754d24u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 29208));
label_754d28:
    // 0x754d28: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_754d2c:
    if (ctx->pc == 0x754D2Cu) {
        ctx->pc = 0x754D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754D28u;
        // 0x754d2c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x754D30u;
        goto label_754d30;
    }
    ctx->pc = 0x754D28u;
    {
        const bool branch_taken_0x754d28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x754D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754D28u;
        // 0x754d2c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x754d28) {
            ctx->pc = 0x754D50u;
            goto label_754d50;
        }
    }
    ctx->pc = 0x754D30u;
label_754d30:
    // 0x754d30: 0x3c060075  lui         $a2, 0x75
    ctx->pc = 0x754d30u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)117 << 16));
label_754d34:
    // 0x754d34: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x754d34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_754d38:
    // 0x754d38: 0x24c64be8  addiu       $a2, $a2, 0x4BE8
    ctx->pc = 0x754d38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 19432));
label_754d3c:
    // 0x754d3c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x754d3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_754d40:
    // 0x754d40: 0xc1fd1fc  jal         func_7F47F0
label_754d44:
    if (ctx->pc == 0x754D44u) {
        ctx->pc = 0x754D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754D40u;
        // 0x754d44: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x754D48u;
        goto label_754d48;
    }
    ctx->pc = 0x754D40u;
    SET_GPR_U32(ctx, 31, 0x754D48u);
    ctx->pc = 0x754D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x754D40u;
    // 0x754d44: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F47F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F47F0u, 0x754D40u, 0x754D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x754D48u;
label_754d48:
    // 0x754d48: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x754d48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_754d4c:
    // 0x754d4c: 0xac202d58  sw          $zero, 0x2D58($at)
    ctx->pc = 0x754d4cu;
    WRITE32(ADD32(GPR_U32(ctx, 1), 11608), GPR_U32(ctx, 0));
label_754d50:
    // 0x754d50: 0x8e437218  lw          $v1, 0x7218($s2)
    ctx->pc = 0x754d50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 29208)));
label_754d54:
    // 0x754d54: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x754d54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_754d58:
    // 0x754d58: 0x24427250  addiu       $v0, $v0, 0x7250
    ctx->pc = 0x754d58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29264));
label_754d5c:
    // 0x754d5c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x754d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_754d60:
    // 0x754d60: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x754d60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_754d64:
    // 0x754d64: 0x8c710000  lw          $s1, 0x0($v1)
    ctx->pc = 0x754d64u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_754d68:
    // 0x754d68: 0x52200063  beql        $s1, $zero, . + 4 + (0x63 << 2)
label_754d6c:
    if (ctx->pc == 0x754D6Cu) {
        ctx->pc = 0x754D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754D68u;
        // 0x754d6c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x754D70u;
        goto label_754d70;
    }
    ctx->pc = 0x754D68u;
    {
        const bool branch_taken_0x754d68 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x754d68) {
            ctx->pc = 0x754D6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x754D68u;
            // 0x754d6c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x754EF8u;
            goto label_754ef8;
        }
    }
    ctx->pc = 0x754D70u;
label_754d70:
    // 0x754d70: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x754d70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_754d74:
    // 0x754d74: 0x5440001c  bnel        $v0, $zero, . + 4 + (0x1C << 2)
label_754d78:
    if (ctx->pc == 0x754D78u) {
        ctx->pc = 0x754D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754D74u;
        // 0x754d78: 0x8e030008  lw          $v1, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x754D7Cu;
        goto label_754d7c;
    }
    ctx->pc = 0x754D74u;
    {
        const bool branch_taken_0x754d74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x754d74) {
            ctx->pc = 0x754D78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x754D74u;
            // 0x754d78: 0x8e030008  lw          $v1, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x754DE8u;
            goto label_754de8;
        }
    }
    ctx->pc = 0x754D7Cu;
label_754d7c:
    // 0x754d7c: 0x8e060024  lw          $a2, 0x24($s0)
    ctx->pc = 0x754d7cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_754d80:
    // 0x754d80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x754d80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_754d84:
    // 0x754d84: 0x220f809  jalr        $s1
label_754d88:
    if (ctx->pc == 0x754D88u) {
        ctx->pc = 0x754D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754D84u;
        // 0x754d88: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x754D8Cu;
        goto label_754d8c;
    }
    ctx->pc = 0x754D84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 17);
        SET_GPR_U32(ctx, 31, 0x754D8Cu);
        ctx->pc = 0x754D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754D84u;
        // 0x754d88: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x754D84u, 0x754D8Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x754D8Cu;
label_754d8c:
    // 0x754d8c: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_754d90:
    if (ctx->pc == 0x754D90u) {
        ctx->pc = 0x754D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754D8Cu;
        // 0x754d90: 0x8e02002c  lw          $v0, 0x2C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x754D94u;
        goto label_754d94;
    }
    ctx->pc = 0x754D8Cu;
    {
        const bool branch_taken_0x754d8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x754d8c) {
            ctx->pc = 0x754D90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x754D8Cu;
            // 0x754d90: 0x8e02002c  lw          $v0, 0x2C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x754DB4u;
            goto label_754db4;
        }
    }
    ctx->pc = 0x754D94u;
label_754d94:
    // 0x754d94: 0x92020031  lbu         $v0, 0x31($s0)
    ctx->pc = 0x754d94u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 49)));
label_754d98:
    // 0x754d98: 0x50400056  beql        $v0, $zero, . + 4 + (0x56 << 2)
label_754d9c:
    if (ctx->pc == 0x754D9Cu) {
        ctx->pc = 0x754D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754D98u;
        // 0x754d9c: 0xae407218  sw          $zero, 0x7218($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 29208), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x754DA0u;
        goto label_754da0;
    }
    ctx->pc = 0x754D98u;
    {
        const bool branch_taken_0x754d98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x754d98) {
            ctx->pc = 0x754D9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x754D98u;
            // 0x754d9c: 0xae407218  sw          $zero, 0x7218($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 29208), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x754EF4u;
            goto label_754ef4;
        }
    }
    ctx->pc = 0x754DA0u;
label_754da0:
    // 0x754da0: 0xc1f1cd8  jal         func_7C7360
label_754da4:
    if (ctx->pc == 0x754DA4u) {
        ctx->pc = 0x754DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754DA0u;
        // 0x754da4: 0x8f84d0e0  lw          $a0, -0x2F20($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294955232)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x754DA8u;
        goto label_754da8;
    }
    ctx->pc = 0x754DA0u;
    SET_GPR_U32(ctx, 31, 0x754DA8u);
    ctx->pc = 0x754DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x754DA0u;
    // 0x754da4: 0x8f84d0e0  lw          $a0, -0x2F20($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294955232)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x754DA0u, 0x754DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x754DA8u;
label_754da8:
    // 0x754da8: 0xaf80d0e0  sw          $zero, -0x2F20($gp)
    ctx->pc = 0x754da8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294955232), GPR_U32(ctx, 0));
label_754dac:
    // 0x754dac: 0x10000051  b           . + 4 + (0x51 << 2)
label_754db0:
    if (ctx->pc == 0x754DB0u) {
        ctx->pc = 0x754DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754DACu;
        // 0x754db0: 0xae407218  sw          $zero, 0x7218($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 29208), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x754DB4u;
        goto label_754db4;
    }
    ctx->pc = 0x754DACu;
    {
        const bool branch_taken_0x754dac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x754DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754DACu;
        // 0x754db0: 0xae407218  sw          $zero, 0x7218($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 29208), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x754dac) {
            ctx->pc = 0x754EF4u;
            goto label_754ef4;
        }
    }
    ctx->pc = 0x754DB4u;
label_754db4:
    // 0x754db4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_754db8:
    if (ctx->pc == 0x754DB8u) {
        ctx->pc = 0x754DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754DB4u;
        // 0x754db8: 0x3c060075  lui         $a2, 0x75 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)117 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x754DBCu;
        goto label_754dbc;
    }
    ctx->pc = 0x754DB4u;
    {
        const bool branch_taken_0x754db4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x754DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754DB4u;
        // 0x754db8: 0x3c060075  lui         $a2, 0x75 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)117 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x754db4) {
            ctx->pc = 0x754DCCu;
            goto label_754dcc;
        }
    }
    ctx->pc = 0x754DBCu;
label_754dbc:
    // 0x754dbc: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x754dbcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_754dc0:
    // 0x754dc0: 0x40f809  jalr        $v0
label_754dc4:
    if (ctx->pc == 0x754DC4u) {
        ctx->pc = 0x754DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754DC0u;
        // 0x754dc4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x754DC8u;
        goto label_754dc8;
    }
    ctx->pc = 0x754DC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x754DC8u);
        ctx->pc = 0x754DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754DC0u;
        // 0x754dc4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x754DC0u, 0x754DC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x754DC8u;
label_754dc8:
    // 0x754dc8: 0x3c060075  lui         $a2, 0x75
    ctx->pc = 0x754dc8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)117 << 16));
label_754dcc:
    // 0x754dcc: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x754dccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_754dd0:
    // 0x754dd0: 0x24c64ba0  addiu       $a2, $a2, 0x4BA0
    ctx->pc = 0x754dd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 19360));
label_754dd4:
    // 0x754dd4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x754dd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_754dd8:
    // 0x754dd8: 0xc1fd1fc  jal         func_7F47F0
label_754ddc:
    if (ctx->pc == 0x754DDCu) {
        ctx->pc = 0x754DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754DD8u;
        // 0x754ddc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x754DE0u;
        goto label_754de0;
    }
    ctx->pc = 0x754DD8u;
    SET_GPR_U32(ctx, 31, 0x754DE0u);
    ctx->pc = 0x754DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x754DD8u;
    // 0x754ddc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F47F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F47F0u, 0x754DD8u, 0x754DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x754DE0u;
label_754de0:
    // 0x754de0: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x754de0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_754de4:
    // 0x754de4: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x754de4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_754de8:
    // 0x754de8: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x754de8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_754dec:
    // 0x754dec: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
label_754df0:
    if (ctx->pc == 0x754DF0u) {
        ctx->pc = 0x754DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754DECu;
        // 0x754df0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x754DF4u;
        goto label_754df4;
    }
    ctx->pc = 0x754DECu;
    {
        const bool branch_taken_0x754dec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x754DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754DECu;
        // 0x754df0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x754dec) {
            ctx->pc = 0x754EA0u;
            goto label_754ea0;
        }
    }
    ctx->pc = 0x754DF4u;
label_754df4:
    // 0x754df4: 0x8e060024  lw          $a2, 0x24($s0)
    ctx->pc = 0x754df4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_754df8:
    // 0x754df8: 0x220f809  jalr        $s1
label_754dfc:
    if (ctx->pc == 0x754DFCu) {
        ctx->pc = 0x754DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754DF8u;
        // 0x754dfc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x754E00u;
        goto label_754e00;
    }
    ctx->pc = 0x754DF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 17);
        SET_GPR_U32(ctx, 31, 0x754E00u);
        ctx->pc = 0x754DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754DF8u;
        // 0x754dfc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x754DF8u, 0x754E00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x754E00u;
label_754e00:
    // 0x754e00: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x754e00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_754e04:
    // 0x754e04: 0x10600023  beqz        $v1, . + 4 + (0x23 << 2)
label_754e08:
    if (ctx->pc == 0x754E08u) {
        ctx->pc = 0x754E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754E04u;
        // 0x754e08: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x754E0Cu;
        goto label_754e0c;
    }
    ctx->pc = 0x754E04u;
    {
        const bool branch_taken_0x754e04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x754E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754E04u;
        // 0x754e08: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x754e04) {
            ctx->pc = 0x754E94u;
            goto label_754e94;
        }
    }
    ctx->pc = 0x754E0Cu;
label_754e0c:
    // 0x754e0c: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
label_754e10:
    if (ctx->pc == 0x754E10u) {
        ctx->pc = 0x754E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754E0Cu;
        // 0x754e10: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x754E14u;
        goto label_754e14;
    }
    ctx->pc = 0x754E0Cu;
    {
        const bool branch_taken_0x754e0c = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x754E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754E0Cu;
        // 0x754e10: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x754e0c) {
            ctx->pc = 0x754E28u;
            goto label_754e28;
        }
    }
    ctx->pc = 0x754E14u;
label_754e14:
    // 0x754e14: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x754e14u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_754e18:
    // 0x754e18: 0x0  nop
    ctx->pc = 0x754e18u;
    // NOP
label_754e1c:
    // 0x754e1c: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x754e1cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
label_754e20:
    // 0x754e20: 0x10000008  b           . + 4 + (0x8 << 2)
label_754e24:
    if (ctx->pc == 0x754E24u) {
        ctx->pc = 0x754E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754E20u;
        // 0x754e24: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x754E28u;
        goto label_754e28;
    }
    ctx->pc = 0x754E20u;
    {
        const bool branch_taken_0x754e20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x754E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754E20u;
        // 0x754e24: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x754e20) {
            ctx->pc = 0x754E44u;
            goto label_754e44;
        }
    }
    ctx->pc = 0x754E28u;
label_754e28:
    // 0x754e28: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x754e28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_754e2c:
    // 0x754e2c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x754e2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_754e30:
    // 0x754e30: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x754e30u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_754e34:
    // 0x754e34: 0x0  nop
    ctx->pc = 0x754e34u;
    // NOP
label_754e38:
    // 0x754e38: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x754e38u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
label_754e3c:
    // 0x754e3c: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x754e3cu;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
label_754e40:
    // 0x754e40: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x754e40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_754e44:
    // 0x754e44: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
label_754e48:
    if (ctx->pc == 0x754E48u) {
        ctx->pc = 0x754E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754E44u;
        // 0x754e48: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x754E4Cu;
        goto label_754e4c;
    }
    ctx->pc = 0x754E44u;
    {
        const bool branch_taken_0x754e44 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x754E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754E44u;
        // 0x754e48: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x754e44) {
            ctx->pc = 0x754E60u;
            goto label_754e60;
        }
    }
    ctx->pc = 0x754E4Cu;
label_754e4c:
    // 0x754e4c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x754e4cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_754e50:
    // 0x754e50: 0x0  nop
    ctx->pc = 0x754e50u;
    // NOP
label_754e54:
    // 0x754e54: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x754e54u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_754e58:
    // 0x754e58: 0x10000007  b           . + 4 + (0x7 << 2)
label_754e5c:
    if (ctx->pc == 0x754E5Cu) {
        ctx->pc = 0x754E60u;
        goto label_754e60;
    }
    ctx->pc = 0x754E58u;
    {
        const bool branch_taken_0x754e58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x754e58) {
            ctx->pc = 0x754E78u;
            goto label_754e78;
        }
    }
    ctx->pc = 0x754E60u;
label_754e60:
    // 0x754e60: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x754e60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_754e64:
    // 0x754e64: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x754e64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_754e68:
    // 0x754e68: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x754e68u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_754e6c:
    // 0x754e6c: 0x0  nop
    ctx->pc = 0x754e6cu;
    // NOP
label_754e70:
    // 0x754e70: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x754e70u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_754e74:
    // 0x754e74: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x754e74u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_754e78:
    // 0x754e78: 0x0  nop
    ctx->pc = 0x754e78u;
    // NOP
label_754e7c:
    // 0x754e7c: 0x0  nop
    ctx->pc = 0x754e7cu;
    // NOP
label_754e80:
    // 0x754e80: 0x46006303  div.s       $f12, $f12, $f0
    ctx->pc = 0x754e80u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[12] = ctx->f[12] / ctx->f[0];
label_754e84:
    // 0x754e84: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x754e84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_754e88:
    // 0x754e88: 0x40f809  jalr        $v0
label_754e8c:
    if (ctx->pc == 0x754E8Cu) {
        ctx->pc = 0x754E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754E88u;
        // 0x754e8c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x754E90u;
        goto label_754e90;
    }
    ctx->pc = 0x754E88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x754E90u);
        ctx->pc = 0x754E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754E88u;
        // 0x754e8c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x754E88u, 0x754E90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x754E90u;
label_754e90:
    // 0x754e90: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x754e90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_754e94:
    // 0x754e94: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x754e94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_754e98:
    // 0x754e98: 0x10000016  b           . + 4 + (0x16 << 2)
label_754e9c:
    if (ctx->pc == 0x754E9Cu) {
        ctx->pc = 0x754E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754E98u;
        // 0x754e9c: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x754EA0u;
        goto label_754ea0;
    }
    ctx->pc = 0x754E98u;
    {
        const bool branch_taken_0x754e98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x754E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754E98u;
        // 0x754e9c: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x754e98) {
            ctx->pc = 0x754EF4u;
            goto label_754ef4;
        }
    }
    ctx->pc = 0x754EA0u;
label_754ea0:
    // 0x754ea0: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x754ea0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_754ea4:
    // 0x754ea4: 0x3c050075  lui         $a1, 0x75
    ctx->pc = 0x754ea4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)117 << 16));
label_754ea8:
    // 0x754ea8: 0xc1fd222  jal         func_7F4888
label_754eac:
    if (ctx->pc == 0x754EACu) {
        ctx->pc = 0x754EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754EA8u;
        // 0x754eac: 0x24a54ba0  addiu       $a1, $a1, 0x4BA0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19360));
        ctx->in_delay_slot = false;
        ctx->pc = 0x754EB0u;
        goto label_754eb0;
    }
    ctx->pc = 0x754EA8u;
    SET_GPR_U32(ctx, 31, 0x754EB0u);
    ctx->pc = 0x754EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x754EA8u;
    // 0x754eac: 0x24a54ba0  addiu       $a1, $a1, 0x4BA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4888u, 0x754EA8u, 0x754EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x754EB0u;
label_754eb0:
    // 0x754eb0: 0x8e060024  lw          $a2, 0x24($s0)
    ctx->pc = 0x754eb0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_754eb4:
    // 0x754eb4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x754eb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_754eb8:
    // 0x754eb8: 0x220f809  jalr        $s1
label_754ebc:
    if (ctx->pc == 0x754EBCu) {
        ctx->pc = 0x754EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754EB8u;
        // 0x754ebc: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x754EC0u;
        goto label_754ec0;
    }
    ctx->pc = 0x754EB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 17);
        SET_GPR_U32(ctx, 31, 0x754EC0u);
        ctx->pc = 0x754EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754EB8u;
        // 0x754ebc: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x754EB8u, 0x754EC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x754EC0u;
label_754ec0:
    // 0x754ec0: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x754ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_754ec4:
    // 0x754ec4: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
label_754ec8:
    if (ctx->pc == 0x754EC8u) {
        ctx->pc = 0x754EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754EC4u;
        // 0x754ec8: 0x92020031  lbu         $v0, 0x31($s0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 49)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x754ECCu;
        goto label_754ecc;
    }
    ctx->pc = 0x754EC4u;
    {
        const bool branch_taken_0x754ec4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x754ec4) {
            ctx->pc = 0x754EC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x754EC4u;
            // 0x754ec8: 0x92020031  lbu         $v0, 0x31($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 49)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x754EE0u;
            goto label_754ee0;
        }
    }
    ctx->pc = 0x754ECCu;
label_754ecc:
    // 0x754ecc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x754eccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_754ed0:
    // 0x754ed0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x754ed0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_754ed4:
    // 0x754ed4: 0x40f809  jalr        $v0
label_754ed8:
    if (ctx->pc == 0x754ED8u) {
        ctx->pc = 0x754ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754ED4u;
        // 0x754ed8: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x754EDCu;
        goto label_754edc;
    }
    ctx->pc = 0x754ED4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x754EDCu);
        ctx->pc = 0x754ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754ED4u;
        // 0x754ed8: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x754ED4u, 0x754EDCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x754EDCu;
label_754edc:
    // 0x754edc: 0x92020031  lbu         $v0, 0x31($s0)
    ctx->pc = 0x754edcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 49)));
label_754ee0:
    // 0x754ee0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_754ee4:
    if (ctx->pc == 0x754EE4u) {
        ctx->pc = 0x754EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754EE0u;
        // 0x754ee4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x754EE8u;
        goto label_754ee8;
    }
    ctx->pc = 0x754EE0u;
    {
        const bool branch_taken_0x754ee0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x754EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754EE0u;
        // 0x754ee4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x754ee0) {
            ctx->pc = 0x754EF8u;
            goto label_754ef8;
        }
    }
    ctx->pc = 0x754EE8u;
label_754ee8:
    // 0x754ee8: 0xc1f1cd8  jal         func_7C7360
label_754eec:
    if (ctx->pc == 0x754EECu) {
        ctx->pc = 0x754EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754EE8u;
        // 0x754eec: 0x8f84d0e0  lw          $a0, -0x2F20($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294955232)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x754EF0u;
        goto label_754ef0;
    }
    ctx->pc = 0x754EE8u;
    SET_GPR_U32(ctx, 31, 0x754EF0u);
    ctx->pc = 0x754EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x754EE8u;
    // 0x754eec: 0x8f84d0e0  lw          $a0, -0x2F20($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294955232)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x754EE8u, 0x754EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x754EF0u;
label_754ef0:
    // 0x754ef0: 0xaf80d0e0  sw          $zero, -0x2F20($gp)
    ctx->pc = 0x754ef0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294955232), GPR_U32(ctx, 0));
label_754ef4:
    // 0x754ef4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x754ef4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_754ef8:
    // 0x754ef8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x754ef8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_754efc:
    // 0x754efc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x754efcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_754f00:
    // 0x754f00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x754f00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_754f04:
    // 0x754f04: 0x3e00008  jr          $ra
label_754f08:
    if (ctx->pc == 0x754F08u) {
        ctx->pc = 0x754F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754F04u;
        // 0x754f08: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x754F0Cu;
        goto label_754f0c;
    }
    ctx->pc = 0x754F04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x754F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x754F04u;
        // 0x754f08: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x754F04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x754F0Cu;
label_754f0c:
    // 0x754f0c: 0x0  nop
    ctx->pc = 0x754f0cu;
    // NOP
}
