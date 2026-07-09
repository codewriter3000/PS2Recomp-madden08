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

// Function: sub_005248A0
// Address: 0x5248a0 - 0x524990
void sub_005248A0_0x5248a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005248A0_0x5248a0");
#endif

    switch (ctx->pc) {
        case 0x5248b8u: goto label_5248b8;
        case 0x5248e4u: goto label_5248e4;
        default: break;
    }

    ctx->pc = 0x5248a0u;

    // 0x5248a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5248a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5248a4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5248a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5248a8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5248a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5248ac: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5248acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5248b0: 0xc1493c0  jal         func_524F00
    ctx->pc = 0x5248B0u;
    SET_GPR_U32(ctx, 31, 0x5248B8u);
    ctx->pc = 0x5248B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5248B0u;
    // 0x5248b4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x524F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x524F00u, 0x5248B0u, 0x5248B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5248B8u;
label_5248b8:
    // 0x5248b8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x5248b8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5248bc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5248bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5248c0: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x5248c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x5248c4: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x5248c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x5248c8: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x5248c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x5248cc: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x5248ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x5248d0: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x5248d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x5248d4: 0x50400029  beql        $v0, $zero, . + 4 + (0x29 << 2)
    ctx->pc = 0x5248D4u;
    {
        const bool branch_taken_0x5248d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5248d4) {
            ctx->pc = 0x5248D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5248D4u;
            // 0x5248d8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x52497Cu;
            goto label_52497c;
        }
    }
    ctx->pc = 0x5248DCu;
    // 0x5248dc: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5248DCu;
    SET_GPR_U32(ctx, 31, 0x5248E4u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5248DCu, 0x5248E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5248E4u;
label_5248e4:
    // 0x5248e4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5248e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5248e8: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x5248e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5248ec: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5248ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5248f0: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5248f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5248f4: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x5248f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x5248f8: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x5248f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x5248fc: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x5248fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x524900: 0x1064000c  beq         $v1, $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x524900u;
    {
        const bool branch_taken_0x524900 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x524904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x524900u;
        // 0x524904: 0x2c620007  sltiu       $v0, $v1, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x524900) {
            ctx->pc = 0x524934u;
            goto label_524934;
        }
    }
    ctx->pc = 0x524908u;
    // 0x524908: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x524908u;
    {
        const bool branch_taken_0x524908 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52490Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x524908u;
        // 0x52490c: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x524908) {
            ctx->pc = 0x524920u;
            goto label_524920;
        }
    }
    ctx->pc = 0x524910u;
    // 0x524910: 0x10620016  beq         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x524910u;
    {
        const bool branch_taken_0x524910 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x524914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x524910u;
        // 0x524914: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x524910) {
            ctx->pc = 0x52496Cu;
            goto label_52496c;
        }
    }
    ctx->pc = 0x524918u;
    // 0x524918: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x524918u;
    {
        const bool branch_taken_0x524918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52491Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x524918u;
        // 0x52491c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x524918) {
            ctx->pc = 0x52497Cu;
            goto label_52497c;
        }
    }
    ctx->pc = 0x524920u;
label_524920:
    // 0x524920: 0x2c620009  sltiu       $v0, $v1, 0x9
    ctx->pc = 0x524920u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x524924: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x524924u;
    {
        const bool branch_taken_0x524924 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x524928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x524924u;
        // 0x524928: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x524924) {
            ctx->pc = 0x524978u;
            goto label_524978;
        }
    }
    ctx->pc = 0x52492Cu;
    // 0x52492c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x52492Cu;
    {
        const bool branch_taken_0x52492c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x524930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52492Cu;
        // 0x524930: 0xc7a10004  lwc1        $f1, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x52492c) {
            ctx->pc = 0x524970u;
            goto label_524970;
        }
    }
    ctx->pc = 0x524934u;
label_524934:
    // 0x524934: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x524934u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x524938: 0x3c01c23c  lui         $at, 0xC23C
    ctx->pc = 0x524938u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49724 << 16));
    // 0x52493c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x52493cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x524940: 0x0  nop
    ctx->pc = 0x524940u;
    // NOP
    // 0x524944: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x524944u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x524948: 0x0  nop
    ctx->pc = 0x524948u;
    // NOP
    // 0x52494c: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x52494Cu;
    {
        const bool branch_taken_0x52494c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x524950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52494Cu;
        // 0x524950: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x52494c) {
            ctx->pc = 0x524970u;
            goto label_524970;
        }
    }
    ctx->pc = 0x524954u;
    // 0x524954: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x524954u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x524958: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x524958u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x52495c: 0x0  nop
    ctx->pc = 0x52495cu;
    // NOP
    // 0x524960: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x524960u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x524964: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x524964u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x524968: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x524968u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_52496c:
    // 0x52496c: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x52496cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_524970:
    // 0x524970: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x524970u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x524974: 0xe6010004  swc1        $f1, 0x4($s0)
    ctx->pc = 0x524974u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
label_524978:
    // 0x524978: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x524978u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_52497c:
    // 0x52497c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x52497cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x524980: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x524980u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x524984: 0x3e00008  jr          $ra
    ctx->pc = 0x524984u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x524988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x524984u;
        // 0x524988: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x524984u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52498Cu;
    // 0x52498c: 0x0  nop
    ctx->pc = 0x52498cu;
    // NOP
}
