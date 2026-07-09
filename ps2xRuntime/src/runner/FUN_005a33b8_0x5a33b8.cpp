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

// Function: FUN_005a33b8
// Address: 0x5a33b8 - 0x5a34b0
void FUN_005a33b8_0x5a33b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005a33b8_0x5a33b8");
#endif

    switch (ctx->pc) {
        case 0x5a3440u: goto label_5a3440;
        case 0x5a3454u: goto label_5a3454;
        default: break;
    }

    ctx->pc = 0x5a33b8u;

    // 0x5a33b8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x5a33b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x5a33bc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5a33bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5a33c0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5a33c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5a33c4: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x5a33c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x5a33c8: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x5a33c8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a33cc: 0xe7b50078  swc1        $f21, 0x78($sp)
    ctx->pc = 0x5a33ccu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x5a33d0: 0x26a2ffff  addiu       $v0, $s5, -0x1
    ctx->pc = 0x5a33d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
    // 0x5a33d4: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x5a33d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x5a33d8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x5a33d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5a33dc: 0x0  nop
    ctx->pc = 0x5a33dcu;
    // NOP
    // 0x5a33e0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5a33e0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5a33e4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x5a33e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x5a33e8: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x5a33e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x5a33ec: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x5a33ecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a33f0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x5a33f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x5a33f4: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x5a33f4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a33f8: 0x0  nop
    ctx->pc = 0x5a33f8u;
    // NOP
    // 0x5a33fc: 0x0  nop
    ctx->pc = 0x5a33fcu;
    // NOP
    // 0x5a3400: 0x46010543  div.s       $f21, $f0, $f1
    ctx->pc = 0x5a3400u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[21] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[21] = ctx->f[0] / ctx->f[1];
    // 0x5a3404: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x5a3404u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x5a3408: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x5a3408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x5a340c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x5a340cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a3410: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5a3410u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5a3414: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x5a3414u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5a3418: 0x6a630007  ldl         $v1, 0x7($s3)
    ctx->pc = 0x5a3418u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x5a341c: 0x6e630000  ldr         $v1, 0x0($s3)
    ctx->pc = 0x5a341cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x5a3420: 0xb2830007  sdl         $v1, 0x7($s4)
    ctx->pc = 0x5a3420u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a3424: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x5a3424u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5a3428: 0xb6830000  sdr         $v1, 0x0($s4)
    ctx->pc = 0x5a3428u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a342c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5A342Cu;
    {
        const bool branch_taken_0x5a342c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A3430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A342Cu;
        // 0x5a3430: 0x4600ad06  mov.s       $f20, $f21 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a342c) {
            ctx->pc = 0x5A3464u;
            goto label_5a3464;
        }
    }
    ctx->pc = 0x5A3434u;
    // 0x5a3434: 0x26900008  addiu       $s0, $s4, 0x8
    ctx->pc = 0x5a3434u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    // 0x5a3438: 0x26b1fffe  addiu       $s1, $s5, -0x2
    ctx->pc = 0x5a3438u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967294));
    // 0x5a343c: 0x0  nop
    ctx->pc = 0x5a343cu;
    // NOP
label_5a3440:
    // 0x5a3440: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x5a3440u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x5a3444: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x5a3444u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a3448: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5a3448u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a344c: 0xc168cbc  jal         func_5A32F0
    ctx->pc = 0x5A344Cu;
    SET_GPR_U32(ctx, 31, 0x5A3454u);
    ctx->pc = 0x5A3450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A344Cu;
    // 0x5a3450: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A32F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A32F0u, 0x5A344Cu, 0x5A3454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A3454u;
label_5a3454:
    // 0x5a3454: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x5a3454u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x5a3458: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x5a3458u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x5a345c: 0x1620fff8  bnez        $s1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x5A345Cu;
    {
        const bool branch_taken_0x5a345c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A3460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A345Cu;
        // 0x5a3460: 0x4615a500  add.s       $f20, $f20, $f21 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a345c) {
            ctx->pc = 0x5A3440u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5a3440;
        }
    }
    ctx->pc = 0x5A3464u;
label_5a3464:
    // 0x5a3464: 0x1518c0  sll         $v1, $s5, 3
    ctx->pc = 0x5a3464u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 21), 3));
    // 0x5a3468: 0x1210c0  sll         $v0, $s2, 3
    ctx->pc = 0x5a3468u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
    // 0x5a346c: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x5a346cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x5a3470: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x5a3470u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x5a3474: 0x6847ffff  ldl         $a3, -0x1($v0)
    ctx->pc = 0x5a3474u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 4294967295); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x5a3478: 0x6c47fff8  ldr         $a3, -0x8($v0)
    ctx->pc = 0x5a3478u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 4294967288); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x5a347c: 0xb067ffff  sdl         $a3, -0x1($v1)
    ctx->pc = 0x5a347cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 4294967295); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a3480: 0xb467fff8  sdr         $a3, -0x8($v1)
    ctx->pc = 0x5a3480u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 4294967288); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a3484: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x5a3484u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5a3488: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x5a3488u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5a348c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x5a348cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5a3490: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x5a3490u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5a3494: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x5a3494u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5a3498: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x5a3498u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5a349c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5a349cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5a34a0: 0xc7b50078  lwc1        $f21, 0x78($sp)
    ctx->pc = 0x5a34a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x5a34a4: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x5a34a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5a34a8: 0x3e00008  jr          $ra
    ctx->pc = 0x5A34A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A34ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A34A8u;
        // 0x5a34ac: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A34A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A34B0u;
}
