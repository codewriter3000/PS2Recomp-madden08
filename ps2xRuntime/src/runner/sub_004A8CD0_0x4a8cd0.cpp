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

// Function: sub_004A8CD0
// Address: 0x4a8cd0 - 0x4a8e58
void sub_004A8CD0_0x4a8cd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004A8CD0_0x4a8cd0");
#endif

    switch (ctx->pc) {
        case 0x4a8d24u: goto label_4a8d24;
        case 0x4a8d90u: goto label_4a8d90;
        case 0x4a8db0u: goto label_4a8db0;
        default: break;
    }

    ctx->pc = 0x4a8cd0u;

    // 0x4a8cd0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4a8cd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4a8cd4: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x4a8cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x4a8cd8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4a8cd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4a8cdc: 0x3c08004b  lui         $t0, 0x4B
    ctx->pc = 0x4a8cdcu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)75 << 16));
    // 0x4a8ce0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4a8ce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4a8ce4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4a8ce4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a8ce8: 0x245184d0  addiu       $s1, $v0, -0x7B30
    ctx->pc = 0x4a8ce8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935760));
    // 0x4a8cec: 0x3c09004b  lui         $t1, 0x4B
    ctx->pc = 0x4a8cecu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)75 << 16));
    // 0x4a8cf0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4a8cf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x4a8cf4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4a8cf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a8cf8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x4a8cf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x4a8cfc: 0x2407000c  addiu       $a3, $zero, 0xC
    ctx->pc = 0x4a8cfcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x4a8d00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a8d00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a8d04: 0x25088ca0  addiu       $t0, $t0, -0x7360
    ctx->pc = 0x4a8d04u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294937760));
    // 0x4a8d08: 0x25298c48  addiu       $t1, $t1, -0x73B8
    ctx->pc = 0x4a8d08u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294937672));
    // 0x4a8d0c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4a8d0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a8d10: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x4a8d10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x4a8d14: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x4a8d14u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a8d18: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x4a8d18u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a8d1c: 0xc1f6ba2  jal         func_7DAE88
    ctx->pc = 0x4A8D1Cu;
    SET_GPR_U32(ctx, 31, 0x4A8D24u);
    ctx->pc = 0x4A8D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A8D1Cu;
    // 0x4a8d20: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DAE88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DAE88u, 0x4A8D1Cu, 0x4A8D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A8D24u;
label_4a8d24:
    // 0x4a8d24: 0x2624fff0  addiu       $a0, $s1, -0x10
    ctx->pc = 0x4a8d24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967280));
    // 0x4a8d28: 0x8c870008  lw          $a3, 0x8($a0)
    ctx->pc = 0x4a8d28u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x4a8d2c: 0x10e00007  beqz        $a3, . + 4 + (0x7 << 2)
    ctx->pc = 0x4A8D2Cu;
    {
        const bool branch_taken_0x4a8d2c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A8D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A8D2Cu;
        // 0x4a8d30: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a8d2c) {
            ctx->pc = 0x4A8D4Cu;
            goto label_4a8d4c;
        }
    }
    ctx->pc = 0x4A8D34u;
    // 0x4a8d34: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x4a8d34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x4a8d38: 0x8e25fff0  lw          $a1, -0x10($s1)
    ctx->pc = 0x4a8d38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294967280)));
    // 0x4a8d3c: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x4a8d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x4a8d40: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x4a8d40u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4a8d44: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4A8D44u;
    {
        const bool branch_taken_0x4a8d44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A8D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A8D44u;
        // 0x4a8d48: 0x24e6ffff  addiu       $a2, $a3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a8d44) {
            ctx->pc = 0x4A8D54u;
            goto label_4a8d54;
        }
    }
    ctx->pc = 0x4A8D4Cu;
label_4a8d4c:
    // 0x4a8d4c: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x4A8D4Cu;
    {
        const bool branch_taken_0x4a8d4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A8D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A8D4Cu;
        // 0x4a8d50: 0x8e32fff0  lw          $s2, -0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294967280)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a8d4c) {
            ctx->pc = 0x4A8DE0u;
            goto label_4a8de0;
        }
    }
    ctx->pc = 0x4A8D54u;
label_4a8d54:
    // 0x4a8d54: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x4a8d54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x4a8d58: 0xc31818  mult        $v1, $a2, $v1
    ctx->pc = 0x4a8d58u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4a8d5c: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x4a8d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x4a8d60: 0xa24021  addu        $t0, $a1, $v0
    ctx->pc = 0x4a8d60u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x4a8d64: 0x712821  addu        $a1, $v1, $s1
    ctx->pc = 0x4a8d64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x4a8d68: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x4a8d68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x4a8d6c: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x4a8d6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x4a8d70: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x4a8d70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x4a8d74: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x4a8d74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x4a8d78: 0x1021023  subu        $v0, $t0, $v0
    ctx->pc = 0x4a8d78u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x4a8d7c: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x4a8d7cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4a8d80: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4A8D80u;
    {
        const bool branch_taken_0x4a8d80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A8D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A8D80u;
        // 0x4a8d84: 0x2ce20002  sltiu       $v0, $a3, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a8d80) {
            ctx->pc = 0x4A8D98u;
            goto label_4a8d98;
        }
    }
    ctx->pc = 0x4A8D88u;
    // 0x4a8d88: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x4A8D88u;
    {
        const bool branch_taken_0x4a8d88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A8D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A8D88u;
        // 0x4a8d8c: 0x1109023  subu        $s2, $t0, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a8d88) {
            ctx->pc = 0x4A8DE0u;
            goto label_4a8de0;
        }
    }
    ctx->pc = 0x4A8D90u;
label_4a8d90:
    // 0x4a8d90: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x4A8D90u;
    {
        const bool branch_taken_0x4a8d90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A8D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A8D90u;
        // 0x4a8d94: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a8d90) {
            ctx->pc = 0x4A8DE0u;
            goto label_4a8de0;
        }
    }
    ctx->pc = 0x4A8D98u;
label_4a8d98:
    // 0x4a8d98: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x4A8D98u;
    {
        const bool branch_taken_0x4a8d98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4a8d98) {
            ctx->pc = 0x4A8DE0u;
            goto label_4a8de0;
        }
    }
    ctx->pc = 0x4A8DA0u;
    // 0x4a8da0: 0x10c0000f  beqz        $a2, . + 4 + (0xF << 2)
    ctx->pc = 0x4A8DA0u;
    {
        const bool branch_taken_0x4a8da0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A8DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A8DA0u;
        // 0x4a8da4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a8da0) {
            ctx->pc = 0x4A8DE0u;
            goto label_4a8de0;
        }
    }
    ctx->pc = 0x4A8DA8u;
    // 0x4a8da8: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x4a8da8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a8dac: 0x26250010  addiu       $a1, $s1, 0x10
    ctx->pc = 0x4a8dacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
label_4a8db0:
    // 0x4a8db0: 0x24660001  addiu       $a2, $v1, 0x1
    ctx->pc = 0x4a8db0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x4a8db4: 0x8ca4fff4  lw          $a0, -0xC($a1)
    ctx->pc = 0x4a8db4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294967284)));
    // 0x4a8db8: 0x8ca3fff0  lw          $v1, -0x10($a1)
    ctx->pc = 0x4a8db8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294967280)));
    // 0x4a8dbc: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x4a8dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x4a8dc0: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x4a8dc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x4a8dc4: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x4a8dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x4a8dc8: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x4a8dc8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4a8dcc: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x4A8DCCu;
    {
        const bool branch_taken_0x4a8dcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A8DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A8DCCu;
        // 0x4a8dd0: 0xc0182d  daddu       $v1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a8dcc) {
            ctx->pc = 0x4A8D90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a8d90;
        }
    }
    ctx->pc = 0x4A8DD4u;
    // 0x4a8dd4: 0x67102b  sltu        $v0, $v1, $a3
    ctx->pc = 0x4a8dd4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x4a8dd8: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x4A8DD8u;
    {
        const bool branch_taken_0x4a8dd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A8DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A8DD8u;
        // 0x4a8ddc: 0x24a5000c  addiu       $a1, $a1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a8dd8) {
            ctx->pc = 0x4A8DB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a8db0;
        }
    }
    ctx->pc = 0x4A8DE0u;
label_4a8de0:
    // 0x4a8de0: 0x12400014  beqz        $s2, . + 4 + (0x14 << 2)
    ctx->pc = 0x4A8DE0u;
    {
        const bool branch_taken_0x4a8de0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A8DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A8DE0u;
        // 0x4a8de4: 0x2121821  addu        $v1, $s0, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a8de0) {
            ctx->pc = 0x4A8E34u;
            goto label_4a8e34;
        }
    }
    ctx->pc = 0x4A8DE8u;
    // 0x4a8de8: 0x3c02f0f0  lui         $v0, 0xF0F0
    ctx->pc = 0x4a8de8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61680 << 16));
    // 0x4a8dec: 0x3442f0f0  ori         $v0, $v0, 0xF0F0
    ctx->pc = 0x4a8decu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61680);
    // 0x4a8df0: 0x3c040092  lui         $a0, 0x92
    ctx->pc = 0x4a8df0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
    // 0x4a8df4: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x4a8df4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x4a8df8: 0x248484c0  addiu       $a0, $a0, -0x7B40
    ctx->pc = 0x4a8df8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935744));
    // 0x4a8dfc: 0xac62fffc  sw          $v0, -0x4($v1)
    ctx->pc = 0x4a8dfcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294967292), GPR_U32(ctx, 2));
    // 0x4a8e00: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x4a8e00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x4a8e04: 0x24860010  addiu       $a2, $a0, 0x10
    ctx->pc = 0x4a8e04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x4a8e08: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x4a8e08u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9184C8u));
    // 0x4a8e0c: 0x451818  mult        $v1, $v0, $a1
    ctx->pc = 0x4a8e0cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4a8e10: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x4a8e10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x4a8e14: 0xac520014  sw          $s2, 0x14($v0)
    ctx->pc = 0x4a8e14u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 18));
    // 0x4a8e18: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x4a8e18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x4a8e1c: 0x651818  mult        $v1, $v1, $a1
    ctx->pc = 0x4a8e1cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4a8e20: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x4a8e20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x4a8e24: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x4a8e24u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
    // 0x4a8e28: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x4a8e28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x4a8e2c: 0x451818  mult        $v1, $v0, $a1
    ctx->pc = 0x4a8e2cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4a8e30: 0x669821  addu        $s3, $v1, $a2
    ctx->pc = 0x4a8e30u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_4a8e34:
    // 0x4a8e34: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x4a8e34u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a8e38: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4a8e38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4a8e3c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4a8e3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4a8e40: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4a8e40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a8e44: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x4a8e44u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a8e48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a8e48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a8e4c: 0x3e00008  jr          $ra
    ctx->pc = 0x4A8E4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A8E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A8E4Cu;
        // 0x4a8e50: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A8E4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A8E54u;
    // 0x4a8e54: 0x0  nop
    ctx->pc = 0x4a8e54u;
    // NOP
}
