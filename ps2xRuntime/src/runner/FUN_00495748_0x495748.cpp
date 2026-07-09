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

// Function: FUN_00495748
// Address: 0x495748 - 0x495970
void FUN_00495748_0x495748(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00495748_0x495748");
#endif

    switch (ctx->pc) {
        case 0x4957b0u: goto label_4957b0;
        case 0x4957bcu: goto label_4957bc;
        case 0x4957c8u: goto label_4957c8;
        case 0x4957d8u: goto label_4957d8;
        case 0x4957f8u: goto label_4957f8;
        case 0x49592cu: goto label_49592c;
        case 0x495940u: goto label_495940;
        default: break;
    }

    ctx->pc = 0x495748u;

    // 0x495748: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x495748u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x49574c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x49574cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x495750: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x495750u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x495754: 0x3c013cd9  lui         $at, 0x3CD9
    ctx->pc = 0x495754u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15577 << 16));
    // 0x495758: 0x3421c98e  ori         $at, $at, 0xC98E
    ctx->pc = 0x495758u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)51598);
    // 0x49575c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x49575cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x495760: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x495760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x495764: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x495764u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x495768: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x495768u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x49576c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x49576cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x495770: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x495770u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x495774: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x495774u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x495778: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x495778u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49577c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x49577cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x495780: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x495780u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x495784: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x495784u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x495788: 0xc622001c  lwc1        $f2, 0x1C($s1)
    ctx->pc = 0x495788u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x49578c: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x49578cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x495790: 0x0  nop
    ctx->pc = 0x495790u;
    // NOP
    // 0x495794: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x495794u;
    {
        const bool branch_taken_0x495794 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x495798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x495794u;
        // 0x495798: 0x100802d  daddu       $s0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x495794) {
            ctx->pc = 0x4957A4u;
            goto label_4957a4;
        }
    }
    ctx->pc = 0x49579Cu;
    // 0x49579c: 0x101043  sra         $v0, $s0, 1
    ctx->pc = 0x49579cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 16), 1));
    // 0x4957a0: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x4957a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_4957a4:
    // 0x4957a4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4957a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4957a8: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4957A8u;
    SET_GPR_U32(ctx, 31, 0x4957B0u);
    ctx->pc = 0x4957ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4957A8u;
    // 0x4957ac: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4957A8u, 0x4957B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4957B0u;
label_4957b0:
    // 0x4957b0: 0xc7ad0000  lwc1        $f13, 0x0($sp)
    ctx->pc = 0x4957b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x4957b4: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4957B4u;
    SET_GPR_U32(ctx, 31, 0x4957BCu);
    ctx->pc = 0x4957B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4957B4u;
    // 0x4957b8: 0xc7ac0004  lwc1        $f12, 0x4($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4957B4u, 0x4957BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4957BCu;
label_4957bc:
    // 0x4957bc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4957bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4957c0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4957C0u;
    SET_GPR_U32(ctx, 31, 0x4957C8u);
    ctx->pc = 0x4957C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4957C0u;
    // 0x4957c4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4957C0u, 0x4957C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4957C8u;
label_4957c8:
    // 0x4957c8: 0x8e250018  lw          $a1, 0x18($s1)
    ctx->pc = 0x4957c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x4957cc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4957ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4957d0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4957D0u;
    SET_GPR_U32(ctx, 31, 0x4957D8u);
    ctx->pc = 0x4957D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4957D0u;
    // 0x4957d4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4957D0u, 0x4957D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4957D8u;
label_4957d8:
    // 0x4957d8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4957d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4957dc: 0x3c020035  lui         $v0, 0x35
    ctx->pc = 0x4957dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
    // 0x4957e0: 0x34425554  ori         $v0, $v0, 0x5554
    ctx->pc = 0x4957e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21844);
    // 0x4957e4: 0x52102a  slt         $v0, $v0, $s2
    ctx->pc = 0x4957e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x4957e8: 0x1440003b  bnez        $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x4957E8u;
    {
        const bool branch_taken_0x4957e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4957e8) {
            ctx->pc = 0x4958D8u;
            goto label_4958d8;
        }
    }
    ctx->pc = 0x4957F0u;
    // 0x4957f0: 0xc1f0e06  jal         func_7C3818
    ctx->pc = 0x4957F0u;
    SET_GPR_U32(ctx, 31, 0x4957F8u);
    ctx->pc = 0x4957F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4957F0u;
    // 0x4957f4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3818u, 0x4957F0u, 0x4957F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4957F8u;
label_4957f8:
    // 0x4957f8: 0x1010c3  sra         $v0, $s0, 3
    ctx->pc = 0x4957f8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 16), 3));
    // 0x4957fc: 0x3c030060  lui         $v1, 0x60
    ctx->pc = 0x4957fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)96 << 16));
    // 0x495800: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x495800u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x495804: 0x0  nop
    ctx->pc = 0x495804u;
    // NOP
    // 0x495808: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x495808u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x49580c: 0x71182a  slt         $v1, $v1, $s1
    ctx->pc = 0x49580cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x495810: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x495810u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x495814: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x495814u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x495818: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x495818u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x49581c: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x49581Cu;
    {
        const bool branch_taken_0x49581c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x495820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49581Cu;
        // 0x495820: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49581c) {
            ctx->pc = 0x495844u;
            goto label_495844;
        }
    }
    ctx->pc = 0x495824u;
    // 0x495824: 0x3c02000e  lui         $v0, 0xE
    ctx->pc = 0x495824u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14 << 16));
    // 0x495828: 0x344238e2  ori         $v0, $v0, 0x38E2
    ctx->pc = 0x495828u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)14562);
    // 0x49582c: 0x52102a  slt         $v0, $v0, $s2
    ctx->pc = 0x49582cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x495830: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x495830u;
    {
        const bool branch_taken_0x495830 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x495834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x495830u;
        // 0x495834: 0x3c020023  lui         $v0, 0x23 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x495830) {
            ctx->pc = 0x495848u;
            goto label_495848;
        }
    }
    ctx->pc = 0x495838u;
    // 0x495838: 0x101103  sra         $v0, $s0, 4
    ctx->pc = 0x495838u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 16), 4));
    // 0x49583c: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x49583Cu;
    {
        const bool branch_taken_0x49583c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x495840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49583Cu;
        // 0x495840: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49583c) {
            ctx->pc = 0x49594Cu;
            goto label_49594c;
        }
    }
    ctx->pc = 0x495844u;
label_495844:
    // 0x495844: 0x3c020023  lui         $v0, 0x23
    ctx->pc = 0x495844u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)35 << 16));
label_495848:
    // 0x495848: 0x34428e38  ori         $v0, $v0, 0x8E38
    ctx->pc = 0x495848u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36408);
    // 0x49584c: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x49584cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x495850: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x495850u;
    {
        const bool branch_taken_0x495850 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x495854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x495850u;
        // 0x495854: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x495850) {
            ctx->pc = 0x495884u;
            goto label_495884;
        }
    }
    ctx->pc = 0x495858u;
    // 0x495858: 0x3442e38d  ori         $v0, $v0, 0xE38D
    ctx->pc = 0x495858u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)58253);
    // 0x49585c: 0x52102a  slt         $v0, $v0, $s2
    ctx->pc = 0x49585cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x495860: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x495860u;
    {
        const bool branch_taken_0x495860 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x495864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x495860u;
        // 0x495864: 0x3c02000e  lui         $v0, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x495860) {
            ctx->pc = 0x495884u;
            goto label_495884;
        }
    }
    ctx->pc = 0x495868u;
    // 0x495868: 0x101843  sra         $v1, $s0, 1
    ctx->pc = 0x495868u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 16), 1));
    // 0x49586c: 0x344238e2  ori         $v0, $v0, 0x38E2
    ctx->pc = 0x49586cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)14562);
    // 0x495870: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x495870u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x495874: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x495874u;
    {
        const bool branch_taken_0x495874 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x495878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x495874u;
        // 0x495878: 0x2038021  addu        $s0, $s0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x495874) {
            ctx->pc = 0x495884u;
            goto label_495884;
        }
    }
    ctx->pc = 0x49587Cu;
    // 0x49587c: 0x101083  sra         $v0, $s0, 2
    ctx->pc = 0x49587cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 16), 2));
    // 0x495880: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x495880u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_495884:
    // 0x495884: 0x12600032  beqz        $s3, . + 4 + (0x32 << 2)
    ctx->pc = 0x495884u;
    {
        const bool branch_taken_0x495884 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x495888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x495884u;
        // 0x495888: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x495884) {
            ctx->pc = 0x495950u;
            goto label_495950;
        }
    }
    ctx->pc = 0x49588Cu;
    // 0x49588c: 0x92620000  lbu         $v0, 0x0($s3)
    ctx->pc = 0x49588cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x495890: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x495890u;
    {
        const bool branch_taken_0x495890 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x495894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x495890u;
        // 0x495894: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x495890) {
            ctx->pc = 0x49594Cu;
            goto label_49594c;
        }
    }
    ctx->pc = 0x495898u;
    // 0x495898: 0x92640037  lbu         $a0, 0x37($s3)
    ctx->pc = 0x495898u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 55)));
    // 0x49589c: 0x1082000c  beq         $a0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x49589Cu;
    {
        const bool branch_taken_0x49589c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4958A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49589Cu;
        // 0x4958a0: 0x28820005  slti        $v0, $a0, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x49589c) {
            ctx->pc = 0x4958D0u;
            goto label_4958d0;
        }
    }
    ctx->pc = 0x4958A4u;
    // 0x4958a4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4958A4u;
    {
        const bool branch_taken_0x4958a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4958A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4958A4u;
        // 0x4958a8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4958a4) {
            ctx->pc = 0x4958BCu;
            goto label_4958bc;
        }
    }
    ctx->pc = 0x4958ACu;
    // 0x4958ac: 0x10820008  beq         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4958ACu;
    {
        const bool branch_taken_0x4958ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4958B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4958ACu;
        // 0x4958b0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4958ac) {
            ctx->pc = 0x4958D0u;
            goto label_4958d0;
        }
    }
    ctx->pc = 0x4958B4u;
    // 0x4958b4: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x4958B4u;
    {
        const bool branch_taken_0x4958b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4958B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4958B4u;
        // 0x4958b8: 0x7bb10050  lq          $s1, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4958b4) {
            ctx->pc = 0x495954u;
            goto label_495954;
        }
    }
    ctx->pc = 0x4958BCu;
label_4958bc:
    // 0x4958bc: 0x2882000b  slti        $v0, $a0, 0xB
    ctx->pc = 0x4958bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x4958c0: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x4958C0u;
    {
        const bool branch_taken_0x4958c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4958C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4958C0u;
        // 0x4958c4: 0x28820009  slti        $v0, $a0, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)9) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4958c0) {
            ctx->pc = 0x49594Cu;
            goto label_49594c;
        }
    }
    ctx->pc = 0x4958C8u;
    // 0x4958c8: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x4958C8u;
    {
        const bool branch_taken_0x4958c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4958CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4958C8u;
        // 0x4958cc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4958c8) {
            ctx->pc = 0x495950u;
            goto label_495950;
        }
    }
    ctx->pc = 0x4958D0u;
label_4958d0:
    // 0x4958d0: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x4958D0u;
    {
        const bool branch_taken_0x4958d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4958D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4958D0u;
        // 0x4958d4: 0x108043  sra         $s0, $s0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4958d0) {
            ctx->pc = 0x49594Cu;
            goto label_49594c;
        }
    }
    ctx->pc = 0x4958D8u;
label_4958d8:
    // 0x4958d8: 0x5260001c  beql        $s3, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x4958D8u;
    {
        const bool branch_taken_0x4958d8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x4958d8) {
            ctx->pc = 0x4958DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4958D8u;
            // 0x4958dc: 0x108083  sra         $s0, $s0, 2 (Delay Slot)
            SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x49594Cu;
            goto label_49594c;
        }
    }
    ctx->pc = 0x4958E0u;
    // 0x4958e0: 0x92620000  lbu         $v0, 0x0($s3)
    ctx->pc = 0x4958e0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x4958e4: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x4958E4u;
    {
        const bool branch_taken_0x4958e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4958E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4958E4u;
        // 0x4958e8: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4958e4) {
            ctx->pc = 0x495948u;
            goto label_495948;
        }
    }
    ctx->pc = 0x4958ECu;
    // 0x4958ec: 0x92640037  lbu         $a0, 0x37($s3)
    ctx->pc = 0x4958ecu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 55)));
    // 0x4958f0: 0x10820009  beq         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4958F0u;
    {
        const bool branch_taken_0x4958f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4958F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4958F0u;
        // 0x4958f4: 0x28820006  slti        $v0, $a0, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4958f0) {
            ctx->pc = 0x495918u;
            goto label_495918;
        }
    }
    ctx->pc = 0x4958F8u;
    // 0x4958f8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4958F8u;
    {
        const bool branch_taken_0x4958f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4958FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4958F8u;
        // 0x4958fc: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4958f8) {
            ctx->pc = 0x495910u;
            goto label_495910;
        }
    }
    ctx->pc = 0x495900u;
    // 0x495900: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x495900u;
    {
        const bool branch_taken_0x495900 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x495904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x495900u;
        // 0x495904: 0x1227c2  srl         $a0, $s2, 31 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 18), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x495900) {
            ctx->pc = 0x49591Cu;
            goto label_49591c;
        }
    }
    ctx->pc = 0x495908u;
    // 0x495908: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x495908u;
    {
        const bool branch_taken_0x495908 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49590Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x495908u;
        // 0x49590c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x495908) {
            ctx->pc = 0x49594Cu;
            goto label_49594c;
        }
    }
    ctx->pc = 0x495910u;
label_495910:
    // 0x495910: 0x5482000e  bnel        $a0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x495910u;
    {
        const bool branch_taken_0x495910 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x495910) {
            ctx->pc = 0x495914u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x495910u;
            // 0x495914: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x49594Cu;
            goto label_49594c;
        }
    }
    ctx->pc = 0x495918u;
label_495918:
    // 0x495918: 0x1227c2  srl         $a0, $s2, 31
    ctx->pc = 0x495918u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 18), 31));
label_49591c:
    // 0x49591c: 0x108083  sra         $s0, $s0, 2
    ctx->pc = 0x49591cu;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 2));
    // 0x495920: 0x2442021  addu        $a0, $s2, $a0
    ctx->pc = 0x495920u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    // 0x495924: 0xc1f0e06  jal         func_7C3818
    ctx->pc = 0x495924u;
    SET_GPR_U32(ctx, 31, 0x49592Cu);
    ctx->pc = 0x495928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x495924u;
    // 0x495928: 0x42043  sra         $a0, $a0, 1 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3818u, 0x495924u, 0x49592Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49592Cu;
label_49592c:
    // 0x49592c: 0x44906000  mtc1        $s0, $f12
    ctx->pc = 0x49592cu;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x495930: 0x0  nop
    ctx->pc = 0x495930u;
    // NOP
    // 0x495934: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x495934u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x495938: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x495938u;
    SET_GPR_U32(ctx, 31, 0x495940u);
    ctx->pc = 0x49593Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x495938u;
    // 0x49593c: 0x46006302  mul.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x495938u, 0x495940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x495940u;
label_495940:
    // 0x495940: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x495940u;
    {
        const bool branch_taken_0x495940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x495944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x495940u;
        // 0x495944: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x495940) {
            ctx->pc = 0x49594Cu;
            goto label_49594c;
        }
    }
    ctx->pc = 0x495948u;
label_495948:
    // 0x495948: 0x108083  sra         $s0, $s0, 2
    ctx->pc = 0x495948u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 2));
label_49594c:
    // 0x49594c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x49594cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_495950:
    // 0x495950: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x495950u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_495954:
    // 0x495954: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x495954u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x495958: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x495958u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x49595c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x49595cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x495960: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x495960u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x495964: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x495964u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x495968: 0x3e00008  jr          $ra
    ctx->pc = 0x495968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49596Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x495968u;
        // 0x49596c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x495968u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x495970u;
}
