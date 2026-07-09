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

// Function: sub_005F1E80
// Address: 0x5f1e80 - 0x5f2068
void sub_005F1E80_0x5f1e80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005F1E80_0x5f1e80");
#endif

    switch (ctx->pc) {
        case 0x5f1eb4u: goto label_5f1eb4;
        case 0x5f1ec0u: goto label_5f1ec0;
        case 0x5f1ec8u: goto label_5f1ec8;
        case 0x5f1f14u: goto label_5f1f14;
        case 0x5f1f30u: goto label_5f1f30;
        case 0x5f1f9cu: goto label_5f1f9c;
        case 0x5f1fd0u: goto label_5f1fd0;
        case 0x5f1fe0u: goto label_5f1fe0;
        case 0x5f1fecu: goto label_5f1fec;
        case 0x5f1ff8u: goto label_5f1ff8;
        case 0x5f201cu: goto label_5f201c;
        case 0x5f2028u: goto label_5f2028;
        case 0x5f2030u: goto label_5f2030;
        case 0x5f2038u: goto label_5f2038;
        case 0x5f2040u: goto label_5f2040;
        default: break;
    }

    ctx->pc = 0x5f1e80u;

    // 0x5f1e80: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x5f1e80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x5f1e84: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x5f1e84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x5f1e88: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5f1e88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5f1e8c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x5f1e8cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f1e90: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x5f1e90u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x5f1e94: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x5f1e94u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f1e98: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5f1e98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5f1e9c: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x5f1e9cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x5f1ea0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5f1ea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5f1ea4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x5f1ea4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x5f1ea8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f1ea8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5f1eac: 0xc151478  jal         func_5451E0
    ctx->pc = 0x5F1EACu;
    SET_GPR_U32(ctx, 31, 0x5F1EB4u);
    ctx->pc = 0x5F1EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F1EACu;
    // 0x5f1eb0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451E0u, 0x5F1EACu, 0x5F1EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F1EB4u;
label_5f1eb4:
    // 0x5f1eb4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x5f1eb4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f1eb8: 0xc179d0e  jal         func_5E7438
    ctx->pc = 0x5F1EB8u;
    SET_GPR_U32(ctx, 31, 0x5F1EC0u);
    ctx->pc = 0x5F1EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F1EB8u;
    // 0x5f1ebc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E7438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7438u, 0x5F1EB8u, 0x5F1EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F1EC0u;
label_5f1ec0:
    // 0x5f1ec0: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x5F1EC0u;
    SET_GPR_U32(ctx, 31, 0x5F1EC8u);
    ctx->pc = 0x5F1EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F1EC0u;
    // 0x5f1ec4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x5F1EC0u, 0x5F1EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F1EC8u;
label_5f1ec8:
    // 0x5f1ec8: 0x5682005e  bnel        $s4, $v0, . + 4 + (0x5E << 2)
    ctx->pc = 0x5F1EC8u;
    {
        const bool branch_taken_0x5f1ec8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x5f1ec8) {
            ctx->pc = 0x5F1ECCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F1EC8u;
            // 0x5f1ecc: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F2044u;
            goto label_5f2044;
        }
    }
    ctx->pc = 0x5F1ED0u;
    // 0x5f1ed0: 0x2643ff81  addiu       $v1, $s2, -0x7F
    ctx->pc = 0x5f1ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967169));
    // 0x5f1ed4: 0x2c620012  sltiu       $v0, $v1, 0x12
    ctx->pc = 0x5f1ed4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)18) ? 1 : 0);
    // 0x5f1ed8: 0x1040003d  beqz        $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x5F1ED8u;
    {
        const bool branch_taken_0x5f1ed8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F1EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F1ED8u;
        // 0x5f1edc: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f1ed8) {
            ctx->pc = 0x5F1FD0u;
            goto label_5f1fd0;
        }
    }
    ctx->pc = 0x5F1EE0u;
    // 0x5f1ee0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5f1ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5f1ee4: 0x2442e910  addiu       $v0, $v0, -0x16F0
    ctx->pc = 0x5f1ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961424));
    // 0x5f1ee8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5f1ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5f1eec: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5f1eecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5f1ef0: 0x800008  jr          $a0
    ctx->pc = 0x5F1EF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5F1EF8u: goto label_5f1ef8;
            case 0x5F1F04u: goto label_5f1f04;
            case 0x5F1F1Cu: goto label_5f1f1c;
            case 0x5F1F24u: goto label_5f1f24;
            case 0x5F1F38u: goto label_5f1f38;
            case 0x5F1F44u: goto label_5f1f44;
            case 0x5F1F8Cu: goto label_5f1f8c;
            case 0x5F1FA4u: goto label_5f1fa4;
            case 0x5F1FD0u: goto label_5f1fd0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F1EF0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5F1EF8u;
label_5f1ef8:
    // 0x5f1ef8: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x5f1ef8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x5f1efc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5F1EFCu;
    {
        const bool branch_taken_0x5f1efc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F1F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F1EFCu;
        // 0x5f1f00: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f1efc) {
            ctx->pc = 0x5F1F0Cu;
            goto label_5f1f0c;
        }
    }
    ctx->pc = 0x5F1F04u;
label_5f1f04:
    // 0x5f1f04: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x5f1f04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x5f1f08: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5f1f08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5f1f0c:
    // 0x5f1f0c: 0xc1721c2  jal         func_5C8708
    ctx->pc = 0x5F1F0Cu;
    SET_GPR_U32(ctx, 31, 0x5F1F14u);
    ctx->pc = 0x5F1F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F1F0Cu;
    // 0x5f1f10: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C8708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C8708u, 0x5F1F0Cu, 0x5F1F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F1F14u;
label_5f1f14:
    // 0x5f1f14: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x5F1F14u;
    {
        const bool branch_taken_0x5f1f14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f1f14) {
            ctx->pc = 0x5F1FD0u;
            goto label_5f1fd0;
        }
    }
    ctx->pc = 0x5F1F1Cu;
label_5f1f1c:
    // 0x5f1f1c: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x5F1F1Cu;
    {
        const bool branch_taken_0x5f1f1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F1F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F1F1Cu;
        // 0x5f1f20: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f1f1c) {
            ctx->pc = 0x5F1FD0u;
            goto label_5f1fd0;
        }
    }
    ctx->pc = 0x5F1F24u;
label_5f1f24:
    // 0x5f1f24: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x5f1f24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x5f1f28: 0xc17213e  jal         func_5C84F8
    ctx->pc = 0x5F1F28u;
    SET_GPR_U32(ctx, 31, 0x5F1F30u);
    ctx->pc = 0x5F1F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F1F28u;
    // 0x5f1f2c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C84F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C84F8u, 0x5F1F28u, 0x5F1F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F1F30u;
label_5f1f30:
    // 0x5f1f30: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x5F1F30u;
    {
        const bool branch_taken_0x5f1f30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f1f30) {
            ctx->pc = 0x5F1FD0u;
            goto label_5f1fd0;
        }
    }
    ctx->pc = 0x5F1F38u;
label_5f1f38:
    // 0x5f1f38: 0x9205000c  lbu         $a1, 0xC($s0)
    ctx->pc = 0x5f1f38u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x5f1f3c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x5F1F3Cu;
    {
        const bool branch_taken_0x5f1f3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F1F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F1F3Cu;
        // 0x5f1f40: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f1f3c) {
            ctx->pc = 0x5F1F94u;
            goto label_5f1f94;
        }
    }
    ctx->pc = 0x5F1F44u;
label_5f1f44:
    // 0x5f1f44: 0x3c013f7f  lui         $at, 0x3F7F
    ctx->pc = 0x5f1f44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16255 << 16));
    // 0x5f1f48: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x5f1f48u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x5f1f4c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5f1f4cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f1f50: 0x0  nop
    ctx->pc = 0x5f1f50u;
    // NOP
    // 0x5f1f54: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x5f1f54u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5f1f58: 0x0  nop
    ctx->pc = 0x5f1f58u;
    // NOP
    // 0x5f1f5c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x5F1F5Cu;
    {
        const bool branch_taken_0x5f1f5c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5F1F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F1F5Cu;
        // 0x5f1f60: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f1f5c) {
            ctx->pc = 0x5F1F6Cu;
            goto label_5f1f6c;
        }
    }
    ctx->pc = 0x5F1F64u;
    // 0x5f1f64: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x5F1F64u;
    {
        const bool branch_taken_0x5f1f64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F1F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F1F64u;
        // 0x5f1f68: 0x9205000c  lbu         $a1, 0xC($s0) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f1f64) {
            ctx->pc = 0x5F1F94u;
            goto label_5f1f94;
        }
    }
    ctx->pc = 0x5F1F6Cu;
label_5f1f6c:
    // 0x5f1f6c: 0x3c01bf7f  lui         $at, 0xBF7F
    ctx->pc = 0x5f1f6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49023 << 16));
    // 0x5f1f70: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x5f1f70u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x5f1f74: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5f1f74u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f1f78: 0x0  nop
    ctx->pc = 0x5f1f78u;
    // NOP
    // 0x5f1f7c: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x5f1f7cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5f1f80: 0x0  nop
    ctx->pc = 0x5f1f80u;
    // NOP
    // 0x5f1f84: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    ctx->pc = 0x5F1F84u;
    {
        const bool branch_taken_0x5f1f84 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5f1f84) {
            ctx->pc = 0x5F1FD0u;
            goto label_5f1fd0;
        }
    }
    ctx->pc = 0x5F1F8Cu;
label_5f1f8c:
    // 0x5f1f8c: 0x9205000c  lbu         $a1, 0xC($s0)
    ctx->pc = 0x5f1f8cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x5f1f90: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f1f90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5f1f94:
    // 0x5f1f94: 0xc18435a  jal         func_610D68
    ctx->pc = 0x5F1F94u;
    SET_GPR_U32(ctx, 31, 0x5F1F9Cu);
    ctx->pc = 0x5F1F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F1F94u;
    // 0x5f1f98: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x610D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610D68u, 0x5F1F94u, 0x5F1F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F1F9Cu;
label_5f1f9c:
    // 0x5f1f9c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x5F1F9Cu;
    {
        const bool branch_taken_0x5f1f9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f1f9c) {
            ctx->pc = 0x5F1FD0u;
            goto label_5f1fd0;
        }
    }
    ctx->pc = 0x5F1FA4u;
label_5f1fa4:
    // 0x5f1fa4: 0x3c013f7f  lui         $at, 0x3F7F
    ctx->pc = 0x5f1fa4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16255 << 16));
    // 0x5f1fa8: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x5f1fa8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x5f1fac: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5f1facu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5f1fb0: 0x0  nop
    ctx->pc = 0x5f1fb0u;
    // NOP
    // 0x5f1fb4: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x5f1fb4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5f1fb8: 0x0  nop
    ctx->pc = 0x5f1fb8u;
    // NOP
    // 0x5f1fbc: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x5F1FBCu;
    {
        const bool branch_taken_0x5f1fbc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5f1fbc) {
            ctx->pc = 0x5F1FD0u;
            goto label_5f1fd0;
        }
    }
    ctx->pc = 0x5F1FC4u;
    // 0x5f1fc4: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x5f1fc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x5f1fc8: 0xc17213e  jal         func_5C84F8
    ctx->pc = 0x5F1FC8u;
    SET_GPR_U32(ctx, 31, 0x5F1FD0u);
    ctx->pc = 0x5F1FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F1FC8u;
    // 0x5f1fcc: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C84F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C84F8u, 0x5F1FC8u, 0x5F1FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F1FD0u;
label_5f1fd0:
    // 0x5f1fd0: 0x1220001b  beqz        $s1, . + 4 + (0x1B << 2)
    ctx->pc = 0x5F1FD0u;
    {
        const bool branch_taken_0x5f1fd0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F1FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F1FD0u;
        // 0x5f1fd4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f1fd0) {
            ctx->pc = 0x5F2040u;
            goto label_5f2040;
        }
    }
    ctx->pc = 0x5F1FD8u;
    // 0x5f1fd8: 0xc1597a6  jal         func_565E98
    ctx->pc = 0x5F1FD8u;
    SET_GPR_U32(ctx, 31, 0x5F1FE0u);
    ctx->pc = 0x5F1FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F1FD8u;
    // 0x5f1fdc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x565E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x565E98u, 0x5F1FD8u, 0x5F1FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F1FE0u;
label_5f1fe0:
    // 0x5f1fe0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f1fe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f1fe4: 0xc15c646  jal         func_571918
    ctx->pc = 0x5F1FE4u;
    SET_GPR_U32(ctx, 31, 0x5F1FECu);
    ctx->pc = 0x5F1FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F1FE4u;
    // 0x5f1fe8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x571918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571918u, 0x5F1FE4u, 0x5F1FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F1FECu;
label_5f1fec:
    // 0x5f1fec: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5f1fecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f1ff0: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x5F1FF0u;
    SET_GPR_U32(ctx, 31, 0x5F1FF8u);
    ctx->pc = 0x5F1FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F1FF0u;
    // 0x5f1ff4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x5F1FF0u, 0x5F1FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F1FF8u;
label_5f1ff8:
    // 0x5f1ff8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5f1ff8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5f1ffc: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x5f1ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x5f2000: 0x24634640  addiu       $v1, $v1, 0x4640
    ctx->pc = 0x5f2000u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17984));
    // 0x5f2004: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5f2004u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5f2008: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5f2008u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5f200c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5f200cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f2010: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x5f2010u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5f2014: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x5F2014u;
    SET_GPR_U32(ctx, 31, 0x5F201Cu);
    ctx->pc = 0x5F2018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2014u;
    // 0x5f2018: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x5F2014u, 0x5F201Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F201Cu;
label_5f201c:
    // 0x5f201c: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x5f201cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x5f2020: 0xc152852  jal         func_54A148
    ctx->pc = 0x5F2020u;
    SET_GPR_U32(ctx, 31, 0x5F2028u);
    ctx->pc = 0x5F2024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2020u;
    // 0x5f2024: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54A148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54A148u, 0x5F2020u, 0x5F2028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2028u;
label_5f2028:
    // 0x5f2028: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x5F2028u;
    SET_GPR_U32(ctx, 31, 0x5F2030u);
    ctx->pc = 0x5F202Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F2028u;
    // 0x5f202c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x5F2028u, 0x5F2030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2030u;
label_5f2030:
    // 0x5f2030: 0xc154890  jal         func_552240
    ctx->pc = 0x5F2030u;
    SET_GPR_U32(ctx, 31, 0x5F2038u);
    ctx->pc = 0x552240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552240u, 0x5F2030u, 0x5F2038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2038u;
label_5f2038:
    // 0x5f2038: 0xc154994  jal         func_552650
    ctx->pc = 0x5F2038u;
    SET_GPR_U32(ctx, 31, 0x5F2040u);
    ctx->pc = 0x552650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552650u, 0x5F2038u, 0x5F2040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F2040u;
label_5f2040:
    // 0x5f2040: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5f2040u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_5f2044:
    // 0x5f2044: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5f2044u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5f2048: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5f2048u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5f204c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x5f204cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5f2050: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x5f2050u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5f2054: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f2054u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5f2058: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x5f2058u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5f205c: 0x3e00008  jr          $ra
    ctx->pc = 0x5F205Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F2060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F205Cu;
        // 0x5f2060: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F205Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F2064u;
    // 0x5f2064: 0x0  nop
    ctx->pc = 0x5f2064u;
    // NOP
}
