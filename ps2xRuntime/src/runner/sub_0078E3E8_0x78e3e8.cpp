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

// Function: sub_0078E3E8
// Address: 0x78e3e8 - 0x78e498
void sub_0078E3E8_0x78e3e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0078E3E8_0x78e3e8");
#endif

    switch (ctx->pc) {
        case 0x78e3f8u: goto label_78e3f8;
        default: break;
    }

    ctx->pc = 0x78e3e8u;

    // 0x78e3e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x78e3e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x78e3ec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x78e3ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78e3f0: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x78e3f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x78e3f4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x78e3f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_78e3f8:
    // 0x78e3f8: 0x30828800  andi        $v0, $a0, 0x8800
    ctx->pc = 0x78e3f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)34816);
    // 0x78e3fc: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x78E3FCu;
    {
        const bool branch_taken_0x78e3fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x78E400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78E3FCu;
        // 0x78e400: 0x30820008  andi        $v0, $a0, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x78e3fc) {
            ctx->pc = 0x78E420u;
            goto label_78e420;
        }
    }
    ctx->pc = 0x78E404u;
    // 0x78e404: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x78e404u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x78e408: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x78E408u;
    {
        const bool branch_taken_0x78e408 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x78E40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78E408u;
        // 0x78e40c: 0x61880  sll         $v1, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78e408) {
            ctx->pc = 0x78E440u;
            goto label_78e440;
        }
    }
    ctx->pc = 0x78E410u;
    // 0x78e410: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x78e410u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x78e414: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x78e414u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x78e418: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x78E418u;
    {
        const bool branch_taken_0x78e418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78E41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78E418u;
        // 0x78e41c: 0x30820080  andi        $v0, $a0, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)128);
        ctx->in_delay_slot = false;
        if (branch_taken_0x78e418) {
            ctx->pc = 0x78E444u;
            goto label_78e444;
        }
    }
    ctx->pc = 0x78E420u;
label_78e420:
    // 0x78e420: 0x3c010da2  lui         $at, 0xDA2
    ctx->pc = 0x78e420u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)3490 << 16));
    // 0x78e424: 0x34214260  ori         $at, $at, 0x4260
    ctx->pc = 0x78e424u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)16992);
    // 0x78e428: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x78e428u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x78e42c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x78E42Cu;
    {
        const bool branch_taken_0x78e42c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x78E430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78E42Cu;
        // 0x78e430: 0x61880  sll         $v1, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78e42c) {
            ctx->pc = 0x78E440u;
            goto label_78e440;
        }
    }
    ctx->pc = 0x78E434u;
    // 0x78e434: 0x3c017149  lui         $at, 0x7149
    ctx->pc = 0x78e434u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)29001 << 16));
    // 0x78e438: 0x3421f2ca  ori         $at, $at, 0xF2CA
    ctx->pc = 0x78e438u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)62154);
    // 0x78e43c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x78e43cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_78e440:
    // 0x78e440: 0x30820080  andi        $v0, $a0, 0x80
    ctx->pc = 0x78e440u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)128);
label_78e444:
    // 0x78e444: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x78E444u;
    {
        const bool branch_taken_0x78e444 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x78E448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78E444u;
        // 0x78e448: 0xe4a00000  swc1        $f0, 0x0($a1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x78e444) {
            ctx->pc = 0x78E450u;
            goto label_78e450;
        }
    }
    ctx->pc = 0x78E44Cu;
    // 0x78e44c: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x78e44cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
label_78e450:
    // 0x78e450: 0xe31021  addu        $v0, $a3, $v1
    ctx->pc = 0x78e450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x78e454: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x78e454u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x78e458: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x78e458u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x78e45c: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x78e45cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x78e460: 0x28c20004  slti        $v0, $a2, 0x4
    ctx->pc = 0x78e460u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x78e464: 0x1440ffe4  bnez        $v0, . + 4 + (-0x1C << 2)
    ctx->pc = 0x78E464u;
    {
        const bool branch_taken_0x78e464 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x78E468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78E464u;
        // 0x78e468: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78e464) {
            ctx->pc = 0x78E3F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78e3f8;
        }
    }
    ctx->pc = 0x78E46Cu;
    // 0x78e46c: 0x48280800  qmfc2.ni    $t0, $vf1
    ctx->pc = 0x78e46cu;
    SET_GPR_VEC(ctx, 8, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x78e470: 0x48291000  qmfc2.ni    $t1, $vf2
    ctx->pc = 0x78e470u;
    SET_GPR_VEC(ctx, 9, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x78e474: 0xdba10000  lqc2        $vf1, 0x0($sp)
    ctx->pc = 0x78e474u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x78e478: 0xdba20010  lqc2        $vf2, 0x10($sp)
    ctx->pc = 0x78e478u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x78e47c: 0x4be2086a  vmul.xyzw   $vf1, $vf1, $vf2
    ctx->pc = 0x78e47cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x78e480: 0x48a80800  qmtc2.ni    $t0, $vf1
    ctx->pc = 0x78e480u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 8));
    // 0x78e484: 0x48a91000  qmtc2.ni    $t1, $vf2
    ctx->pc = 0x78e484u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 9));
    // 0x78e488: 0x4a0002ff  vnop
    ctx->pc = 0x78e488u;
    // NOP operation, no action needed for VU0
    // 0x78e48c: 0x3e00008  jr          $ra
    ctx->pc = 0x78E48Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78E490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78E48Cu;
        // 0x78e490: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78E48Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78E494u;
    // 0x78e494: 0x0  nop
    ctx->pc = 0x78e494u;
    // NOP
}
