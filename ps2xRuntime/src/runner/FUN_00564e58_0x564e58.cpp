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

// Function: FUN_00564e58
// Address: 0x564e58 - 0x564fe4
void FUN_00564e58_0x564e58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00564e58_0x564e58");
#endif

    switch (ctx->pc) {
        case 0x564ec0u: goto label_564ec0;
        case 0x564edcu: goto label_564edc;
        case 0x564ef8u: goto label_564ef8;
        case 0x564f14u: goto label_564f14;
        case 0x564f30u: goto label_564f30;
        case 0x564f40u: goto label_564f40;
        case 0x564f50u: goto label_564f50;
        case 0x564f60u: goto label_564f60;
        case 0x564f70u: goto label_564f70;
        case 0x564f80u: goto label_564f80;
        case 0x564f94u: goto label_564f94;
        case 0x564fa4u: goto label_564fa4;
        case 0x564fb4u: goto label_564fb4;
        case 0x564fc8u: goto label_564fc8;
        default: break;
    }

    ctx->pc = 0x564e58u;

    // 0x564e58: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x564e58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x564e5c: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x564e5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x564e60: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x564e60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x564e64: 0x30e500ff  andi        $a1, $a3, 0xFF
    ctx->pc = 0x564e64u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x564e68: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x564e68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x564e6c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x564e6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x564e70: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x564e70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x564e74: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x564e74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x564e78: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x564e78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x564e7c: 0x309200ff  andi        $s2, $a0, 0xFF
    ctx->pc = 0x564e7cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x564e80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x564e80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x564e84: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x564e84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x564e88: 0x10400046  beqz        $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x564E88u;
    {
        const bool branch_taken_0x564e88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x564E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564E88u;
        // 0x564e8c: 0x100982d  daddu       $s3, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564e88) {
            ctx->pc = 0x564FA4u;
            goto label_564fa4;
        }
    }
    ctx->pc = 0x564E90u;
    // 0x564e90: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x564e90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x564e94: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x564e94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x564e98: 0x244261b0  addiu       $v0, $v0, 0x61B0
    ctx->pc = 0x564e98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25008));
    // 0x564e9c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x564e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x564ea0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x564ea0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x564ea4: 0x800008  jr          $a0
    ctx->pc = 0x564EA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x564EACu: goto label_564eac;
            case 0x564EC8u: goto label_564ec8;
            case 0x564EE4u: goto label_564ee4;
            case 0x564F00u: goto label_564f00;
            case 0x564F1Cu: goto label_564f1c;
            case 0x564F38u: goto label_564f38;
            case 0x564F88u: goto label_564f88;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x564EA4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x564EACu;
label_564eac:
    // 0x564eac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x564eacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x564eb0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x564eb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x564eb4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x564eb4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x564eb8: 0xc159208  jal         func_564820
    ctx->pc = 0x564EB8u;
    SET_GPR_U32(ctx, 31, 0x564EC0u);
    ctx->pc = 0x564EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564EB8u;
    // 0x564ebc: 0x24110073  addiu       $s1, $zero, 0x73 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    ctx->in_delay_slot = false;
    ctx->pc = 0x564820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x564820u, 0x564EB8u, 0x564EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564EC0u;
label_564ec0:
    // 0x564ec0: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x564EC0u;
    {
        const bool branch_taken_0x564ec0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x564ec0) {
            ctx->pc = 0x564FA4u;
            goto label_564fa4;
        }
    }
    ctx->pc = 0x564EC8u;
label_564ec8:
    // 0x564ec8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x564ec8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x564ecc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x564eccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x564ed0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x564ed0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x564ed4: 0xc159208  jal         func_564820
    ctx->pc = 0x564ED4u;
    SET_GPR_U32(ctx, 31, 0x564EDCu);
    ctx->pc = 0x564ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564ED4u;
    // 0x564ed8: 0x24110074  addiu       $s1, $zero, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x564820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x564820u, 0x564ED4u, 0x564EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564EDCu;
label_564edc:
    // 0x564edc: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x564EDCu;
    {
        const bool branch_taken_0x564edc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x564edc) {
            ctx->pc = 0x564FA4u;
            goto label_564fa4;
        }
    }
    ctx->pc = 0x564EE4u;
label_564ee4:
    // 0x564ee4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x564ee4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x564ee8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x564ee8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x564eec: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x564eecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x564ef0: 0xc159208  jal         func_564820
    ctx->pc = 0x564EF0u;
    SET_GPR_U32(ctx, 31, 0x564EF8u);
    ctx->pc = 0x564EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564EF0u;
    // 0x564ef4: 0x24110075  addiu       $s1, $zero, 0x75 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
    ctx->in_delay_slot = false;
    ctx->pc = 0x564820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x564820u, 0x564EF0u, 0x564EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564EF8u;
label_564ef8:
    // 0x564ef8: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x564EF8u;
    {
        const bool branch_taken_0x564ef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x564ef8) {
            ctx->pc = 0x564FA4u;
            goto label_564fa4;
        }
    }
    ctx->pc = 0x564F00u;
label_564f00:
    // 0x564f00: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x564f00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x564f04: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x564f04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x564f08: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x564f08u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x564f0c: 0xc159208  jal         func_564820
    ctx->pc = 0x564F0Cu;
    SET_GPR_U32(ctx, 31, 0x564F14u);
    ctx->pc = 0x564F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564F0Cu;
    // 0x564f10: 0x24110076  addiu       $s1, $zero, 0x76 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 118));
    ctx->in_delay_slot = false;
    ctx->pc = 0x564820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x564820u, 0x564F0Cu, 0x564F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564F14u;
label_564f14:
    // 0x564f14: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x564F14u;
    {
        const bool branch_taken_0x564f14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x564f14) {
            ctx->pc = 0x564FA4u;
            goto label_564fa4;
        }
    }
    ctx->pc = 0x564F1Cu;
label_564f1c:
    // 0x564f1c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x564f1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x564f20: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x564f20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x564f24: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x564f24u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x564f28: 0xc159208  jal         func_564820
    ctx->pc = 0x564F28u;
    SET_GPR_U32(ctx, 31, 0x564F30u);
    ctx->pc = 0x564F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564F28u;
    // 0x564f2c: 0x24110077  addiu       $s1, $zero, 0x77 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 119));
    ctx->in_delay_slot = false;
    ctx->pc = 0x564820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x564820u, 0x564F28u, 0x564F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564F30u;
label_564f30:
    // 0x564f30: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x564F30u;
    {
        const bool branch_taken_0x564f30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x564f30) {
            ctx->pc = 0x564FA4u;
            goto label_564fa4;
        }
    }
    ctx->pc = 0x564F38u;
label_564f38:
    // 0x564f38: 0xc16dc9c  jal         func_5B7270
    ctx->pc = 0x564F38u;
    SET_GPR_U32(ctx, 31, 0x564F40u);
    ctx->pc = 0x5B7270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7270u, 0x564F38u, 0x564F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564F40u;
label_564f40:
    // 0x564f40: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x564F40u;
    {
        const bool branch_taken_0x564f40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x564f40) {
            ctx->pc = 0x564F68u;
            goto label_564f68;
        }
    }
    ctx->pc = 0x564F48u;
    // 0x564f48: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x564F48u;
    SET_GPR_U32(ctx, 31, 0x564F50u);
    ctx->pc = 0x564F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564F48u;
    // 0x564f4c: 0x8f8490d0  lw          $a0, -0x6F30($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938832)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x564F48u, 0x564F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564F50u;
label_564f50:
    // 0x564f50: 0x8f8590d0  lw          $a1, -0x6F30($gp)
    ctx->pc = 0x564f50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938832)));
    // 0x564f54: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x564f54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x564f58: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x564F58u;
    SET_GPR_U32(ctx, 31, 0x564F60u);
    ctx->pc = 0x564F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564F58u;
    // 0x564f5c: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x564F58u, 0x564F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564F60u;
label_564f60:
    // 0x564f60: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x564F60u;
    {
        const bool branch_taken_0x564f60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x564F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564F60u;
        // 0x564f64: 0x2411007e  addiu       $s1, $zero, 0x7E (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 126));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564f60) {
            ctx->pc = 0x564FA4u;
            goto label_564fa4;
        }
    }
    ctx->pc = 0x564F68u;
label_564f68:
    // 0x564f68: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x564F68u;
    SET_GPR_U32(ctx, 31, 0x564F70u);
    ctx->pc = 0x564F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564F68u;
    // 0x564f6c: 0x8f8490cc  lw          $a0, -0x6F34($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938828)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x564F68u, 0x564F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564F70u;
label_564f70:
    // 0x564f70: 0x8f8590cc  lw          $a1, -0x6F34($gp)
    ctx->pc = 0x564f70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938828)));
    // 0x564f74: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x564f74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x564f78: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x564F78u;
    SET_GPR_U32(ctx, 31, 0x564F80u);
    ctx->pc = 0x564F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564F78u;
    // 0x564f7c: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x564F78u, 0x564F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564F80u;
label_564f80:
    // 0x564f80: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x564F80u;
    {
        const bool branch_taken_0x564f80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x564F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564F80u;
        // 0x564f84: 0x2411007e  addiu       $s1, $zero, 0x7E (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 126));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564f80) {
            ctx->pc = 0x564FA4u;
            goto label_564fa4;
        }
    }
    ctx->pc = 0x564F88u;
label_564f88:
    // 0x564f88: 0x8f8490d4  lw          $a0, -0x6F2C($gp)
    ctx->pc = 0x564f88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938836)));
    // 0x564f8c: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x564F8Cu;
    SET_GPR_U32(ctx, 31, 0x564F94u);
    ctx->pc = 0x564F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564F8Cu;
    // 0x564f90: 0x24110072  addiu       $s1, $zero, 0x72 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x564F8Cu, 0x564F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564F94u;
label_564f94:
    // 0x564f94: 0x8f8590d4  lw          $a1, -0x6F2C($gp)
    ctx->pc = 0x564f94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938836)));
    // 0x564f98: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x564f98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x564f9c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x564F9Cu;
    SET_GPR_U32(ctx, 31, 0x564FA4u);
    ctx->pc = 0x564FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564F9Cu;
    // 0x564fa0: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x564F9Cu, 0x564FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564FA4u;
label_564fa4:
    // 0x564fa4: 0x12200009  beqz        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x564FA4u;
    {
        const bool branch_taken_0x564fa4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x564FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564FA4u;
        // 0x564fa8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564fa4) {
            ctx->pc = 0x564FCCu;
            goto label_564fcc;
        }
    }
    ctx->pc = 0x564FACu;
    // 0x564fac: 0xc15912c  jal         func_5644B0
    ctx->pc = 0x564FACu;
    SET_GPR_U32(ctx, 31, 0x564FB4u);
    ctx->pc = 0x564FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564FACu;
    // 0x564fb0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5644B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5644B0u, 0x564FACu, 0x564FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564FB4u;
label_564fb4:
    // 0x564fb4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x564fb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x564fb8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x564fb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x564fbc: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x564fbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x564fc0: 0xc159172  jal         func_5645C8
    ctx->pc = 0x564FC0u;
    SET_GPR_U32(ctx, 31, 0x564FC8u);
    ctx->pc = 0x564FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564FC0u;
    // 0x564fc4: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5645C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5645C8u, 0x564FC0u, 0x564FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564FC8u;
label_564fc8:
    // 0x564fc8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x564fc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_564fcc:
    // 0x564fcc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x564fccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x564fd0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x564fd0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x564fd4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x564fd4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x564fd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x564fd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x564fdc: 0x3e00008  jr          $ra
    ctx->pc = 0x564FDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x564FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564FDCu;
        // 0x564fe0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x564FDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x564FE4u;
}
