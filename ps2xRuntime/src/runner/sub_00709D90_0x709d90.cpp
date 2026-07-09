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

// Function: sub_00709D90
// Address: 0x709d90 - 0x70a090
void sub_00709D90_0x709d90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00709D90_0x709d90");
#endif

    switch (ctx->pc) {
        case 0x709dc0u: goto label_709dc0;
        case 0x709de0u: goto label_709de0;
        case 0x709dfcu: goto label_709dfc;
        case 0x709e1cu: goto label_709e1c;
        case 0x709e38u: goto label_709e38;
        case 0x709e5cu: goto label_709e5c;
        case 0x709e90u: goto label_709e90;
        case 0x709eb0u: goto label_709eb0;
        case 0x709ed0u: goto label_709ed0;
        case 0x709ef0u: goto label_709ef0;
        case 0x709f10u: goto label_709f10;
        case 0x709f2cu: goto label_709f2c;
        case 0x709f64u: goto label_709f64;
        case 0x709f94u: goto label_709f94;
        case 0x709fbcu: goto label_709fbc;
        case 0x709fecu: goto label_709fec;
        case 0x70a01cu: goto label_70a01c;
        case 0x70a044u: goto label_70a044;
        case 0x70a064u: goto label_70a064;
        case 0x70a084u: goto label_70a084;
        default: break;
    }

    ctx->pc = 0x709d90u;

label_709d90:
    // 0x709d90: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x709d90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x709d94: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x709d94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x709d98: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x709d98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x709d9c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x709d9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x709da0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x709da0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x709da4: 0x14a20061  bne         $a1, $v0, . + 4 + (0x61 << 2)
    ctx->pc = 0x709DA4u;
    {
        const bool branch_taken_0x709da4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x709DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x709DA4u;
        // 0x709da8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x709da4) {
            ctx->pc = 0x709F2Cu;
            goto label_709f2c;
        }
    }
    ctx->pc = 0x709DACu;
    // 0x709dac: 0x10800030  beqz        $a0, . + 4 + (0x30 << 2)
    ctx->pc = 0x709DACu;
    {
        const bool branch_taken_0x709dac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x709DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x709DACu;
        // 0x709db0: 0x3c100094  lui         $s0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x709dac) {
            ctx->pc = 0x709E70u;
            goto label_709e70;
        }
    }
    ctx->pc = 0x709DB4u;
    // 0x709db4: 0x261084e0  addiu       $s0, $s0, -0x7B20
    ctx->pc = 0x709db4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294935776));
    // 0x709db8: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x709DB8u;
    SET_GPR_U32(ctx, 31, 0x709DC0u);
    ctx->pc = 0x709DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x709DB8u;
    // 0x709dbc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x709DB8u, 0x709DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x709DC0u;
label_709dc0:
    // 0x709dc0: 0x3c03008f  lui         $v1, 0x8F
    ctx->pc = 0x709dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)143 << 16));
    // 0x709dc4: 0x3c110094  lui         $s1, 0x94
    ctx->pc = 0x709dc4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)148 << 16));
    // 0x709dc8: 0x263184f8  addiu       $s1, $s1, -0x7B08
    ctx->pc = 0x709dc8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294935800));
    // 0x709dcc: 0x24634538  addiu       $v1, $v1, 0x4538
    ctx->pc = 0x709dccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17720));
    // 0x709dd0: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x709dd0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x709dd4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x709dd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x709dd8: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x709DD8u;
    SET_GPR_U32(ctx, 31, 0x709DE0u);
    ctx->pc = 0x709DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x709DD8u;
    // 0x709ddc: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x709DD8u, 0x709DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x709DE0u;
label_709de0:
    // 0x709de0: 0x3c03008f  lui         $v1, 0x8F
    ctx->pc = 0x709de0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)143 << 16));
    // 0x709de4: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x709de4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x709de8: 0x26108508  addiu       $s0, $s0, -0x7AF8
    ctx->pc = 0x709de8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294935816));
    // 0x709dec: 0x246344d0  addiu       $v1, $v1, 0x44D0
    ctx->pc = 0x709decu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17616));
    // 0x709df0: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x709df0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x709df4: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x709DF4u;
    SET_GPR_U32(ctx, 31, 0x709DFCu);
    ctx->pc = 0x709DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x709DF4u;
    // 0x709df8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x709DF4u, 0x709DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x709DFCu;
label_709dfc:
    // 0x709dfc: 0x3c03008f  lui         $v1, 0x8F
    ctx->pc = 0x709dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)143 << 16));
    // 0x709e00: 0x3c120094  lui         $s2, 0x94
    ctx->pc = 0x709e00u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)148 << 16));
    // 0x709e04: 0x26528520  addiu       $s2, $s2, -0x7AE0
    ctx->pc = 0x709e04u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294935840));
    // 0x709e08: 0x24634468  addiu       $v1, $v1, 0x4468
    ctx->pc = 0x709e08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17512));
    // 0x709e0c: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x709e0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x709e10: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x709e10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x709e14: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x709E14u;
    SET_GPR_U32(ctx, 31, 0x709E1Cu);
    ctx->pc = 0x709E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x709E14u;
    // 0x709e18: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x709E14u, 0x709E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x709E1Cu;
label_709e1c:
    // 0x709e1c: 0x3c03008f  lui         $v1, 0x8F
    ctx->pc = 0x709e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)143 << 16));
    // 0x709e20: 0x3c110094  lui         $s1, 0x94
    ctx->pc = 0x709e20u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)148 << 16));
    // 0x709e24: 0x26318530  addiu       $s1, $s1, -0x7AD0
    ctx->pc = 0x709e24u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294935856));
    // 0x709e28: 0x24634400  addiu       $v1, $v1, 0x4400
    ctx->pc = 0x709e28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17408));
    // 0x709e2c: 0xae43000c  sw          $v1, 0xC($s2)
    ctx->pc = 0x709e2cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 3));
    // 0x709e30: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x709E30u;
    SET_GPR_U32(ctx, 31, 0x709E38u);
    ctx->pc = 0x709E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x709E30u;
    // 0x709e34: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x709E30u, 0x709E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x709E38u;
label_709e38:
    // 0x709e38: 0x3c03008f  lui         $v1, 0x8F
    ctx->pc = 0x709e38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)143 << 16));
    // 0x709e3c: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x709e3cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x709e40: 0x26108548  addiu       $s0, $s0, -0x7AB8
    ctx->pc = 0x709e40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294935880));
    // 0x709e44: 0x24634398  addiu       $v1, $v1, 0x4398
    ctx->pc = 0x709e44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17304));
    // 0x709e48: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x709e48u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x709e4c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x709e4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x709e50: 0xae200014  sw          $zero, 0x14($s1)
    ctx->pc = 0x709e50u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 0));
    // 0x709e54: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x709E54u;
    SET_GPR_U32(ctx, 31, 0x709E5Cu);
    ctx->pc = 0x709E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x709E54u;
    // 0x709e58: 0xae200010  sw          $zero, 0x10($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x709E54u, 0x709E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x709E5Cu;
label_709e5c:
    // 0x709e5c: 0x3c03008f  lui         $v1, 0x8F
    ctx->pc = 0x709e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)143 << 16));
    // 0x709e60: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x709e60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x709e64: 0x24634330  addiu       $v1, $v1, 0x4330
    ctx->pc = 0x709e64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17200));
    // 0x709e68: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x709E68u;
    {
        const bool branch_taken_0x709e68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x709E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x709E68u;
        // 0x709e6c: 0xae03000c  sw          $v1, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x709e68) {
            ctx->pc = 0x709F2Cu;
            goto label_709f2c;
        }
    }
    ctx->pc = 0x709E70u;
label_709e70:
    // 0x709e70: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x709e70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x709e74: 0x3c03008f  lui         $v1, 0x8F
    ctx->pc = 0x709e74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)143 << 16));
    // 0x709e78: 0x24428548  addiu       $v0, $v0, -0x7AB8
    ctx->pc = 0x709e78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935880));
    // 0x709e7c: 0x24634330  addiu       $v1, $v1, 0x4330
    ctx->pc = 0x709e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17200));
    // 0x709e80: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x709e80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x709e84: 0xac43000c  sw          $v1, 0xC($v0)
    ctx->pc = 0x709e84u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x938554u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x938554u, _value); } while (0);
    // 0x709e88: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x709E88u;
    SET_GPR_U32(ctx, 31, 0x709E90u);
    ctx->pc = 0x709E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x709E88u;
    // 0x709e8c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x709E88u, 0x709E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x709E90u;
label_709e90:
    // 0x709e90: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x709e90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x709e94: 0x3c03008f  lui         $v1, 0x8F
    ctx->pc = 0x709e94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)143 << 16));
    // 0x709e98: 0x24428530  addiu       $v0, $v0, -0x7AD0
    ctx->pc = 0x709e98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935856));
    // 0x709e9c: 0x24634398  addiu       $v1, $v1, 0x4398
    ctx->pc = 0x709e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17304));
    // 0x709ea0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x709ea0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x709ea4: 0xac43000c  sw          $v1, 0xC($v0)
    ctx->pc = 0x709ea4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x93853Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x93853Cu, _value); } while (0);
    // 0x709ea8: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x709EA8u;
    SET_GPR_U32(ctx, 31, 0x709EB0u);
    ctx->pc = 0x709EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x709EA8u;
    // 0x709eac: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x709EA8u, 0x709EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x709EB0u;
label_709eb0:
    // 0x709eb0: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x709eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x709eb4: 0x3c03008f  lui         $v1, 0x8F
    ctx->pc = 0x709eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)143 << 16));
    // 0x709eb8: 0x24428520  addiu       $v0, $v0, -0x7AE0
    ctx->pc = 0x709eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935840));
    // 0x709ebc: 0x24634400  addiu       $v1, $v1, 0x4400
    ctx->pc = 0x709ebcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17408));
    // 0x709ec0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x709ec0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x709ec4: 0xac43000c  sw          $v1, 0xC($v0)
    ctx->pc = 0x709ec4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x93852Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x93852Cu, _value); } while (0);
    // 0x709ec8: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x709EC8u;
    SET_GPR_U32(ctx, 31, 0x709ED0u);
    ctx->pc = 0x709ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x709EC8u;
    // 0x709ecc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x709EC8u, 0x709ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x709ED0u;
label_709ed0:
    // 0x709ed0: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x709ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x709ed4: 0x3c03008f  lui         $v1, 0x8F
    ctx->pc = 0x709ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)143 << 16));
    // 0x709ed8: 0x24428508  addiu       $v0, $v0, -0x7AF8
    ctx->pc = 0x709ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935816));
    // 0x709edc: 0x24634468  addiu       $v1, $v1, 0x4468
    ctx->pc = 0x709edcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17512));
    // 0x709ee0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x709ee0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x709ee4: 0xac43000c  sw          $v1, 0xC($v0)
    ctx->pc = 0x709ee4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x938514u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x938514u, _value); } while (0);
    // 0x709ee8: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x709EE8u;
    SET_GPR_U32(ctx, 31, 0x709EF0u);
    ctx->pc = 0x709EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x709EE8u;
    // 0x709eec: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x709EE8u, 0x709EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x709EF0u;
label_709ef0:
    // 0x709ef0: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x709ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x709ef4: 0x3c03008f  lui         $v1, 0x8F
    ctx->pc = 0x709ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)143 << 16));
    // 0x709ef8: 0x244284f8  addiu       $v0, $v0, -0x7B08
    ctx->pc = 0x709ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935800));
    // 0x709efc: 0x246344d0  addiu       $v1, $v1, 0x44D0
    ctx->pc = 0x709efcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17616));
    // 0x709f00: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x709f00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x709f04: 0xac43000c  sw          $v1, 0xC($v0)
    ctx->pc = 0x709f04u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x938504u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x938504u, _value); } while (0);
    // 0x709f08: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x709F08u;
    SET_GPR_U32(ctx, 31, 0x709F10u);
    ctx->pc = 0x709F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x709F08u;
    // 0x709f0c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x709F08u, 0x709F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x709F10u;
label_709f10:
    // 0x709f10: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x709f10u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x709f14: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x709f14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x709f18: 0x248484e0  addiu       $a0, $a0, -0x7B20
    ctx->pc = 0x709f18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935776));
    // 0x709f1c: 0x24424538  addiu       $v0, $v0, 0x4538
    ctx->pc = 0x709f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17720));
    // 0x709f20: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x709f20u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x9384ECu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9384ECu, _value); } while (0);
    // 0x709f24: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x709F24u;
    SET_GPR_U32(ctx, 31, 0x709F2Cu);
    ctx->pc = 0x709F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x709F24u;
    // 0x709f28: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x709F24u, 0x709F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x709F2Cu;
label_709f2c:
    // 0x709f2c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x709f2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x709f30: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x709f30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x709f34: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x709f34u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x709f38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x709f38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x709f3c: 0x3e00008  jr          $ra
    ctx->pc = 0x709F3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x709F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x709F3Cu;
        // 0x709f40: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x709F3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x709F44u;
    // 0x709f44: 0x0  nop
    ctx->pc = 0x709f44u;
    // NOP
    // 0x709f48: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x709f48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x709f4c: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x709f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x709f50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x709f50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x709f54: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x709f54u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x709f58: 0x24424538  addiu       $v0, $v0, 0x4538
    ctx->pc = 0x709f58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17720));
    // 0x709f5c: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x709F5Cu;
    SET_GPR_U32(ctx, 31, 0x709F64u);
    ctx->pc = 0x709F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x709F5Cu;
    // 0x709f60: 0xac62000c  sw          $v0, 0xC($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x709F5Cu, 0x709F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x709F64u;
label_709f64:
    // 0x709f64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x709f64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x709f68: 0x3e00008  jr          $ra
    ctx->pc = 0x709F68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x709F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x709F68u;
        // 0x709f6c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x709F68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x709F70u;
    // 0x709f70: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x709f70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x709f74: 0x0  nop
    ctx->pc = 0x709f74u;
    // NOP
    // 0x709f78: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x709f78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x709f7c: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x709f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x709f80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x709f80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x709f84: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x709f84u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x709f88: 0x244244d0  addiu       $v0, $v0, 0x44D0
    ctx->pc = 0x709f88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17616));
    // 0x709f8c: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x709F8Cu;
    SET_GPR_U32(ctx, 31, 0x709F94u);
    ctx->pc = 0x709F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x709F8Cu;
    // 0x709f90: 0xac62000c  sw          $v0, 0xC($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x709F8Cu, 0x709F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x709F94u;
label_709f94:
    // 0x709f94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x709f94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x709f98: 0x3e00008  jr          $ra
    ctx->pc = 0x709F98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x709F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x709F98u;
        // 0x709f9c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x709F98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x709FA0u;
    // 0x709fa0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x709fa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x709fa4: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x709fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x709fa8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x709fa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x709fac: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x709facu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x709fb0: 0x24424468  addiu       $v0, $v0, 0x4468
    ctx->pc = 0x709fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17512));
    // 0x709fb4: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x709FB4u;
    SET_GPR_U32(ctx, 31, 0x709FBCu);
    ctx->pc = 0x709FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x709FB4u;
    // 0x709fb8: 0xac62000c  sw          $v0, 0xC($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x709FB4u, 0x709FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x709FBCu;
label_709fbc:
    // 0x709fbc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x709fbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x709fc0: 0x3e00008  jr          $ra
    ctx->pc = 0x709FC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x709FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x709FC0u;
        // 0x709fc4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x709FC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x709FC8u;
    // 0x709fc8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x709fc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x709fcc: 0x0  nop
    ctx->pc = 0x709fccu;
    // NOP
    // 0x709fd0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x709fd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x709fd4: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x709fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x709fd8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x709fd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x709fdc: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x709fdcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x709fe0: 0x24424400  addiu       $v0, $v0, 0x4400
    ctx->pc = 0x709fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17408));
    // 0x709fe4: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x709FE4u;
    SET_GPR_U32(ctx, 31, 0x709FECu);
    ctx->pc = 0x709FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x709FE4u;
    // 0x709fe8: 0xac62000c  sw          $v0, 0xC($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x709FE4u, 0x709FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x709FECu;
label_709fec:
    // 0x709fec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x709fecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x709ff0: 0x3e00008  jr          $ra
    ctx->pc = 0x709FF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x709FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x709FF0u;
        // 0x709ff4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x709FF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x709FF8u;
    // 0x709ff8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x709ff8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x709ffc: 0x0  nop
    ctx->pc = 0x709ffcu;
    // NOP
    // 0x70a000: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x70a000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x70a004: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x70a004u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x70a008: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x70a008u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x70a00c: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x70a00cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70a010: 0x24424398  addiu       $v0, $v0, 0x4398
    ctx->pc = 0x70a010u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17304));
    // 0x70a014: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x70A014u;
    SET_GPR_U32(ctx, 31, 0x70A01Cu);
    ctx->pc = 0x70A018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70A014u;
    // 0x70a018: 0xac62000c  sw          $v0, 0xC($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x70A014u, 0x70A01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70A01Cu;
label_70a01c:
    // 0x70a01c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x70a01cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x70a020: 0x3e00008  jr          $ra
    ctx->pc = 0x70A020u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70A024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70A020u;
        // 0x70a024: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70A020u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70A028u;
    // 0x70a028: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x70a028u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x70a02c: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x70a02cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x70a030: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x70a030u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x70a034: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x70a034u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70a038: 0x24424330  addiu       $v0, $v0, 0x4330
    ctx->pc = 0x70a038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17200));
    // 0x70a03c: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x70A03Cu;
    SET_GPR_U32(ctx, 31, 0x70A044u);
    ctx->pc = 0x70A040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70A03Cu;
    // 0x70a040: 0xac62000c  sw          $v0, 0xC($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x70A03Cu, 0x70A044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70A044u;
label_70a044:
    // 0x70a044: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x70a044u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x70a048: 0x3e00008  jr          $ra
    ctx->pc = 0x70A048u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70A04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70A048u;
        // 0x70a04c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70A048u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70A050u;
    // 0x70a050: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x70a050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x70a054: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x70a054u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70a058: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x70a058u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x70a05c: 0xc1c2764  jal         func_709D90
    ctx->pc = 0x70A05Cu;
    SET_GPR_U32(ctx, 31, 0x70A064u);
    ctx->pc = 0x70A060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70A05Cu;
    // 0x70a060: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x709D90u;
    goto label_709d90;
    ctx->pc = 0x70A064u;
label_70a064:
    // 0x70a064: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x70a064u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x70a068: 0x3e00008  jr          $ra
    ctx->pc = 0x70A068u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70A06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70A068u;
        // 0x70a06c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70A068u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70A070u;
    // 0x70a070: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x70a070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x70a074: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x70a074u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70a078: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x70a078u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x70a07c: 0xc1c2764  jal         func_709D90
    ctx->pc = 0x70A07Cu;
    SET_GPR_U32(ctx, 31, 0x70A084u);
    ctx->pc = 0x70A080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70A07Cu;
    // 0x70a080: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x709D90u;
    goto label_709d90;
    ctx->pc = 0x70A084u;
label_70a084:
    // 0x70a084: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x70a084u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x70a088: 0x3e00008  jr          $ra
    ctx->pc = 0x70A088u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70A08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70A088u;
        // 0x70a08c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70A088u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70A090u;
}
