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

// Function: FUN_00354d00
// Address: 0x354d00 - 0x354f20
void FUN_00354d00_0x354d00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00354d00_0x354d00");
#endif

    switch (ctx->pc) {
        case 0x354d00u: goto label_354d00;
        case 0x354d04u: goto label_354d04;
        case 0x354d08u: goto label_354d08;
        case 0x354d0cu: goto label_354d0c;
        case 0x354d10u: goto label_354d10;
        case 0x354d14u: goto label_354d14;
        case 0x354d18u: goto label_354d18;
        case 0x354d1cu: goto label_354d1c;
        case 0x354d20u: goto label_354d20;
        case 0x354d24u: goto label_354d24;
        case 0x354d28u: goto label_354d28;
        case 0x354d2cu: goto label_354d2c;
        case 0x354d30u: goto label_354d30;
        case 0x354d34u: goto label_354d34;
        case 0x354d38u: goto label_354d38;
        case 0x354d3cu: goto label_354d3c;
        case 0x354d40u: goto label_354d40;
        case 0x354d44u: goto label_354d44;
        case 0x354d48u: goto label_354d48;
        case 0x354d4cu: goto label_354d4c;
        case 0x354d50u: goto label_354d50;
        case 0x354d54u: goto label_354d54;
        case 0x354d58u: goto label_354d58;
        case 0x354d5cu: goto label_354d5c;
        case 0x354d60u: goto label_354d60;
        case 0x354d64u: goto label_354d64;
        case 0x354d68u: goto label_354d68;
        case 0x354d6cu: goto label_354d6c;
        case 0x354d70u: goto label_354d70;
        case 0x354d74u: goto label_354d74;
        case 0x354d78u: goto label_354d78;
        case 0x354d7cu: goto label_354d7c;
        case 0x354d80u: goto label_354d80;
        case 0x354d84u: goto label_354d84;
        case 0x354d88u: goto label_354d88;
        case 0x354d8cu: goto label_354d8c;
        case 0x354d90u: goto label_354d90;
        case 0x354d94u: goto label_354d94;
        case 0x354d98u: goto label_354d98;
        case 0x354d9cu: goto label_354d9c;
        case 0x354da0u: goto label_354da0;
        case 0x354da4u: goto label_354da4;
        case 0x354da8u: goto label_354da8;
        case 0x354dacu: goto label_354dac;
        case 0x354db0u: goto label_354db0;
        case 0x354db4u: goto label_354db4;
        case 0x354db8u: goto label_354db8;
        case 0x354dbcu: goto label_354dbc;
        case 0x354dc0u: goto label_354dc0;
        case 0x354dc4u: goto label_354dc4;
        case 0x354dc8u: goto label_354dc8;
        case 0x354dccu: goto label_354dcc;
        case 0x354dd0u: goto label_354dd0;
        case 0x354dd4u: goto label_354dd4;
        case 0x354dd8u: goto label_354dd8;
        case 0x354ddcu: goto label_354ddc;
        case 0x354de0u: goto label_354de0;
        case 0x354de4u: goto label_354de4;
        case 0x354de8u: goto label_354de8;
        case 0x354decu: goto label_354dec;
        case 0x354df0u: goto label_354df0;
        case 0x354df4u: goto label_354df4;
        case 0x354df8u: goto label_354df8;
        case 0x354dfcu: goto label_354dfc;
        case 0x354e00u: goto label_354e00;
        case 0x354e04u: goto label_354e04;
        case 0x354e08u: goto label_354e08;
        case 0x354e0cu: goto label_354e0c;
        case 0x354e10u: goto label_354e10;
        case 0x354e14u: goto label_354e14;
        case 0x354e18u: goto label_354e18;
        case 0x354e1cu: goto label_354e1c;
        case 0x354e20u: goto label_354e20;
        case 0x354e24u: goto label_354e24;
        case 0x354e28u: goto label_354e28;
        case 0x354e2cu: goto label_354e2c;
        case 0x354e30u: goto label_354e30;
        case 0x354e34u: goto label_354e34;
        case 0x354e38u: goto label_354e38;
        case 0x354e3cu: goto label_354e3c;
        case 0x354e40u: goto label_354e40;
        case 0x354e44u: goto label_354e44;
        case 0x354e48u: goto label_354e48;
        case 0x354e4cu: goto label_354e4c;
        case 0x354e50u: goto label_354e50;
        case 0x354e54u: goto label_354e54;
        case 0x354e58u: goto label_354e58;
        case 0x354e5cu: goto label_354e5c;
        case 0x354e60u: goto label_354e60;
        case 0x354e64u: goto label_354e64;
        case 0x354e68u: goto label_354e68;
        case 0x354e6cu: goto label_354e6c;
        case 0x354e70u: goto label_354e70;
        case 0x354e74u: goto label_354e74;
        case 0x354e78u: goto label_354e78;
        case 0x354e7cu: goto label_354e7c;
        case 0x354e80u: goto label_354e80;
        case 0x354e84u: goto label_354e84;
        case 0x354e88u: goto label_354e88;
        case 0x354e8cu: goto label_354e8c;
        case 0x354e90u: goto label_354e90;
        case 0x354e94u: goto label_354e94;
        case 0x354e98u: goto label_354e98;
        case 0x354e9cu: goto label_354e9c;
        case 0x354ea0u: goto label_354ea0;
        case 0x354ea4u: goto label_354ea4;
        case 0x354ea8u: goto label_354ea8;
        case 0x354eacu: goto label_354eac;
        case 0x354eb0u: goto label_354eb0;
        case 0x354eb4u: goto label_354eb4;
        case 0x354eb8u: goto label_354eb8;
        case 0x354ebcu: goto label_354ebc;
        case 0x354ec0u: goto label_354ec0;
        case 0x354ec4u: goto label_354ec4;
        case 0x354ec8u: goto label_354ec8;
        case 0x354eccu: goto label_354ecc;
        case 0x354ed0u: goto label_354ed0;
        case 0x354ed4u: goto label_354ed4;
        case 0x354ed8u: goto label_354ed8;
        case 0x354edcu: goto label_354edc;
        case 0x354ee0u: goto label_354ee0;
        case 0x354ee4u: goto label_354ee4;
        case 0x354ee8u: goto label_354ee8;
        case 0x354eecu: goto label_354eec;
        case 0x354ef0u: goto label_354ef0;
        case 0x354ef4u: goto label_354ef4;
        case 0x354ef8u: goto label_354ef8;
        case 0x354efcu: goto label_354efc;
        case 0x354f00u: goto label_354f00;
        case 0x354f04u: goto label_354f04;
        case 0x354f08u: goto label_354f08;
        case 0x354f0cu: goto label_354f0c;
        case 0x354f10u: goto label_354f10;
        case 0x354f14u: goto label_354f14;
        case 0x354f18u: goto label_354f18;
        case 0x354f1cu: goto label_354f1c;
        default: break;
    }

    ctx->pc = 0x354d00u;

label_354d00:
    // 0x354d00: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x354d00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_354d04:
    // 0x354d04: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x354d04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_354d08:
    // 0x354d08: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x354d08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_354d0c:
    // 0x354d0c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x354d0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_354d10:
    // 0x354d10: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x354d10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_354d14:
    // 0x354d14: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x354d14u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_354d18:
    // 0x354d18: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x354d18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_354d1c:
    // 0x354d1c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x354d1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_354d20:
    // 0x354d20: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x354d20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_354d24:
    // 0x354d24: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x354d24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_354d28:
    // 0x354d28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x354d28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_354d2c:
    // 0x354d2c: 0xc115ad6  jal         func_456B58
label_354d30:
    if (ctx->pc == 0x354D30u) {
        ctx->pc = 0x354D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354D2Cu;
        // 0x354d30: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354D34u;
        goto label_354d34;
    }
    ctx->pc = 0x354D2Cu;
    SET_GPR_U32(ctx, 31, 0x354D34u);
    ctx->pc = 0x354D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354D2Cu;
    // 0x354d30: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x354D2Cu, 0x354D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354D34u;
label_354d34:
    // 0x354d34: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x354d34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_354d38:
    // 0x354d38: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x354d38u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_354d3c:
    // 0x354d3c: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x354d3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_354d40:
    // 0x354d40: 0xa0f809  jalr        $a1
label_354d44:
    if (ctx->pc == 0x354D44u) {
        ctx->pc = 0x354D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354D40u;
        // 0x354d44: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354D48u;
        goto label_354d48;
    }
    ctx->pc = 0x354D40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x354D48u);
        ctx->pc = 0x354D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354D40u;
        // 0x354d44: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x354D40u, 0x354D48u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x354D48u;
label_354d48:
    // 0x354d48: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x354d48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_354d4c:
    // 0x354d4c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_354d50:
    if (ctx->pc == 0x354D50u) {
        ctx->pc = 0x354D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354D4Cu;
        // 0x354d50: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354D54u;
        goto label_354d54;
    }
    ctx->pc = 0x354D4Cu;
    {
        const bool branch_taken_0x354d4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x354D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354D4Cu;
        // 0x354d50: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354d4c) {
            ctx->pc = 0x354D6Cu;
            goto label_354d6c;
        }
    }
    ctx->pc = 0x354D54u;
label_354d54:
    // 0x354d54: 0x3c027572  lui         $v0, 0x7572
    ctx->pc = 0x354d54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30066 << 16));
label_354d58:
    // 0x354d58: 0x34426f6d  ori         $v0, $v0, 0x6F6D
    ctx->pc = 0x354d58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28525);
label_354d5c:
    // 0x354d5c: 0x10620054  beq         $v1, $v0, . + 4 + (0x54 << 2)
label_354d60:
    if (ctx->pc == 0x354D60u) {
        ctx->pc = 0x354D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354D5Cu;
        // 0x354d60: 0x8ea8001c  lw          $t0, 0x1C($s5) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354D64u;
        goto label_354d64;
    }
    ctx->pc = 0x354D5Cu;
    {
        const bool branch_taken_0x354d5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x354D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354D5Cu;
        // 0x354d60: 0x8ea8001c  lw          $t0, 0x1C($s5) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354d5c) {
            ctx->pc = 0x354EB0u;
            goto label_354eb0;
        }
    }
    ctx->pc = 0x354D64u;
label_354d64:
    // 0x354d64: 0x1000005c  b           . + 4 + (0x5C << 2)
label_354d68:
    if (ctx->pc == 0x354D68u) {
        ctx->pc = 0x354D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354D64u;
        // 0x354d68: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354D6Cu;
        goto label_354d6c;
    }
    ctx->pc = 0x354D64u;
    {
        const bool branch_taken_0x354d64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x354D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354D64u;
        // 0x354d68: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354d64) {
            ctx->pc = 0x354ED8u;
            goto label_354ed8;
        }
    }
    ctx->pc = 0x354D6Cu;
label_354d6c:
    // 0x354d6c: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x354d6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_354d70:
    // 0x354d70: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x354d70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_354d74:
    // 0x354d74: 0xc0f7284  jal         func_3DCA10
label_354d78:
    if (ctx->pc == 0x354D78u) {
        ctx->pc = 0x354D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354D74u;
        // 0x354d78: 0x24a5fd88  addiu       $a1, $a1, -0x278 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966664));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354D7Cu;
        goto label_354d7c;
    }
    ctx->pc = 0x354D74u;
    SET_GPR_U32(ctx, 31, 0x354D7Cu);
    ctx->pc = 0x354D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354D74u;
    // 0x354d78: 0x24a5fd88  addiu       $a1, $a1, -0x278 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966664));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x354D74u, 0x354D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354D7Cu;
label_354d7c:
    // 0x354d7c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x354d7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_354d80:
    // 0x354d80: 0xc0f73f0  jal         func_3DCFC0
label_354d84:
    if (ctx->pc == 0x354D84u) {
        ctx->pc = 0x354D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354D80u;
        // 0x354d84: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354D88u;
        goto label_354d88;
    }
    ctx->pc = 0x354D80u;
    SET_GPR_U32(ctx, 31, 0x354D88u);
    ctx->pc = 0x354D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354D80u;
    // 0x354d84: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x354D80u, 0x354D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354D88u;
label_354d88:
    // 0x354d88: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
label_354d8c:
    if (ctx->pc == 0x354D8Cu) {
        ctx->pc = 0x354D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354D88u;
        // 0x354d8c: 0xaea20020  sw          $v0, 0x20($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354D90u;
        goto label_354d90;
    }
    ctx->pc = 0x354D88u;
    {
        const bool branch_taken_0x354d88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x354D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354D88u;
        // 0x354d8c: 0xaea20020  sw          $v0, 0x20($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354d88) {
            ctx->pc = 0x354E38u;
            goto label_354e38;
        }
    }
    ctx->pc = 0x354D90u;
label_354d90:
    // 0x354d90: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x354d90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_354d94:
    // 0x354d94: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x354d94u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_354d98:
    // 0x354d98: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x354d98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_354d9c:
    // 0x354d9c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x354d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_354da0:
    // 0x354da0: 0xc117a02  jal         func_45E808
label_354da4:
    if (ctx->pc == 0x354DA4u) {
        ctx->pc = 0x354DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354DA0u;
        // 0x354da4: 0x8c740014  lw          $s4, 0x14($v1) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354DA8u;
        goto label_354da8;
    }
    ctx->pc = 0x354DA0u;
    SET_GPR_U32(ctx, 31, 0x354DA8u);
    ctx->pc = 0x354DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354DA0u;
    // 0x354da4: 0x8c740014  lw          $s4, 0x14($v1) (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x354DA0u, 0x354DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354DA8u;
label_354da8:
    // 0x354da8: 0xc117170  jal         func_45C5C0
label_354dac:
    if (ctx->pc == 0x354DACu) {
        ctx->pc = 0x354DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354DA8u;
        // 0x354dac: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354DB0u;
        goto label_354db0;
    }
    ctx->pc = 0x354DA8u;
    SET_GPR_U32(ctx, 31, 0x354DB0u);
    ctx->pc = 0x354DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354DA8u;
    // 0x354dac: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x354DA8u, 0x354DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354DB0u;
label_354db0:
    // 0x354db0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x354db0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_354db4:
    // 0x354db4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x354db4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_354db8:
    // 0x354db8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x354db8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_354dbc:
    // 0x354dbc: 0xc115ce6  jal         func_457398
label_354dc0:
    if (ctx->pc == 0x354DC0u) {
        ctx->pc = 0x354DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354DBCu;
        // 0x354dc0: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354DC4u;
        goto label_354dc4;
    }
    ctx->pc = 0x354DBCu;
    SET_GPR_U32(ctx, 31, 0x354DC4u);
    ctx->pc = 0x354DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354DBCu;
    // 0x354dc0: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x354DBCu, 0x354DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354DC4u;
label_354dc4:
    // 0x354dc4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x354dc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_354dc8:
    // 0x354dc8: 0x8eb20020  lw          $s2, 0x20($s5)
    ctx->pc = 0x354dc8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 32)));
label_354dcc:
    // 0x354dcc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x354dccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_354dd0:
    // 0x354dd0: 0xc115cd0  jal         func_457340
label_354dd4:
    if (ctx->pc == 0x354DD4u) {
        ctx->pc = 0x354DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354DD0u;
        // 0x354dd4: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354DD8u;
        goto label_354dd8;
    }
    ctx->pc = 0x354DD0u;
    SET_GPR_U32(ctx, 31, 0x354DD8u);
    ctx->pc = 0x354DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354DD0u;
    // 0x354dd4: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x354DD0u, 0x354DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354DD8u;
label_354dd8:
    // 0x354dd8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x354dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_354ddc:
    // 0x354ddc: 0x24635af8  addiu       $v1, $v1, 0x5AF8
    ctx->pc = 0x354ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23288));
label_354de0:
    // 0x354de0: 0xc117170  jal         func_45C5C0
label_354de4:
    if (ctx->pc == 0x354DE4u) {
        ctx->pc = 0x354DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354DE0u;
        // 0x354de4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354DE8u;
        goto label_354de8;
    }
    ctx->pc = 0x354DE0u;
    SET_GPR_U32(ctx, 31, 0x354DE8u);
    ctx->pc = 0x354DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354DE0u;
    // 0x354de4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x354DE0u, 0x354DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354DE8u;
label_354de8:
    // 0x354de8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x354de8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_354dec:
    // 0x354dec: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x354decu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_354df0:
    // 0x354df0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x354df0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_354df4:
    // 0x354df4: 0xc116ece  jal         func_45BB38
label_354df8:
    if (ctx->pc == 0x354DF8u) {
        ctx->pc = 0x354DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354DF4u;
        // 0x354df8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354DFCu;
        goto label_354dfc;
    }
    ctx->pc = 0x354DF4u;
    SET_GPR_U32(ctx, 31, 0x354DFCu);
    ctx->pc = 0x354DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354DF4u;
    // 0x354df8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x354DF4u, 0x354DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354DFCu;
label_354dfc:
    // 0x354dfc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x354dfcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_354e00:
    // 0x354e00: 0xc117a4c  jal         func_45E930
label_354e04:
    if (ctx->pc == 0x354E04u) {
        ctx->pc = 0x354E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354E00u;
        // 0x354e04: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354E08u;
        goto label_354e08;
    }
    ctx->pc = 0x354E00u;
    SET_GPR_U32(ctx, 31, 0x354E08u);
    ctx->pc = 0x354E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354E00u;
    // 0x354e04: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x354E00u, 0x354E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354E08u;
label_354e08:
    // 0x354e08: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x354e08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_354e0c:
    // 0x354e0c: 0x8ea40024  lw          $a0, 0x24($s5)
    ctx->pc = 0x354e0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 36)));
label_354e10:
    // 0x354e10: 0xc115d5a  jal         func_457568
label_354e14:
    if (ctx->pc == 0x354E14u) {
        ctx->pc = 0x354E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354E10u;
        // 0x354e14: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354E18u;
        goto label_354e18;
    }
    ctx->pc = 0x354E10u;
    SET_GPR_U32(ctx, 31, 0x354E18u);
    ctx->pc = 0x354E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354E10u;
    // 0x354e14: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x354E10u, 0x354E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354E18u;
label_354e18:
    // 0x354e18: 0x3c062b67  lui         $a2, 0x2B67
    ctx->pc = 0x354e18u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)11111 << 16));
label_354e1c:
    // 0x354e1c: 0xaeb00024  sw          $s0, 0x24($s5)
    ctx->pc = 0x354e1cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 36), GPR_U32(ctx, 16));
label_354e20:
    // 0x354e20: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x354e20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_354e24:
    // 0x354e24: 0x26a50018  addiu       $a1, $s5, 0x18
    ctx->pc = 0x354e24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 24));
label_354e28:
    // 0x354e28: 0xc0d5ce8  jal         func_3573A0
label_354e2c:
    if (ctx->pc == 0x354E2Cu) {
        ctx->pc = 0x354E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354E28u;
        // 0x354e2c: 0x34c6616d  ori         $a2, $a2, 0x616D (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)24941);
        ctx->in_delay_slot = false;
        ctx->pc = 0x354E30u;
        goto label_354e30;
    }
    ctx->pc = 0x354E28u;
    SET_GPR_U32(ctx, 31, 0x354E30u);
    ctx->pc = 0x354E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354E28u;
    // 0x354e2c: 0x34c6616d  ori         $a2, $a2, 0x616D (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)24941);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3573A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3573A0u, 0x354E28u, 0x354E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354E30u;
label_354e30:
    // 0x354e30: 0x10000031  b           . + 4 + (0x31 << 2)
label_354e34:
    if (ctx->pc == 0x354E34u) {
        ctx->pc = 0x354E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354E30u;
        // 0x354e34: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354E38u;
        goto label_354e38;
    }
    ctx->pc = 0x354E30u;
    {
        const bool branch_taken_0x354e30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x354E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354E30u;
        // 0x354e34: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354e30) {
            ctx->pc = 0x354EF8u;
            goto label_354ef8;
        }
    }
    ctx->pc = 0x354E38u;
label_354e38:
    // 0x354e38: 0xc117a02  jal         func_45E808
label_354e3c:
    if (ctx->pc == 0x354E3Cu) {
        ctx->pc = 0x354E40u;
        goto label_354e40;
    }
    ctx->pc = 0x354E38u;
    SET_GPR_U32(ctx, 31, 0x354E40u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x354E38u, 0x354E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354E40u;
label_354e40:
    // 0x354e40: 0xc117170  jal         func_45C5C0
label_354e44:
    if (ctx->pc == 0x354E44u) {
        ctx->pc = 0x354E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354E40u;
        // 0x354e44: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354E48u;
        goto label_354e48;
    }
    ctx->pc = 0x354E40u;
    SET_GPR_U32(ctx, 31, 0x354E48u);
    ctx->pc = 0x354E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354E40u;
    // 0x354e44: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x354E40u, 0x354E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354E48u;
label_354e48:
    // 0x354e48: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x354e48u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_354e4c:
    // 0x354e4c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x354e4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_354e50:
    // 0x354e50: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x354e50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_354e54:
    // 0x354e54: 0xc115ce6  jal         func_457398
label_354e58:
    if (ctx->pc == 0x354E58u) {
        ctx->pc = 0x354E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354E54u;
        // 0x354e58: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354E5Cu;
        goto label_354e5c;
    }
    ctx->pc = 0x354E54u;
    SET_GPR_U32(ctx, 31, 0x354E5Cu);
    ctx->pc = 0x354E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354E54u;
    // 0x354e58: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x354E54u, 0x354E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354E5Cu;
label_354e5c:
    // 0x354e5c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x354e5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_354e60:
    // 0x354e60: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x354e60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_354e64:
    // 0x354e64: 0xc115cd0  jal         func_457340
label_354e68:
    if (ctx->pc == 0x354E68u) {
        ctx->pc = 0x354E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354E64u;
        // 0x354e68: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354E6Cu;
        goto label_354e6c;
    }
    ctx->pc = 0x354E64u;
    SET_GPR_U32(ctx, 31, 0x354E6Cu);
    ctx->pc = 0x354E68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354E64u;
    // 0x354e68: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x354E64u, 0x354E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354E6Cu;
label_354e6c:
    // 0x354e6c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x354e6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_354e70:
    // 0x354e70: 0x24635af8  addiu       $v1, $v1, 0x5AF8
    ctx->pc = 0x354e70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23288));
label_354e74:
    // 0x354e74: 0xc117170  jal         func_45C5C0
label_354e78:
    if (ctx->pc == 0x354E78u) {
        ctx->pc = 0x354E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354E74u;
        // 0x354e78: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354E7Cu;
        goto label_354e7c;
    }
    ctx->pc = 0x354E74u;
    SET_GPR_U32(ctx, 31, 0x354E7Cu);
    ctx->pc = 0x354E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354E74u;
    // 0x354e78: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x354E74u, 0x354E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354E7Cu;
label_354e7c:
    // 0x354e7c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x354e7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_354e80:
    // 0x354e80: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x354e80u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_354e84:
    // 0x354e84: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x354e84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_354e88:
    // 0x354e88: 0xc116ece  jal         func_45BB38
label_354e8c:
    if (ctx->pc == 0x354E8Cu) {
        ctx->pc = 0x354E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354E88u;
        // 0x354e8c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354E90u;
        goto label_354e90;
    }
    ctx->pc = 0x354E88u;
    SET_GPR_U32(ctx, 31, 0x354E90u);
    ctx->pc = 0x354E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354E88u;
    // 0x354e8c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x354E88u, 0x354E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354E90u;
label_354e90:
    // 0x354e90: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x354e90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_354e94:
    // 0x354e94: 0xc117a4c  jal         func_45E930
label_354e98:
    if (ctx->pc == 0x354E98u) {
        ctx->pc = 0x354E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354E94u;
        // 0x354e98: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354E9Cu;
        goto label_354e9c;
    }
    ctx->pc = 0x354E94u;
    SET_GPR_U32(ctx, 31, 0x354E9Cu);
    ctx->pc = 0x354E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354E94u;
    // 0x354e98: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x354E94u, 0x354E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354E9Cu;
label_354e9c:
    // 0x354e9c: 0x8ea8001c  lw          $t0, 0x1C($s5)
    ctx->pc = 0x354e9cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28)));
label_354ea0:
    // 0x354ea0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x354ea0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_354ea4:
    // 0x354ea4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x354ea4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_354ea8:
    // 0x354ea8: 0x10000004  b           . + 4 + (0x4 << 2)
label_354eac:
    if (ctx->pc == 0x354EACu) {
        ctx->pc = 0x354EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354EA8u;
        // 0x354eac: 0x24070003  addiu       $a3, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354EB0u;
        goto label_354eb0;
    }
    ctx->pc = 0x354EA8u;
    {
        const bool branch_taken_0x354ea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x354EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354EA8u;
        // 0x354eac: 0x24070003  addiu       $a3, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354ea8) {
            ctx->pc = 0x354EBCu;
            goto label_354ebc;
        }
    }
    ctx->pc = 0x354EB0u;
label_354eb0:
    // 0x354eb0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x354eb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_354eb4:
    // 0x354eb4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x354eb4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_354eb8:
    // 0x354eb8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x354eb8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_354ebc:
    // 0x354ebc: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x354ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_354ec0:
    // 0x354ec0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x354ec0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_354ec4:
    // 0x354ec4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x354ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_354ec8:
    // 0x354ec8: 0x60f809  jalr        $v1
label_354ecc:
    if (ctx->pc == 0x354ECCu) {
        ctx->pc = 0x354ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354EC8u;
        // 0x354ecc: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354ED0u;
        goto label_354ed0;
    }
    ctx->pc = 0x354EC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x354ED0u);
        ctx->pc = 0x354ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354EC8u;
        // 0x354ecc: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x354EC8u, 0x354ED0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x354ED0u;
label_354ed0:
    // 0x354ed0: 0x10000009  b           . + 4 + (0x9 << 2)
label_354ed4:
    if (ctx->pc == 0x354ED4u) {
        ctx->pc = 0x354ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354ED0u;
        // 0x354ed4: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354ED8u;
        goto label_354ed8;
    }
    ctx->pc = 0x354ED0u;
    {
        const bool branch_taken_0x354ed0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x354ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354ED0u;
        // 0x354ed4: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354ed0) {
            ctx->pc = 0x354EF8u;
            goto label_354ef8;
        }
    }
    ctx->pc = 0x354ED8u;
label_354ed8:
    // 0x354ed8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x354ed8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_354edc:
    // 0x354edc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x354edcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_354ee0:
    // 0x354ee0: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x354ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_354ee4:
    // 0x354ee4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x354ee4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_354ee8:
    // 0x354ee8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x354ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_354eec:
    // 0x354eec: 0x60f809  jalr        $v1
label_354ef0:
    if (ctx->pc == 0x354EF0u) {
        ctx->pc = 0x354EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354EECu;
        // 0x354ef0: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354EF4u;
        goto label_354ef4;
    }
    ctx->pc = 0x354EECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x354EF4u);
        ctx->pc = 0x354EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354EECu;
        // 0x354ef0: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x354EECu, 0x354EF4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x354EF4u;
label_354ef4:
    // 0x354ef4: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x354ef4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_354ef8:
    // 0x354ef8: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x354ef8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_354efc:
    // 0x354efc: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x354efcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_354f00:
    // 0x354f00: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x354f00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_354f04:
    // 0x354f04: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x354f04u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_354f08:
    // 0x354f08: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x354f08u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_354f0c:
    // 0x354f0c: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x354f0cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_354f10:
    // 0x354f10: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x354f10u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_354f14:
    // 0x354f14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x354f14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_354f18:
    // 0x354f18: 0x3e00008  jr          $ra
label_354f1c:
    if (ctx->pc == 0x354F1Cu) {
        ctx->pc = 0x354F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354F18u;
        // 0x354f1c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354F20u;
        goto label_fallthrough_0x354f18;
    }
    ctx->pc = 0x354F18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x354F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354F18u;
        // 0x354f1c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x354F18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x354f18:
    ctx->pc = 0x354F20u;
}
