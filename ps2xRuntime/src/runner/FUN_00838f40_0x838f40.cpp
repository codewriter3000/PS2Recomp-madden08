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

// Function: FUN_00838f40
// Address: 0x838f40 - 0x839020
void FUN_00838f40_0x838f40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00838f40_0x838f40");
#endif

    switch (ctx->pc) {
        case 0x838f98u: goto label_838f98;
        case 0x839008u: goto label_839008;
        default: break;
    }

    ctx->pc = 0x838f40u;

    // 0x838f40: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x838f40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x838f44: 0x3c030098  lui         $v1, 0x98
    ctx->pc = 0x838f44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)152 << 16));
    // 0x838f48: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x838f48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x838f4c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x838f4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x838f50: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x838f50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x838f54: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x838f54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x838f58: 0x2471b498  addiu       $s1, $v1, -0x4B68
    ctx->pc = 0x838f58u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947992));
    // 0x838f5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x838f5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x838f60: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x838f60u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x838f64: 0x24040060  addiu       $a0, $zero, 0x60
    ctx->pc = 0x838f64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x838f68: 0x8e450008  lw          $a1, 0x8($s2)
    ctx->pc = 0x838f68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x838f6c: 0x8e230024  lw          $v1, 0x24($s1)
    ctx->pc = 0x838f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x97B4BCu));
    // 0x838f70: 0x30a2007f  andi        $v0, $a1, 0x7F
    ctx->pc = 0x838f70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)127);
    // 0x838f74: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x838f74u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x838f78: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x838f78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x838f7c: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x838f7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x838f80: 0xa42826  xor         $a1, $a1, $a0
    ctx->pc = 0x838f80u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) ^ GPR_U64(ctx, 4));
    // 0x838f84: 0x65800a  movz        $s0, $v1, $a1
    ctx->pc = 0x838f84u;
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x838f88: 0x52000020  beql        $s0, $zero, . + 4 + (0x20 << 2)
    ctx->pc = 0x838F88u;
    {
        const bool branch_taken_0x838f88 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x838f88) {
            ctx->pc = 0x838F8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x838F88u;
            // 0x838f8c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83900Cu;
            goto label_83900c;
        }
    }
    ctx->pc = 0x838F90u;
    // 0x838f90: 0xc1e32b6  jal         func_78CAD8
    ctx->pc = 0x838F90u;
    SET_GPR_U32(ctx, 31, 0x838F98u);
    ctx->pc = 0x838F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x838F90u;
    // 0x838f94: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78CAD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78CAD8u, 0x838F90u, 0x838F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x838F98u;
label_838f98:
    // 0x838f98: 0x8e230028  lw          $v1, 0x28($s1)
    ctx->pc = 0x838f98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x838f9c: 0x56030004  bnel        $s0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x838F9Cu;
    {
        const bool branch_taken_0x838f9c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x838f9c) {
            ctx->pc = 0x838FA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x838F9Cu;
            // 0x838fa0: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x838FB0u;
            goto label_838fb0;
        }
    }
    ctx->pc = 0x838FA4u;
    // 0x838fa4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x838fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x838fa8: 0xae220028  sw          $v0, 0x28($s1)
    ctx->pc = 0x838fa8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 2));
    // 0x838fac: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x838facu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_838fb0:
    // 0x838fb0: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x838FB0u;
    {
        const bool branch_taken_0x838fb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x838fb0) {
            ctx->pc = 0x838FB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x838FB0u;
            // 0x838fb4: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x838FC4u;
            goto label_838fc4;
        }
    }
    ctx->pc = 0x838FB8u;
    // 0x838fb8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x838fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x838fbc: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x838fbcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x838fc0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x838fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_838fc4:
    // 0x838fc4: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x838FC4u;
    {
        const bool branch_taken_0x838fc4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x838fc4) {
            ctx->pc = 0x838FC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x838FC4u;
            // 0x838fc8: 0x8e22002c  lw          $v0, 0x2C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x838FD8u;
            goto label_838fd8;
        }
    }
    ctx->pc = 0x838FCCu;
    // 0x838fcc: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x838fccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x838fd0: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x838fd0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    // 0x838fd4: 0x8e22002c  lw          $v0, 0x2C($s1)
    ctx->pc = 0x838fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_838fd8:
    // 0x838fd8: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x838fd8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x838fdc: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x838fdcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x838fe0: 0x8e22002c  lw          $v0, 0x2C($s1)
    ctx->pc = 0x838fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x838fe4: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x838FE4u;
    {
        const bool branch_taken_0x838fe4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x838fe4) {
            ctx->pc = 0x838FE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x838FE4u;
            // 0x838fe8: 0xac500004  sw          $s0, 0x4($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x838FECu;
            goto label_838fec;
        }
    }
    ctx->pc = 0x838FECu;
label_838fec:
    // 0x838fec: 0xae30002c  sw          $s0, 0x2C($s1)
    ctx->pc = 0x838fecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 16));
    // 0x838ff0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x838ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x838ff4: 0x8242000c  lb          $v0, 0xC($s2)
    ctx->pc = 0x838ff4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x838ff8: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x838FF8u;
    {
        const bool branch_taken_0x838ff8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x838FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838FF8u;
        // 0x838ffc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x838ff8) {
            ctx->pc = 0x83900Cu;
            goto label_83900c;
        }
    }
    ctx->pc = 0x839000u;
    // 0x839000: 0xc20e422  jal         func_839088
    ctx->pc = 0x839000u;
    SET_GPR_U32(ctx, 31, 0x839008u);
    ctx->pc = 0x839004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x839000u;
    // 0x839004: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x839088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x839088u, 0x839000u, 0x839008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x839008u;
label_839008:
    // 0x839008: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x839008u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_83900c:
    // 0x83900c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x83900cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x839010: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x839010u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x839014: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x839014u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x839018: 0x3e00008  jr          $ra
    ctx->pc = 0x839018u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83901Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839018u;
        // 0x83901c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x839018u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x839020u;
}
