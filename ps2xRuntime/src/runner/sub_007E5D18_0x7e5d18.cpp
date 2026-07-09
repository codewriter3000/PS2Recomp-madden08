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

// Function: sub_007E5D18
// Address: 0x7e5d18 - 0x7e5e48
void sub_007E5D18_0x7e5d18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E5D18_0x7e5d18");
#endif

    switch (ctx->pc) {
        case 0x7e5d18u: goto label_7e5d18;
        case 0x7e5d1cu: goto label_7e5d1c;
        case 0x7e5d20u: goto label_7e5d20;
        case 0x7e5d24u: goto label_7e5d24;
        case 0x7e5d28u: goto label_7e5d28;
        case 0x7e5d2cu: goto label_7e5d2c;
        case 0x7e5d30u: goto label_7e5d30;
        case 0x7e5d34u: goto label_7e5d34;
        case 0x7e5d38u: goto label_7e5d38;
        case 0x7e5d3cu: goto label_7e5d3c;
        case 0x7e5d40u: goto label_7e5d40;
        case 0x7e5d44u: goto label_7e5d44;
        case 0x7e5d48u: goto label_7e5d48;
        case 0x7e5d4cu: goto label_7e5d4c;
        case 0x7e5d50u: goto label_7e5d50;
        case 0x7e5d54u: goto label_7e5d54;
        case 0x7e5d58u: goto label_7e5d58;
        case 0x7e5d5cu: goto label_7e5d5c;
        case 0x7e5d60u: goto label_7e5d60;
        case 0x7e5d64u: goto label_7e5d64;
        case 0x7e5d68u: goto label_7e5d68;
        case 0x7e5d6cu: goto label_7e5d6c;
        case 0x7e5d70u: goto label_7e5d70;
        case 0x7e5d74u: goto label_7e5d74;
        case 0x7e5d78u: goto label_7e5d78;
        case 0x7e5d7cu: goto label_7e5d7c;
        case 0x7e5d80u: goto label_7e5d80;
        case 0x7e5d84u: goto label_7e5d84;
        case 0x7e5d88u: goto label_7e5d88;
        case 0x7e5d8cu: goto label_7e5d8c;
        case 0x7e5d90u: goto label_7e5d90;
        case 0x7e5d94u: goto label_7e5d94;
        case 0x7e5d98u: goto label_7e5d98;
        case 0x7e5d9cu: goto label_7e5d9c;
        case 0x7e5da0u: goto label_7e5da0;
        case 0x7e5da4u: goto label_7e5da4;
        case 0x7e5da8u: goto label_7e5da8;
        case 0x7e5dacu: goto label_7e5dac;
        case 0x7e5db0u: goto label_7e5db0;
        case 0x7e5db4u: goto label_7e5db4;
        case 0x7e5db8u: goto label_7e5db8;
        case 0x7e5dbcu: goto label_7e5dbc;
        case 0x7e5dc0u: goto label_7e5dc0;
        case 0x7e5dc4u: goto label_7e5dc4;
        case 0x7e5dc8u: goto label_7e5dc8;
        case 0x7e5dccu: goto label_7e5dcc;
        case 0x7e5dd0u: goto label_7e5dd0;
        case 0x7e5dd4u: goto label_7e5dd4;
        case 0x7e5dd8u: goto label_7e5dd8;
        case 0x7e5ddcu: goto label_7e5ddc;
        case 0x7e5de0u: goto label_7e5de0;
        case 0x7e5de4u: goto label_7e5de4;
        case 0x7e5de8u: goto label_7e5de8;
        case 0x7e5decu: goto label_7e5dec;
        case 0x7e5df0u: goto label_7e5df0;
        case 0x7e5df4u: goto label_7e5df4;
        case 0x7e5df8u: goto label_7e5df8;
        case 0x7e5dfcu: goto label_7e5dfc;
        case 0x7e5e00u: goto label_7e5e00;
        case 0x7e5e04u: goto label_7e5e04;
        case 0x7e5e08u: goto label_7e5e08;
        case 0x7e5e0cu: goto label_7e5e0c;
        case 0x7e5e10u: goto label_7e5e10;
        case 0x7e5e14u: goto label_7e5e14;
        case 0x7e5e18u: goto label_7e5e18;
        case 0x7e5e1cu: goto label_7e5e1c;
        case 0x7e5e20u: goto label_7e5e20;
        case 0x7e5e24u: goto label_7e5e24;
        case 0x7e5e28u: goto label_7e5e28;
        case 0x7e5e2cu: goto label_7e5e2c;
        case 0x7e5e30u: goto label_7e5e30;
        case 0x7e5e34u: goto label_7e5e34;
        case 0x7e5e38u: goto label_7e5e38;
        case 0x7e5e3cu: goto label_7e5e3c;
        case 0x7e5e40u: goto label_7e5e40;
        case 0x7e5e44u: goto label_7e5e44;
        default: break;
    }

    ctx->pc = 0x7e5d18u;

label_7e5d18:
    // 0x7e5d18: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x7e5d18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_7e5d1c:
    // 0x7e5d1c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x7e5d1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_7e5d20:
    // 0x7e5d20: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x7e5d20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_7e5d24:
    // 0x7e5d24: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7e5d24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7e5d28:
    // 0x7e5d28: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x7e5d28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_7e5d2c:
    // 0x7e5d2c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x7e5d2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7e5d30:
    // 0x7e5d30: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x7e5d30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_7e5d34:
    // 0x7e5d34: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x7e5d34u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_7e5d38:
    // 0x7e5d38: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x7e5d38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_7e5d3c:
    // 0x7e5d3c: 0x120982d  daddu       $s3, $t1, $zero
    ctx->pc = 0x7e5d3cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_7e5d40:
    // 0x7e5d40: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x7e5d40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_7e5d44:
    // 0x7e5d44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7e5d44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7e5d48:
    // 0x7e5d48: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x7e5d48u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7e5d4c:
    // 0x7e5d4c: 0x8ea2000c  lw          $v0, 0xC($s5)
    ctx->pc = 0x7e5d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
label_7e5d50:
    // 0x7e5d50: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_7e5d54:
    if (ctx->pc == 0x7E5D54u) {
        ctx->pc = 0x7E5D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5D50u;
        // 0x7e5d54: 0x100a02d  daddu       $s4, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E5D58u;
        goto label_7e5d58;
    }
    ctx->pc = 0x7E5D50u;
    {
        const bool branch_taken_0x7e5d50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E5D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5D50u;
        // 0x7e5d54: 0x100a02d  daddu       $s4, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e5d50) {
            ctx->pc = 0x7E5D80u;
            goto label_7e5d80;
        }
    }
    ctx->pc = 0x7E5D58u;
label_7e5d58:
    // 0x7e5d58: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x7e5d58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
label_7e5d5c:
    // 0x7e5d5c: 0x3c070090  lui         $a3, 0x90
    ctx->pc = 0x7e5d5cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)144 << 16));
label_7e5d60:
    // 0x7e5d60: 0x8f821f60  lw          $v0, 0x1F60($gp)
    ctx->pc = 0x7e5d60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8032)));
label_7e5d64:
    // 0x7e5d64: 0x24a51318  addiu       $a1, $a1, 0x1318
    ctx->pc = 0x7e5d64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4888));
label_7e5d68:
    // 0x7e5d68: 0x24e71348  addiu       $a3, $a3, 0x1348
    ctx->pc = 0x7e5d68u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4936));
label_7e5d6c:
    // 0x7e5d6c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7e5d6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7e5d70:
    // 0x7e5d70: 0x40f809  jalr        $v0
label_7e5d74:
    if (ctx->pc == 0x7E5D74u) {
        ctx->pc = 0x7E5D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5D70u;
        // 0x7e5d74: 0x2406008a  addiu       $a2, $zero, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 138));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E5D78u;
        goto label_7e5d78;
    }
    ctx->pc = 0x7E5D70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7E5D78u);
        ctx->pc = 0x7E5D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5D70u;
        // 0x7e5d74: 0x2406008a  addiu       $a2, $zero, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 138));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E5D70u, 0x7E5D78u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7E5D78u;
label_7e5d78:
    // 0x7e5d78: 0x1000002a  b           . + 4 + (0x2A << 2)
label_7e5d7c:
    if (ctx->pc == 0x7E5D7Cu) {
        ctx->pc = 0x7E5D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5D78u;
        // 0x7e5d7c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E5D80u;
        goto label_7e5d80;
    }
    ctx->pc = 0x7E5D78u;
    {
        const bool branch_taken_0x7e5d78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E5D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5D78u;
        // 0x7e5d7c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e5d78) {
            ctx->pc = 0x7E5E24u;
            goto label_7e5e24;
        }
    }
    ctx->pc = 0x7E5D80u;
label_7e5d80:
    // 0x7e5d80: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7e5d80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7e5d84:
    // 0x7e5d84: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7e5d84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7e5d88:
    // 0x7e5d88: 0xc1f96c2  jal         func_7E5B08
label_7e5d8c:
    if (ctx->pc == 0x7E5D8Cu) {
        ctx->pc = 0x7E5D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5D88u;
        // 0x7e5d8c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E5D90u;
        goto label_7e5d90;
    }
    ctx->pc = 0x7E5D88u;
    SET_GPR_U32(ctx, 31, 0x7E5D90u);
    ctx->pc = 0x7E5D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E5D88u;
    // 0x7e5d8c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E5B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E5B08u, 0x7E5D88u, 0x7E5D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E5D90u;
label_7e5d90:
    // 0x7e5d90: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7e5d90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7e5d94:
    // 0x7e5d94: 0x8e020060  lw          $v0, 0x60($s0)
    ctx->pc = 0x7e5d94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
label_7e5d98:
    // 0x7e5d98: 0x14a20004  bne         $a1, $v0, . + 4 + (0x4 << 2)
label_7e5d9c:
    if (ctx->pc == 0x7E5D9Cu) {
        ctx->pc = 0x7E5D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5D98u;
        // 0x7e5d9c: 0x24020034  addiu       $v0, $zero, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E5DA0u;
        goto label_7e5da0;
    }
    ctx->pc = 0x7E5D98u;
    {
        const bool branch_taken_0x7e5d98 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x7E5D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5D98u;
        // 0x7e5d9c: 0x24020034  addiu       $v0, $zero, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e5d98) {
            ctx->pc = 0x7E5DACu;
            goto label_7e5dac;
        }
    }
    ctx->pc = 0x7E5DA0u;
label_7e5da0:
    // 0x7e5da0: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x7e5da0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_7e5da4:
    // 0x7e5da4: 0xae020060  sw          $v0, 0x60($s0)
    ctx->pc = 0x7e5da4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 2));
label_7e5da8:
    // 0x7e5da8: 0x24020034  addiu       $v0, $zero, 0x34
    ctx->pc = 0x7e5da8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
label_7e5dac:
    // 0x7e5dac: 0x8e030064  lw          $v1, 0x64($s0)
    ctx->pc = 0x7e5dacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
label_7e5db0:
    // 0x7e5db0: 0xa21018  mult        $v0, $a1, $v0
    ctx->pc = 0x7e5db0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_7e5db4:
    // 0x7e5db4: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x7e5db4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_7e5db8:
    // 0x7e5db8: 0xae110018  sw          $s1, 0x18($s0)
    ctx->pc = 0x7e5db8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 17));
label_7e5dbc:
    // 0x7e5dbc: 0xae120000  sw          $s2, 0x0($s0)
    ctx->pc = 0x7e5dbcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 18));
label_7e5dc0:
    // 0x7e5dc0: 0xc1ef876  jal         func_7BE1D8
label_7e5dc4:
    if (ctx->pc == 0x7E5DC4u) {
        ctx->pc = 0x7E5DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5DC0u;
        // 0x7e5dc4: 0xae140004  sw          $s4, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E5DC8u;
        goto label_7e5dc8;
    }
    ctx->pc = 0x7E5DC0u;
    SET_GPR_U32(ctx, 31, 0x7E5DC8u);
    ctx->pc = 0x7E5DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E5DC0u;
    // 0x7e5dc4: 0xae140004  sw          $s4, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BE1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BE1D8u, 0x7E5DC0u, 0x7E5DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E5DC8u;
label_7e5dc8:
    // 0x7e5dc8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7e5dc8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7e5dcc:
    // 0x7e5dcc: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
label_7e5dd0:
    if (ctx->pc == 0x7E5DD0u) {
        ctx->pc = 0x7E5DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5DCCu;
        // 0x7e5dd0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E5DD4u;
        goto label_7e5dd4;
    }
    ctx->pc = 0x7E5DCCu;
    {
        const bool branch_taken_0x7e5dcc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E5DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5DCCu;
        // 0x7e5dd0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e5dcc) {
            ctx->pc = 0x7E5E00u;
            goto label_7e5e00;
        }
    }
    ctx->pc = 0x7E5DD4u;
label_7e5dd4:
    // 0x7e5dd4: 0x5462000b  bnel        $v1, $v0, . + 4 + (0xB << 2)
label_7e5dd8:
    if (ctx->pc == 0x7E5DD8u) {
        ctx->pc = 0x7E5DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5DD4u;
        // 0x7e5dd8: 0xae130010  sw          $s3, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E5DDCu;
        goto label_7e5ddc;
    }
    ctx->pc = 0x7E5DD4u;
    {
        const bool branch_taken_0x7e5dd4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x7e5dd4) {
            ctx->pc = 0x7E5DD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E5DD4u;
            // 0x7e5dd8: 0xae130010  sw          $s3, 0x10($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E5E04u;
            goto label_7e5e04;
        }
    }
    ctx->pc = 0x7E5DDCu;
label_7e5ddc:
    // 0x7e5ddc: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x7e5ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
label_7e5de0:
    // 0x7e5de0: 0x24030032  addiu       $v1, $zero, 0x32
    ctx->pc = 0x7e5de0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
label_7e5de4:
    // 0x7e5de4: 0x2621018  mult        $v0, $s3, $v0
    ctx->pc = 0x7e5de4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_7e5de8:
    // 0x7e5de8: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
label_7e5dec:
    if (ctx->pc == 0x7E5DECu) {
        ctx->pc = 0x7E5DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5DE8u;
        // 0x7e5dec: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E5DF0u;
        goto label_7e5df0;
    }
    ctx->pc = 0x7E5DE8u;
    {
        const bool branch_taken_0x7e5de8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e5de8) {
            ctx->pc = 0x7E5DECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E5DE8u;
            // 0x7e5dec: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E5DF0u;
            goto label_7e5df0;
        }
    }
    ctx->pc = 0x7E5DF0u;
label_7e5df0:
    // 0x7e5df0: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x7e5df0u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
label_7e5df4:
    // 0x7e5df4: 0x1012  mflo        $v0
    ctx->pc = 0x7e5df4u;
    SET_GPR_U64(ctx, 2, ctx->lo);
label_7e5df8:
    // 0x7e5df8: 0x10000002  b           . + 4 + (0x2 << 2)
label_7e5dfc:
    if (ctx->pc == 0x7E5DFCu) {
        ctx->pc = 0x7E5DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5DF8u;
        // 0x7e5dfc: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E5E00u;
        goto label_7e5e00;
    }
    ctx->pc = 0x7E5DF8u;
    {
        const bool branch_taken_0x7e5df8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E5DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5DF8u;
        // 0x7e5dfc: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e5df8) {
            ctx->pc = 0x7E5E04u;
            goto label_7e5e04;
        }
    }
    ctx->pc = 0x7E5E00u;
label_7e5e00:
    // 0x7e5e00: 0xae130010  sw          $s3, 0x10($s0)
    ctx->pc = 0x7e5e00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 19));
label_7e5e04:
    // 0x7e5e04: 0xae15001c  sw          $s5, 0x1C($s0)
    ctx->pc = 0x7e5e04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 21));
label_7e5e08:
    // 0x7e5e08: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x7e5e08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
label_7e5e0c:
    // 0x7e5e0c: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x7e5e0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_7e5e10:
    // 0x7e5e10: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x7e5e10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_7e5e14:
    // 0x7e5e14: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x7e5e14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_7e5e18:
    // 0x7e5e18: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x7e5e18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_7e5e1c:
    // 0x7e5e1c: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x7e5e1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
label_7e5e20:
    // 0x7e5e20: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x7e5e20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7e5e24:
    // 0x7e5e24: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x7e5e24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7e5e28:
    // 0x7e5e28: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x7e5e28u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7e5e2c:
    // 0x7e5e2c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x7e5e2cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7e5e30:
    // 0x7e5e30: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x7e5e30u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7e5e34:
    // 0x7e5e34: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x7e5e34u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7e5e38:
    // 0x7e5e38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7e5e38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7e5e3c:
    // 0x7e5e3c: 0x3e00008  jr          $ra
label_7e5e40:
    if (ctx->pc == 0x7E5E40u) {
        ctx->pc = 0x7E5E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5E3Cu;
        // 0x7e5e40: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7E5E44u;
        goto label_7e5e44;
    }
    ctx->pc = 0x7E5E3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E5E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5E3Cu;
        // 0x7e5e40: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E5E3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E5E44u;
label_7e5e44:
    // 0x7e5e44: 0x0  nop
    ctx->pc = 0x7e5e44u;
    // NOP
}
