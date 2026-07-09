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

// Function: FUN_00461ce8
// Address: 0x461ce8 - 0x461fd8
void FUN_00461ce8_0x461ce8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00461ce8_0x461ce8");
#endif

    switch (ctx->pc) {
        case 0x461d34u: goto label_461d34;
        case 0x461d48u: goto label_461d48;
        case 0x461d58u: goto label_461d58;
        case 0x461d78u: goto label_461d78;
        case 0x461d80u: goto label_461d80;
        case 0x461d94u: goto label_461d94;
        case 0x461da4u: goto label_461da4;
        case 0x461db4u: goto label_461db4;
        case 0x461dc8u: goto label_461dc8;
        case 0x461dd4u: goto label_461dd4;
        case 0x461de8u: goto label_461de8;
        case 0x461df0u: goto label_461df0;
        case 0x461e04u: goto label_461e04;
        case 0x461e14u: goto label_461e14;
        case 0x461e2cu: goto label_461e2c;
        case 0x461e38u: goto label_461e38;
        case 0x461e44u: goto label_461e44;
        case 0x461e4cu: goto label_461e4c;
        case 0x461e60u: goto label_461e60;
        case 0x461e70u: goto label_461e70;
        case 0x461e8cu: goto label_461e8c;
        case 0x461e98u: goto label_461e98;
        case 0x461ea8u: goto label_461ea8;
        case 0x461eb0u: goto label_461eb0;
        case 0x461ec4u: goto label_461ec4;
        case 0x461ed4u: goto label_461ed4;
        case 0x461ee4u: goto label_461ee4;
        case 0x461ef8u: goto label_461ef8;
        case 0x461f04u: goto label_461f04;
        case 0x461f14u: goto label_461f14;
        case 0x461f1cu: goto label_461f1c;
        case 0x461f30u: goto label_461f30;
        case 0x461f40u: goto label_461f40;
        case 0x461f5cu: goto label_461f5c;
        case 0x461f68u: goto label_461f68;
        case 0x461f70u: goto label_461f70;
        case 0x461f78u: goto label_461f78;
        case 0x461f8cu: goto label_461f8c;
        case 0x461fa4u: goto label_461fa4;
        case 0x461fb0u: goto label_461fb0;
        default: break;
    }

    ctx->pc = 0x461ce8u;

    // 0x461ce8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x461ce8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x461cec: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x461cecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x461cf0: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x461cf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x461cf4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x461cf4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x461cf8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x461cf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x461cfc: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x461cfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x461d00: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x461d00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x461d04: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x461d04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x461d08: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x461d08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x461d0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x461d0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x461d10: 0x8e02004c  lw          $v0, 0x4C($s0)
    ctx->pc = 0x461d10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x461d14: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x461D14u;
    {
        const bool branch_taken_0x461d14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x461D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461D14u;
        // 0x461d18: 0x2411001e  addiu       $s1, $zero, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x461d14) {
            ctx->pc = 0x461D3Cu;
            goto label_461d3c;
        }
    }
    ctx->pc = 0x461D1Cu;
    // 0x461d1c: 0x8e020050  lw          $v0, 0x50($s0)
    ctx->pc = 0x461d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x461d20: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x461D20u;
    {
        const bool branch_taken_0x461d20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x461d20) {
            ctx->pc = 0x461D24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x461D20u;
            // 0x461d24: 0x8e040038  lw          $a0, 0x38($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x461D40u;
            goto label_461d40;
        }
    }
    ctx->pc = 0x461D28u;
    // 0x461d28: 0xae000050  sw          $zero, 0x50($s0)
    ctx->pc = 0x461d28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 0));
    // 0x461d2c: 0xc118544  jal         func_461510
    ctx->pc = 0x461D2Cu;
    SET_GPR_U32(ctx, 31, 0x461D34u);
    ctx->pc = 0x461D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461D2Cu;
    // 0x461d30: 0x26160058  addiu       $s6, $s0, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x461510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x461510u, 0x461D2Cu, 0x461D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461D34u;
label_461d34:
    // 0x461d34: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x461D34u;
    {
        const bool branch_taken_0x461d34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x461D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461D34u;
        // 0x461d38: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x461d34) {
            ctx->pc = 0x461D60u;
            goto label_461d60;
        }
    }
    ctx->pc = 0x461D3Cu;
label_461d3c:
    // 0x461d3c: 0x8e040038  lw          $a0, 0x38($s0)
    ctx->pc = 0x461d3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_461d40:
    // 0x461d40: 0xc102b2c  jal         func_40ACB0
    ctx->pc = 0x461D40u;
    SET_GPR_U32(ctx, 31, 0x461D48u);
    ctx->pc = 0x461D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461D40u;
    // 0x461d44: 0x8e05003c  lw          $a1, 0x3C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40ACB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40ACB0u, 0x461D40u, 0x461D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461D48u;
label_461d48:
    // 0x461d48: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x461d48u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x461d4c: 0x8e040038  lw          $a0, 0x38($s0)
    ctx->pc = 0x461d4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x461d50: 0xc102bc0  jal         func_40AF00
    ctx->pc = 0x461D50u;
    SET_GPR_U32(ctx, 31, 0x461D58u);
    ctx->pc = 0x461D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461D50u;
    // 0x461d54: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40AF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40AF00u, 0x461D50u, 0x461D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461D58u;
label_461d58:
    // 0x461d58: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x461d58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x461d5c: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x461d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_461d60:
    // 0x461d60: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x461D60u;
    {
        const bool branch_taken_0x461d60 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x461D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461D60u;
        // 0x461d64: 0x2402001b  addiu       $v0, $zero, 0x1B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
        ctx->in_delay_slot = false;
        if (branch_taken_0x461d60) {
            ctx->pc = 0x461D70u;
            goto label_461d70;
        }
    }
    ctx->pc = 0x461D68u;
    // 0x461d68: 0x1622004d  bne         $s1, $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x461D68u;
    {
        const bool branch_taken_0x461d68 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x461d68) {
            ctx->pc = 0x461EA0u;
            goto label_461ea0;
        }
    }
    ctx->pc = 0x461D70u;
label_461d70:
    // 0x461d70: 0xc117a02  jal         func_45E808
    ctx->pc = 0x461D70u;
    SET_GPR_U32(ctx, 31, 0x461D78u);
    ctx->pc = 0x461D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461D70u;
    // 0x461d74: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x461D70u, 0x461D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461D78u;
label_461d78:
    // 0x461d78: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x461D78u;
    SET_GPR_U32(ctx, 31, 0x461D80u);
    ctx->pc = 0x461D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461D78u;
    // 0x461d7c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x461D78u, 0x461D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461D80u;
label_461d80:
    // 0x461d80: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x461d80u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x461d84: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x461d84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x461d88: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x461d88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x461d8c: 0xc115ce6  jal         func_457398
    ctx->pc = 0x461D8Cu;
    SET_GPR_U32(ctx, 31, 0x461D94u);
    ctx->pc = 0x461D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461D8Cu;
    // 0x461d90: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x461D8Cu, 0x461D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461D94u;
label_461d94:
    // 0x461d94: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x461d94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x461d98: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x461d98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x461d9c: 0xc115cd0  jal         func_457340
    ctx->pc = 0x461D9Cu;
    SET_GPR_U32(ctx, 31, 0x461DA4u);
    ctx->pc = 0x461DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461D9Cu;
    // 0x461da0: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x461D9Cu, 0x461DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461DA4u;
label_461da4:
    // 0x461da4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x461da4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x461da8: 0x24635b40  addiu       $v1, $v1, 0x5B40
    ctx->pc = 0x461da8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23360));
    // 0x461dac: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x461DACu;
    SET_GPR_U32(ctx, 31, 0x461DB4u);
    ctx->pc = 0x461DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461DACu;
    // 0x461db0: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x461DACu, 0x461DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461DB4u;
label_461db4:
    // 0x461db4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x461db4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x461db8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x461db8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x461dbc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x461dbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x461dc0: 0xc116ece  jal         func_45BB38
    ctx->pc = 0x461DC0u;
    SET_GPR_U32(ctx, 31, 0x461DC8u);
    ctx->pc = 0x461DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461DC0u;
    // 0x461dc4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x461DC0u, 0x461DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461DC8u;
label_461dc8:
    // 0x461dc8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x461dc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x461dcc: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x461DCCu;
    SET_GPR_U32(ctx, 31, 0x461DD4u);
    ctx->pc = 0x461DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461DCCu;
    // 0x461dd0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x461DCCu, 0x461DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461DD4u;
label_461dd4:
    // 0x461dd4: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x461dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x461dd8: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x461dd8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x461ddc: 0x2474fa18  addiu       $s4, $v1, -0x5E8
    ctx->pc = 0x461ddcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965784));
    // 0x461de0: 0xc117a02  jal         func_45E808
    ctx->pc = 0x461DE0u;
    SET_GPR_U32(ctx, 31, 0x461DE8u);
    ctx->pc = 0x461DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461DE0u;
    // 0x461de4: 0x26b20008  addiu       $s2, $s5, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x461DE0u, 0x461DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461DE8u;
label_461de8:
    // 0x461de8: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x461DE8u;
    SET_GPR_U32(ctx, 31, 0x461DF0u);
    ctx->pc = 0x461DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461DE8u;
    // 0x461dec: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x461DE8u, 0x461DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461DF0u;
label_461df0:
    // 0x461df0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x461df0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x461df4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x461df4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x461df8: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x461df8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x461dfc: 0xc115ce6  jal         func_457398
    ctx->pc = 0x461DFCu;
    SET_GPR_U32(ctx, 31, 0x461E04u);
    ctx->pc = 0x461E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461DFCu;
    // 0x461e00: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x461DFCu, 0x461E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461E04u;
label_461e04:
    // 0x461e04: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x461e04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x461e08: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x461e08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x461e0c: 0xc0d24e2  jal         func_349388
    ctx->pc = 0x461E0Cu;
    SET_GPR_U32(ctx, 31, 0x461E14u);
    ctx->pc = 0x461E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461E0Cu;
    // 0x461e10: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x349388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x349388u, 0x461E0Cu, 0x461E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461E14u;
label_461e14:
    // 0x461e14: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x461e14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x461e18: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x461e18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x461e1c: 0x24636308  addiu       $v1, $v1, 0x6308
    ctx->pc = 0x461e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 25352));
    // 0x461e20: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x461e20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x461e24: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x461E24u;
    SET_GPR_U32(ctx, 31, 0x461E2Cu);
    ctx->pc = 0x461E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461E24u;
    // 0x461e28: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x461E24u, 0x461E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461E2Cu;
label_461e2c:
    // 0x461e2c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x461e2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x461e30: 0xc116f22  jal         func_45BC88
    ctx->pc = 0x461E30u;
    SET_GPR_U32(ctx, 31, 0x461E38u);
    ctx->pc = 0x461E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461E30u;
    // 0x461e34: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x461E30u, 0x461E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461E38u;
label_461e38:
    // 0x461e38: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x461e38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x461e3c: 0xc117a02  jal         func_45E808
    ctx->pc = 0x461E3Cu;
    SET_GPR_U32(ctx, 31, 0x461E44u);
    ctx->pc = 0x461E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461E3Cu;
    // 0x461e40: 0x2454fa20  addiu       $s4, $v0, -0x5E0 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965792));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x461E3Cu, 0x461E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461E44u;
label_461e44:
    // 0x461e44: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x461E44u;
    SET_GPR_U32(ctx, 31, 0x461E4Cu);
    ctx->pc = 0x461E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461E44u;
    // 0x461e48: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x461E44u, 0x461E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461E4Cu;
label_461e4c:
    // 0x461e4c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x461e4cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x461e50: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x461e50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x461e54: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x461e54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x461e58: 0xc115ce6  jal         func_457398
    ctx->pc = 0x461E58u;
    SET_GPR_U32(ctx, 31, 0x461E60u);
    ctx->pc = 0x461E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461E58u;
    // 0x461e5c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x461E58u, 0x461E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461E60u;
label_461e60:
    // 0x461e60: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x461e60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x461e64: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x461e64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x461e68: 0xc0d24e2  jal         func_349388
    ctx->pc = 0x461E68u;
    SET_GPR_U32(ctx, 31, 0x461E70u);
    ctx->pc = 0x461E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461E68u;
    // 0x461e6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x349388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x349388u, 0x461E68u, 0x461E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461E70u;
label_461e70:
    // 0x461e70: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x461e70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x461e74: 0xae13000c  sw          $s3, 0xC($s0)
    ctx->pc = 0x461e74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 19));
    // 0x461e78: 0x24636330  addiu       $v1, $v1, 0x6330
    ctx->pc = 0x461e78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 25392));
    // 0x461e7c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x461e7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x461e80: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x461e80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x461e84: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x461E84u;
    SET_GPR_U32(ctx, 31, 0x461E8Cu);
    ctx->pc = 0x461E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461E84u;
    // 0x461e88: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x461E84u, 0x461E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461E8Cu;
label_461e8c:
    // 0x461e8c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x461e8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x461e90: 0xc116f22  jal         func_45BC88
    ctx->pc = 0x461E90u;
    SET_GPR_U32(ctx, 31, 0x461E98u);
    ctx->pc = 0x461E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461E90u;
    // 0x461e94: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x461E90u, 0x461E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461E98u;
label_461e98:
    // 0x461e98: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x461E98u;
    {
        const bool branch_taken_0x461e98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x461e98) {
            ctx->pc = 0x461F68u;
            goto label_461f68;
        }
    }
    ctx->pc = 0x461EA0u;
label_461ea0:
    // 0x461ea0: 0xc117a02  jal         func_45E808
    ctx->pc = 0x461EA0u;
    SET_GPR_U32(ctx, 31, 0x461EA8u);
    ctx->pc = 0x461EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461EA0u;
    // 0x461ea4: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x461EA0u, 0x461EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461EA8u;
label_461ea8:
    // 0x461ea8: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x461EA8u;
    SET_GPR_U32(ctx, 31, 0x461EB0u);
    ctx->pc = 0x461EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461EA8u;
    // 0x461eac: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x461EA8u, 0x461EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461EB0u;
label_461eb0:
    // 0x461eb0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x461eb0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x461eb4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x461eb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x461eb8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x461eb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x461ebc: 0xc115ce6  jal         func_457398
    ctx->pc = 0x461EBCu;
    SET_GPR_U32(ctx, 31, 0x461EC4u);
    ctx->pc = 0x461EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461EBCu;
    // 0x461ec0: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x461EBCu, 0x461EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461EC4u;
label_461ec4:
    // 0x461ec4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x461ec4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x461ec8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x461ec8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x461ecc: 0xc115cd0  jal         func_457340
    ctx->pc = 0x461ECCu;
    SET_GPR_U32(ctx, 31, 0x461ED4u);
    ctx->pc = 0x461ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461ECCu;
    // 0x461ed0: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x461ECCu, 0x461ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461ED4u;
label_461ed4:
    // 0x461ed4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x461ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x461ed8: 0x24635b40  addiu       $v1, $v1, 0x5B40
    ctx->pc = 0x461ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23360));
    // 0x461edc: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x461EDCu;
    SET_GPR_U32(ctx, 31, 0x461EE4u);
    ctx->pc = 0x461EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461EDCu;
    // 0x461ee0: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x461EDCu, 0x461EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461EE4u;
label_461ee4:
    // 0x461ee4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x461ee4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x461ee8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x461ee8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x461eec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x461eecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x461ef0: 0xc116ece  jal         func_45BB38
    ctx->pc = 0x461EF0u;
    SET_GPR_U32(ctx, 31, 0x461EF8u);
    ctx->pc = 0x461EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461EF0u;
    // 0x461ef4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x461EF0u, 0x461EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461EF8u;
label_461ef8:
    // 0x461ef8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x461ef8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x461efc: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x461EFCu;
    SET_GPR_U32(ctx, 31, 0x461F04u);
    ctx->pc = 0x461F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461EFCu;
    // 0x461f00: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x461EFCu, 0x461F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461F04u;
label_461f04:
    // 0x461f04: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x461f04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x461f08: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x461f08u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x461f0c: 0xc117a02  jal         func_45E808
    ctx->pc = 0x461F0Cu;
    SET_GPR_U32(ctx, 31, 0x461F14u);
    ctx->pc = 0x461F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461F0Cu;
    // 0x461f10: 0x2474fa28  addiu       $s4, $v1, -0x5D8 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x461F0Cu, 0x461F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461F14u;
label_461f14:
    // 0x461f14: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x461F14u;
    SET_GPR_U32(ctx, 31, 0x461F1Cu);
    ctx->pc = 0x461F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461F14u;
    // 0x461f18: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x461F14u, 0x461F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461F1Cu;
label_461f1c:
    // 0x461f1c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x461f1cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x461f20: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x461f20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x461f24: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x461f24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x461f28: 0xc115ce6  jal         func_457398
    ctx->pc = 0x461F28u;
    SET_GPR_U32(ctx, 31, 0x461F30u);
    ctx->pc = 0x461F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461F28u;
    // 0x461f2c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x461F28u, 0x461F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461F30u;
label_461f30:
    // 0x461f30: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x461f30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x461f34: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x461f34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x461f38: 0xc0d24e2  jal         func_349388
    ctx->pc = 0x461F38u;
    SET_GPR_U32(ctx, 31, 0x461F40u);
    ctx->pc = 0x461F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461F38u;
    // 0x461f3c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x349388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x349388u, 0x461F38u, 0x461F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461F40u;
label_461f40:
    // 0x461f40: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x461f40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x461f44: 0xae13000c  sw          $s3, 0xC($s0)
    ctx->pc = 0x461f44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 19));
    // 0x461f48: 0x24636330  addiu       $v1, $v1, 0x6330
    ctx->pc = 0x461f48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 25392));
    // 0x461f4c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x461f4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x461f50: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x461f50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x461f54: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x461F54u;
    SET_GPR_U32(ctx, 31, 0x461F5Cu);
    ctx->pc = 0x461F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461F54u;
    // 0x461f58: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x461F54u, 0x461F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461F5Cu;
label_461f5c:
    // 0x461f5c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x461f5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x461f60: 0xc116f22  jal         func_45BC88
    ctx->pc = 0x461F60u;
    SET_GPR_U32(ctx, 31, 0x461F68u);
    ctx->pc = 0x461F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461F60u;
    // 0x461f64: 0x26a40008  addiu       $a0, $s5, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x461F60u, 0x461F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461F68u;
label_461f68:
    // 0x461f68: 0xc117a02  jal         func_45E808
    ctx->pc = 0x461F68u;
    SET_GPR_U32(ctx, 31, 0x461F70u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x461F68u, 0x461F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461F70u;
label_461f70:
    // 0x461f70: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x461F70u;
    SET_GPR_U32(ctx, 31, 0x461F78u);
    ctx->pc = 0x461F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461F70u;
    // 0x461f74: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x461F70u, 0x461F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461F78u;
label_461f78:
    // 0x461f78: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x461f78u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x461f7c: 0x24040048  addiu       $a0, $zero, 0x48
    ctx->pc = 0x461f7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x461f80: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x461f80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x461f84: 0xc115ce6  jal         func_457398
    ctx->pc = 0x461F84u;
    SET_GPR_U32(ctx, 31, 0x461F8Cu);
    ctx->pc = 0x461F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461F84u;
    // 0x461f88: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x461F84u, 0x461F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461F8Cu;
label_461f8c:
    // 0x461f8c: 0x8ec7000c  lw          $a3, 0xC($s6)
    ctx->pc = 0x461f8cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12)));
    // 0x461f90: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x461f90u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x461f94: 0x8ec60008  lw          $a2, 0x8($s6)
    ctx->pc = 0x461f94u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
    // 0x461f98: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x461f98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x461f9c: 0xc0d250c  jal         func_349430
    ctx->pc = 0x461F9Cu;
    SET_GPR_U32(ctx, 31, 0x461FA4u);
    ctx->pc = 0x461FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461F9Cu;
    // 0x461fa0: 0x8ec50004  lw          $a1, 0x4($s6) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x349430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x349430u, 0x461F9Cu, 0x461FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461FA4u;
label_461fa4:
    // 0x461fa4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x461fa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x461fa8: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x461FA8u;
    SET_GPR_U32(ctx, 31, 0x461FB0u);
    ctx->pc = 0x461FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461FA8u;
    // 0x461fac: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x461FA8u, 0x461FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461FB0u;
label_461fb0:
    // 0x461fb0: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x461fb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x461fb4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x461fb4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x461fb8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x461fb8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x461fbc: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x461fbcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x461fc0: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x461fc0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x461fc4: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x461fc4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x461fc8: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x461fc8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x461fcc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x461fccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x461fd0: 0x3e00008  jr          $ra
    ctx->pc = 0x461FD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x461FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461FD0u;
        // 0x461fd4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x461FD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x461FD8u;
}
