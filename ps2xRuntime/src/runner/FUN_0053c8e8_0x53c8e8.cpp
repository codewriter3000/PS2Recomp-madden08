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

// Function: FUN_0053c8e8
// Address: 0x53c8e8 - 0x53ca68
void FUN_0053c8e8_0x53c8e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0053c8e8_0x53c8e8");
#endif

    switch (ctx->pc) {
        case 0x53c938u: goto label_53c938;
        case 0x53c948u: goto label_53c948;
        case 0x53c958u: goto label_53c958;
        case 0x53c968u: goto label_53c968;
        case 0x53c974u: goto label_53c974;
        case 0x53c97cu: goto label_53c97c;
        case 0x53c990u: goto label_53c990;
        case 0x53c998u: goto label_53c998;
        case 0x53c9b8u: goto label_53c9b8;
        case 0x53c9c0u: goto label_53c9c0;
        case 0x53c9d8u: goto label_53c9d8;
        case 0x53c9fcu: goto label_53c9fc;
        case 0x53ca10u: goto label_53ca10;
        default: break;
    }

    ctx->pc = 0x53c8e8u;

    // 0x53c8e8: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x53c8e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x53c8ec: 0x93828e18  lbu         $v0, -0x71E8($gp)
    ctx->pc = 0x53c8ecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294938136)));
    // 0x53c8f0: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x53c8f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x53c8f4: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x53c8f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x53c8f8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x53c8f8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53c8fc: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x53c8fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x53c900: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x53c900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x53c904: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x53c904u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x53c908: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x53c908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x53c90c: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x53c90cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x53c910: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x53c910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x53c914: 0x7fbe0060  sq          $fp, 0x60($sp)
    ctx->pc = 0x53c914u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 30));
    // 0x53c918: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x53c918u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x53c91c: 0x14400046  bnez        $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x53C91Cu;
    {
        const bool branch_taken_0x53c91c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x53C920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53C91Cu;
        // 0x53c920: 0xafa50040  sw          $a1, 0x40($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53c91c) {
            ctx->pc = 0x53CA38u;
            goto label_53ca38;
        }
    }
    ctx->pc = 0x53C924u;
    // 0x53c924: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x53c924u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x53c928: 0x267e00ec  addiu       $fp, $s3, 0xEC
    ctx->pc = 0x53c928u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 19), 236));
    // 0x53c92c: 0x8e650004  lw          $a1, 0x4($s3)
    ctx->pc = 0x53c92cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x53c930: 0xc129814  jal         func_4A6050
    ctx->pc = 0x53C930u;
    SET_GPR_U32(ctx, 31, 0x53C938u);
    ctx->pc = 0x53C934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53C930u;
    // 0x53c934: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6050u, 0x53C930u, 0x53C938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53C938u;
label_53c938:
    // 0x53c938: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x53c938u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53c93c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x53c93cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53c940: 0xc165afc  jal         func_596BF0
    ctx->pc = 0x53C940u;
    SET_GPR_U32(ctx, 31, 0x53C948u);
    ctx->pc = 0x53C944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53C940u;
    // 0x53c944: 0x24040012  addiu       $a0, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x596BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x596BF0u, 0x53C940u, 0x53C948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53C948u;
label_53c948:
    // 0x53c948: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x53c948u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53c94c: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x53c94cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53c950: 0xc14f200  jal         func_53C800
    ctx->pc = 0x53C950u;
    SET_GPR_U32(ctx, 31, 0x53C958u);
    ctx->pc = 0x53C954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53C950u;
    // 0x53c954: 0x96950004  lhu         $s5, 0x4($s4) (Delay Slot)
    SET_GPR_U32(ctx, 21, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53C800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53C800u, 0x53C950u, 0x53C958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53C958u;
label_53c958:
    // 0x53c958: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x53c958u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x53c95c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x53c95cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x53c960: 0xc11adea  jal         func_46B7A8
    ctx->pc = 0x53C960u;
    SET_GPR_U32(ctx, 31, 0x53C968u);
    ctx->pc = 0x53C964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53C960u;
    // 0x53c964: 0x24843548  addiu       $a0, $a0, 0x3548 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B7A8u, 0x53C960u, 0x53C968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53C968u;
label_53c968:
    // 0x53c968: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x53c968u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53c96c: 0xc160e44  jal         func_583910
    ctx->pc = 0x53C96Cu;
    SET_GPR_U32(ctx, 31, 0x53C974u);
    ctx->pc = 0x53C970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53C96Cu;
    // 0x53c970: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x583910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x583910u, 0x53C96Cu, 0x53C974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53C974u;
label_53c974:
    // 0x53c974: 0xc14ebf4  jal         func_53AFD0
    ctx->pc = 0x53C974u;
    SET_GPR_U32(ctx, 31, 0x53C97Cu);
    ctx->pc = 0x53C978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53C974u;
    // 0x53c978: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53AFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53AFD0u, 0x53C974u, 0x53C97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53C97Cu;
label_53c97c:
    // 0x53c97c: 0x12a0002c  beqz        $s5, . + 4 + (0x2C << 2)
    ctx->pc = 0x53C97Cu;
    {
        const bool branch_taken_0x53c97c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x53C980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53C97Cu;
        // 0x53c980: 0x3c124243  lui         $s2, 0x4243 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)16963 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53c97c) {
            ctx->pc = 0x53CA30u;
            goto label_53ca30;
        }
    }
    ctx->pc = 0x53C984u;
    // 0x53c984: 0x24160004  addiu       $s6, $zero, 0x4
    ctx->pc = 0x53c984u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x53c988: 0x36524f41  ori         $s2, $s2, 0x4F41
    ctx->pc = 0x53c988u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)20289);
    // 0x53c98c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x53c98cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_53c990:
    // 0x53c990: 0xc1eb144  jal         func_7AC510
    ctx->pc = 0x53C990u;
    SET_GPR_U32(ctx, 31, 0x53C998u);
    ctx->pc = 0x53C994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53C990u;
    // 0x53c994: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AC510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AC510u, 0x53C990u, 0x53C998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53C998u;
label_53c998:
    // 0x53c998: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x53c998u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x53c99c: 0x14720020  bne         $v1, $s2, . + 4 + (0x20 << 2)
    ctx->pc = 0x53C99Cu;
    {
        const bool branch_taken_0x53c99c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        ctx->pc = 0x53C9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53C99Cu;
        // 0x53c9a0: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53c99c) {
            ctx->pc = 0x53CA20u;
            goto label_53ca20;
        }
    }
    ctx->pc = 0x53C9A4u;
    // 0x53c9a4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x53c9a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53c9a8: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x53c9a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x53c9ac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x53c9acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53c9b0: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x53C9B0u;
    SET_GPR_U32(ctx, 31, 0x53C9B8u);
    ctx->pc = 0x53C9B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53C9B0u;
    // 0x53c9b4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x53C9B0u, 0x53C9B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53C9B8u;
label_53c9b8:
    // 0x53c9b8: 0xc126888  jal         func_49A220
    ctx->pc = 0x53C9B8u;
    SET_GPR_U32(ctx, 31, 0x53C9C0u);
    ctx->pc = 0x49A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A220u, 0x53C9B8u, 0x53C9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53C9C0u;
label_53c9c0:
    // 0x53c9c0: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x53c9c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x53c9c4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x53c9c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53c9c8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x53c9c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53c9cc: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x53c9ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x53c9d0: 0xc14f1a4  jal         func_53C690
    ctx->pc = 0x53C9D0u;
    SET_GPR_U32(ctx, 31, 0x53C9D8u);
    ctx->pc = 0x53C9D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53C9D0u;
    // 0x53c9d4: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53C690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53C690u, 0x53C9D0u, 0x53C9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53C9D8u;
label_53c9d8:
    // 0x53c9d8: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x53c9d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x53c9dc: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x53C9DCu;
    {
        const bool branch_taken_0x53c9dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x53c9dc) {
            ctx->pc = 0x53C9E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x53C9DCu;
            // 0x53c9e0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x53C9ECu;
            goto label_53c9ec;
        }
    }
    ctx->pc = 0x53C9E4u;
    // 0x53c9e4: 0x14560003  bne         $v0, $s6, . + 4 + (0x3 << 2)
    ctx->pc = 0x53C9E4u;
    {
        const bool branch_taken_0x53c9e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        ctx->pc = 0x53C9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53C9E4u;
        // 0x53c9e8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53c9e4) {
            ctx->pc = 0x53C9F4u;
            goto label_53c9f4;
        }
    }
    ctx->pc = 0x53C9ECu;
label_53c9ec:
    // 0x53c9ec: 0x52220001  beql        $s1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x53C9ECu;
    {
        const bool branch_taken_0x53c9ec = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x53c9ec) {
            ctx->pc = 0x53C9F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x53C9ECu;
            // 0x53c9f0: 0xafb6002c  sw          $s6, 0x2C($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 22));
            ctx->in_delay_slot = false;
            ctx->pc = 0x53C9F4u;
            goto label_53c9f4;
        }
    }
    ctx->pc = 0x53C9F4u;
label_53c9f4:
    // 0x53c9f4: 0xc14ec38  jal         func_53B0E0
    ctx->pc = 0x53C9F4u;
    SET_GPR_U32(ctx, 31, 0x53C9FCu);
    ctx->pc = 0x53C9F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53C9F4u;
    // 0x53c9f8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53B0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53B0E0u, 0x53C9F4u, 0x53C9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53C9FCu;
label_53c9fc:
    // 0x53c9fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x53c9fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53ca00: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x53ca00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53ca04: 0xa2000b68  sb          $zero, 0xB68($s0)
    ctx->pc = 0x53ca04u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2920), (uint8_t)GPR_U32(ctx, 0));
    // 0x53ca08: 0xc14f1c6  jal         func_53C718
    ctx->pc = 0x53CA08u;
    SET_GPR_U32(ctx, 31, 0x53CA10u);
    ctx->pc = 0x53CA0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53CA08u;
    // 0x53ca0c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53C718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53C718u, 0x53CA08u, 0x53CA10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53CA10u;
label_53ca10:
    // 0x53ca10: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x53ca10u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x53ca14: 0x5e1021  addu        $v0, $v0, $fp
    ctx->pc = 0x53ca14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    // 0x53ca18: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x53ca18u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
    // 0x53ca1c: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x53ca1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_53ca20:
    // 0x53ca20: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x53ca20u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x53ca24: 0x235182b  sltu        $v1, $s1, $s5
    ctx->pc = 0x53ca24u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x53ca28: 0x5460ffd9  bnel        $v1, $zero, . + 4 + (-0x27 << 2)
    ctx->pc = 0x53CA28u;
    {
        const bool branch_taken_0x53ca28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x53ca28) {
            ctx->pc = 0x53CA2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x53CA28u;
            // 0x53ca2c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x53C990u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53c990;
        }
    }
    ctx->pc = 0x53CA30u;
label_53ca30:
    // 0x53ca30: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x53ca30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x53ca34: 0xa3828e18  sb          $v0, -0x71E8($gp)
    ctx->pc = 0x53ca34u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938136), (uint8_t)GPR_U32(ctx, 2));
label_53ca38:
    // 0x53ca38: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x53ca38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x53ca3c: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x53ca3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x53ca40: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x53ca40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x53ca44: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x53ca44u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x53ca48: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x53ca48u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x53ca4c: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x53ca4cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x53ca50: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x53ca50u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x53ca54: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x53ca54u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x53ca58: 0x7bbe0060  lq          $fp, 0x60($sp)
    ctx->pc = 0x53ca58u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x53ca5c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x53ca5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x53ca60: 0x3e00008  jr          $ra
    ctx->pc = 0x53CA60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53CA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53CA60u;
        // 0x53ca64: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53CA60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53CA68u;
}
