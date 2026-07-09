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

// Function: sub_0083CBB0
// Address: 0x83cbb0 - 0x83cd18
void sub_0083CBB0_0x83cbb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0083CBB0_0x83cbb0");
#endif

    switch (ctx->pc) {
        case 0x83cbc8u: goto label_83cbc8;
        case 0x83cc38u: goto label_83cc38;
        case 0x83cc88u: goto label_83cc88;
        case 0x83cc9cu: goto label_83cc9c;
        default: break;
    }

    ctx->pc = 0x83cbb0u;

    // 0x83cbb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x83cbb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x83cbb4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x83cbb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x83cbb8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x83cbb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x83cbbc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83cbbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x83cbc0: 0xc20f2ac  jal         func_83CAB0
    ctx->pc = 0x83CBC0u;
    SET_GPR_U32(ctx, 31, 0x83CBC8u);
    ctx->pc = 0x83CBC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83CBC0u;
    // 0x83cbc4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83CAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83CAB0u, 0x83CBC0u, 0x83CBC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83CBC8u;
label_83cbc8:
    // 0x83cbc8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x83cbc8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83cbcc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x83cbccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x83cbd0: 0x5222004c  beql        $s1, $v0, . + 4 + (0x4C << 2)
    ctx->pc = 0x83CBD0u;
    {
        const bool branch_taken_0x83cbd0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x83cbd0) {
            ctx->pc = 0x83CBD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83CBD0u;
            // 0x83cbd4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83CD04u;
            goto label_83cd04;
        }
    }
    ctx->pc = 0x83CBD8u;
    // 0x83cbd8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x83cbd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x83cbdc: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x83CBDCu;
    {
        const bool branch_taken_0x83cbdc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x83CBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83CBDCu;
        // 0x83cbe0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83cbdc) {
            ctx->pc = 0x83CBF4u;
            goto label_83cbf4;
        }
    }
    ctx->pc = 0x83CBE4u;
    // 0x83cbe4: 0x5062001b  beql        $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x83CBE4u;
    {
        const bool branch_taken_0x83cbe4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x83cbe4) {
            ctx->pc = 0x83CBE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83CBE4u;
            // 0x83cbe8: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83CC54u;
            goto label_83cc54;
        }
    }
    ctx->pc = 0x83CBECu;
    // 0x83cbec: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x83CBECu;
    {
        const bool branch_taken_0x83cbec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83CBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83CBECu;
        // 0x83cbf0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83cbec) {
            ctx->pc = 0x83CD04u;
            goto label_83cd04;
        }
    }
    ctx->pc = 0x83CBF4u;
label_83cbf4:
    // 0x83cbf4: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x83cbf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x83cbf8: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x83cbf8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x83cbfc: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x83CBFCu;
    {
        const bool branch_taken_0x83cbfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x83cbfc) {
            ctx->pc = 0x83CC00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83CBFCu;
            // 0x83cc00: 0x8e020010  lw          $v0, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83CC3Cu;
            goto label_83cc3c;
        }
    }
    ctx->pc = 0x83CC04u;
    // 0x83cc04: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x83cc04u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x83cc08: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x83cc08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x83cc0c: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x83cc0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x83cc10: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x83cc10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x83cc14: 0x2241818  mult        $v1, $s1, $a0
    ctx->pc = 0x83cc14u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x83cc18: 0xd13023  subu        $a2, $a2, $s1
    ctx->pc = 0x83cc18u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 17)));
    // 0x83cc1c: 0x860018  mult        $zero, $a0, $a2
    ctx->pc = 0x83cc1cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x83cc20: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x83cc20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x83cc24: 0x3012  mflo        $a2
    ctx->pc = 0x83cc24u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x83cc28: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x83cc28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x83cc2c: 0x2241818  mult        $v1, $s1, $a0
    ctx->pc = 0x83cc2cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x83cc30: 0xc1eb592  jal         func_7AD648
    ctx->pc = 0x83CC30u;
    SET_GPR_U32(ctx, 31, 0x83CC38u);
    ctx->pc = 0x83CC34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83CC30u;
    // 0x83cc34: 0x622021  addu        $a0, $v1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x83CC30u, 0x83CC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83CC38u;
label_83cc38:
    // 0x83cc38: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x83cc38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_83cc3c:
    // 0x83cc3c: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x83cc3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x83cc40: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x83cc40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x83cc44: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x83cc44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x83cc48: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x83cc48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x83cc4c: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x83CC4Cu;
    {
        const bool branch_taken_0x83cc4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83CC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83CC4Cu;
        // 0x83cc50: 0xae03000c  sw          $v1, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83cc4c) {
            ctx->pc = 0x83CD00u;
            goto label_83cd00;
        }
    }
    ctx->pc = 0x83CC54u;
label_83cc54:
    // 0x83cc54: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x83cc54u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x83cc58: 0x54400020  bnel        $v0, $zero, . + 4 + (0x20 << 2)
    ctx->pc = 0x83CC58u;
    {
        const bool branch_taken_0x83cc58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x83cc58) {
            ctx->pc = 0x83CC5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83CC58u;
            // 0x83cc5c: 0x8e020014  lw          $v0, 0x14($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83CCDCu;
            goto label_83ccdc;
        }
    }
    ctx->pc = 0x83CC60u;
    // 0x83cc60: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x83cc60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x83cc64: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x83cc64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x83cc68: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x83cc68u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x83cc6c: 0x8e05001c  lw          $a1, 0x1C($s0)
    ctx->pc = 0x83cc6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x83cc70: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x83cc70u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x83cc74: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x83cc74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x83cc78: 0x224202a  slt         $a0, $s1, $a0
    ctx->pc = 0x83cc78u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x83cc7c: 0x4880a  movz        $s1, $zero, $a0
    ctx->pc = 0x83cc7cu;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
    // 0x83cc80: 0x12230010  beq         $s1, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x83CC80u;
    {
        const bool branch_taken_0x83cc80 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        ctx->pc = 0x83CC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83CC80u;
        // 0x83cc84: 0xa22021  addu        $a0, $a1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83cc80) {
            ctx->pc = 0x83CCC4u;
            goto label_83ccc4;
        }
    }
    ctx->pc = 0x83CC88u;
label_83cc88:
    // 0x83cc88: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x83cc88u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x83cc8c: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x83cc8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x83cc90: 0x2262818  mult        $a1, $s1, $a2
    ctx->pc = 0x83cc90u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x83cc94: 0xc1eb592  jal         func_7AD648
    ctx->pc = 0x83CC94u;
    SET_GPR_U32(ctx, 31, 0x83CC9Cu);
    ctx->pc = 0x83CC98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83CC94u;
    // 0x83cc98: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x83CC94u, 0x83CC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83CC9Cu;
label_83cc9c:
    // 0x83cc9c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x83cc9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x83cca0: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x83cca0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x83cca4: 0x2231818  mult        $v1, $s1, $v1
    ctx->pc = 0x83cca4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x83cca8: 0x8e05001c  lw          $a1, 0x1C($s0)
    ctx->pc = 0x83cca8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x83ccac: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x83ccacu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x83ccb0: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x83ccb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x83ccb4: 0x224202a  slt         $a0, $s1, $a0
    ctx->pc = 0x83ccb4u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x83ccb8: 0x4880a  movz        $s1, $zero, $a0
    ctx->pc = 0x83ccb8u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
    // 0x83ccbc: 0x1622fff2  bne         $s1, $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x83CCBCu;
    {
        const bool branch_taken_0x83ccbc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x83CCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83CCBCu;
        // 0x83ccc0: 0xa32021  addu        $a0, $a1, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83ccbc) {
            ctx->pc = 0x83CC88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83cc88;
        }
    }
    ctx->pc = 0x83CCC4u;
label_83ccc4:
    // 0x83ccc4: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x83ccc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x83ccc8: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x83CCC8u;
    {
        const bool branch_taken_0x83ccc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x83ccc8) {
            ctx->pc = 0x83CCCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83CCC8u;
            // 0x83cccc: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83CCD0u;
            goto label_83ccd0;
        }
    }
    ctx->pc = 0x83CCD0u;
label_83ccd0:
    // 0x83ccd0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x83ccd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x83ccd4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x83CCD4u;
    {
        const bool branch_taken_0x83ccd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83CCD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83CCD4u;
        // 0x83ccd8: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83ccd4) {
            ctx->pc = 0x83CCF4u;
            goto label_83ccf4;
        }
    }
    ctx->pc = 0x83CCDCu;
label_83ccdc:
    // 0x83ccdc: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x83ccdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x83cce0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x83cce0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x83cce4: 0x43182a  slt         $v1, $v0, $v1
    ctx->pc = 0x83cce4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x83cce8: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x83CCE8u;
    {
        const bool branch_taken_0x83cce8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x83CCECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83CCE8u;
        // 0x83ccec: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83cce8) {
            ctx->pc = 0x83CCF4u;
            goto label_83ccf4;
        }
    }
    ctx->pc = 0x83CCF0u;
    // 0x83ccf0: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x83ccf0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_83ccf4:
    // 0x83ccf4: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x83ccf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x83ccf8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x83ccf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x83ccfc: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x83ccfcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_83cd00:
    // 0x83cd00: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x83cd00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_83cd04:
    // 0x83cd04: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x83cd04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x83cd08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83cd08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x83cd0c: 0x3e00008  jr          $ra
    ctx->pc = 0x83CD0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83CD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83CD0Cu;
        // 0x83cd10: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83CD0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83CD14u;
    // 0x83cd14: 0x0  nop
    ctx->pc = 0x83cd14u;
    // NOP
}
