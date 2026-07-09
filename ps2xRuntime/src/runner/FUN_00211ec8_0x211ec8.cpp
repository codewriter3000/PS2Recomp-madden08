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

// Function: FUN_00211ec8
// Address: 0x211ec8 - 0x2121c8
void FUN_00211ec8_0x211ec8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00211ec8_0x211ec8");
#endif

    switch (ctx->pc) {
        case 0x211ef8u: goto label_211ef8;
        case 0x211f08u: goto label_211f08;
        case 0x2120ccu: goto label_2120cc;
        default: break;
    }

    ctx->pc = 0x211ec8u;

    // 0x211ec8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x211ec8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x211ecc: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x211eccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x211ed0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x211ed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x211ed4: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x211ed4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x211ed8: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x211ed8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211edc: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x211edcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x211ee0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x211ee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x211ee4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x211ee4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x211ee8: 0xa3a00010  sb          $zero, 0x10($sp)
    ctx->pc = 0x211ee8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x211eec: 0xa3a00011  sb          $zero, 0x11($sp)
    ctx->pc = 0x211eecu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 17), (uint8_t)GPR_U32(ctx, 0));
    // 0x211ef0: 0xc194700  jal         func_651C00
    ctx->pc = 0x211EF0u;
    SET_GPR_U32(ctx, 31, 0x211EF8u);
    ctx->pc = 0x211EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211EF0u;
    // 0x211ef4: 0xa3a00012  sb          $zero, 0x12($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 18), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x211EF0u, 0x211EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211EF8u;
label_211ef8:
    // 0x211ef8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x211ef8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211efc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x211efcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211f00: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x211F00u;
    SET_GPR_U32(ctx, 31, 0x211F08u);
    ctx->pc = 0x211F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211F00u;
    // 0x211f04: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x211F00u, 0x211F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211F08u;
label_211f08:
    // 0x211f08: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x211f08u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x211f0c: 0x2e420011  sltiu       $v0, $s2, 0x11
    ctx->pc = 0x211f0cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x211f10: 0x1040005d  beqz        $v0, . + 4 + (0x5D << 2)
    ctx->pc = 0x211F10u;
    {
        const bool branch_taken_0x211f10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x211F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211F10u;
        // 0x211f14: 0x3c020014  lui         $v0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211f10) {
            ctx->pc = 0x212088u;
            goto label_212088;
        }
    }
    ctx->pc = 0x211F18u;
    // 0x211f18: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x211f18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x211f1c: 0x24429350  addiu       $v0, $v0, -0x6CB0
    ctx->pc = 0x211f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939472));
    // 0x211f20: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x211f20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x211f24: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x211f24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x211f28: 0x800008  jr          $a0
    ctx->pc = 0x211F28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x211F30u: goto label_211f30;
            case 0x211F48u: goto label_211f48;
            case 0x211F60u: goto label_211f60;
            case 0x211F78u: goto label_211f78;
            case 0x211FA4u: goto label_211fa4;
            case 0x211FD0u: goto label_211fd0;
            case 0x211FE8u: goto label_211fe8;
            case 0x212000u: goto label_212000;
            case 0x212018u: goto label_212018;
            case 0x212044u: goto label_212044;
            case 0x21205Cu: goto label_21205c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x211F28u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x211F30u;
label_211f30:
    // 0x211f30: 0x8f82d934  lw          $v0, -0x26CC($gp)
    ctx->pc = 0x211f30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957364)));
    // 0x211f34: 0x3c064646  lui         $a2, 0x4646
    ctx->pc = 0x211f34u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17990 << 16));
    // 0x211f38: 0x3c084251  lui         $t0, 0x4251
    ctx->pc = 0x211f38u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)16977 << 16));
    // 0x211f3c: 0x3c0affff  lui         $t2, 0xFFFF
    ctx->pc = 0x211f3cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)65535 << 16));
    // 0x211f40: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x211F40u;
    {
        const bool branch_taken_0x211f40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211F40u;
        // 0x211f44: 0x90510010  lbu         $s1, 0x10($v0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211f40) {
            ctx->pc = 0x211FB8u;
            goto label_211fb8;
        }
    }
    ctx->pc = 0x211F48u;
label_211f48:
    // 0x211f48: 0x8f82d934  lw          $v0, -0x26CC($gp)
    ctx->pc = 0x211f48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957364)));
    // 0x211f4c: 0x3c064646  lui         $a2, 0x4646
    ctx->pc = 0x211f4cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17990 << 16));
    // 0x211f50: 0x3c084252  lui         $t0, 0x4252
    ctx->pc = 0x211f50u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)16978 << 16));
    // 0x211f54: 0x3c0affff  lui         $t2, 0xFFFF
    ctx->pc = 0x211f54u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)65535 << 16));
    // 0x211f58: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x211F58u;
    {
        const bool branch_taken_0x211f58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211F58u;
        // 0x211f5c: 0x90510014  lbu         $s1, 0x14($v0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211f58) {
            ctx->pc = 0x211FB8u;
            goto label_211fb8;
        }
    }
    ctx->pc = 0x211F60u;
label_211f60:
    // 0x211f60: 0x8f82d934  lw          $v0, -0x26CC($gp)
    ctx->pc = 0x211f60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957364)));
    // 0x211f64: 0x3c064646  lui         $a2, 0x4646
    ctx->pc = 0x211f64u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17990 << 16));
    // 0x211f68: 0x3c085257  lui         $t0, 0x5257
    ctx->pc = 0x211f68u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)21079 << 16));
    // 0x211f6c: 0x3c0affff  lui         $t2, 0xFFFF
    ctx->pc = 0x211f6cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)65535 << 16));
    // 0x211f70: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x211F70u;
    {
        const bool branch_taken_0x211f70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211F70u;
        // 0x211f74: 0x90510018  lbu         $s1, 0x18($v0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211f70) {
            ctx->pc = 0x211FB8u;
            goto label_211fb8;
        }
    }
    ctx->pc = 0x211F78u;
label_211f78:
    // 0x211f78: 0x8f82d934  lw          $v0, -0x26CC($gp)
    ctx->pc = 0x211f78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957364)));
    // 0x211f7c: 0x3c064646  lui         $a2, 0x4646
    ctx->pc = 0x211f7cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17990 << 16));
    // 0x211f80: 0x3c085257  lui         $t0, 0x5257
    ctx->pc = 0x211f80u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)21079 << 16));
    // 0x211f84: 0x3c0a4c4f  lui         $t2, 0x4C4F
    ctx->pc = 0x211f84u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)19535 << 16));
    // 0x211f88: 0x9051001c  lbu         $s1, 0x1C($v0)
    ctx->pc = 0x211f88u;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x211f8c: 0x34c64f43  ori         $a2, $a2, 0x4F43
    ctx->pc = 0x211f8cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)20291);
    // 0x211f90: 0x90500008  lbu         $s0, 0x8($v0)
    ctx->pc = 0x211f90u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x211f94: 0x35085243  ori         $t0, $t0, 0x5243
    ctx->pc = 0x211f94u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)21059);
    // 0x211f98: 0x354a5243  ori         $t2, $t2, 0x5243
    ctx->pc = 0x211f98u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)21059);
    // 0x211f9c: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x211F9Cu;
    {
        const bool branch_taken_0x211f9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211F9Cu;
        // 0x211fa0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211f9c) {
            ctx->pc = 0x2120ACu;
            goto label_2120ac;
        }
    }
    ctx->pc = 0x211FA4u;
label_211fa4:
    // 0x211fa4: 0x8f82d934  lw          $v0, -0x26CC($gp)
    ctx->pc = 0x211fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957364)));
    // 0x211fa8: 0x3c064646  lui         $a2, 0x4646
    ctx->pc = 0x211fa8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17990 << 16));
    // 0x211fac: 0x3c084c4f  lui         $t0, 0x4C4F
    ctx->pc = 0x211facu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)19535 << 16));
    // 0x211fb0: 0x3c0affff  lui         $t2, 0xFFFF
    ctx->pc = 0x211fb0u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)65535 << 16));
    // 0x211fb4: 0x9051001c  lbu         $s1, 0x1C($v0)
    ctx->pc = 0x211fb4u;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 28)));
label_211fb8:
    // 0x211fb8: 0x34c64f43  ori         $a2, $a2, 0x4F43
    ctx->pc = 0x211fb8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)20291);
    // 0x211fbc: 0x90500008  lbu         $s0, 0x8($v0)
    ctx->pc = 0x211fbcu;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x211fc0: 0x35085243  ori         $t0, $t0, 0x5243
    ctx->pc = 0x211fc0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)21059);
    // 0x211fc4: 0x354affff  ori         $t2, $t2, 0xFFFF
    ctx->pc = 0x211fc4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)65535);
    // 0x211fc8: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x211FC8u;
    {
        const bool branch_taken_0x211fc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211FC8u;
        // 0x211fcc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211fc8) {
            ctx->pc = 0x2120ACu;
            goto label_2120ac;
        }
    }
    ctx->pc = 0x211FD0u;
label_211fd0:
    // 0x211fd0: 0x8f82d934  lw          $v0, -0x26CC($gp)
    ctx->pc = 0x211fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957364)));
    // 0x211fd4: 0x3c064645  lui         $a2, 0x4645
    ctx->pc = 0x211fd4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17989 << 16));
    // 0x211fd8: 0x3c084c44  lui         $t0, 0x4C44
    ctx->pc = 0x211fd8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)19524 << 16));
    // 0x211fdc: 0x3c0affff  lui         $t2, 0xFFFF
    ctx->pc = 0x211fdcu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)65535 << 16));
    // 0x211fe0: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x211FE0u;
    {
        const bool branch_taken_0x211fe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211FE0u;
        // 0x211fe4: 0x90510020  lbu         $s1, 0x20($v0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211fe0) {
            ctx->pc = 0x21202Cu;
            goto label_21202c;
        }
    }
    ctx->pc = 0x211FE8u;
label_211fe8:
    // 0x211fe8: 0x8f82d934  lw          $v0, -0x26CC($gp)
    ctx->pc = 0x211fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957364)));
    // 0x211fec: 0x3c064645  lui         $a2, 0x4645
    ctx->pc = 0x211fecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17989 << 16));
    // 0x211ff0: 0x3c08424c  lui         $t0, 0x424C
    ctx->pc = 0x211ff0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)16972 << 16));
    // 0x211ff4: 0x3c0affff  lui         $t2, 0xFFFF
    ctx->pc = 0x211ff4u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)65535 << 16));
    // 0x211ff8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x211FF8u;
    {
        const bool branch_taken_0x211ff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211FF8u;
        // 0x211ffc: 0x90510024  lbu         $s1, 0x24($v0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211ff8) {
            ctx->pc = 0x21202Cu;
            goto label_21202c;
        }
    }
    ctx->pc = 0x212000u;
label_212000:
    // 0x212000: 0x8f82d934  lw          $v0, -0x26CC($gp)
    ctx->pc = 0x212000u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957364)));
    // 0x212004: 0x3c064645  lui         $a2, 0x4645
    ctx->pc = 0x212004u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17989 << 16));
    // 0x212008: 0x3c084244  lui         $t0, 0x4244
    ctx->pc = 0x212008u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)16964 << 16));
    // 0x21200c: 0x3c0affff  lui         $t2, 0xFFFF
    ctx->pc = 0x21200cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)65535 << 16));
    // 0x212010: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x212010u;
    {
        const bool branch_taken_0x212010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212010u;
        // 0x212014: 0x90510028  lbu         $s1, 0x28($v0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212010) {
            ctx->pc = 0x21202Cu;
            goto label_21202c;
        }
    }
    ctx->pc = 0x212018u;
label_212018:
    // 0x212018: 0x8f82d934  lw          $v0, -0x26CC($gp)
    ctx->pc = 0x212018u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957364)));
    // 0x21201c: 0x3c064645  lui         $a2, 0x4645
    ctx->pc = 0x21201cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17989 << 16));
    // 0x212020: 0x3c084153  lui         $t0, 0x4153
    ctx->pc = 0x212020u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)16723 << 16));
    // 0x212024: 0x3c0affff  lui         $t2, 0xFFFF
    ctx->pc = 0x212024u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)65535 << 16));
    // 0x212028: 0x9051002c  lbu         $s1, 0x2C($v0)
    ctx->pc = 0x212028u;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 44)));
label_21202c:
    // 0x21202c: 0x34c64443  ori         $a2, $a2, 0x4443
    ctx->pc = 0x21202cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)17475);
    // 0x212030: 0x9050000c  lbu         $s0, 0xC($v0)
    ctx->pc = 0x212030u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x212034: 0x35085243  ori         $t0, $t0, 0x5243
    ctx->pc = 0x212034u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)21059);
    // 0x212038: 0x354affff  ori         $t2, $t2, 0xFFFF
    ctx->pc = 0x212038u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)65535);
    // 0x21203c: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x21203Cu;
    {
        const bool branch_taken_0x21203c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21203Cu;
        // 0x212040: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21203c) {
            ctx->pc = 0x2120ACu;
            goto label_2120ac;
        }
    }
    ctx->pc = 0x212044u;
label_212044:
    // 0x212044: 0x8f82d934  lw          $v0, -0x26CC($gp)
    ctx->pc = 0x212044u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957364)));
    // 0x212048: 0x3c064646  lui         $a2, 0x4646
    ctx->pc = 0x212048u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17990 << 16));
    // 0x21204c: 0x3c08534b  lui         $t0, 0x534B
    ctx->pc = 0x21204cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)21323 << 16));
    // 0x212050: 0x3c0a4645  lui         $t2, 0x4645
    ctx->pc = 0x212050u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)17989 << 16));
    // 0x212054: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x212054u;
    {
        const bool branch_taken_0x212054 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212054u;
        // 0x212058: 0x90510030  lbu         $s1, 0x30($v0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212054) {
            ctx->pc = 0x212070u;
            goto label_212070;
        }
    }
    ctx->pc = 0x21205Cu;
label_21205c:
    // 0x21205c: 0x8f82d934  lw          $v0, -0x26CC($gp)
    ctx->pc = 0x21205cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957364)));
    // 0x212060: 0x3c064646  lui         $a2, 0x4646
    ctx->pc = 0x212060u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17990 << 16));
    // 0x212064: 0x3c085350  lui         $t0, 0x5350
    ctx->pc = 0x212064u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)21328 << 16));
    // 0x212068: 0x3c0a4645  lui         $t2, 0x4645
    ctx->pc = 0x212068u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)17989 << 16));
    // 0x21206c: 0x90510034  lbu         $s1, 0x34($v0)
    ctx->pc = 0x21206cu;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 52)));
label_212070:
    // 0x212070: 0x34c64f43  ori         $a2, $a2, 0x4F43
    ctx->pc = 0x212070u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)20291);
    // 0x212074: 0x9050000c  lbu         $s0, 0xC($v0)
    ctx->pc = 0x212074u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x212078: 0x35085243  ori         $t0, $t0, 0x5243
    ctx->pc = 0x212078u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)21059);
    // 0x21207c: 0x354a4443  ori         $t2, $t2, 0x4443
    ctx->pc = 0x21207cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)17475);
    // 0x212080: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x212080u;
    {
        const bool branch_taken_0x212080 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212080u;
        // 0x212084: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212080) {
            ctx->pc = 0x2120ACu;
            goto label_2120ac;
        }
    }
    ctx->pc = 0x212088u;
label_212088:
    // 0x212088: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x212088u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
    // 0x21208c: 0x3c08ffff  lui         $t0, 0xFFFF
    ctx->pc = 0x21208cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)65535 << 16));
    // 0x212090: 0x3c0affff  lui         $t2, 0xFFFF
    ctx->pc = 0x212090u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)65535 << 16));
    // 0x212094: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x212094u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    // 0x212098: 0x3508ffff  ori         $t0, $t0, 0xFFFF
    ctx->pc = 0x212098u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)65535);
    // 0x21209c: 0x354affff  ori         $t2, $t2, 0xFFFF
    ctx->pc = 0x21209cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)65535);
    // 0x2120a0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2120a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2120a4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2120a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2120a8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2120a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_2120ac:
    // 0x2120ac: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x2120acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x2120b0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2120b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x2120b4: 0x24a592f8  addiu       $a1, $a1, -0x6D08
    ctx->pc = 0x2120b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939384));
    // 0x2120b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2120b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2120bc: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x2120bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2120c0: 0x27a90011  addiu       $t1, $sp, 0x11
    ctx->pc = 0x2120c0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 17));
    // 0x2120c4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2120C4u;
    SET_GPR_U32(ctx, 31, 0x2120CCu);
    ctx->pc = 0x2120C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2120C4u;
    // 0x2120c8: 0x27ab0012  addiu       $t3, $sp, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2120C4u, 0x2120CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2120CCu;
label_2120cc:
    // 0x2120cc: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x2120ccu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2120d0: 0x15400034  bnez        $t2, . + 4 + (0x34 << 2)
    ctx->pc = 0x2120D0u;
    {
        const bool branch_taken_0x2120d0 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x2120D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2120D0u;
        // 0x2120d4: 0x24020064  addiu       $v0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2120d0) {
            ctx->pc = 0x2121A4u;
            goto label_2121a4;
        }
    }
    ctx->pc = 0x2120D8u;
    // 0x2120d8: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2120D8u;
    {
        const bool branch_taken_0x2120d8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2120d8) {
            ctx->pc = 0x2120DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2120D8u;
            // 0x2120dc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2120E0u;
            goto label_2120e0;
        }
    }
    ctx->pc = 0x2120E0u;
label_2120e0:
    // 0x2120e0: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x2120e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x2120e4: 0x93a90010  lbu         $t1, 0x10($sp)
    ctx->pc = 0x2120e4u;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2120e8: 0x93a60011  lbu         $a2, 0x11($sp)
    ctx->pc = 0x2120e8u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 17)));
    // 0x2120ec: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x2120ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2120f0: 0x1221818  mult        $v1, $t1, $v0
    ctx->pc = 0x2120f0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2120f4: 0xc21018  mult        $v0, $a2, $v0
    ctx->pc = 0x2120f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2120f8: 0x70001a  div         $zero, $v1, $s0
    ctx->pc = 0x2120f8u;
    { int32_t divisor = GPR_S32(ctx, 16);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2120fc: 0x1812  mflo        $v1
    ctx->pc = 0x2120fcu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x212100: 0x51001a  div         $zero, $v0, $s1
    ctx->pc = 0x212100u;
    { int32_t divisor = GPR_S32(ctx, 17);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x212104: 0x306800ff  andi        $t0, $v1, 0xFF
    ctx->pc = 0x212104u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x212108: 0x1012  mflo        $v0
    ctx->pc = 0x212108u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x21210c: 0x1644000f  bne         $s2, $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x21210Cu;
    {
        const bool branch_taken_0x21210c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 4));
        ctx->pc = 0x212110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21210Cu;
        // 0x212110: 0x304700ff  andi        $a3, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21210c) {
            ctx->pc = 0x21214Cu;
            goto label_21214c;
        }
    }
    ctx->pc = 0x212114u;
    // 0x212114: 0x8f84d934  lw          $a0, -0x26CC($gp)
    ctx->pc = 0x212114u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957364)));
    // 0x212118: 0x93a30012  lbu         $v1, 0x12($sp)
    ctx->pc = 0x212118u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 18)));
    // 0x21211c: 0x8c850018  lw          $a1, 0x18($a0)
    ctx->pc = 0x21211cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x212120: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x212120u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x212124: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x212124u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x212128: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x212128u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x21212c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x21212cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x212130: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x212130u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x212134: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x212134u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x212138: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x212138u;
    {
        const bool branch_taken_0x212138 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x212138) {
            ctx->pc = 0x21213Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x212138u;
            // 0x21213c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x212140u;
            goto label_212140;
        }
    }
    ctx->pc = 0x212140u;
label_212140:
    // 0x212140: 0x1812  mflo        $v1
    ctx->pc = 0x212140u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x212144: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x212144u;
    {
        const bool branch_taken_0x212144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212144u;
        // 0x212148: 0x306700ff  andi        $a3, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x212144) {
            ctx->pc = 0x21218Cu;
            goto label_21218c;
        }
    }
    ctx->pc = 0x21214Cu;
label_21214c:
    // 0x21214c: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x21214cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x212150: 0x1642000f  bne         $s2, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x212150u;
    {
        const bool branch_taken_0x212150 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x212154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212150u;
        // 0x212154: 0xe81021  addu        $v0, $a3, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212150) {
            ctx->pc = 0x212190u;
            goto label_212190;
        }
    }
    ctx->pc = 0x212158u;
    // 0x212158: 0x8f84d934  lw          $a0, -0x26CC($gp)
    ctx->pc = 0x212158u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957364)));
    // 0x21215c: 0x93a30012  lbu         $v1, 0x12($sp)
    ctx->pc = 0x21215cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 18)));
    // 0x212160: 0x8c85000c  lw          $a1, 0xC($a0)
    ctx->pc = 0x212160u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x212164: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x212164u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x212168: 0x1231821  addu        $v1, $t1, $v1
    ctx->pc = 0x212168u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
    // 0x21216c: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x21216cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x212170: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x212170u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x212174: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x212174u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x212178: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x212178u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x21217c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x21217Cu;
    {
        const bool branch_taken_0x21217c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21217c) {
            ctx->pc = 0x212180u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21217Cu;
            // 0x212180: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x212184u;
            goto label_212184;
        }
    }
    ctx->pc = 0x212184u;
label_212184:
    // 0x212184: 0x1812  mflo        $v1
    ctx->pc = 0x212184u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x212188: 0x306800ff  andi        $t0, $v1, 0xFF
    ctx->pc = 0x212188u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_21218c:
    // 0x21218c: 0xe81021  addu        $v0, $a3, $t0
    ctx->pc = 0x21218cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
label_212190:
    // 0x212190: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x212190u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x212194: 0x2c430065  sltiu       $v1, $v0, 0x65
    ctx->pc = 0x212194u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)101) ? 1 : 0);
    // 0x212198: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x212198u;
    {
        const bool branch_taken_0x212198 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x21219Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212198u;
        // 0x21219c: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212198) {
            ctx->pc = 0x2121A8u;
            goto label_2121a8;
        }
    }
    ctx->pc = 0x2121A0u;
    // 0x2121a0: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x2121a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_2121a4:
    // 0x2121a4: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x2121a4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_2121a8:
    // 0x2121a8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x2121a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2121ac: 0x140102d  daddu       $v0, $t2, $zero
    ctx->pc = 0x2121acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2121b0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x2121b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2121b4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x2121b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2121b8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2121b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2121bc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2121bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2121c0: 0x3e00008  jr          $ra
    ctx->pc = 0x2121C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2121C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2121C0u;
        // 0x2121c4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2121C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2121C8u;
}
