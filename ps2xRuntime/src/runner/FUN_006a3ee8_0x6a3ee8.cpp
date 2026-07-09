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

// Function: FUN_006a3ee8
// Address: 0x6a3ee8 - 0x6a40a0
void FUN_006a3ee8_0x6a3ee8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a3ee8_0x6a3ee8");
#endif

    switch (ctx->pc) {
        case 0x6a3f44u: goto label_6a3f44;
        case 0x6a3f54u: goto label_6a3f54;
        case 0x6a3f5cu: goto label_6a3f5c;
        case 0x6a3f6cu: goto label_6a3f6c;
        case 0x6a3f7cu: goto label_6a3f7c;
        case 0x6a3f8cu: goto label_6a3f8c;
        case 0x6a3fa4u: goto label_6a3fa4;
        case 0x6a3fb4u: goto label_6a3fb4;
        case 0x6a3fc4u: goto label_6a3fc4;
        case 0x6a3fdcu: goto label_6a3fdc;
        case 0x6a4004u: goto label_6a4004;
        case 0x6a400cu: goto label_6a400c;
        case 0x6a401cu: goto label_6a401c;
        case 0x6a4024u: goto label_6a4024;
        case 0x6a4038u: goto label_6a4038;
        case 0x6a4044u: goto label_6a4044;
        case 0x6a4058u: goto label_6a4058;
        case 0x6a4064u: goto label_6a4064;
        default: break;
    }

    ctx->pc = 0x6a3ee8u;

    // 0x6a3ee8: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x6a3ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x6a3eec: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6a3eecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6a3ef0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6a3ef0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6a3ef4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x6a3ef4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x6a3ef8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x6a3ef8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6a3efc: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6a3efcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6a3f00: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6a3f00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6a3f04: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x6a3f04u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a3f08: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x6a3f08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x6a3f0c: 0x2c830009  sltiu       $v1, $a0, 0x9
    ctx->pc = 0x6a3f0cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x6a3f10: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x6a3f10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x6a3f14: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x6a3f14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x6a3f18: 0x10600055  beqz        $v1, . + 4 + (0x55 << 2)
    ctx->pc = 0x6A3F18u;
    {
        const bool branch_taken_0x6a3f18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3F18u;
        // 0x6a3f1c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3f18) {
            ctx->pc = 0x6A4070u;
            goto label_6a4070;
        }
    }
    ctx->pc = 0x6A3F20u;
    // 0x6a3f20: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6a3f20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6a3f24: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x6a3f24u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6a3f28: 0x24420bd0  addiu       $v0, $v0, 0xBD0
    ctx->pc = 0x6a3f28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3024));
    // 0x6a3f2c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6a3f2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6a3f30: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6a3f30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6a3f34: 0x800008  jr          $a0
    ctx->pc = 0x6A3F34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6A3F3Cu: goto label_6a3f3c;
            case 0x6A3F4Cu: goto label_6a3f4c;
            case 0x6A3F64u: goto label_6a3f64;
            case 0x6A3F74u: goto label_6a3f74;
            case 0x6A3F84u: goto label_6a3f84;
            case 0x6A3F94u: goto label_6a3f94;
            case 0x6A3FACu: goto label_6a3fac;
            case 0x6A3FBCu: goto label_6a3fbc;
            case 0x6A3FE8u: goto label_6a3fe8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A3F34u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6A3F3Cu;
label_6a3f3c:
    // 0x6a3f3c: 0xc1a8946  jal         func_6A2518
    ctx->pc = 0x6A3F3Cu;
    SET_GPR_U32(ctx, 31, 0x6A3F44u);
    ctx->pc = 0x6A3F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A3F3Cu;
    // 0x6a3f40: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A2518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A2518u, 0x6A3F3Cu, 0x6A3F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3F44u;
label_6a3f44:
    // 0x6a3f44: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x6A3F44u;
    {
        const bool branch_taken_0x6a3f44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3F44u;
        // 0x6a3f48: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3f44) {
            ctx->pc = 0x6A407Cu;
            goto label_6a407c;
        }
    }
    ctx->pc = 0x6A3F4Cu;
label_6a3f4c:
    // 0x6a3f4c: 0xc103f62  jal         func_40FD88
    ctx->pc = 0x6A3F4Cu;
    SET_GPR_U32(ctx, 31, 0x6A3F54u);
    ctx->pc = 0x40FD88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40FD88u, 0x6A3F4Cu, 0x6A3F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3F54u;
label_6a3f54:
    // 0x6a3f54: 0xc1a896a  jal         func_6A25A8
    ctx->pc = 0x6A3F54u;
    SET_GPR_U32(ctx, 31, 0x6A3F5Cu);
    ctx->pc = 0x6A3F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A3F54u;
    // 0x6a3f58: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A25A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A25A8u, 0x6A3F54u, 0x6A3F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3F5Cu;
label_6a3f5c:
    // 0x6a3f5c: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x6A3F5Cu;
    {
        const bool branch_taken_0x6a3f5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3F5Cu;
        // 0x6a3f60: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3f5c) {
            ctx->pc = 0x6A407Cu;
            goto label_6a407c;
        }
    }
    ctx->pc = 0x6A3F64u;
label_6a3f64:
    // 0x6a3f64: 0xc1a8992  jal         func_6A2648
    ctx->pc = 0x6A3F64u;
    SET_GPR_U32(ctx, 31, 0x6A3F6Cu);
    ctx->pc = 0x6A2648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A2648u, 0x6A3F64u, 0x6A3F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3F6Cu;
label_6a3f6c:
    // 0x6a3f6c: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x6A3F6Cu;
    {
        const bool branch_taken_0x6a3f6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3F6Cu;
        // 0x6a3f70: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3f6c) {
            ctx->pc = 0x6A407Cu;
            goto label_6a407c;
        }
    }
    ctx->pc = 0x6A3F74u;
label_6a3f74:
    // 0x6a3f74: 0xc1a899e  jal         func_6A2678
    ctx->pc = 0x6A3F74u;
    SET_GPR_U32(ctx, 31, 0x6A3F7Cu);
    ctx->pc = 0x6A2678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A2678u, 0x6A3F74u, 0x6A3F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3F7Cu;
label_6a3f7c:
    // 0x6a3f7c: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x6A3F7Cu;
    {
        const bool branch_taken_0x6a3f7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3F7Cu;
        // 0x6a3f80: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3f7c) {
            ctx->pc = 0x6A4078u;
            goto label_6a4078;
        }
    }
    ctx->pc = 0x6A3F84u;
label_6a3f84:
    // 0x6a3f84: 0xc1a89c8  jal         func_6A2720
    ctx->pc = 0x6A3F84u;
    SET_GPR_U32(ctx, 31, 0x6A3F8Cu);
    ctx->pc = 0x6A2720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A2720u, 0x6A3F84u, 0x6A3F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3F8Cu;
label_6a3f8c:
    // 0x6a3f8c: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x6A3F8Cu;
    {
        const bool branch_taken_0x6a3f8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3F8Cu;
        // 0x6a3f90: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3f8c) {
            ctx->pc = 0x6A4078u;
            goto label_6a4078;
        }
    }
    ctx->pc = 0x6A3F94u;
label_6a3f94:
    // 0x6a3f94: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x6a3f94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x6a3f98: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x6a3f98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x6a3f9c: 0xc1a89f2  jal         func_6A27C8
    ctx->pc = 0x6A3F9Cu;
    SET_GPR_U32(ctx, 31, 0x6A3FA4u);
    ctx->pc = 0x6A3FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A3F9Cu;
    // 0x6a3fa0: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A27C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A27C8u, 0x6A3F9Cu, 0x6A3FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3FA4u;
label_6a3fa4:
    // 0x6a3fa4: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x6A3FA4u;
    {
        const bool branch_taken_0x6a3fa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3FA4u;
        // 0x6a3fa8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3fa4) {
            ctx->pc = 0x6A407Cu;
            goto label_6a407c;
        }
    }
    ctx->pc = 0x6A3FACu;
label_6a3fac:
    // 0x6a3fac: 0xc1042ba  jal         func_410AE8
    ctx->pc = 0x6A3FACu;
    SET_GPR_U32(ctx, 31, 0x6A3FB4u);
    ctx->pc = 0x410AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410AE8u, 0x6A3FACu, 0x6A3FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3FB4u;
label_6a3fb4:
    // 0x6a3fb4: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x6A3FB4u;
    {
        const bool branch_taken_0x6a3fb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3FB4u;
        // 0x6a3fb8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3fb4) {
            ctx->pc = 0x6A407Cu;
            goto label_6a407c;
        }
    }
    ctx->pc = 0x6A3FBCu;
label_6a3fbc:
    // 0x6a3fbc: 0xc104126  jal         func_410498
    ctx->pc = 0x6A3FBCu;
    SET_GPR_U32(ctx, 31, 0x6A3FC4u);
    ctx->pc = 0x410498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410498u, 0x6A3FBCu, 0x6A3FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3FC4u;
label_6a3fc4:
    // 0x6a3fc4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6a3fc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a3fc8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6a3fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6a3fcc: 0x5602002b  bnel        $s0, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x6A3FCCu;
    {
        const bool branch_taken_0x6a3fcc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x6a3fcc) {
            ctx->pc = 0x6A3FD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6A3FCCu;
            // 0x6a3fd0: 0xae700000  sw          $s0, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6A407Cu;
            goto label_6a407c;
        }
    }
    ctx->pc = 0x6A3FD4u;
    // 0x6a3fd4: 0xc104380  jal         func_410E00
    ctx->pc = 0x6A3FD4u;
    SET_GPR_U32(ctx, 31, 0x6A3FDCu);
    ctx->pc = 0x410E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410E00u, 0x6A3FD4u, 0x6A3FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3FDCu;
label_6a3fdc:
    // 0x6a3fdc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x6a3fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6a3fe0: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x6A3FE0u;
    {
        const bool branch_taken_0x6a3fe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3FE0u;
        // 0x6a3fe4: 0x62800b  movn        $s0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3fe0) {
            ctx->pc = 0x6A4068u;
            goto label_6a4068;
        }
    }
    ctx->pc = 0x6A3FE8u;
label_6a3fe8:
    // 0x6a3fe8: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x6a3fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x6a3fec: 0x8cb00000  lw          $s0, 0x0($a1)
    ctx->pc = 0x6a3fecu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x6a3ff0: 0x8cb50008  lw          $s5, 0x8($a1)
    ctx->pc = 0x6a3ff0u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x6a3ff4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6a3ff4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a3ff8: 0x8c520004  lw          $s2, 0x4($v0)
    ctx->pc = 0x6a3ff8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6a3ffc: 0xc10410e  jal         func_410438
    ctx->pc = 0x6A3FFCu;
    SET_GPR_U32(ctx, 31, 0x6A4004u);
    ctx->pc = 0x6A4000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A3FFCu;
    // 0x6a4000: 0x8c510008  lw          $s1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410438u, 0x6A3FFCu, 0x6A4004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A4004u;
label_6a4004:
    // 0x6a4004: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x6A4004u;
    SET_GPR_U32(ctx, 31, 0x6A400Cu);
    ctx->pc = 0x6A4008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A4004u;
    // 0x6a4008: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x6A4004u, 0x6A400Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A400Cu;
label_6a400c:
    // 0x6a400c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6a400cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a4010: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6a4010u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a4014: 0xc1b62e8  jal         func_6D8BA0
    ctx->pc = 0x6A4014u;
    SET_GPR_U32(ctx, 31, 0x6A401Cu);
    ctx->pc = 0x6A4018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A4014u;
    // 0x6a4018: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8BA0u, 0x6A4014u, 0x6A401Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A401Cu;
label_6a401c:
    // 0x6a401c: 0xc104380  jal         func_410E00
    ctx->pc = 0x6A401Cu;
    SET_GPR_U32(ctx, 31, 0x6A4024u);
    ctx->pc = 0x410E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410E00u, 0x6A401Cu, 0x6A4024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A4024u;
label_6a4024:
    // 0x6a4024: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6A4024u;
    {
        const bool branch_taken_0x6a4024 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A4028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4024u;
        // 0x6a4028: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4024) {
            ctx->pc = 0x6A404Cu;
            goto label_6a404c;
        }
    }
    ctx->pc = 0x6A402Cu;
    // 0x6a402c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6a402cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a4030: 0xc1049e6  jal         func_412798
    ctx->pc = 0x6A4030u;
    SET_GPR_U32(ctx, 31, 0x6A4038u);
    ctx->pc = 0x6A4034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A4030u;
    // 0x6a4034: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x412798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x412798u, 0x6A4030u, 0x6A4038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A4038u;
label_6a4038:
    // 0x6a4038: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6a4038u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a403c: 0xc104a78  jal         func_4129E0
    ctx->pc = 0x6A403Cu;
    SET_GPR_U32(ctx, 31, 0x6A4044u);
    ctx->pc = 0x6A4040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A403Cu;
    // 0x6a4040: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4129E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4129E0u, 0x6A403Cu, 0x6A4044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A4044u;
label_6a4044:
    // 0x6a4044: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6A4044u;
    {
        const bool branch_taken_0x6a4044 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A4048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4044u;
        // 0x6a4048: 0x2028023  subu        $s0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4044) {
            ctx->pc = 0x6A4064u;
            goto label_6a4064;
        }
    }
    ctx->pc = 0x6A404Cu;
label_6a404c:
    // 0x6a404c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6a404cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a4050: 0xc1049e6  jal         func_412798
    ctx->pc = 0x6A4050u;
    SET_GPR_U32(ctx, 31, 0x6A4058u);
    ctx->pc = 0x6A4054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A4050u;
    // 0x6a4054: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x412798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x412798u, 0x6A4050u, 0x6A4058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A4058u;
label_6a4058:
    // 0x6a4058: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6a4058u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a405c: 0xc104a78  jal         func_4129E0
    ctx->pc = 0x6A405Cu;
    SET_GPR_U32(ctx, 31, 0x6A4064u);
    ctx->pc = 0x6A4060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A405Cu;
    // 0x6a4060: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4129E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4129E0u, 0x6A405Cu, 0x6A4064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A4064u;
label_6a4064:
    // 0x6a4064: 0xaea20000  sw          $v0, 0x0($s5)
    ctx->pc = 0x6a4064u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
label_6a4068:
    // 0x6a4068: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6A4068u;
    {
        const bool branch_taken_0x6a4068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A406Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4068u;
        // 0x6a406c: 0xae700000  sw          $s0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4068) {
            ctx->pc = 0x6A4078u;
            goto label_6a4078;
        }
    }
    ctx->pc = 0x6A4070u;
label_6a4070:
    // 0x6a4070: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6A4070u;
    {
        const bool branch_taken_0x6a4070 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A4074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4070u;
        // 0x6a4074: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4070) {
            ctx->pc = 0x6A407Cu;
            goto label_6a407c;
        }
    }
    ctx->pc = 0x6A4078u;
label_6a4078:
    // 0x6a4078: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6a4078u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6a407c:
    // 0x6a407c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6a407cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6a4080: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6a4080u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6a4084: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6a4084u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6a4088: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x6a4088u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6a408c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x6a408cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6a4090: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x6a4090u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a4094: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a4094u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a4098: 0x3e00008  jr          $ra
    ctx->pc = 0x6A4098u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A409Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4098u;
        // 0x6a409c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A4098u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A40A0u;
}
