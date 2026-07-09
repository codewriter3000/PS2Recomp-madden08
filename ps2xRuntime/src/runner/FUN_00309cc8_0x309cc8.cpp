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

// Function: FUN_00309cc8
// Address: 0x309cc8 - 0x30a248
void FUN_00309cc8_0x309cc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00309cc8_0x309cc8");
#endif

    switch (ctx->pc) {
        case 0x309d0cu: goto label_309d0c;
        case 0x309d1cu: goto label_309d1c;
        case 0x309d70u: goto label_309d70;
        case 0x309d7cu: goto label_309d7c;
        case 0x309dc0u: goto label_309dc0;
        case 0x309e68u: goto label_309e68;
        case 0x309e7cu: goto label_309e7c;
        case 0x309e98u: goto label_309e98;
        case 0x309eb0u: goto label_309eb0;
        case 0x309ec4u: goto label_309ec4;
        case 0x309f48u: goto label_309f48;
        case 0x309f54u: goto label_309f54;
        case 0x309f88u: goto label_309f88;
        case 0x309f9cu: goto label_309f9c;
        case 0x309fb8u: goto label_309fb8;
        case 0x309fd0u: goto label_309fd0;
        case 0x309fe4u: goto label_309fe4;
        case 0x30a064u: goto label_30a064;
        case 0x30a080u: goto label_30a080;
        case 0x30a08cu: goto label_30a08c;
        case 0x30a0d8u: goto label_30a0d8;
        case 0x30a0ecu: goto label_30a0ec;
        case 0x30a124u: goto label_30a124;
        case 0x30a148u: goto label_30a148;
        case 0x30a154u: goto label_30a154;
        case 0x30a164u: goto label_30a164;
        case 0x30a174u: goto label_30a174;
        case 0x30a190u: goto label_30a190;
        case 0x30a1a4u: goto label_30a1a4;
        case 0x30a1e0u: goto label_30a1e0;
        case 0x30a1ecu: goto label_30a1ec;
        case 0x30a204u: goto label_30a204;
        case 0x30a218u: goto label_30a218;
        default: break;
    }

    ctx->pc = 0x309cc8u;

    // 0x309cc8: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x309cc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x309ccc: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x309cccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x309cd0: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x309cd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x309cd4: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x309cd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x309cd8: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x309cd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x309cdc: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x309cdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x309ce0: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x309ce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x309ce4: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x309ce4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x309ce8: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x309ce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x309cec: 0x7fbe0070  sq          $fp, 0x70($sp)
    ctx->pc = 0x309cecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 30));
    // 0x309cf0: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x309cf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x309cf4: 0xafa40040  sw          $a0, 0x40($sp)
    ctx->pc = 0x309cf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 4));
    // 0x309cf8: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x309cf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x309cfc: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x309CFCu;
    {
        const bool branch_taken_0x309cfc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x309D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309CFCu;
        // 0x309d00: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309cfc) {
            ctx->pc = 0x309D0Cu;
            goto label_309d0c;
        }
    }
    ctx->pc = 0x309D04u;
    // 0x309d04: 0xc0c26ea  jal         func_309BA8
    ctx->pc = 0x309D04u;
    SET_GPR_U32(ctx, 31, 0x309D0Cu);
    ctx->pc = 0x309BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BA8u, 0x309D04u, 0x309D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x309D0Cu;
label_309d0c:
    // 0x309d0c: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x309d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
    // 0x309d10: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x309d10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x309d14: 0xc0c2272  jal         func_3089C8
    ctx->pc = 0x309D14u;
    SET_GPR_U32(ctx, 31, 0x309D1Cu);
    ctx->pc = 0x309D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x309D14u;
    // 0x309d18: 0x8c443134  lw          $a0, 0x3134($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12596)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3089C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3089C8u, 0x309D14u, 0x309D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x309D1Cu;
label_309d1c:
    // 0x309d1c: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x309d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
    // 0x309d20: 0x8c433110  lw          $v1, 0x3110($v0)
    ctx->pc = 0x309d20u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x973110u));
    // 0x309d24: 0x10600131  beqz        $v1, . + 4 + (0x131 << 2)
    ctx->pc = 0x309D24u;
    {
        const bool branch_taken_0x309d24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x309D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309D24u;
        // 0x309d28: 0x8fa40040  lw          $a0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309d24) {
            ctx->pc = 0x30A1ECu;
            goto label_30a1ec;
        }
    }
    ctx->pc = 0x309D2Cu;
    // 0x309d2c: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x309d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
    // 0x309d30: 0x8c543138  lw          $s4, 0x3138($v0)
    ctx->pc = 0x309d30u;
    SET_GPR_S32(ctx, 20, (int32_t)FAST_READ32(0x973138u));
    // 0x309d34: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x309d34u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x309d38: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x309d38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x309d3c: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x309d3cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x309d40: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x309d40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x309d44: 0x24130003  addiu       $s3, $zero, 0x3
    ctx->pc = 0x309d44u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x309d48: 0x24720004  addiu       $s2, $v1, 0x4
    ctx->pc = 0x309d48u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x309d4c: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x309d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x309d50: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x309d50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x309d54: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x309d54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x309d58: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x309d58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x309d5c: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x309d5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x309d60: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x309d60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x309d64: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x309D64u;
    {
        const bool branch_taken_0x309d64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x309D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309D64u;
        // 0x309d68: 0x8e820000  lw          $v0, 0x0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309d64) {
            ctx->pc = 0x309D9Cu;
            goto label_309d9c;
        }
    }
    ctx->pc = 0x309D6Cu;
    // 0x309d6c: 0x0  nop
    ctx->pc = 0x309d6cu;
    // NOP
label_309d70:
    // 0x309d70: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x309d70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x309d74: 0xc0c9d7c  jal         func_3275F0
    ctx->pc = 0x309D74u;
    SET_GPR_U32(ctx, 31, 0x309D7Cu);
    ctx->pc = 0x309D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x309D74u;
    // 0x309d78: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3275F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3275F0u, 0x309D74u, 0x309D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x309D7Cu;
label_309d7c:
    // 0x309d7c: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x309D7Cu;
    {
        const bool branch_taken_0x309d7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x309d7c) {
            ctx->pc = 0x309D80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x309D7Cu;
            // 0x309d80: 0x8e820000  lw          $v0, 0x0($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x309D98u;
            goto label_309d98;
        }
    }
    ctx->pc = 0x309D84u;
    // 0x309d84: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x309d84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x309d88: 0x50550118  beql        $v0, $s5, . + 4 + (0x118 << 2)
    ctx->pc = 0x309D88u;
    {
        const bool branch_taken_0x309d88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 21));
        if (branch_taken_0x309d88) {
            ctx->pc = 0x309D8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x309D88u;
            // 0x309d8c: 0xae330004  sw          $s3, 0x4($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30A1ECu;
            goto label_30a1ec;
        }
    }
    ctx->pc = 0x309D90u;
    // 0x309d90: 0x10000117  b           . + 4 + (0x117 << 2)
    ctx->pc = 0x309D90u;
    {
        const bool branch_taken_0x309d90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x309D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309D90u;
        // 0x309d94: 0x8fa20040  lw          $v0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309d90) {
            ctx->pc = 0x30A1F0u;
            goto label_30a1f0;
        }
    }
    ctx->pc = 0x309D98u;
label_309d98:
    // 0x309d98: 0x26310008  addiu       $s1, $s1, 0x8
    ctx->pc = 0x309d98u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_309d9c:
    // 0x309d9c: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x309d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x309da0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x309da0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x309da4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x309da4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x309da8: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x309da8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x309dac: 0x1622fff0  bne         $s1, $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x309DACu;
    {
        const bool branch_taken_0x309dac = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x309DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309DACu;
        // 0x309db0: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309dac) {
            ctx->pc = 0x309D70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_309d70;
        }
    }
    ctx->pc = 0x309DB4u;
    // 0x309db4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x309db4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x309db8: 0xc0c9d3a  jal         func_3274E8
    ctx->pc = 0x309DB8u;
    SET_GPR_U32(ctx, 31, 0x309DC0u);
    ctx->pc = 0x309DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x309DB8u;
    // 0x309dbc: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274E8u, 0x309DB8u, 0x309DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x309DC0u;
label_309dc0:
    // 0x309dc0: 0x27a20030  addiu       $v0, $sp, 0x30
    ctx->pc = 0x309dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x309dc4: 0x27a40034  addiu       $a0, $sp, 0x34
    ctx->pc = 0x309dc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x309dc8: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x309dc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x309dcc: 0x27a60018  addiu       $a2, $sp, 0x18
    ctx->pc = 0x309dccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x309dd0: 0x27a20038  addiu       $v0, $sp, 0x38
    ctx->pc = 0x309dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x309dd4: 0xafa40048  sw          $a0, 0x48($sp)
    ctx->pc = 0x309dd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 4));
    // 0x309dd8: 0xafa2004c  sw          $v0, 0x4C($sp)
    ctx->pc = 0x309dd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
    // 0x309ddc: 0xd01823  subu        $v1, $a2, $s0
    ctx->pc = 0x309ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
    // 0x309de0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x309de0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x309de4: 0xafb00030  sw          $s0, 0x30($sp)
    ctx->pc = 0x309de4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 16));
    // 0x309de8: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x309de8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x309dec: 0x328c3  sra         $a1, $v1, 3
    ctx->pc = 0x309decu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 3), 3));
    // 0x309df0: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x309df0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x309df4: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x309df4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x309df8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x309df8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x309dfc: 0xafa60034  sw          $a2, 0x34($sp)
    ctx->pc = 0x309dfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 6));
    // 0x309e00: 0x433821  addu        $a3, $v0, $v1
    ctx->pc = 0x309e00u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x309e04: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x309e04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x309e08: 0xafa70024  sw          $a3, 0x24($sp)
    ctx->pc = 0x309e08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 7));
    // 0x309e0c: 0x10a000f4  beqz        $a1, . + 4 + (0xF4 << 2)
    ctx->pc = 0x309E0Cu;
    {
        const bool branch_taken_0x309e0c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x309E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309E0Cu;
        // 0x309e10: 0xafa70038  sw          $a3, 0x38($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309e0c) {
            ctx->pc = 0x30A1E0u;
            goto label_30a1e0;
        }
    }
    ctx->pc = 0x309E14u;
    // 0x309e14: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x309e14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x309e18: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x309e18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x309e1c: 0x85f021  addu        $fp, $a0, $a1
    ctx->pc = 0x309e1cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x309e20: 0x3c3102a  slt         $v0, $fp, $v1
    ctx->pc = 0x309e20u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 30) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x309e24: 0x10400071  beqz        $v0, . + 4 + (0x71 << 2)
    ctx->pc = 0x309E24u;
    {
        const bool branch_taken_0x309e24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x309E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309E24u;
        // 0x309e28: 0x410c0  sll         $v0, $a0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309e24) {
            ctx->pc = 0x309FECu;
            goto label_309fec;
        }
    }
    ctx->pc = 0x309E2Cu;
    // 0x309e2c: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x309e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x309e30: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x309e30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x309e34: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x309e34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x309e38: 0x14e20024  bne         $a3, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x309E38u;
    {
        const bool branch_taken_0x309e38 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x309E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309E38u;
        // 0x309e3c: 0xafa20024  sw          $v0, 0x24($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309e38) {
            ctx->pc = 0x309ECCu;
            goto label_309ecc;
        }
    }
    ctx->pc = 0x309E40u;
    // 0x309e40: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x309e40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x309e44: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x309e44u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x309e48: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x309e48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x309e4c: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x309e4cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x309e50: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x309e50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x309e54: 0x27b70020  addiu       $s7, $sp, 0x20
    ctx->pc = 0x309e54u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x309e58: 0x629821  addu        $s3, $v1, $v0
    ctx->pc = 0x309e58u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x309e5c: 0x1255000c  beq         $s2, $s5, . + 4 + (0xC << 2)
    ctx->pc = 0x309E5Cu;
    {
        const bool branch_taken_0x309e5c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 21));
        ctx->pc = 0x309E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309E5Cu;
        // 0x309e60: 0x1eb0c0  sll         $s6, $fp, 3 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)SLL32(GPR_U32(ctx, 30), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309e5c) {
            ctx->pc = 0x309E90u;
            goto label_309e90;
        }
    }
    ctx->pc = 0x309E64u;
    // 0x309e64: 0x0  nop
    ctx->pc = 0x309e64u;
    // NOP
label_309e68:
    // 0x309e68: 0x260882d  daddu       $s1, $s3, $zero
    ctx->pc = 0x309e68u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x309e6c: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x309e6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x309e70: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x309e70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x309e74: 0xc0c9d5e  jal         func_327578
    ctx->pc = 0x309E74u;
    SET_GPR_U32(ctx, 31, 0x309E7Cu);
    ctx->pc = 0x309E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x309E74u;
    // 0x309e78: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x309E74u, 0x309E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x309E7Cu;
label_309e7c:
    // 0x309e7c: 0x26520008  addiu       $s2, $s2, 0x8
    ctx->pc = 0x309e7cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x309e80: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x309e80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x309e84: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x309e84u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x309e88: 0x1655fff7  bne         $s2, $s5, . + 4 + (-0x9 << 2)
    ctx->pc = 0x309E88u;
    {
        const bool branch_taken_0x309e88 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 21));
        ctx->pc = 0x309E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309E88u;
        // 0x309e8c: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309e88) {
            ctx->pc = 0x309E68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_309e68;
        }
    }
    ctx->pc = 0x309E90u;
label_309e90:
    // 0x309e90: 0xc0c9d28  jal         func_3274A0
    ctx->pc = 0x309E90u;
    SET_GPR_U32(ctx, 31, 0x309E98u);
    ctx->pc = 0x309E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x309E90u;
    // 0x309e94: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274A0u, 0x309E90u, 0x309E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x309E98u;
label_309e98:
    // 0x309e98: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x309e98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x309e9c: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x309e9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x309ea0: 0x8e900008  lw          $s0, 0x8($s4)
    ctx->pc = 0x309ea0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x309ea4: 0x2d08021  addu        $s0, $s6, $s0
    ctx->pc = 0x309ea4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 16)));
    // 0x309ea8: 0xc0c9d5e  jal         func_327578
    ctx->pc = 0x309EA8u;
    SET_GPR_U32(ctx, 31, 0x309EB0u);
    ctx->pc = 0x309EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x309EA8u;
    // 0x309eac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x309EA8u, 0x309EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x309EB0u;
label_309eb0:
    // 0x309eb0: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x309eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x309eb4: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x309eb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x309eb8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x309eb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x309ebc: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x309EBCu;
    SET_GPR_U32(ctx, 31, 0x309EC4u);
    ctx->pc = 0x309EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x309EBCu;
    // 0x309ec0: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x309EBCu, 0x309EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x309EC4u;
label_309ec4:
    // 0x309ec4: 0x100000c6  b           . + 4 + (0xC6 << 2)
    ctx->pc = 0x309EC4u;
    {
        const bool branch_taken_0x309ec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x309EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309EC4u;
        // 0x309ec8: 0xae9e0000  sw          $fp, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309ec4) {
            ctx->pc = 0x30A1E0u;
            goto label_30a1e0;
        }
    }
    ctx->pc = 0x309ECCu;
label_309ecc:
    // 0x309ecc: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x309eccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x309ed0: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x309ed0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x309ed4: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x309ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x309ed8: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x309ed8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x309edc: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x309edcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x309ee0: 0x27b70020  addiu       $s7, $sp, 0x20
    ctx->pc = 0x309ee0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x309ee4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x309ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x309ee8: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x309ee8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x309eec: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x309eecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x309ef0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x309ef0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x309ef4: 0x2272023  subu        $a0, $s1, $a3
    ctx->pc = 0x309ef4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 7)));
    // 0x309ef8: 0x1eb0c0  sll         $s6, $fp, 3
    ctx->pc = 0x309ef8u;
    SET_GPR_S32(ctx, 22, (int32_t)SLL32(GPR_U32(ctx, 30), 3));
    // 0x309efc: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x309efcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x309f00: 0x490c3  sra         $s2, $a0, 3
    ctx->pc = 0x309f00u;
    SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 4), 3));
    // 0x309f04: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x309f04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x309f08: 0x1220c0  sll         $a0, $s2, 3
    ctx->pc = 0x309f08u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
    // 0x309f0c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x309f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x309f10: 0x2631fff8  addiu       $s1, $s1, -0x8
    ctx->pc = 0x309f10u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967288));
    // 0x309f14: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x309f14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x309f18: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x309f18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x309f1c: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x309f1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x309f20: 0xe31823  subu        $v1, $a3, $v1
    ctx->pc = 0x309f20u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x309f24: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x309f24u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x309f28: 0x8e820008  lw          $v0, 0x8($s4)
    ctx->pc = 0x309f28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x309f2c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x309f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x309f30: 0xa28021  addu        $s0, $a1, $v0
    ctx->pc = 0x309f30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x309f34: 0x2048021  addu        $s0, $s0, $a0
    ctx->pc = 0x309f34u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x309f38: 0x1246000c  beq         $s2, $a2, . + 4 + (0xC << 2)
    ctx->pc = 0x309F38u;
    {
        const bool branch_taken_0x309f38 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 6));
        ctx->pc = 0x309F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309F38u;
        // 0x309f3c: 0x2610fff8  addiu       $s0, $s0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309f38) {
            ctx->pc = 0x309F6Cu;
            goto label_309f6c;
        }
    }
    ctx->pc = 0x309F40u;
    // 0x309f40: 0x2413ffff  addiu       $s3, $zero, -0x1
    ctx->pc = 0x309f40u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x309f44: 0x0  nop
    ctx->pc = 0x309f44u;
    // NOP
label_309f48:
    // 0x309f48: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x309f48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x309f4c: 0xc0c9d5e  jal         func_327578
    ctx->pc = 0x309F4Cu;
    SET_GPR_U32(ctx, 31, 0x309F54u);
    ctx->pc = 0x309F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x309F4Cu;
    // 0x309f50: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x309F4Cu, 0x309F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x309F54u;
label_309f54:
    // 0x309f54: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x309f54u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x309f58: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x309f58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x309f5c: 0x2631fff8  addiu       $s1, $s1, -0x8
    ctx->pc = 0x309f5cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967288));
    // 0x309f60: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x309f60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x309f64: 0x1653fff8  bne         $s2, $s3, . + 4 + (-0x8 << 2)
    ctx->pc = 0x309F64u;
    {
        const bool branch_taken_0x309f64 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 19));
        ctx->pc = 0x309F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309F64u;
        // 0x309f68: 0x2610fff8  addiu       $s0, $s0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309f64) {
            ctx->pc = 0x309F48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_309f48;
        }
    }
    ctx->pc = 0x309F6Cu;
label_309f6c:
    // 0x309f6c: 0x8fa40044  lw          $a0, 0x44($sp)
    ctx->pc = 0x309f6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x309f70: 0x8fa20048  lw          $v0, 0x48($sp)
    ctx->pc = 0x309f70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x309f74: 0x8c920000  lw          $s2, 0x0($a0)
    ctx->pc = 0x309f74u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x309f78: 0x8fa4004c  lw          $a0, 0x4C($sp)
    ctx->pc = 0x309f78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x309f7c: 0x8c550000  lw          $s5, 0x0($v0)
    ctx->pc = 0x309f7cu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x309f80: 0x1255000b  beq         $s2, $s5, . + 4 + (0xB << 2)
    ctx->pc = 0x309F80u;
    {
        const bool branch_taken_0x309f80 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 21));
        ctx->pc = 0x309F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309F80u;
        // 0x309f84: 0x8c930000  lw          $s3, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309f80) {
            ctx->pc = 0x309FB0u;
            goto label_309fb0;
        }
    }
    ctx->pc = 0x309F88u;
label_309f88:
    // 0x309f88: 0x260882d  daddu       $s1, $s3, $zero
    ctx->pc = 0x309f88u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x309f8c: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x309f8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x309f90: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x309f90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x309f94: 0xc0c9d5e  jal         func_327578
    ctx->pc = 0x309F94u;
    SET_GPR_U32(ctx, 31, 0x309F9Cu);
    ctx->pc = 0x309F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x309F94u;
    // 0x309f98: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x309F94u, 0x309F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x309F9Cu;
label_309f9c:
    // 0x309f9c: 0x26520008  addiu       $s2, $s2, 0x8
    ctx->pc = 0x309f9cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x309fa0: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x309fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x309fa4: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x309fa4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x309fa8: 0x1655fff7  bne         $s2, $s5, . + 4 + (-0x9 << 2)
    ctx->pc = 0x309FA8u;
    {
        const bool branch_taken_0x309fa8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 21));
        ctx->pc = 0x309FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309FA8u;
        // 0x309fac: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309fa8) {
            ctx->pc = 0x309F88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_309f88;
        }
    }
    ctx->pc = 0x309FB0u;
label_309fb0:
    // 0x309fb0: 0xc0c9d28  jal         func_3274A0
    ctx->pc = 0x309FB0u;
    SET_GPR_U32(ctx, 31, 0x309FB8u);
    ctx->pc = 0x309FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x309FB0u;
    // 0x309fb4: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274A0u, 0x309FB0u, 0x309FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x309FB8u;
label_309fb8:
    // 0x309fb8: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x309fb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x309fbc: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x309fbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x309fc0: 0x8e900008  lw          $s0, 0x8($s4)
    ctx->pc = 0x309fc0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x309fc4: 0x2d08021  addu        $s0, $s6, $s0
    ctx->pc = 0x309fc4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 16)));
    // 0x309fc8: 0xc0c9d5e  jal         func_327578
    ctx->pc = 0x309FC8u;
    SET_GPR_U32(ctx, 31, 0x309FD0u);
    ctx->pc = 0x309FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x309FC8u;
    // 0x309fcc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x309FC8u, 0x309FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x309FD0u;
label_309fd0:
    // 0x309fd0: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x309fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x309fd4: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x309fd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x309fd8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x309fd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x309fdc: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x309FDCu;
    SET_GPR_U32(ctx, 31, 0x309FE4u);
    ctx->pc = 0x309FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x309FDCu;
    // 0x309fe0: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x309FDCu, 0x309FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x309FE4u;
label_309fe4:
    // 0x309fe4: 0x1000007e  b           . + 4 + (0x7E << 2)
    ctx->pc = 0x309FE4u;
    {
        const bool branch_taken_0x309fe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x309FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x309FE4u;
        // 0x309fe8: 0xae9e0000  sw          $fp, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x309fe4) {
            ctx->pc = 0x30A1E0u;
            goto label_30a1e0;
        }
    }
    ctx->pc = 0x309FECu;
label_309fec:
    // 0x309fec: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x309fecu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x309ff0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x309ff0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x309ff4: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x309ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x309ff8: 0x27a4003c  addiu       $a0, $sp, 0x3C
    ctx->pc = 0x309ff8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x309ffc: 0xafa40054  sw          $a0, 0x54($sp)
    ctx->pc = 0x309ffcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 4));
    // 0x30a000: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x30a000u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x30a004: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x30a004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x30a008: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x30a008u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x30a00c: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x30a00cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x30a010: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x30a010u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x30a014: 0x44150800  mfc1        $s5, $f1
    ctx->pc = 0x30a014u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 21, bits); }
    // 0x30a018: 0xe31823  subu        $v1, $a3, $v1
    ctx->pc = 0x30a018u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x30a01c: 0x8e840004  lw          $a0, 0x4($s4)
    ctx->pc = 0x30a01cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x30a020: 0x318c3  sra         $v1, $v1, 3
    ctx->pc = 0x30a020u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 3));
    // 0x30a024: 0x2be102a  slt         $v0, $s5, $fp
    ctx->pc = 0x30a024u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 30)) ? 1 : 0);
    // 0x30a028: 0x3c2a80b  movn        $s5, $fp, $v0
    ctx->pc = 0x30a028u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 30));
    // 0x30a02c: 0x95202a  slt         $a0, $a0, $s5
    ctx->pc = 0x30a02cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x30a030: 0x1080005c  beqz        $a0, . + 4 + (0x5C << 2)
    ctx->pc = 0x30A030u;
    {
        const bool branch_taken_0x30a030 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x30A034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A030u;
        // 0x30a034: 0xafa30050  sw          $v1, 0x50($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30a030) {
            ctx->pc = 0x30A1A4u;
            goto label_30a1a4;
        }
    }
    ctx->pc = 0x30A038u;
    // 0x30a038: 0x2aa20002  slti        $v0, $s5, 0x2
    ctx->pc = 0x30a038u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x30a03c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x30A03Cu;
    {
        const bool branch_taken_0x30a03c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x30A040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A03Cu;
        // 0x30a040: 0x26b00001  addiu       $s0, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30a03c) {
            ctx->pc = 0x30A04Cu;
            goto label_30a04c;
        }
    }
    ctx->pc = 0x30A044u;
    // 0x30a044: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x30A044u;
    {
        const bool branch_taken_0x30a044 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30A048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A044u;
        // 0x30a048: 0xae950004  sw          $s5, 0x4($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30a044) {
            ctx->pc = 0x30A1A4u;
            goto label_30a1a4;
        }
    }
    ctx->pc = 0x30A04Cu;
label_30a04c:
    // 0x30a04c: 0x2682000c  addiu       $v0, $s4, 0xC
    ctx->pc = 0x30a04cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 12));
    // 0x30a050: 0x1020c0  sll         $a0, $s0, 3
    ctx->pc = 0x30a050u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x30a054: 0xafa20058  sw          $v0, 0x58($sp)
    ctx->pc = 0x30a054u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 2));
    // 0x30a058: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x30a058u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x30a05c: 0xc1f2036  jal         func_7C80D8
    ctx->pc = 0x30A05Cu;
    SET_GPR_U32(ctx, 31, 0x30A064u);
    ctx->pc = 0x30A060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30A05Cu;
    // 0x30a060: 0x2a0882d  daddu       $s1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80D8u, 0x30A05Cu, 0x30A064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30A064u;
label_30a064:
    // 0x30a064: 0x245e0010  addiu       $fp, $v0, 0x10
    ctx->pc = 0x30a064u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x30a068: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x30a068u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
    // 0x30a06c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x30a06cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x30a070: 0x3c0802d  daddu       $s0, $fp, $zero
    ctx->pc = 0x30a070u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30a074: 0x12a30008  beq         $s5, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x30A074u;
    {
        const bool branch_taken_0x30a074 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 3));
        ctx->pc = 0x30A078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A074u;
        // 0x30a078: 0x27b70020  addiu       $s7, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30a074) {
            ctx->pc = 0x30A098u;
            goto label_30a098;
        }
    }
    ctx->pc = 0x30A07Cu;
    // 0x30a07c: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x30a07cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_30a080:
    // 0x30a080: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30a080u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30a084: 0xc0c9d28  jal         func_3274A0
    ctx->pc = 0x30A084u;
    SET_GPR_U32(ctx, 31, 0x30A08Cu);
    ctx->pc = 0x30A088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30A084u;
    // 0x30a088: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274A0u, 0x30A084u, 0x30A08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30A08Cu;
label_30a08c:
    // 0x30a08c: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x30a08cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x30a090: 0x1632fffb  bne         $s1, $s2, . + 4 + (-0x5 << 2)
    ctx->pc = 0x30A090u;
    {
        const bool branch_taken_0x30a090 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 18));
        ctx->pc = 0x30A094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A090u;
        // 0x30a094: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30a090) {
            ctx->pc = 0x30A080u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_30a080;
        }
    }
    ctx->pc = 0x30A098u;
label_30a098:
    // 0x30a098: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x30a098u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x30a09c: 0x3c0b02d  daddu       $s6, $fp, $zero
    ctx->pc = 0x30a09cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30a0a0: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x30a0a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x30a0a4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x30a0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x30a0a8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x30a0a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x30a0ac: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x30a0acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x30a0b0: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x30a0b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x30a0b4: 0x60902d  daddu       $s2, $v1, $zero
    ctx->pc = 0x30a0b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30a0b8: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x30a0b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x30a0bc: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x30a0bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x30a0c0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x30a0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x30a0c4: 0x439821  addu        $s3, $v0, $v1
    ctx->pc = 0x30a0c4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x30a0c8: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x30a0c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x30a0cc: 0x1253000c  beq         $s2, $s3, . + 4 + (0xC << 2)
    ctx->pc = 0x30A0CCu;
    {
        const bool branch_taken_0x30a0cc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 19));
        ctx->pc = 0x30A0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A0CCu;
        // 0x30a0d0: 0xafb30024  sw          $s3, 0x24($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30a0cc) {
            ctx->pc = 0x30A100u;
            goto label_30a100;
        }
    }
    ctx->pc = 0x30A0D4u;
    // 0x30a0d4: 0x0  nop
    ctx->pc = 0x30a0d4u;
    // NOP
label_30a0d8:
    // 0x30a0d8: 0x2c0882d  daddu       $s1, $s6, $zero
    ctx->pc = 0x30a0d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30a0dc: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x30a0dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30a0e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x30a0e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30a0e4: 0xc0c9d5e  jal         func_327578
    ctx->pc = 0x30A0E4u;
    SET_GPR_U32(ctx, 31, 0x30A0ECu);
    ctx->pc = 0x30A0E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30A0E4u;
    // 0x30a0e8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x30A0E4u, 0x30A0ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30A0ECu;
label_30a0ec:
    // 0x30a0ec: 0x26520008  addiu       $s2, $s2, 0x8
    ctx->pc = 0x30a0ecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x30a0f0: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x30a0f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x30a0f4: 0x26d60008  addiu       $s6, $s6, 0x8
    ctx->pc = 0x30a0f4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
    // 0x30a0f8: 0x1653fff7  bne         $s2, $s3, . + 4 + (-0x9 << 2)
    ctx->pc = 0x30A0F8u;
    {
        const bool branch_taken_0x30a0f8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 19));
        ctx->pc = 0x30A0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A0F8u;
        // 0x30a0fc: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30a0f8) {
            ctx->pc = 0x30A0D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_30a0d8;
        }
    }
    ctx->pc = 0x30A100u;
label_30a100:
    // 0x30a100: 0xae950004  sw          $s5, 0x4($s4)
    ctx->pc = 0x30a100u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 21));
    // 0x30a104: 0x8e910008  lw          $s1, 0x8($s4)
    ctx->pc = 0x30a104u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x30a108: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x30a108u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x30a10c: 0x52240016  beql        $s1, $a0, . + 4 + (0x16 << 2)
    ctx->pc = 0x30A10Cu;
    {
        const bool branch_taken_0x30a10c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 4));
        if (branch_taken_0x30a10c) {
            ctx->pc = 0x30A110u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30A10Cu;
            // 0x30a110: 0xae9e0008  sw          $fp, 0x8($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 30));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30A168u;
            goto label_30a168;
        }
    }
    ctx->pc = 0x30A114u;
    // 0x30a114: 0x56200006  bnel        $s1, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x30A114u;
    {
        const bool branch_taken_0x30a114 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x30a114) {
            ctx->pc = 0x30A118u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30A114u;
            // 0x30a118: 0x8e22fff0  lw          $v0, -0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294967280)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30A130u;
            goto label_30a130;
        }
    }
    ctx->pc = 0x30A11Cu;
    // 0x30a11c: 0xc1f2036  jal         func_7C80D8
    ctx->pc = 0x30A11Cu;
    SET_GPR_U32(ctx, 31, 0x30A124u);
    ctx->pc = 0x30A120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30A11Cu;
    // 0x30a120: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80D8u, 0x30A11Cu, 0x30A124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30A124u;
label_30a124:
    // 0x30a124: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x30A124u;
    {
        const bool branch_taken_0x30a124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30A128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A124u;
        // 0x30a128: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30a124) {
            ctx->pc = 0x30A164u;
            goto label_30a164;
        }
    }
    ctx->pc = 0x30A12Cu;
    // 0x30a12c: 0x0  nop
    ctx->pc = 0x30a12cu;
    // NOP
label_30a130:
    // 0x30a130: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x30a130u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x30a134: 0x2228021  addu        $s0, $s1, $v0
    ctx->pc = 0x30a134u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x30a138: 0x12300008  beq         $s1, $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x30A138u;
    {
        const bool branch_taken_0x30a138 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 16));
        ctx->pc = 0x30A13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A138u;
        // 0x30a13c: 0x2632fff0  addiu       $s2, $s1, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30a138) {
            ctx->pc = 0x30A15Cu;
            goto label_30a15c;
        }
    }
    ctx->pc = 0x30A140u;
    // 0x30a140: 0x2610fff8  addiu       $s0, $s0, -0x8
    ctx->pc = 0x30a140u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
    // 0x30a144: 0x0  nop
    ctx->pc = 0x30a144u;
    // NOP
label_30a148:
    // 0x30a148: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x30a148u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x30a14c: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x30A14Cu;
    SET_GPR_U32(ctx, 31, 0x30A154u);
    ctx->pc = 0x30A150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30A14Cu;
    // 0x30a150: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x30A14Cu, 0x30A154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30A154u;
label_30a154:
    // 0x30a154: 0x1630fffc  bne         $s1, $s0, . + 4 + (-0x4 << 2)
    ctx->pc = 0x30A154u;
    {
        const bool branch_taken_0x30a154 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 16));
        ctx->pc = 0x30A158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A154u;
        // 0x30a158: 0x2610fff8  addiu       $s0, $s0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30a154) {
            ctx->pc = 0x30A148u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_30a148;
        }
    }
    ctx->pc = 0x30A15Cu;
label_30a15c:
    // 0x30a15c: 0xc1f2046  jal         func_7C8118
    ctx->pc = 0x30A15Cu;
    SET_GPR_U32(ctx, 31, 0x30A164u);
    ctx->pc = 0x30A160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30A15Cu;
    // 0x30a160: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8118u, 0x30A15Cu, 0x30A164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30A164u;
label_30a164:
    // 0x30a164: 0xae9e0008  sw          $fp, 0x8($s4)
    ctx->pc = 0x30a164u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 30));
label_30a168:
    // 0x30a168: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x30a168u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30a16c: 0xc0c9d28  jal         func_3274A0
    ctx->pc = 0x30A16Cu;
    SET_GPR_U32(ctx, 31, 0x30A174u);
    ctx->pc = 0x30A170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30A16Cu;
    // 0x30a170: 0x8e900000  lw          $s0, 0x0($s4) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274A0u, 0x30A16Cu, 0x30A174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30A174u;
label_30a174:
    // 0x30a174: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x30a174u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x30a178: 0x1080c0  sll         $s0, $s0, 3
    ctx->pc = 0x30a178u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x30a17c: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x30a17cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30a180: 0x8e820008  lw          $v0, 0x8($s4)
    ctx->pc = 0x30a180u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x30a184: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x30a184u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x30a188: 0xc0c9d5e  jal         func_327578
    ctx->pc = 0x30A188u;
    SET_GPR_U32(ctx, 31, 0x30A190u);
    ctx->pc = 0x30A18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30A188u;
    // 0x30a18c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x30A188u, 0x30A190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30A190u;
label_30a190:
    // 0x30a190: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x30a190u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x30a194: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x30a194u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30a198: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x30a198u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x30a19c: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x30A19Cu;
    SET_GPR_U32(ctx, 31, 0x30A1A4u);
    ctx->pc = 0x30A1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30A19Cu;
    // 0x30a1a0: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x30A19Cu, 0x30A1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30A1A4u;
label_30a1a4:
    // 0x30a1a4: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x30a1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x30a1a8: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x30a1a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x30a1ac: 0x8e880008  lw          $t0, 0x8($s4)
    ctx->pc = 0x30a1acu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x30a1b0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x30a1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x30a1b4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x30a1b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x30a1b8: 0x8fa50044  lw          $a1, 0x44($sp)
    ctx->pc = 0x30a1b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x30a1bc: 0x1031821  addu        $v1, $t0, $v1
    ctx->pc = 0x30a1bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x30a1c0: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x30a1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x30a1c4: 0x8fa60048  lw          $a2, 0x48($sp)
    ctx->pc = 0x30a1c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x30a1c8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x30a1c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30a1cc: 0x8fa70054  lw          $a3, 0x54($sp)
    ctx->pc = 0x30a1ccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x30a1d0: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x30a1d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x30a1d4: 0xafa3003c  sw          $v1, 0x3C($sp)
    ctx->pc = 0x30a1d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 3));
    // 0x30a1d8: 0xc0c9c2a  jal         func_3270A8
    ctx->pc = 0x30A1D8u;
    SET_GPR_U32(ctx, 31, 0x30A1E0u);
    ctx->pc = 0x30A1DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30A1D8u;
    // 0x30a1dc: 0xafa80020  sw          $t0, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3270A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3270A8u, 0x30A1D8u, 0x30A1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30A1E0u;
label_30a1e0:
    // 0x30a1e0: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x30a1e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x30a1e4: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x30A1E4u;
    SET_GPR_U32(ctx, 31, 0x30A1ECu);
    ctx->pc = 0x30A1E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30A1E4u;
    // 0x30a1e8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x30A1E4u, 0x30A1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30A1ECu;
label_30a1ec:
    // 0x30a1ec: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x30a1ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_30a1f0:
    // 0x30a1f0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x30a1f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x30a1f4: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x30A1F4u;
    {
        const bool branch_taken_0x30a1f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x30A1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A1F4u;
        // 0x30a1f8: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30a1f4) {
            ctx->pc = 0x30A21Cu;
            goto label_30a21c;
        }
    }
    ctx->pc = 0x30A1FCu;
    // 0x30a1fc: 0xc0c26ee  jal         func_309BB8
    ctx->pc = 0x30A1FCu;
    SET_GPR_U32(ctx, 31, 0x30A204u);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x30A1FCu, 0x30A204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30A204u;
label_30a204:
    // 0x30a204: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x30A204u;
    {
        const bool branch_taken_0x30a204 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30A208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A204u;
        // 0x30a208: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30a204) {
            ctx->pc = 0x30A21Cu;
            goto label_30a21c;
        }
    }
    ctx->pc = 0x30A20Cu;
    // 0x30a20c: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x30a20cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x30a210: 0xc0c26f2  jal         func_309BC8
    ctx->pc = 0x30A210u;
    SET_GPR_U32(ctx, 31, 0x30A218u);
    ctx->pc = 0x30A214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30A210u;
    // 0x30a214: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x30A210u, 0x30A218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30A218u;
label_30a218:
    // 0x30a218: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x30a218u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_30a21c:
    // 0x30a21c: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x30a21cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x30a220: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x30a220u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x30a224: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x30a224u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x30a228: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x30a228u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x30a22c: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x30a22cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x30a230: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x30a230u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x30a234: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x30a234u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x30a238: 0x7bbe0070  lq          $fp, 0x70($sp)
    ctx->pc = 0x30a238u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x30a23c: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x30a23cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x30a240: 0x3e00008  jr          $ra
    ctx->pc = 0x30A240u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30A244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A240u;
        // 0x30a244: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30A240u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30A248u;
}
