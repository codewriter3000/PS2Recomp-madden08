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

// Function: FUN_0054c2a0
// Address: 0x54c2a0 - 0x54c478
void FUN_0054c2a0_0x54c2a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0054c2a0_0x54c2a0");
#endif

    switch (ctx->pc) {
        case 0x54c2e0u: goto label_54c2e0;
        case 0x54c328u: goto label_54c328;
        case 0x54c334u: goto label_54c334;
        case 0x54c388u: goto label_54c388;
        case 0x54c3a8u: goto label_54c3a8;
        case 0x54c3b8u: goto label_54c3b8;
        case 0x54c3d0u: goto label_54c3d0;
        case 0x54c424u: goto label_54c424;
        case 0x54c43cu: goto label_54c43c;
        case 0x54c444u: goto label_54c444;
        default: break;
    }

    ctx->pc = 0x54c2a0u;

    // 0x54c2a0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x54c2a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x54c2a4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x54c2a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x54c2a8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x54c2a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x54c2ac: 0x3c1100ff  lui         $s1, 0xFF
    ctx->pc = 0x54c2acu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)255 << 16));
    // 0x54c2b0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x54c2b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x54c2b4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x54c2b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54c2b8: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x54c2b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x54c2bc: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x54c2bcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54c2c0: 0xe7b50078  swc1        $f21, 0x78($sp)
    ctx->pc = 0x54c2c0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x54c2c4: 0x3c140040  lui         $s4, 0x40
    ctx->pc = 0x54c2c4u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)64 << 16));
    // 0x54c2c8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x54c2c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x54c2cc: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x54c2ccu;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x54c2d0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x54c2d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x54c2d4: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x54c2d4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x54c2d8: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x54c2d8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x54c2dc: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x54c2dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_54c2e0:
    // 0x54c2e0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x54c2e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x54c2e4: 0x2421018  mult        $v0, $s2, $v0
    ctx->pc = 0x54c2e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x54c2e8: 0x24420a98  addiu       $v0, $v0, 0xA98
    ctx->pc = 0x54c2e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2712));
    // 0x54c2ec: 0x2628021  addu        $s0, $s3, $v0
    ctx->pc = 0x54c2ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x54c2f0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x54c2f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x54c2f4: 0x10830008  beq         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x54C2F4u;
    {
        const bool branch_taken_0x54c2f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x54C2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54C2F4u;
        // 0x54c2f8: 0x28820002  slti        $v0, $a0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x54c2f4) {
            ctx->pc = 0x54C318u;
            goto label_54c318;
        }
    }
    ctx->pc = 0x54C2FCu;
    // 0x54c2fc: 0x54400052  bnel        $v0, $zero, . + 4 + (0x52 << 2)
    ctx->pc = 0x54C2FCu;
    {
        const bool branch_taken_0x54c2fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x54c2fc) {
            ctx->pc = 0x54C300u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x54C2FCu;
            // 0x54c300: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x54C448u;
            goto label_54c448;
        }
    }
    ctx->pc = 0x54C304u;
    // 0x54c304: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x54c304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x54c308: 0x5082000f  beql        $a0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x54C308u;
    {
        const bool branch_taken_0x54c308 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x54c308) {
            ctx->pc = 0x54C30Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x54C308u;
            // 0x54c30c: 0xc600000c  lwc1        $f0, 0xC($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x54C348u;
            goto label_54c348;
        }
    }
    ctx->pc = 0x54C310u;
    // 0x54c310: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x54C310u;
    {
        const bool branch_taken_0x54c310 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x54C314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54C310u;
        // 0x54c314: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54c310) {
            ctx->pc = 0x54C448u;
            goto label_54c448;
        }
    }
    ctx->pc = 0x54C318u;
label_54c318:
    // 0x54c318: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x54c318u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54c31c: 0x26050004  addiu       $a1, $s0, 0x4
    ctx->pc = 0x54c31cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x54c320: 0xc14e018  jal         func_538060
    ctx->pc = 0x54C320u;
    SET_GPR_U32(ctx, 31, 0x54C328u);
    ctx->pc = 0x54C324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54C320u;
    // 0x54c324: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538060u, 0x54C320u, 0x54C328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54C328u;
label_54c328:
    // 0x54c328: 0x2604001c  addiu       $a0, $s0, 0x1C
    ctx->pc = 0x54c328u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    // 0x54c32c: 0xc1f4cf0  jal         func_7D33C0
    ctx->pc = 0x54C32Cu;
    SET_GPR_U32(ctx, 31, 0x54C334u);
    ctx->pc = 0x54C330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54C32Cu;
    // 0x54c330: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D33C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D33C0u, 0x54C32Cu, 0x54C334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54C334u;
label_54c334:
    // 0x54c334: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x54c334u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x54c338: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x54c338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x54c33c: 0x511024  and         $v0, $v0, $s1
    ctx->pc = 0x54c33cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
    // 0x54c340: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x54C340u;
    {
        const bool branch_taken_0x54c340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x54C344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54C340u;
        // 0x54c344: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54c340) {
            ctx->pc = 0x54C444u;
            goto label_54c444;
        }
    }
    ctx->pc = 0x54C348u;
label_54c348:
    // 0x54c348: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x54c348u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x54c34c: 0x0  nop
    ctx->pc = 0x54c34cu;
    // NOP
    // 0x54c350: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x54c350u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x54c354: 0x0  nop
    ctx->pc = 0x54c354u;
    // NOP
    // 0x54c358: 0x45000021  bc1f        . + 4 + (0x21 << 2)
    ctx->pc = 0x54C358u;
    {
        const bool branch_taken_0x54c358 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x54C35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54C358u;
        // 0x54c35c: 0x26040004  addiu       $a0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54c358) {
            ctx->pc = 0x54C3E0u;
            goto label_54c3e0;
        }
    }
    ctx->pc = 0x54C360u;
    // 0x54c360: 0x3c013b43  lui         $at, 0x3B43
    ctx->pc = 0x54c360u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15171 << 16));
    // 0x54c364: 0x342164f6  ori         $at, $at, 0x64F6
    ctx->pc = 0x54c364u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)25846);
    // 0x54c368: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x54c368u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x54c36c: 0xc6000018  lwc1        $f0, 0x18($s0)
    ctx->pc = 0x54c36cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x54c370: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x54c370u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54c374: 0x4601a842  mul.s       $f1, $f21, $f1
    ctx->pc = 0x54c374u;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x54c378: 0x26060010  addiu       $a2, $s0, 0x10
    ctx->pc = 0x54c378u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x54c37c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x54c37cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x54c380: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x54C380u;
    SET_GPR_U32(ctx, 31, 0x54C388u);
    ctx->pc = 0x54C384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54C380u;
    // 0x54c384: 0xe6000018  swc1        $f0, 0x18($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x54C380u, 0x54C388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54C388u;
label_54c388:
    // 0x54c388: 0xc600000c  lwc1        $f0, 0xC($s0)
    ctx->pc = 0x54c388u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x54c38c: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x54c38cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x54c390: 0x0  nop
    ctx->pc = 0x54c390u;
    // NOP
    // 0x54c394: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x54C394u;
    {
        const bool branch_taken_0x54c394 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x54c394) {
            ctx->pc = 0x54C398u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x54C394u;
            // 0x54c398: 0xe614000c  swc1        $f20, 0xC($s0) (Delay Slot)
            { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x54C39Cu;
            goto label_54c39c;
        }
    }
    ctx->pc = 0x54C39Cu;
label_54c39c:
    // 0x54c39c: 0xc60c0018  lwc1        $f12, 0x18($s0)
    ctx->pc = 0x54c39cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x54c3a0: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x54C3A0u;
    SET_GPR_U32(ctx, 31, 0x54C3A8u);
    ctx->pc = 0x54C3A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54C3A0u;
    // 0x54c3a4: 0xc60d0014  lwc1        $f13, 0x14($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x54C3A0u, 0x54C3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54C3A8u;
label_54c3a8:
    // 0x54c3a8: 0xc60c0018  lwc1        $f12, 0x18($s0)
    ctx->pc = 0x54c3a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x54c3ac: 0xc60d0010  lwc1        $f13, 0x10($s0)
    ctx->pc = 0x54c3acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x54c3b0: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x54C3B0u;
    SET_GPR_U32(ctx, 31, 0x54C3B8u);
    ctx->pc = 0x54C3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54C3B0u;
    // 0x54c3b4: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x54C3B0u, 0x54C3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54C3B8u;
label_54c3b8:
    // 0x54c3b8: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x54c3b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x54c3bc: 0xc60c0014  lwc1        $f12, 0x14($s0)
    ctx->pc = 0x54c3bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x54c3c0: 0x511024  and         $v0, $v0, $s1
    ctx->pc = 0x54c3c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
    // 0x54c3c4: 0xc60d0010  lwc1        $f13, 0x10($s0)
    ctx->pc = 0x54c3c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x54c3c8: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x54C3C8u;
    SET_GPR_U32(ctx, 31, 0x54C3D0u);
    ctx->pc = 0x54C3CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54C3C8u;
    // 0x54c3cc: 0xae020020  sw          $v0, 0x20($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x54C3C8u, 0x54C3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54C3D0u;
label_54c3d0:
    // 0x54c3d0: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x54c3d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x54c3d4: 0x511024  and         $v0, $v0, $s1
    ctx->pc = 0x54c3d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
    // 0x54c3d8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x54C3D8u;
    {
        const bool branch_taken_0x54c3d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x54C3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54C3D8u;
        // 0x54c3dc: 0xae020024  sw          $v0, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54c3d8) {
            ctx->pc = 0x54C400u;
            goto label_54c400;
        }
    }
    ctx->pc = 0x54C3E0u;
label_54c3e0:
    // 0x54c3e0: 0x26020010  addiu       $v0, $s0, 0x10
    ctx->pc = 0x54c3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x54c3e4: 0x2603001c  addiu       $v1, $s0, 0x1C
    ctx->pc = 0x54c3e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    // 0x54c3e8: 0xe4540004  swc1        $f20, 0x4($v0)
    ctx->pc = 0x54c3e8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x54c3ec: 0xe4540008  swc1        $f20, 0x8($v0)
    ctx->pc = 0x54c3ecu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x54c3f0: 0xe6140010  swc1        $f20, 0x10($s0)
    ctx->pc = 0x54c3f0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x54c3f4: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x54c3f4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
    // 0x54c3f8: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x54c3f8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
    // 0x54c3fc: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x54c3fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
label_54c400:
    // 0x54c400: 0xc601000c  lwc1        $f1, 0xC($s0)
    ctx->pc = 0x54c400u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x54c404: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x54c404u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x54c408: 0x0  nop
    ctx->pc = 0x54c408u;
    // NOP
    // 0x54c40c: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x54c40cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x54c410: 0x0  nop
    ctx->pc = 0x54c410u;
    // NOP
    // 0x54c414: 0x4502000c  bc1fl       . + 4 + (0xC << 2)
    ctx->pc = 0x54C414u;
    {
        const bool branch_taken_0x54c414 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x54c414) {
            ctx->pc = 0x54C418u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x54C414u;
            // 0x54c418: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x54C448u;
            goto label_54c448;
        }
    }
    ctx->pc = 0x54C41Cu;
    // 0x54c41c: 0xc1c597e  jal         func_7165F8
    ctx->pc = 0x54C41Cu;
    SET_GPR_U32(ctx, 31, 0x54C424u);
    ctx->pc = 0x7165F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F8u, 0x54C41Cu, 0x54C424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54C424u;
label_54c424:
    // 0x54c424: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x54c424u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x54c428: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x54C428u;
    {
        const bool branch_taken_0x54c428 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x54c428) {
            ctx->pc = 0x54C42Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x54C428u;
            // 0x54c42c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x54C448u;
            goto label_54c448;
        }
    }
    ctx->pc = 0x54C430u;
    // 0x54c430: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x54c430u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x54c434: 0xc1c3e10  jal         func_70F840
    ctx->pc = 0x54C434u;
    SET_GPR_U32(ctx, 31, 0x54C43Cu);
    ctx->pc = 0x54C438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54C434u;
    // 0x54c438: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F840u, 0x54C434u, 0x54C43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54C43Cu;
label_54c43c:
    // 0x54c43c: 0xc1c598a  jal         func_716628
    ctx->pc = 0x54C43Cu;
    SET_GPR_U32(ctx, 31, 0x54C444u);
    ctx->pc = 0x54C440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54C43Cu;
    // 0x54c440: 0x24040100  addiu       $a0, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x716628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716628u, 0x54C43Cu, 0x54C444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54C444u;
label_54c444:
    // 0x54c444: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x54c444u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_54c448:
    // 0x54c448: 0x1240ffa5  beqz        $s2, . + 4 + (-0x5B << 2)
    ctx->pc = 0x54C448u;
    {
        const bool branch_taken_0x54c448 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x54C44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54C448u;
        // 0x54c44c: 0x24020028  addiu       $v0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54c448) {
            ctx->pc = 0x54C2E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54c2e0;
        }
    }
    ctx->pc = 0x54C450u;
    // 0x54c450: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x54c450u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x54c454: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x54c454u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x54c458: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x54c458u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x54c45c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x54c45cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x54c460: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x54c460u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x54c464: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x54c464u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x54c468: 0xc7b50078  lwc1        $f21, 0x78($sp)
    ctx->pc = 0x54c468u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x54c46c: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x54c46cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x54c470: 0x3e00008  jr          $ra
    ctx->pc = 0x54C470u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54C474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54C470u;
        // 0x54c474: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54C470u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54C478u;
}
