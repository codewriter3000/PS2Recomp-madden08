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

// Function: sub_00226998
// Address: 0x226998 - 0x226d58
void sub_00226998_0x226998(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00226998_0x226998");
#endif

    switch (ctx->pc) {
        case 0x2269c8u: goto label_2269c8;
        case 0x2269f4u: goto label_2269f4;
        case 0x226a1cu: goto label_226a1c;
        case 0x226a44u: goto label_226a44;
        case 0x226a78u: goto label_226a78;
        case 0x226b20u: goto label_226b20;
        case 0x226b70u: goto label_226b70;
        case 0x226bb0u: goto label_226bb0;
        case 0x226bf4u: goto label_226bf4;
        case 0x226cecu: goto label_226cec;
        case 0x226d3cu: goto label_226d3c;
        default: break;
    }

    ctx->pc = 0x226998u;

    // 0x226998: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x226998u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x22699c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x22699cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2269a0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x2269a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x2269a4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2269a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2269a8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2269a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x2269ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2269acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2269b0: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2269b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2269b4: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x2269b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2269b8: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x2269b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x2269bc: 0x241003ff  addiu       $s0, $zero, 0x3FF
    ctx->pc = 0x2269bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x2269c0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x2269C0u;
    SET_GPR_U32(ctx, 31, 0x2269C8u);
    ctx->pc = 0x2269C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2269C0u;
    // 0x2269c4: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x2269C0u, 0x2269C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2269C8u;
label_2269c8:
    // 0x2269c8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2269c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2269cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2269ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2269d0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2269d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2269d4: 0xafb00024  sw          $s0, 0x24($sp)
    ctx->pc = 0x2269d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 16));
    // 0x2269d8: 0xafb00028  sw          $s0, 0x28($sp)
    ctx->pc = 0x2269d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 16));
    // 0x2269dc: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x2269dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2269e0: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x2269e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x2269e4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2269e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2269e8: 0xafb0002c  sw          $s0, 0x2C($sp)
    ctx->pc = 0x2269e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 16));
    // 0x2269ec: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x2269ECu;
    SET_GPR_U32(ctx, 31, 0x2269F4u);
    ctx->pc = 0x2269F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2269ECu;
    // 0x2269f0: 0xafb00010  sw          $s0, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x2269ECu, 0x2269F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2269F4u;
label_2269f4:
    // 0x2269f4: 0x8f84d9c0  lw          $a0, -0x2640($gp)
    ctx->pc = 0x2269f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957504)));
    // 0x2269f8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2269f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2269fc: 0x14400053  bnez        $v0, . + 4 + (0x53 << 2)
    ctx->pc = 0x2269FCu;
    {
        const bool branch_taken_0x2269fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x226A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2269FCu;
        // 0x226a00: 0xa083002c  sb          $v1, 0x2C($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 44), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2269fc) {
            ctx->pc = 0x226B4Cu;
            goto label_226b4c;
        }
    }
    ctx->pc = 0x226A04u;
    // 0x226a04: 0x8f86d9c0  lw          $a2, -0x2640($gp)
    ctx->pc = 0x226a04u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957504)));
    // 0x226a08: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x226a08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x226a0c: 0x24a54ea0  addiu       $a1, $a1, 0x4EA0
    ctx->pc = 0x226a0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20128));
    // 0x226a10: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x226a10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226a14: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x226A14u;
    SET_GPR_U32(ctx, 31, 0x226A1Cu);
    ctx->pc = 0x226A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x226A14u;
    // 0x226a18: 0x24c6001c  addiu       $a2, $a2, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x226A14u, 0x226A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226A1Cu;
label_226a1c:
    // 0x226a1c: 0x1440004c  bnez        $v0, . + 4 + (0x4C << 2)
    ctx->pc = 0x226A1Cu;
    {
        const bool branch_taken_0x226a1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x226A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226A1Cu;
        // 0x226a20: 0x8f83d9c0  lw          $v1, -0x2640($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957504)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226a1c) {
            ctx->pc = 0x226B50u;
            goto label_226b50;
        }
    }
    ctx->pc = 0x226A24u;
    // 0x226a24: 0x8fa80010  lw          $t0, 0x10($sp)
    ctx->pc = 0x226a24u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x226a28: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x226a28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x226a2c: 0x24a54ec8  addiu       $a1, $a1, 0x4EC8
    ctx->pc = 0x226a2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20168));
    // 0x226a30: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x226a30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226a34: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x226a34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226a38: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x226a38u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x226a3c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x226A3Cu;
    SET_GPR_U32(ctx, 31, 0x226A44u);
    ctx->pc = 0x226A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x226A3Cu;
    // 0x226a40: 0x100482d  daddu       $t1, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x226A3Cu, 0x226A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226A44u;
label_226a44:
    // 0x226a44: 0x14400042  bnez        $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x226A44u;
    {
        const bool branch_taken_0x226a44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x226A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226A44u;
        // 0x226a48: 0x8f83d9c0  lw          $v1, -0x2640($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957504)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226a44) {
            ctx->pc = 0x226B50u;
            goto label_226b50;
        }
    }
    ctx->pc = 0x226A4Cu;
    // 0x226a4c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x226a4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x226a50: 0xafb00020  sw          $s0, 0x20($sp)
    ctx->pc = 0x226a50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 16));
    // 0x226a54: 0xafb0001c  sw          $s0, 0x1C($sp)
    ctx->pc = 0x226a54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 16));
    // 0x226a58: 0x24a54f40  addiu       $a1, $a1, 0x4F40
    ctx->pc = 0x226a58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20288));
    // 0x226a5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x226a5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226a60: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x226a60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226a64: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x226a64u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x226a68: 0x27a80018  addiu       $t0, $sp, 0x18
    ctx->pc = 0x226a68u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x226a6c: 0x27a9001c  addiu       $t1, $sp, 0x1C
    ctx->pc = 0x226a6cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x226a70: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x226A70u;
    SET_GPR_U32(ctx, 31, 0x226A78u);
    ctx->pc = 0x226A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x226A70u;
    // 0x226a74: 0x27aa0020  addiu       $t2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x226A70u, 0x226A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226A78u;
label_226a78:
    // 0x226a78: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x226a78u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226a7c: 0x8fb0001c  lw          $s0, 0x1C($sp)
    ctx->pc = 0x226a7cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x226a80: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x226a80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x226a84: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x226a84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x226a88: 0x2021026  xor         $v0, $s0, $v0
    ctx->pc = 0x226a88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
    // 0x226a8c: 0x1620002f  bnez        $s1, . + 4 + (0x2F << 2)
    ctx->pc = 0x226A8Cu;
    {
        const bool branch_taken_0x226a8c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x226A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226A8Cu;
        // 0x226a90: 0x62800a  movz        $s0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226a8c) {
            ctx->pc = 0x226B4Cu;
            goto label_226b4c;
        }
    }
    ctx->pc = 0x226A94u;
    // 0x226a94: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x226a94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x226a98: 0x2c620032  sltiu       $v0, $v1, 0x32
    ctx->pc = 0x226a98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x226a9c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x226A9Cu;
    {
        const bool branch_taken_0x226a9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x226AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226A9Cu;
        // 0x226aa0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226a9c) {
            ctx->pc = 0x226AACu;
            goto label_226aac;
        }
    }
    ctx->pc = 0x226AA4u;
    // 0x226aa4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x226AA4u;
    {
        const bool branch_taken_0x226aa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226AA4u;
        // 0x226aa8: 0x8f83d9c0  lw          $v1, -0x2640($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957504)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226aa4) {
            ctx->pc = 0x226AE8u;
            goto label_226ae8;
        }
    }
    ctx->pc = 0x226AACu;
label_226aac:
    // 0x226aac: 0x2c62007d  sltiu       $v0, $v1, 0x7D
    ctx->pc = 0x226aacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)125) ? 1 : 0);
    // 0x226ab0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x226AB0u;
    {
        const bool branch_taken_0x226ab0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x226AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226AB0u;
        // 0x226ab4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226ab0) {
            ctx->pc = 0x226AC0u;
            goto label_226ac0;
        }
    }
    ctx->pc = 0x226AB8u;
    // 0x226ab8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x226AB8u;
    {
        const bool branch_taken_0x226ab8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226AB8u;
        // 0x226abc: 0x8f83d9c0  lw          $v1, -0x2640($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957504)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226ab8) {
            ctx->pc = 0x226AE8u;
            goto label_226ae8;
        }
    }
    ctx->pc = 0x226AC0u;
label_226ac0:
    // 0x226ac0: 0x2402007d  addiu       $v0, $zero, 0x7D
    ctx->pc = 0x226ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
    // 0x226ac4: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x226AC4u;
    {
        const bool branch_taken_0x226ac4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x226AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226AC4u;
        // 0x226ac8: 0x24020096  addiu       $v0, $zero, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226ac4) {
            ctx->pc = 0x226AD8u;
            goto label_226ad8;
        }
    }
    ctx->pc = 0x226ACCu;
    // 0x226acc: 0x8f83d9c0  lw          $v1, -0x2640($gp)
    ctx->pc = 0x226accu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957504)));
    // 0x226ad0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x226AD0u;
    {
        const bool branch_taken_0x226ad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226AD0u;
        // 0x226ad4: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226ad0) {
            ctx->pc = 0x226AE8u;
            goto label_226ae8;
        }
    }
    ctx->pc = 0x226AD8u;
label_226ad8:
    // 0x226ad8: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x226AD8u;
    {
        const bool branch_taken_0x226ad8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x226ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226AD8u;
        // 0x226adc: 0x8f82d9c0  lw          $v0, -0x2640($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957504)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226ad8) {
            ctx->pc = 0x226AF0u;
            goto label_226af0;
        }
    }
    ctx->pc = 0x226AE0u;
    // 0x226ae0: 0x8f83d9c0  lw          $v1, -0x2640($gp)
    ctx->pc = 0x226ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957504)));
    // 0x226ae4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x226ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_226ae8:
    // 0x226ae8: 0xac620018  sw          $v0, 0x18($v1)
    ctx->pc = 0x226ae8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 2));
    // 0x226aec: 0x8f82d9c0  lw          $v0, -0x2640($gp)
    ctx->pc = 0x226aecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957504)));
label_226af0:
    // 0x226af0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x226af0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x226af4: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x226af4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x226af8: 0x14640019  bne         $v1, $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x226AF8u;
    {
        const bool branch_taken_0x226af8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x226AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226AF8u;
        // 0x226afc: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226af8) {
            ctx->pc = 0x226B60u;
            goto label_226b60;
        }
    }
    ctx->pc = 0x226B00u;
    // 0x226b00: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x226b00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x226b04: 0x8fa90010  lw          $t1, 0x10($sp)
    ctx->pc = 0x226b04u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x226b08: 0x24a54f98  addiu       $a1, $a1, 0x4F98
    ctx->pc = 0x226b08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20376));
    // 0x226b0c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x226b0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226b10: 0x27a60024  addiu       $a2, $sp, 0x24
    ctx->pc = 0x226b10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x226b14: 0x27a70028  addiu       $a3, $sp, 0x28
    ctx->pc = 0x226b14u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x226b18: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x226B18u;
    SET_GPR_U32(ctx, 31, 0x226B20u);
    ctx->pc = 0x226B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x226B18u;
    // 0x226b1c: 0x27a8002c  addiu       $t0, $sp, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x226B18u, 0x226B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226B20u;
label_226b20:
    // 0x226b20: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x226b20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x226b24: 0x12030006  beq         $s0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x226B24u;
    {
        const bool branch_taken_0x226b24 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x226B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226B24u;
        // 0x226b28: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226b24) {
            ctx->pc = 0x226B40u;
            goto label_226b40;
        }
    }
    ctx->pc = 0x226B2Cu;
    // 0x226b2c: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x226b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x226b30: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x226B30u;
    {
        const bool branch_taken_0x226b30 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x226B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226B30u;
        // 0x226b34: 0x8fa2002c  lw          $v0, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226b30) {
            ctx->pc = 0x226B40u;
            goto label_226b40;
        }
    }
    ctx->pc = 0x226B38u;
    // 0x226b38: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x226B38u;
    {
        const bool branch_taken_0x226b38 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x226B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226B38u;
        // 0x226b3c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226b38) {
            ctx->pc = 0x226B60u;
            goto label_226b60;
        }
    }
    ctx->pc = 0x226B40u;
label_226b40:
    // 0x226b40: 0x8f83d9c0  lw          $v1, -0x2640($gp)
    ctx->pc = 0x226b40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957504)));
    // 0x226b44: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x226B44u;
    {
        const bool branch_taken_0x226b44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226B44u;
        // 0x226b48: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226b44) {
            ctx->pc = 0x226B58u;
            goto label_226b58;
        }
    }
    ctx->pc = 0x226B4Cu;
label_226b4c:
    // 0x226b4c: 0x8f83d9c0  lw          $v1, -0x2640($gp)
    ctx->pc = 0x226b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957504)));
label_226b50:
    // 0x226b50: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x226b50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x226b54: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x226b54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_226b58:
    // 0x226b58: 0xac620018  sw          $v0, 0x18($v1)
    ctx->pc = 0x226b58u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 2));
    // 0x226b5c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x226b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_226b60:
    // 0x226b60: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x226B60u;
    {
        const bool branch_taken_0x226b60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x226b60) {
            ctx->pc = 0x226B70u;
            goto label_226b70;
        }
    }
    ctx->pc = 0x226B68u;
    // 0x226b68: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x226B68u;
    SET_GPR_U32(ctx, 31, 0x226B70u);
    ctx->pc = 0x226B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x226B68u;
    // 0x226b6c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x226B68u, 0x226B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226B70u;
label_226b70:
    // 0x226b70: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x226b70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x226b74: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x226b74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x226b78: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x226b78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x226b7c: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x226b7cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x226b80: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x226b80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x226b84: 0x16200064  bnez        $s1, . + 4 + (0x64 << 2)
    ctx->pc = 0x226B84u;
    {
        const bool branch_taken_0x226b84 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x226B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226B84u;
        // 0x226b88: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226b84) {
            ctx->pc = 0x226D18u;
            goto label_226d18;
        }
    }
    ctx->pc = 0x226B8Cu;
    // 0x226b8c: 0x8fa90010  lw          $t1, 0x10($sp)
    ctx->pc = 0x226b8cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x226b90: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x226b90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x226b94: 0x24a54ff8  addiu       $a1, $a1, 0x4FF8
    ctx->pc = 0x226b94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20472));
    // 0x226b98: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x226b98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226b9c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x226b9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226ba0: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x226ba0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x226ba4: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x226ba4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x226ba8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x226BA8u;
    SET_GPR_U32(ctx, 31, 0x226BB0u);
    ctx->pc = 0x226BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x226BA8u;
    // 0x226bac: 0x120502d  daddu       $t2, $t1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x226BA8u, 0x226BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226BB0u;
label_226bb0:
    // 0x226bb0: 0x1440005a  bnez        $v0, . + 4 + (0x5A << 2)
    ctx->pc = 0x226BB0u;
    {
        const bool branch_taken_0x226bb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x226BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226BB0u;
        // 0x226bb4: 0x8f83d9c0  lw          $v1, -0x2640($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957504)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226bb0) {
            ctx->pc = 0x226D1Cu;
            goto label_226d1c;
        }
    }
    ctx->pc = 0x226BB8u;
    // 0x226bb8: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x226bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x226bbc: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x226bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x226bc0: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x226bc0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x226bc4: 0xafa30038  sw          $v1, 0x38($sp)
    ctx->pc = 0x226bc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
    // 0x226bc8: 0xafa30034  sw          $v1, 0x34($sp)
    ctx->pc = 0x226bc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 3));
    // 0x226bcc: 0x24a55080  addiu       $a1, $a1, 0x5080
    ctx->pc = 0x226bccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20608));
    // 0x226bd0: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x226bd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x226bd4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x226bd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226bd8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x226bd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226bdc: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x226bdcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x226be0: 0x27a80018  addiu       $t0, $sp, 0x18
    ctx->pc = 0x226be0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x226be4: 0x27a90030  addiu       $t1, $sp, 0x30
    ctx->pc = 0x226be4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x226be8: 0x27aa0034  addiu       $t2, $sp, 0x34
    ctx->pc = 0x226be8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x226bec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x226BECu;
    SET_GPR_U32(ctx, 31, 0x226BF4u);
    ctx->pc = 0x226BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x226BECu;
    // 0x226bf0: 0x27ab0038  addiu       $t3, $sp, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x226BECu, 0x226BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226BF4u;
label_226bf4:
    // 0x226bf4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x226bf4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226bf8: 0x8fa30034  lw          $v1, 0x34($sp)
    ctx->pc = 0x226bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x226bfc: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x226bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x226c00: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x226C00u;
    {
        const bool branch_taken_0x226c00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x226C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226C00u;
        // 0x226c04: 0x8fa30038  lw          $v1, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226c00) {
            ctx->pc = 0x226C1Cu;
            goto label_226c1c;
        }
    }
    ctx->pc = 0x226C08u;
    // 0x226c08: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x226c08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x226c0c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x226c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x226c10: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x226C10u;
    {
        const bool branch_taken_0x226c10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x226C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226C10u;
        // 0x226c14: 0x8fa30038  lw          $v1, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226c10) {
            ctx->pc = 0x226C34u;
            goto label_226c34;
        }
    }
    ctx->pc = 0x226C18u;
    // 0x226c18: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x226c18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_226c1c:
    // 0x226c1c: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x226C1Cu;
    {
        const bool branch_taken_0x226c1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x226C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226C1Cu;
        // 0x226c20: 0x8f82d9c0  lw          $v0, -0x2640($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957504)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226c1c) {
            ctx->pc = 0x226C44u;
            goto label_226c44;
        }
    }
    ctx->pc = 0x226C24u;
    // 0x226c24: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x226c24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x226c28: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x226c28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x226c2c: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x226C2Cu;
    {
        const bool branch_taken_0x226c2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x226C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226C2Cu;
        // 0x226c30: 0x8f82d9c0  lw          $v0, -0x2640($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957504)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226c2c) {
            ctx->pc = 0x226C44u;
            goto label_226c44;
        }
    }
    ctx->pc = 0x226C34u;
label_226c34:
    // 0x226c34: 0x8f83d9c0  lw          $v1, -0x2640($gp)
    ctx->pc = 0x226c34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957504)));
    // 0x226c38: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x226c38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x226c3c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x226C3Cu;
    {
        const bool branch_taken_0x226c3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226C3Cu;
        // 0x226c40: 0xa062002c  sb          $v0, 0x2C($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 44), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226c3c) {
            ctx->pc = 0x226C48u;
            goto label_226c48;
        }
    }
    ctx->pc = 0x226C44u;
label_226c44:
    // 0x226c44: 0xa040002c  sb          $zero, 0x2C($v0)
    ctx->pc = 0x226c44u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 44), (uint8_t)GPR_U32(ctx, 0));
label_226c48:
    // 0x226c48: 0x8fb00034  lw          $s0, 0x34($sp)
    ctx->pc = 0x226c48u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x226c4c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x226c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x226c50: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x226c50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x226c54: 0x2021026  xor         $v0, $s0, $v0
    ctx->pc = 0x226c54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
    // 0x226c58: 0x1620002f  bnez        $s1, . + 4 + (0x2F << 2)
    ctx->pc = 0x226C58u;
    {
        const bool branch_taken_0x226c58 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x226C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226C58u;
        // 0x226c5c: 0x62800a  movz        $s0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226c58) {
            ctx->pc = 0x226D18u;
            goto label_226d18;
        }
    }
    ctx->pc = 0x226C60u;
    // 0x226c60: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x226c60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x226c64: 0x2c620032  sltiu       $v0, $v1, 0x32
    ctx->pc = 0x226c64u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x226c68: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x226C68u;
    {
        const bool branch_taken_0x226c68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x226C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226C68u;
        // 0x226c6c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226c68) {
            ctx->pc = 0x226C78u;
            goto label_226c78;
        }
    }
    ctx->pc = 0x226C70u;
    // 0x226c70: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x226C70u;
    {
        const bool branch_taken_0x226c70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226C70u;
        // 0x226c74: 0x8f83d9c0  lw          $v1, -0x2640($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957504)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226c70) {
            ctx->pc = 0x226CB4u;
            goto label_226cb4;
        }
    }
    ctx->pc = 0x226C78u;
label_226c78:
    // 0x226c78: 0x2c62007d  sltiu       $v0, $v1, 0x7D
    ctx->pc = 0x226c78u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)125) ? 1 : 0);
    // 0x226c7c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x226C7Cu;
    {
        const bool branch_taken_0x226c7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x226C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226C7Cu;
        // 0x226c80: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226c7c) {
            ctx->pc = 0x226C8Cu;
            goto label_226c8c;
        }
    }
    ctx->pc = 0x226C84u;
    // 0x226c84: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x226C84u;
    {
        const bool branch_taken_0x226c84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226C84u;
        // 0x226c88: 0x8f83d9c0  lw          $v1, -0x2640($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957504)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226c84) {
            ctx->pc = 0x226CB4u;
            goto label_226cb4;
        }
    }
    ctx->pc = 0x226C8Cu;
label_226c8c:
    // 0x226c8c: 0x2402007d  addiu       $v0, $zero, 0x7D
    ctx->pc = 0x226c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
    // 0x226c90: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x226C90u;
    {
        const bool branch_taken_0x226c90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x226C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226C90u;
        // 0x226c94: 0x24020096  addiu       $v0, $zero, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226c90) {
            ctx->pc = 0x226CA4u;
            goto label_226ca4;
        }
    }
    ctx->pc = 0x226C98u;
    // 0x226c98: 0x8f83d9c0  lw          $v1, -0x2640($gp)
    ctx->pc = 0x226c98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957504)));
    // 0x226c9c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x226C9Cu;
    {
        const bool branch_taken_0x226c9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226C9Cu;
        // 0x226ca0: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226c9c) {
            ctx->pc = 0x226CB4u;
            goto label_226cb4;
        }
    }
    ctx->pc = 0x226CA4u;
label_226ca4:
    // 0x226ca4: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x226CA4u;
    {
        const bool branch_taken_0x226ca4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x226CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226CA4u;
        // 0x226ca8: 0x8f82d9c0  lw          $v0, -0x2640($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957504)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226ca4) {
            ctx->pc = 0x226CBCu;
            goto label_226cbc;
        }
    }
    ctx->pc = 0x226CACu;
    // 0x226cac: 0x8f83d9c0  lw          $v1, -0x2640($gp)
    ctx->pc = 0x226cacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957504)));
    // 0x226cb0: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x226cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_226cb4:
    // 0x226cb4: 0xac620014  sw          $v0, 0x14($v1)
    ctx->pc = 0x226cb4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
    // 0x226cb8: 0x8f82d9c0  lw          $v0, -0x2640($gp)
    ctx->pc = 0x226cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957504)));
label_226cbc:
    // 0x226cbc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x226cbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x226cc0: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x226cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x226cc4: 0x14640019  bne         $v1, $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x226CC4u;
    {
        const bool branch_taken_0x226cc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x226CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226CC4u;
        // 0x226cc8: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226cc4) {
            ctx->pc = 0x226D2Cu;
            goto label_226d2c;
        }
    }
    ctx->pc = 0x226CCCu;
    // 0x226ccc: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x226cccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x226cd0: 0x8fa90010  lw          $t1, 0x10($sp)
    ctx->pc = 0x226cd0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x226cd4: 0x24a54f98  addiu       $a1, $a1, 0x4F98
    ctx->pc = 0x226cd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20376));
    // 0x226cd8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x226cd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226cdc: 0x27a60024  addiu       $a2, $sp, 0x24
    ctx->pc = 0x226cdcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x226ce0: 0x27a70028  addiu       $a3, $sp, 0x28
    ctx->pc = 0x226ce0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x226ce4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x226CE4u;
    SET_GPR_U32(ctx, 31, 0x226CECu);
    ctx->pc = 0x226CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x226CE4u;
    // 0x226ce8: 0x27a8002c  addiu       $t0, $sp, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x226CE4u, 0x226CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226CECu;
label_226cec:
    // 0x226cec: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x226cecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x226cf0: 0x12030006  beq         $s0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x226CF0u;
    {
        const bool branch_taken_0x226cf0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x226CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226CF0u;
        // 0x226cf4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226cf0) {
            ctx->pc = 0x226D0Cu;
            goto label_226d0c;
        }
    }
    ctx->pc = 0x226CF8u;
    // 0x226cf8: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x226cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x226cfc: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x226CFCu;
    {
        const bool branch_taken_0x226cfc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x226D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226CFCu;
        // 0x226d00: 0x8fa2002c  lw          $v0, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226cfc) {
            ctx->pc = 0x226D0Cu;
            goto label_226d0c;
        }
    }
    ctx->pc = 0x226D04u;
    // 0x226d04: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x226D04u;
    {
        const bool branch_taken_0x226d04 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x226D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226D04u;
        // 0x226d08: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226d04) {
            ctx->pc = 0x226D2Cu;
            goto label_226d2c;
        }
    }
    ctx->pc = 0x226D0Cu;
label_226d0c:
    // 0x226d0c: 0x8f83d9c0  lw          $v1, -0x2640($gp)
    ctx->pc = 0x226d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957504)));
    // 0x226d10: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x226D10u;
    {
        const bool branch_taken_0x226d10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x226D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226D10u;
        // 0x226d14: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226d10) {
            ctx->pc = 0x226D24u;
            goto label_226d24;
        }
    }
    ctx->pc = 0x226D18u;
label_226d18:
    // 0x226d18: 0x8f83d9c0  lw          $v1, -0x2640($gp)
    ctx->pc = 0x226d18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957504)));
label_226d1c:
    // 0x226d1c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x226d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x226d20: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x226d20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_226d24:
    // 0x226d24: 0xac620014  sw          $v0, 0x14($v1)
    ctx->pc = 0x226d24u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
    // 0x226d28: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x226d28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_226d2c:
    // 0x226d2c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x226D2Cu;
    {
        const bool branch_taken_0x226d2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x226D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226D2Cu;
        // 0x226d30: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226d2c) {
            ctx->pc = 0x226D40u;
            goto label_226d40;
        }
    }
    ctx->pc = 0x226D34u;
    // 0x226d34: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x226D34u;
    SET_GPR_U32(ctx, 31, 0x226D3Cu);
    ctx->pc = 0x226D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x226D34u;
    // 0x226d38: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x226D34u, 0x226D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226D3Cu;
label_226d3c:
    // 0x226d3c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x226d3cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_226d40:
    // 0x226d40: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x226d40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x226d44: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x226d44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x226d48: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x226d48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x226d4c: 0x3e00008  jr          $ra
    ctx->pc = 0x226D4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x226D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226D4Cu;
        // 0x226d50: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x226D4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x226D54u;
    // 0x226d54: 0x0  nop
    ctx->pc = 0x226d54u;
    // NOP
}
