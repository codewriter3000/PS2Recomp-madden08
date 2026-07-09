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

// Function: FUN_007bd828
// Address: 0x7bd828 - 0x7bd9e8
void FUN_007bd828_0x7bd828(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007bd828_0x7bd828");
#endif

    switch (ctx->pc) {
        case 0x7bd8e8u: goto label_7bd8e8;
        case 0x7bd8f4u: goto label_7bd8f4;
        case 0x7bd920u: goto label_7bd920;
        case 0x7bd940u: goto label_7bd940;
        case 0x7bd964u: goto label_7bd964;
        case 0x7bd980u: goto label_7bd980;
        default: break;
    }

    ctx->pc = 0x7bd828u;

    // 0x7bd828: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x7bd828u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x7bd82c: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x7bd82cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x7bd830: 0x2137c  dsll32      $v0, $v0, 13
    ctx->pc = 0x7bd830u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 13));
    // 0x7bd834: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x7bd834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x7bd838: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x7bd838u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x7bd83c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7bd83cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bd840: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x7bd840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x7bd844: 0x220602d  daddu       $t4, $s1, $zero
    ctx->pc = 0x7bd844u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bd848: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x7bd848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x7bd84c: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x7bd84cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x7bd850: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x7bd850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x7bd854: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x7bd854u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x7bd858: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x7bd858u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bd85c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x7bd85cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x7bd860: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x7bd860u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x7bd864: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x7bd864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x7bd868: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x7bd868u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x7bd86c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7bd86cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7bd870: 0x3c0a1000  lui         $t2, 0x1000
    ctx->pc = 0x7bd870u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)4096 << 16));
    // 0x7bd874: 0xfd620000  sd          $v0, 0x0($t3)
    ctx->pc = 0x7bd874u;
    WRITE64(ADD32(GPR_U32(ctx, 11), 0), GPR_U64(ctx, 2));
    // 0x7bd878: 0x3c0d5000  lui         $t5, 0x5000
    ctx->pc = 0x7bd878u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)20480 << 16));
    // 0x7bd87c: 0xfd630008  sd          $v1, 0x8($t3)
    ctx->pc = 0x7bd87cu;
    WRITE64(ADD32(GPR_U32(ctx, 11), 8), GPR_U64(ctx, 3));
    // 0x7bd880: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x7bd880u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bd884: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x7bd884u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bd888: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x7bd888u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bd88c: 0xdd220000  ld          $v0, 0x0($t1)
    ctx->pc = 0x7bd88cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x7bd890: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x7bd890u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bd894: 0xfe240008  sd          $a0, 0x8($s1)
    ctx->pc = 0x7bd894u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 8), GPR_U64(ctx, 4));
    // 0x7bd898: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7bd898u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bd89c: 0xfe220000  sd          $v0, 0x0($s1)
    ctx->pc = 0x7bd89cu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 2));
    // 0x7bd8a0: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x7bd8a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x7bd8a4: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x7bd8a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x7bd8a8: 0x22c1823  subu        $v1, $s1, $t4
    ctx->pc = 0x7bd8a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 12)));
    // 0x7bd8ac: 0x22b1023  subu        $v0, $s1, $t3
    ctx->pc = 0x7bd8acu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 11)));
    // 0x7bd8b0: 0x31903  sra         $v1, $v1, 4
    ctx->pc = 0x7bd8b0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 4));
    // 0x7bd8b4: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x7bd8b4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x7bd8b8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x7bd8b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x7bd8bc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x7bd8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x7bd8c0: 0x6a5025  or          $t2, $v1, $t2
    ctx->pc = 0x7bd8c0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 3) | GPR_U64(ctx, 10));
    // 0x7bd8c4: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x7bd8c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x7bd8c8: 0xa503c  dsll32      $t2, $t2, 0
    ctx->pc = 0x7bd8c8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << (32 + 0));
    // 0x7bd8cc: 0xa5620000  sh          $v0, 0x0($t3)
    ctx->pc = 0x7bd8ccu;
    WRITE16(ADD32(GPR_U32(ctx, 11), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x7bd8d0: 0x6d1825  or          $v1, $v1, $t5
    ctx->pc = 0x7bd8d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 13));
    // 0x7bd8d4: 0xa503e  dsrl32      $t2, $t2, 0
    ctx->pc = 0x7bd8d4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) >> (32 + 0));
    // 0x7bd8d8: 0xad83000c  sw          $v1, 0xC($t4)
    ctx->pc = 0x7bd8d8u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 12), GPR_U32(ctx, 3));
    // 0x7bd8dc: 0xfd8a0000  sd          $t2, 0x0($t4)
    ctx->pc = 0x7bd8dcu;
    WRITE64(ADD32(GPR_U32(ctx, 12), 0), GPR_U64(ctx, 10));
    // 0x7bd8e0: 0xc1f0674  jal         func_7C19D0
    ctx->pc = 0x7BD8E0u;
    SET_GPR_U32(ctx, 31, 0x7BD8E8u);
    ctx->pc = 0x7BD8E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BD8E0u;
    // 0x7bd8e4: 0xad800008  sw          $zero, 0x8($t4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C19D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C19D0u, 0x7BD8E0u, 0x7BD8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BD8E8u;
label_7bd8e8:
    // 0x7bd8e8: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x7bd8e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x7bd8ec: 0xc1f0636  jal         func_7C18D8
    ctx->pc = 0x7BD8ECu;
    SET_GPR_U32(ctx, 31, 0x7BD8F4u);
    ctx->pc = 0x7BD8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BD8ECu;
    // 0x7bd8f0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C18D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C18D8u, 0x7BD8ECu, 0x7BD8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BD8F4u;
label_7bd8f4:
    // 0x7bd8f4: 0xc603000c  lwc1        $f3, 0xC($s0)
    ctx->pc = 0x7bd8f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x7bd8f8: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x7bd8f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7bd8fc: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x7bd8fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7bd900: 0xc6020008  lwc1        $f2, 0x8($s0)
    ctx->pc = 0x7bd900u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7bd904: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x7bd904u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x7bd908: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x7bd908u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x7bd90c: 0xe7a20008  swc1        $f2, 0x8($sp)
    ctx->pc = 0x7bd90cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x7bd910: 0xe7a3000c  swc1        $f3, 0xC($sp)
    ctx->pc = 0x7bd910u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x7bd914: 0xdbb40000  lqc2        $vf20, 0x0($sp)
    ctx->pc = 0x7bd914u;
    ctx->vu0_vf[20] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7bd918: 0xc1f08f0  jal         func_7C23C0
    ctx->pc = 0x7BD918u;
    SET_GPR_U32(ctx, 31, 0x7BD920u);
    ctx->pc = 0x7BD91Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BD918u;
    // 0x7bd91c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C23C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C23C0u, 0x7BD918u, 0x7BD920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BD920u;
label_7bd920:
    // 0x7bd920: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7bd920u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bd924: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x7bd924u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x7bd928: 0x26250008  addiu       $a1, $s1, 0x8
    ctx->pc = 0x7bd928u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x7bd92c: 0x12400015  beqz        $s2, . + 4 + (0x15 << 2)
    ctx->pc = 0x7BD92Cu;
    {
        const bool branch_taken_0x7bd92c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BD930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BD92Cu;
        // 0x7bd930: 0xae200004  sw          $zero, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bd92c) {
            ctx->pc = 0x7BD984u;
            goto label_7bd984;
        }
    }
    ctx->pc = 0x7BD934u;
    // 0x7bd934: 0x2415000c  addiu       $s5, $zero, 0xC
    ctx->pc = 0x7bd934u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x7bd938: 0x24140014  addiu       $s4, $zero, 0x14
    ctx->pc = 0x7bd938u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x7bd93c: 0x0  nop
    ctx->pc = 0x7bd93cu;
    // NOP
label_7bd940:
    // 0x7bd940: 0x2e42000d  sltiu       $v0, $s2, 0xD
    ctx->pc = 0x7bd940u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x7bd944: 0x2a0802d  daddu       $s0, $s5, $zero
    ctx->pc = 0x7bd944u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bd948: 0x242800b  movn        $s0, $s2, $v0
    ctx->pc = 0x7bd948u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 18));
    // 0x7bd94c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x7bd94cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bd950: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x7bd950u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bd954: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x7bd954u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bd958: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x7bd958u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bd95c: 0xc1ef5be  jal         func_7BD6F8
    ctx->pc = 0x7BD95Cu;
    SET_GPR_U32(ctx, 31, 0x7BD964u);
    ctx->pc = 0x7BD960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BD95Cu;
    // 0x7bd960: 0x2509023  subu        $s2, $s2, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BD6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BD6F8u, 0x7BD95Cu, 0x7BD964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BD964u;
label_7bd964:
    // 0x7bd964: 0x2141818  mult        $v1, $s0, $s4
    ctx->pc = 0x7bd964u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7bd968: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7bd968u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bd96c: 0x1640fff4  bnez        $s2, . + 4 + (-0xC << 2)
    ctx->pc = 0x7BD96Cu;
    {
        const bool branch_taken_0x7bd96c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x7BD970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BD96Cu;
        // 0x7bd970: 0x739821  addu        $s3, $v1, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bd96c) {
            ctx->pc = 0x7BD940u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7bd940;
        }
    }
    ctx->pc = 0x7BD974u;
    // 0x7bd974: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7BD974u;
    {
        const bool branch_taken_0x7bd974 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BD978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BD974u;
        // 0x7bd978: 0x30a2000f  andi        $v0, $a1, 0xF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)15);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bd974) {
            ctx->pc = 0x7BD988u;
            goto label_7bd988;
        }
    }
    ctx->pc = 0x7BD97Cu;
    // 0x7bd97c: 0x0  nop
    ctx->pc = 0x7bd97cu;
    // NOP
label_7bd980:
    // 0x7bd980: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x7bd980u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
label_7bd984:
    // 0x7bd984: 0x30a2000f  andi        $v0, $a1, 0xF
    ctx->pc = 0x7bd984u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)15);
label_7bd988:
    // 0x7bd988: 0x0  nop
    ctx->pc = 0x7bd988u;
    // NOP
    // 0x7bd98c: 0x0  nop
    ctx->pc = 0x7bd98cu;
    // NOP
    // 0x7bd990: 0x0  nop
    ctx->pc = 0x7bd990u;
    // NOP
    // 0x7bd994: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7BD994u;
    {
        const bool branch_taken_0x7bd994 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7bd994) {
            ctx->pc = 0x7BD998u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7BD994u;
            // 0x7bd998: 0xaca00000  sw          $zero, 0x0($a1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7BD980u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7bd980;
        }
    }
    ctx->pc = 0x7BD99Cu;
    // 0x7bd99c: 0xb11823  subu        $v1, $a1, $s1
    ctx->pc = 0x7bd99cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x7bd9a0: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x7bd9a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x7bd9a4: 0x31903  sra         $v1, $v1, 4
    ctx->pc = 0x7bd9a4u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 4));
    // 0x7bd9a8: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x7bd9a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7bd9ac: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x7bd9acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x7bd9b0: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x7bd9b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7bd9b4: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x7bd9b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x7bd9b8: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x7bd9b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7bd9bc: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x7bd9bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x7bd9c0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x7bd9c0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7bd9c4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x7bd9c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x7bd9c8: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x7bd9c8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7bd9cc: 0xfe230000  sd          $v1, 0x0($s1)
    ctx->pc = 0x7bd9ccu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 3));
    // 0x7bd9d0: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x7bd9d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bd9d4: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x7bd9d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7bd9d8: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x7bd9d8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7bd9dc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7bd9dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7bd9e0: 0x3e00008  jr          $ra
    ctx->pc = 0x7BD9E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BD9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BD9E0u;
        // 0x7bd9e4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BD9E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BD9E8u;
}
