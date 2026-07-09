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

// Function: sub_007A5C28
// Address: 0x7a5c28 - 0x7a5d70
void sub_007A5C28_0x7a5c28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A5C28_0x7a5c28");
#endif

    switch (ctx->pc) {
        case 0x7a5c7cu: goto label_7a5c7c;
        case 0x7a5c84u: goto label_7a5c84;
        case 0x7a5ca8u: goto label_7a5ca8;
        case 0x7a5cd0u: goto label_7a5cd0;
        case 0x7a5cdcu: goto label_7a5cdc;
        case 0x7a5ce8u: goto label_7a5ce8;
        case 0x7a5cf8u: goto label_7a5cf8;
        case 0x7a5d10u: goto label_7a5d10;
        case 0x7a5d2cu: goto label_7a5d2c;
        case 0x7a5d3cu: goto label_7a5d3c;
        default: break;
    }

    ctx->pc = 0x7a5c28u;

    // 0x7a5c28: 0x2402007c  addiu       $v0, $zero, 0x7C
    ctx->pc = 0x7a5c28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x7a5c2c: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x7a5c2cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x7a5c30: 0xc21818  mult        $v1, $a2, $v0
    ctx->pc = 0x7a5c30u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7a5c34: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7a5c34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7a5c38: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7a5c38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7a5c3c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7a5c3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7a5c40: 0x30f1ffff  andi        $s1, $a3, 0xFFFF
    ctx->pc = 0x7a5c40u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
    // 0x7a5c44: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7a5c44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7a5c48: 0x3132ffff  andi        $s2, $t1, 0xFFFF
    ctx->pc = 0x7a5c48u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
    // 0x7a5c4c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x7a5c4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x7a5c50: 0x658021  addu        $s0, $v1, $a1
    ctx->pc = 0x7a5c50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x7a5c54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7a5c54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7a5c58: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x7a5c58u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a5c5c: 0xe7b50068  swc1        $f21, 0x68($sp)
    ctx->pc = 0x7a5c5cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x7a5c60: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x7a5c60u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x7a5c64: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x7a5c64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7a5c68: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x7a5c68u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x7a5c6c: 0x14430035  bne         $v0, $v1, . + 4 + (0x35 << 2)
    ctx->pc = 0x7A5C6Cu;
    {
        const bool branch_taken_0x7a5c6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x7A5C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A5C6Cu;
        // 0x7a5c70: 0x140a02d  daddu       $s4, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a5c6c) {
            ctx->pc = 0x7A5D44u;
            goto label_7a5d44;
        }
    }
    ctx->pc = 0x7A5C74u;
    // 0x7a5c74: 0xc1e9fa2  jal         func_7A7E88
    ctx->pc = 0x7A5C74u;
    SET_GPR_U32(ctx, 31, 0x7A5C7Cu);
    ctx->pc = 0x7A5C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A5C74u;
    // 0x7a5c78: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A7E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A7E88u, 0x7A5C74u, 0x7A5C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A5C7Cu;
label_7a5c7c:
    // 0x7a5c7c: 0xc1e98f8  jal         func_7A63E0
    ctx->pc = 0x7A5C7Cu;
    SET_GPR_U32(ctx, 31, 0x7A5C84u);
    ctx->pc = 0x7A5C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A5C7Cu;
    // 0x7a5c80: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A63E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A63E0u, 0x7A5C7Cu, 0x7A5C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A5C84u;
label_7a5c84:
    // 0x7a5c84: 0x96040066  lhu         $a0, 0x66($s0)
    ctx->pc = 0x7a5c84u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 102)));
    // 0x7a5c88: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x7a5c88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x7a5c8c: 0xa6020004  sh          $v0, 0x4($s0)
    ctx->pc = 0x7a5c8cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x7a5c90: 0xa6120008  sh          $s2, 0x8($s0)
    ctx->pc = 0x7a5c90u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 8), (uint16_t)GPR_U32(ctx, 18));
    // 0x7a5c94: 0xa2110006  sb          $s1, 0x6($s0)
    ctx->pc = 0x7a5c94u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 6), (uint8_t)GPR_U32(ctx, 17));
    // 0x7a5c98: 0x14830004  bne         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7A5C98u;
    {
        const bool branch_taken_0x7a5c98 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x7A5C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A5C98u;
        // 0x7a5c9c: 0xa6130002  sh          $s3, 0x2($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a5c98) {
            ctx->pc = 0x7A5CACu;
            goto label_7a5cac;
        }
    }
    ctx->pc = 0x7A5CA0u;
    // 0x7a5ca0: 0xc1ea56c  jal         func_7A95B0
    ctx->pc = 0x7A5CA0u;
    SET_GPR_U32(ctx, 31, 0x7A5CA8u);
    ctx->pc = 0x7A5CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A5CA0u;
    // 0x7a5ca4: 0x8e04004c  lw          $a0, 0x4C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A95B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A95B0u, 0x7A5CA0u, 0x7A5CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A5CA8u;
label_7a5ca8:
    // 0x7a5ca8: 0xa6020066  sh          $v0, 0x66($s0)
    ctx->pc = 0x7a5ca8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 102), (uint16_t)GPR_U32(ctx, 2));
label_7a5cac:
    // 0x7a5cac: 0x96020066  lhu         $v0, 0x66($s0)
    ctx->pc = 0x7a5cacu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 102)));
    // 0x7a5cb0: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x7a5cb0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7a5cb4: 0xc6010050  lwc1        $f1, 0x50($s0)
    ctx->pc = 0x7a5cb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7a5cb8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x7a5cb8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7a5cbc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7a5cbcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x7a5cc0: 0xc60c0054  lwc1        $f12, 0x54($s0)
    ctx->pc = 0x7a5cc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x7a5cc4: 0x46000d02  mul.s       $f20, $f1, $f0
    ctx->pc = 0x7a5cc4u;
    ctx->f[20] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x7a5cc8: 0xc20ccd6  jal         func_833358
    ctx->pc = 0x7A5CC8u;
    SET_GPR_U32(ctx, 31, 0x7A5CD0u);
    ctx->pc = 0x7A5CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A5CC8u;
    // 0x7a5ccc: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x833358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x833358u, 0x7A5CC8u, 0x7A5CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A5CD0u;
label_7a5cd0:
    // 0x7a5cd0: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x7a5cd0u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x7a5cd4: 0xc1e9fa2  jal         func_7A7E88
    ctx->pc = 0x7A5CD4u;
    SET_GPR_U32(ctx, 31, 0x7A5CDCu);
    ctx->pc = 0x7A5CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A5CD4u;
    // 0x7a5cd8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A7E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A7E88u, 0x7A5CD4u, 0x7A5CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A5CDCu;
label_7a5cdc:
    // 0x7a5cdc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7a5cdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a5ce0: 0xc1e98fa  jal         func_7A63E8
    ctx->pc = 0x7A5CE0u;
    SET_GPR_U32(ctx, 31, 0x7A5CE8u);
    ctx->pc = 0x7A5CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A5CE0u;
    // 0x7a5ce4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A63E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A63E8u, 0x7A5CE0u, 0x7A5CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A5CE8u;
label_7a5ce8:
    // 0x7a5ce8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7a5ce8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a5cec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7a5cecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a5cf0: 0xc1e97d2  jal         func_7A5F48
    ctx->pc = 0x7A5CF0u;
    SET_GPR_U32(ctx, 31, 0x7A5CF8u);
    ctx->pc = 0x7A5CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A5CF0u;
    // 0x7a5cf4: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5F48u, 0x7A5CF0u, 0x7A5CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A5CF8u;
label_7a5cf8:
    // 0x7a5cf8: 0x14520003  bne         $v0, $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x7A5CF8u;
    {
        const bool branch_taken_0x7a5cf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x7a5cf8) {
            ctx->pc = 0x7A5D08u;
            goto label_7a5d08;
        }
    }
    ctx->pc = 0x7A5D00u;
    // 0x7a5d00: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x7A5D00u;
    {
        const bool branch_taken_0x7a5d00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A5D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A5D00u;
        // 0x7a5d04: 0xa2120001  sb          $s2, 0x1($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a5d00) {
            ctx->pc = 0x7A5D44u;
            goto label_7a5d44;
        }
    }
    ctx->pc = 0x7A5D08u;
label_7a5d08:
    // 0x7a5d08: 0xc1ea56c  jal         func_7A95B0
    ctx->pc = 0x7A5D08u;
    SET_GPR_U32(ctx, 31, 0x7A5D10u);
    ctx->pc = 0x7A5D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A5D08u;
    // 0x7a5d0c: 0x8e04004c  lw          $a0, 0x4C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A95B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A95B0u, 0x7A5D08u, 0x7A5D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A5D10u;
label_7a5d10:
    // 0x7a5d10: 0xa6020066  sh          $v0, 0x66($s0)
    ctx->pc = 0x7a5d10u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 102), (uint16_t)GPR_U32(ctx, 2));
    // 0x7a5d14: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x7a5d14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x7a5d18: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x7a5d18u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x7a5d1c: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x7a5d1cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x7a5d20: 0x460ca303  div.s       $f12, $f20, $f12
    ctx->pc = 0x7a5d20u;
    if (ctx->f[12] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[20] * 0.0f); } else ctx->f[12] = ctx->f[20] / ctx->f[12];
    // 0x7a5d24: 0xc1ea576  jal         func_7A95D8
    ctx->pc = 0x7A5D24u;
    SET_GPR_U32(ctx, 31, 0x7A5D2Cu);
    ctx->pc = 0x7A5D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A5D24u;
    // 0x7a5d28: 0x2604004c  addiu       $a0, $s0, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A95D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A95D8u, 0x7A5D24u, 0x7A5D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A5D2Cu;
label_7a5d2c:
    // 0x7a5d2c: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x7a5d2cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x7a5d30: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x7a5d30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a5d34: 0xc1e979c  jal         func_7A5E70
    ctx->pc = 0x7A5D34u;
    SET_GPR_U32(ctx, 31, 0x7A5D3Cu);
    ctx->pc = 0x7A5D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A5D34u;
    // 0x7a5d38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5E70u, 0x7A5D34u, 0x7A5D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A5D3Cu;
label_7a5d3c:
    // 0x7a5d3c: 0x50520001  beql        $v0, $s2, . + 4 + (0x1 << 2)
    ctx->pc = 0x7A5D3Cu;
    {
        const bool branch_taken_0x7a5d3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        if (branch_taken_0x7a5d3c) {
            ctx->pc = 0x7A5D40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A5D3Cu;
            // 0x7a5d40: 0xa2020001  sb          $v0, 0x1($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A5D44u;
            goto label_7a5d44;
        }
    }
    ctx->pc = 0x7A5D44u;
label_7a5d44:
    // 0x7a5d44: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7a5d44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7a5d48: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7a5d48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7a5d4c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7a5d4cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7a5d50: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7a5d50u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7a5d54: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x7a5d54u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7a5d58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7a5d58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7a5d5c: 0xc7b50068  lwc1        $f21, 0x68($sp)
    ctx->pc = 0x7a5d5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x7a5d60: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x7a5d60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x7a5d64: 0x3e00008  jr          $ra
    ctx->pc = 0x7A5D64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A5D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A5D64u;
        // 0x7a5d68: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A5D64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A5D6Cu;
    // 0x7a5d6c: 0x0  nop
    ctx->pc = 0x7a5d6cu;
    // NOP
}
