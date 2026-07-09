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

// Function: FUN_00290990
// Address: 0x290990 - 0x290bb8
void FUN_00290990_0x290990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00290990_0x290990");
#endif

    switch (ctx->pc) {
        case 0x2909e0u: goto label_2909e0;
        case 0x2909e8u: goto label_2909e8;
        case 0x290a08u: goto label_290a08;
        case 0x290a1cu: goto label_290a1c;
        case 0x290a40u: goto label_290a40;
        case 0x290aa8u: goto label_290aa8;
        case 0x290accu: goto label_290acc;
        case 0x290b4cu: goto label_290b4c;
        case 0x290b80u: goto label_290b80;
        default: break;
    }

    ctx->pc = 0x290990u;

    // 0x290990: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x290990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x290994: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x290994u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x290998: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x290998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x29099c: 0x24a56fa8  addiu       $a1, $a1, 0x6FA8
    ctx->pc = 0x29099cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28584));
    // 0x2909a0: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x2909a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x2909a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2909a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2909a8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x2909a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x2909ac: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2909acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2909b0: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x2909b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x2909b4: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x2909b4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2909b8: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x2909b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x2909bc: 0x24147fff  addiu       $s4, $zero, 0x7FFF
    ctx->pc = 0x2909bcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x2909c0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2909c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2909c4: 0x24120002  addiu       $s2, $zero, 0x2
    ctx->pc = 0x2909c4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2909c8: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x2909c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x2909cc: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x2909ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x2909d0: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x2909d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x2909d4: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x2909d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x2909d8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2909D8u;
    SET_GPR_U32(ctx, 31, 0x2909E0u);
    ctx->pc = 0x2909DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2909D8u;
    // 0x2909dc: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2909D8u, 0x2909E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2909E0u;
label_2909e0:
    // 0x2909e0: 0xc073b2e  jal         func_1CECB8
    ctx->pc = 0x2909E0u;
    SET_GPR_U32(ctx, 31, 0x2909E8u);
    ctx->pc = 0x2909E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2909E0u;
    // 0x2909e4: 0x37a40004  ori         $a0, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CECB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CECB8u, 0x2909E0u, 0x2909E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2909E8u;
label_2909e8:
    // 0x2909e8: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x2909e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x2909ec: 0xaf80f8e0  sw          $zero, -0x720($gp)
    ctx->pc = 0x2909ecu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965472), GPR_U32(ctx, 0));
    // 0x2909f0: 0x24635be8  addiu       $v1, $v1, 0x5BE8
    ctx->pc = 0x2909f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23528));
    // 0x2909f4: 0xaf80f8e4  sw          $zero, -0x71C($gp)
    ctx->pc = 0x2909f4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965476), GPR_U32(ctx, 0));
    // 0x2909f8: 0xaf80f8e8  sw          $zero, -0x718($gp)
    ctx->pc = 0x2909f8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965480), GPR_U32(ctx, 0));
    // 0x2909fc: 0x2471002c  addiu       $s1, $v1, 0x2C
    ctx->pc = 0x2909fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 44));
    // 0x290a00: 0xaf80f8ec  sw          $zero, -0x714($gp)
    ctx->pc = 0x290a00u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965484), GPR_U32(ctx, 0));
    // 0x290a04: 0x0  nop
    ctx->pc = 0x290a04u;
    // NOP
label_290a08:
    // 0x290a08: 0x8e30ffe4  lw          $s0, -0x1C($s1)
    ctx->pc = 0x290a08u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294967268)));
    // 0x290a0c: 0x12140021  beq         $s0, $s4, . + 4 + (0x21 << 2)
    ctx->pc = 0x290A0Cu;
    {
        const bool branch_taken_0x290a0c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 20));
        ctx->pc = 0x290A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290A0Cu;
        // 0x290a10: 0x27a50008  addiu       $a1, $sp, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x290a0c) {
            ctx->pc = 0x290A94u;
            goto label_290a94;
        }
    }
    ctx->pc = 0x290A14u;
    // 0x290a14: 0xc0682d8  jal         func_1A0B60
    ctx->pc = 0x290A14u;
    SET_GPR_U32(ctx, 31, 0x290A1Cu);
    ctx->pc = 0x290A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x290A14u;
    // 0x290a18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0B60u, 0x290A14u, 0x290A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x290A1Cu;
label_290a1c:
    // 0x290a1c: 0x8f84f8cc  lw          $a0, -0x734($gp)
    ctx->pc = 0x290a1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965452)));
    // 0x290a20: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x290a20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290a24: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x290a24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290a28: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x290a28u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290a2c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x290a2cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290a30: 0x27a9000c  addiu       $t1, $sp, 0xC
    ctx->pc = 0x290a30u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x290a34: 0x27aa0010  addiu       $t2, $sp, 0x10
    ctx->pc = 0x290a34u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x290a38: 0xc06a850  jal         func_1AA140
    ctx->pc = 0x290A38u;
    SET_GPR_U32(ctx, 31, 0x290A40u);
    ctx->pc = 0x290A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x290A38u;
    // 0x290a3c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AA140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AA140u, 0x290A38u, 0x290A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x290A40u;
label_290a40:
    // 0x290a40: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x290a40u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x290a44: 0x14730008  bne         $v1, $s3, . + 4 + (0x8 << 2)
    ctx->pc = 0x290A44u;
    {
        const bool branch_taken_0x290a44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 19));
        ctx->pc = 0x290A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290A44u;
        // 0x290a48: 0x8f82f8e0  lw          $v0, -0x720($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965472)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x290a44) {
            ctx->pc = 0x290A68u;
            goto label_290a68;
        }
    }
    ctx->pc = 0x290A4Cu;
    // 0x290a4c: 0x8fa4000c  lw          $a0, 0xC($sp)
    ctx->pc = 0x290a4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x290a50: 0x8f83f8e4  lw          $v1, -0x71C($gp)
    ctx->pc = 0x290a50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965476)));
    // 0x290a54: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x290a54u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x290a58: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x290a58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x290a5c: 0xaf82f8e0  sw          $v0, -0x720($gp)
    ctx->pc = 0x290a5cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965472), GPR_U32(ctx, 2));
    // 0x290a60: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x290A60u;
    {
        const bool branch_taken_0x290a60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x290A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290A60u;
        // 0x290a64: 0xaf83f8e4  sw          $v1, -0x71C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294965476), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x290a60) {
            ctx->pc = 0x290A94u;
            goto label_290a94;
        }
    }
    ctx->pc = 0x290A68u;
label_290a68:
    // 0x290a68: 0x8f83f8e4  lw          $v1, -0x71C($gp)
    ctx->pc = 0x290a68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965476)));
    // 0x290a6c: 0x8f84f8ec  lw          $a0, -0x714($gp)
    ctx->pc = 0x290a6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965484)));
    // 0x290a70: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x290a70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x290a74: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x290a74u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x290a78: 0x8fa70008  lw          $a3, 0x8($sp)
    ctx->pc = 0x290a78u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x290a7c: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x290a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x290a80: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x290a80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x290a84: 0xaf82f8e0  sw          $v0, -0x720($gp)
    ctx->pc = 0x290a84u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965472), GPR_U32(ctx, 2));
    // 0x290a88: 0x872021  addu        $a0, $a0, $a3
    ctx->pc = 0x290a88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x290a8c: 0xaf83f8e4  sw          $v1, -0x71C($gp)
    ctx->pc = 0x290a8cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965476), GPR_U32(ctx, 3));
    // 0x290a90: 0xaf84f8ec  sw          $a0, -0x714($gp)
    ctx->pc = 0x290a90u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965484), GPR_U32(ctx, 4));
label_290a94:
    // 0x290a94: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x290a94u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x290a98: 0x12140021  beq         $s0, $s4, . + 4 + (0x21 << 2)
    ctx->pc = 0x290A98u;
    {
        const bool branch_taken_0x290a98 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 20));
        ctx->pc = 0x290A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290A98u;
        // 0x290a9c: 0x27a50008  addiu       $a1, $sp, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x290a98) {
            ctx->pc = 0x290B20u;
            goto label_290b20;
        }
    }
    ctx->pc = 0x290AA0u;
    // 0x290aa0: 0xc0682d8  jal         func_1A0B60
    ctx->pc = 0x290AA0u;
    SET_GPR_U32(ctx, 31, 0x290AA8u);
    ctx->pc = 0x290AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x290AA0u;
    // 0x290aa4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0B60u, 0x290AA0u, 0x290AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x290AA8u;
label_290aa8:
    // 0x290aa8: 0x8f84f8c8  lw          $a0, -0x738($gp)
    ctx->pc = 0x290aa8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965448)));
    // 0x290aac: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x290aacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290ab0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x290ab0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290ab4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x290ab4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290ab8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x290ab8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290abc: 0x27a9000c  addiu       $t1, $sp, 0xC
    ctx->pc = 0x290abcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x290ac0: 0x27aa0010  addiu       $t2, $sp, 0x10
    ctx->pc = 0x290ac0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x290ac4: 0xc06a850  jal         func_1AA140
    ctx->pc = 0x290AC4u;
    SET_GPR_U32(ctx, 31, 0x290ACCu);
    ctx->pc = 0x290AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x290AC4u;
    // 0x290ac8: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AA140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AA140u, 0x290AC4u, 0x290ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x290ACCu;
label_290acc:
    // 0x290acc: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x290accu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x290ad0: 0x14730008  bne         $v1, $s3, . + 4 + (0x8 << 2)
    ctx->pc = 0x290AD0u;
    {
        const bool branch_taken_0x290ad0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 19));
        ctx->pc = 0x290AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290AD0u;
        // 0x290ad4: 0x8f82f8e4  lw          $v0, -0x71C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965476)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x290ad0) {
            ctx->pc = 0x290AF4u;
            goto label_290af4;
        }
    }
    ctx->pc = 0x290AD8u;
    // 0x290ad8: 0x8fa4000c  lw          $a0, 0xC($sp)
    ctx->pc = 0x290ad8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x290adc: 0x8f83f8e0  lw          $v1, -0x720($gp)
    ctx->pc = 0x290adcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965472)));
    // 0x290ae0: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x290ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x290ae4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x290ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x290ae8: 0xaf82f8e4  sw          $v0, -0x71C($gp)
    ctx->pc = 0x290ae8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965476), GPR_U32(ctx, 2));
    // 0x290aec: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x290AECu;
    {
        const bool branch_taken_0x290aec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x290AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290AECu;
        // 0x290af0: 0xaf83f8e0  sw          $v1, -0x720($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294965472), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x290aec) {
            ctx->pc = 0x290B20u;
            goto label_290b20;
        }
    }
    ctx->pc = 0x290AF4u;
label_290af4:
    // 0x290af4: 0x8f83f8e0  lw          $v1, -0x720($gp)
    ctx->pc = 0x290af4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965472)));
    // 0x290af8: 0x8f84f8e8  lw          $a0, -0x718($gp)
    ctx->pc = 0x290af8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965480)));
    // 0x290afc: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x290afcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x290b00: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x290b00u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x290b04: 0x8fa70008  lw          $a3, 0x8($sp)
    ctx->pc = 0x290b04u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x290b08: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x290b08u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x290b0c: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x290b0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x290b10: 0xaf82f8e4  sw          $v0, -0x71C($gp)
    ctx->pc = 0x290b10u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965476), GPR_U32(ctx, 2));
    // 0x290b14: 0x872021  addu        $a0, $a0, $a3
    ctx->pc = 0x290b14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x290b18: 0xaf83f8e0  sw          $v1, -0x720($gp)
    ctx->pc = 0x290b18u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965472), GPR_U32(ctx, 3));
    // 0x290b1c: 0xaf84f8e8  sw          $a0, -0x718($gp)
    ctx->pc = 0x290b1cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965480), GPR_U32(ctx, 4));
label_290b20:
    // 0x290b20: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x290b20u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x290b24: 0x641ffb8  bgez        $s2, . + 4 + (-0x48 << 2)
    ctx->pc = 0x290B24u;
    {
        const bool branch_taken_0x290b24 = (GPR_S32(ctx, 18) >= 0);
        ctx->pc = 0x290B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290B24u;
        // 0x290b28: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x290b24) {
            ctx->pc = 0x290A08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_290a08;
        }
    }
    ctx->pc = 0x290B2Cu;
    // 0x290b2c: 0x8f87f8c8  lw          $a3, -0x738($gp)
    ctx->pc = 0x290b2cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965448)));
    // 0x290b30: 0x241003ff  addiu       $s0, $zero, 0x3FF
    ctx->pc = 0x290b30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x290b34: 0x10f0000b  beq         $a3, $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x290B34u;
    {
        const bool branch_taken_0x290b34 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 16));
        ctx->pc = 0x290B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290B34u;
        // 0x290b38: 0x3c050016  lui         $a1, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x290b34) {
            ctx->pc = 0x290B64u;
            goto label_290b64;
        }
    }
    ctx->pc = 0x290B3Cu;
    // 0x290b3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x290b3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290b40: 0x24a56fd0  addiu       $a1, $a1, 0x6FD0
    ctx->pc = 0x290b40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28624));
    // 0x290b44: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x290B44u;
    SET_GPR_U32(ctx, 31, 0x290B4Cu);
    ctx->pc = 0x290B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x290B44u;
    // 0x290b48: 0x27a60014  addiu       $a2, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x290B44u, 0x290B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x290B4Cu;
label_290b4c:
    // 0x290b4c: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x290b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x290b50: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x290b50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x290b54: 0x8f82f8e0  lw          $v0, -0x720($gp)
    ctx->pc = 0x290b54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965472)));
    // 0x290b58: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x290b58u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x290b5c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x290b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x290b60: 0xaf82f8e0  sw          $v0, -0x720($gp)
    ctx->pc = 0x290b60u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965472), GPR_U32(ctx, 2));
label_290b64:
    // 0x290b64: 0x8f87f8cc  lw          $a3, -0x734($gp)
    ctx->pc = 0x290b64u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965452)));
    // 0x290b68: 0x10f0000b  beq         $a3, $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x290B68u;
    {
        const bool branch_taken_0x290b68 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 16));
        ctx->pc = 0x290B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290B68u;
        // 0x290b6c: 0x3c050016  lui         $a1, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x290b68) {
            ctx->pc = 0x290B98u;
            goto label_290b98;
        }
    }
    ctx->pc = 0x290B70u;
    // 0x290b70: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x290b70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x290b74: 0x24a56fd0  addiu       $a1, $a1, 0x6FD0
    ctx->pc = 0x290b74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28624));
    // 0x290b78: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x290B78u;
    SET_GPR_U32(ctx, 31, 0x290B80u);
    ctx->pc = 0x290B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x290B78u;
    // 0x290b7c: 0x27a60014  addiu       $a2, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x290B78u, 0x290B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x290B80u;
label_290b80:
    // 0x290b80: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x290b80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x290b84: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x290b84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x290b88: 0x8f82f8e4  lw          $v0, -0x71C($gp)
    ctx->pc = 0x290b88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965476)));
    // 0x290b8c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x290b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x290b90: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x290b90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x290b94: 0xaf82f8e4  sw          $v0, -0x71C($gp)
    ctx->pc = 0x290b94u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965476), GPR_U32(ctx, 2));
label_290b98:
    // 0x290b98: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x290b98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x290b9c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x290b9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x290ba0: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x290ba0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x290ba4: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x290ba4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x290ba8: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x290ba8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x290bac: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x290bacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x290bb0: 0x3e00008  jr          $ra
    ctx->pc = 0x290BB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x290BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290BB0u;
        // 0x290bb4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x290BB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x290BB8u;
}
