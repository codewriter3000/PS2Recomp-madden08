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

// Function: sub_00423728
// Address: 0x423728 - 0x423ab8
void sub_00423728_0x423728(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00423728_0x423728");
#endif

    switch (ctx->pc) {
        case 0x423780u: goto label_423780;
        case 0x423788u: goto label_423788;
        case 0x4237a8u: goto label_4237a8;
        case 0x4237c4u: goto label_4237c4;
        case 0x4237e0u: goto label_4237e0;
        case 0x423808u: goto label_423808;
        case 0x423950u: goto label_423950;
        case 0x423968u: goto label_423968;
        case 0x423990u: goto label_423990;
        case 0x423a70u: goto label_423a70;
        default: break;
    }

    ctx->pc = 0x423728u;

    // 0x423728: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x423728u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x42372c: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x42372cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x423730: 0xe7b400a0  swc1        $f20, 0xA0($sp)
    ctx->pc = 0x423730u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x423734: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x423734u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x423738: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x423738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x42373c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x42373cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x423740: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x423740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x423744: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x423744u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x423748: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x423748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x42374c: 0x24763a38  addiu       $s6, $v1, 0x3A38
    ctx->pc = 0x42374cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 3), 14904));
    // 0x423750: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x423750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x423754: 0x2417007f  addiu       $s7, $zero, 0x7F
    ctx->pc = 0x423754u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x423758: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x423758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x42375c: 0x241e001f  addiu       $fp, $zero, 0x1F
    ctx->pc = 0x42375cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x423760: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x423760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x423764: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x423764u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x423768: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x423768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x42376c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42376cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x423770: 0x3c014023  lui         $at, 0x4023
    ctx->pc = 0x423770u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16419 << 16));
    // 0x423774: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x423774u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x423778: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x423778u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x42377c: 0x3205ffff  andi        $a1, $s0, 0xFFFF
    ctx->pc = 0x42377cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
label_423780:
    // 0x423780: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x423780u;
    SET_GPR_U32(ctx, 31, 0x423788u);
    ctx->pc = 0x423784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x423780u;
    // 0x423784: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x423780u, 0x423788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x423788u;
label_423788:
    // 0x423788: 0x26140001  addiu       $s4, $s0, 0x1
    ctx->pc = 0x423788u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x42378c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x42378cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x423790: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x423790u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x423794: 0x8c627f98  lw          $v0, 0x7F98($v1)
    ctx->pc = 0x423794u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x887F98u));
    // 0x423798: 0x24717f98  addiu       $s1, $v1, 0x7F98
    ctx->pc = 0x423798u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 32664));
    // 0x42379c: 0x105e000b  beq         $v0, $fp, . + 4 + (0xB << 2)
    ctx->pc = 0x42379Cu;
    {
        const bool branch_taken_0x42379c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 30));
        ctx->pc = 0x4237A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42379Cu;
        // 0x4237a0: 0x92130b30  lbu         $s3, 0xB30($s0) (Delay Slot)
        SET_GPR_U32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42379c) {
            ctx->pc = 0x4237CCu;
            goto label_4237cc;
        }
    }
    ctx->pc = 0x4237A4u;
    // 0x4237a4: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x4237a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_4237a8:
    // 0x4237a8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x4237a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4237ac: 0x1262005a  beq         $s3, $v0, . + 4 + (0x5A << 2)
    ctx->pc = 0x4237ACu;
    {
        const bool branch_taken_0x4237ac = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x4237B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4237ACu;
        // 0x4237b0: 0x240200b2  addiu       $v0, $zero, 0xB2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 178));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4237ac) {
            ctx->pc = 0x423918u;
            goto label_423918;
        }
    }
    ctx->pc = 0x4237B4u;
    // 0x4237b4: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x4237b4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x4237b8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x4237b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4237bc: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x4237BCu;
    {
        const bool branch_taken_0x4237bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4237bc) {
            ctx->pc = 0x4237A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4237a8;
        }
    }
    ctx->pc = 0x4237C4u;
label_4237c4:
    // 0x4237c4: 0x545e00ab  bnel        $v0, $fp, . + 4 + (0xAB << 2)
    ctx->pc = 0x4237C4u;
    {
        const bool branch_taken_0x4237c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 30));
        if (branch_taken_0x4237c4) {
            ctx->pc = 0x4237C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4237C4u;
            // 0x4237c8: 0x280802d  daddu       $s0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x423A74u;
            goto label_423a74;
        }
    }
    ctx->pc = 0x4237CCu;
label_4237cc:
    // 0x4237cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4237ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4237d0: 0x16620061  bne         $s3, $v0, . + 4 + (0x61 << 2)
    ctx->pc = 0x4237D0u;
    {
        const bool branch_taken_0x4237d0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x4237D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4237D0u;
        // 0x4237d4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4237d0) {
            ctx->pc = 0x423958u;
            goto label_423958;
        }
    }
    ctx->pc = 0x4237D8u;
    // 0x4237d8: 0xc1059ca  jal         func_416728
    ctx->pc = 0x4237D8u;
    SET_GPR_U32(ctx, 31, 0x4237E0u);
    ctx->pc = 0x4237DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4237D8u;
    // 0x4237dc: 0x2412001c  addiu       $s2, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x4237D8u, 0x4237E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4237E0u;
label_4237e0:
    // 0x4237e0: 0x521018  mult        $v0, $v0, $s2
    ctx->pc = 0x4237e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4237e4: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x4237e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x4237e8: 0x246399f0  addiu       $v1, $v1, -0x6610
    ctx->pc = 0x4237e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941168));
    // 0x4237ec: 0x24710004  addiu       $s1, $v1, 0x4
    ctx->pc = 0x4237ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x4237f0: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x4237f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x4237f4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x4237f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4237f8: 0x10600057  beqz        $v1, . + 4 + (0x57 << 2)
    ctx->pc = 0x4237F8u;
    {
        const bool branch_taken_0x4237f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4237FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4237F8u;
        // 0x4237fc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4237f8) {
            ctx->pc = 0x423958u;
            goto label_423958;
        }
    }
    ctx->pc = 0x423800u;
    // 0x423800: 0xc1059ca  jal         func_416728
    ctx->pc = 0x423800u;
    SET_GPR_U32(ctx, 31, 0x423808u);
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x423800u, 0x423808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x423808u;
label_423808:
    // 0x423808: 0x521818  mult        $v1, $v0, $s2
    ctx->pc = 0x423808u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x42380c: 0x711021  addu        $v0, $v1, $s1
    ctx->pc = 0x42380cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x423810: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x423810u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x423814: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x423814u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x423818: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x423818u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42381c: 0x0  nop
    ctx->pc = 0x42381cu;
    // NOP
    // 0x423820: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x423820u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x423824: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x423824u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x423828: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x423828u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x42382c: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x42382cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x423830: 0xa6020b9c  sh          $v0, 0xB9C($s0)
    ctx->pc = 0x423830u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2972), (uint16_t)GPR_U32(ctx, 2));
    // 0x423834: 0x90830001  lbu         $v1, 0x1($a0)
    ctx->pc = 0x423834u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x423838: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x423838u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42383c: 0x0  nop
    ctx->pc = 0x42383cu;
    // NOP
    // 0x423840: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x423840u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x423844: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x423844u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x423848: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x423848u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x42384c: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x42384cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x423850: 0xa6020b98  sh          $v0, 0xB98($s0)
    ctx->pc = 0x423850u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2968), (uint16_t)GPR_U32(ctx, 2));
    // 0x423854: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x423854u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x423858: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x423858u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42385c: 0x0  nop
    ctx->pc = 0x42385cu;
    // NOP
    // 0x423860: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x423860u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x423864: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x423864u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x423868: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x423868u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x42386c: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x42386cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x423870: 0xa6020ba0  sh          $v0, 0xBA0($s0)
    ctx->pc = 0x423870u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2976), (uint16_t)GPR_U32(ctx, 2));
    // 0x423874: 0x90830003  lbu         $v1, 0x3($a0)
    ctx->pc = 0x423874u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x423878: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x423878u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42387c: 0x0  nop
    ctx->pc = 0x42387cu;
    // NOP
    // 0x423880: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x423880u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x423884: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x423884u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x423888: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x423888u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x42388c: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x42388cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x423890: 0xa6020b9a  sh          $v0, 0xB9A($s0)
    ctx->pc = 0x423890u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2970), (uint16_t)GPR_U32(ctx, 2));
    // 0x423894: 0x90830004  lbu         $v1, 0x4($a0)
    ctx->pc = 0x423894u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x423898: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x423898u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42389c: 0x0  nop
    ctx->pc = 0x42389cu;
    // NOP
    // 0x4238a0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4238a0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4238a4: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x4238a4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x4238a8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4238a8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4238ac: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x4238acu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x4238b0: 0xa6020b9e  sh          $v0, 0xB9E($s0)
    ctx->pc = 0x4238b0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2974), (uint16_t)GPR_U32(ctx, 2));
    // 0x4238b4: 0x90830005  lbu         $v1, 0x5($a0)
    ctx->pc = 0x4238b4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
    // 0x4238b8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x4238b8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4238bc: 0x0  nop
    ctx->pc = 0x4238bcu;
    // NOP
    // 0x4238c0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4238c0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4238c4: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x4238c4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x4238c8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4238c8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4238cc: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x4238ccu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x4238d0: 0xa6020ba4  sh          $v0, 0xBA4($s0)
    ctx->pc = 0x4238d0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2980), (uint16_t)GPR_U32(ctx, 2));
    // 0x4238d4: 0x90830006  lbu         $v1, 0x6($a0)
    ctx->pc = 0x4238d4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x4238d8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x4238d8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4238dc: 0x0  nop
    ctx->pc = 0x4238dcu;
    // NOP
    // 0x4238e0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4238e0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4238e4: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x4238e4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x4238e8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4238e8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4238ec: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x4238ecu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x4238f0: 0xa6020bb6  sh          $v0, 0xBB6($s0)
    ctx->pc = 0x4238f0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2998), (uint16_t)GPR_U32(ctx, 2));
    // 0x4238f4: 0x90830007  lbu         $v1, 0x7($a0)
    ctx->pc = 0x4238f4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 7)));
    // 0x4238f8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x4238f8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4238fc: 0x0  nop
    ctx->pc = 0x4238fcu;
    // NOP
    // 0x423900: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x423900u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x423904: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x423904u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x423908: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x423908u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x42390c: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x42390cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x423910: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x423910u;
    {
        const bool branch_taken_0x423910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x423914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x423910u;
        // 0x423914: 0xa6020bae  sh          $v0, 0xBAE($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 2990), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x423910) {
            ctx->pc = 0x423A70u;
            goto label_423a70;
        }
    }
    ctx->pc = 0x423918u;
label_423918:
    // 0x423918: 0xa6170b9c  sh          $s7, 0xB9C($s0)
    ctx->pc = 0x423918u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2972), (uint16_t)GPR_U32(ctx, 23));
    // 0x42391c: 0xa6020b9a  sh          $v0, 0xB9A($s0)
    ctx->pc = 0x42391cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2970), (uint16_t)GPR_U32(ctx, 2));
    // 0x423920: 0x2406fffe  addiu       $a2, $zero, -0x2
    ctx->pc = 0x423920u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x423924: 0xa6170b9e  sh          $s7, 0xB9E($s0)
    ctx->pc = 0x423924u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2974), (uint16_t)GPR_U32(ctx, 23));
    // 0x423928: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x423928u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42392c: 0xaed00000  sw          $s0, 0x0($s6)
    ctx->pc = 0x42392cu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 16));
    // 0x423930: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x423930u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x423934: 0x26d60004  addiu       $s6, $s6, 0x4
    ctx->pc = 0x423934u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
    // 0x423938: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x423938u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x42393c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x42393cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x423940: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x423940u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x423944: 0x461024  and         $v0, $v0, $a2
    ctx->pc = 0x423944u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
    // 0x423948: 0xc10d3f6  jal         func_434FD8
    ctx->pc = 0x423948u;
    SET_GPR_U32(ctx, 31, 0x423950u);
    ctx->pc = 0x42394Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x423948u;
    // 0x42394c: 0xac620014  sw          $v0, 0x14($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x434FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x434FD8u, 0x423948u, 0x423950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x423950u;
label_423950:
    // 0x423950: 0x1000ff9c  b           . + 4 + (-0x64 << 2)
    ctx->pc = 0x423950u;
    {
        const bool branch_taken_0x423950 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x423954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x423950u;
        // 0x423954: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x423950) {
            ctx->pc = 0x4237C4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4237c4;
        }
    }
    ctx->pc = 0x423958u;
label_423958:
    // 0x423958: 0x16620041  bne         $s3, $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x423958u;
    {
        const bool branch_taken_0x423958 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x423958) {
            ctx->pc = 0x423A60u;
            goto label_423a60;
        }
    }
    ctx->pc = 0x423960u;
    // 0x423960: 0xc1059ca  jal         func_416728
    ctx->pc = 0x423960u;
    SET_GPR_U32(ctx, 31, 0x423968u);
    ctx->pc = 0x423964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x423960u;
    // 0x423964: 0x2412001c  addiu       $s2, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x423960u, 0x423968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x423968u;
label_423968:
    // 0x423968: 0x521018  mult        $v0, $v0, $s2
    ctx->pc = 0x423968u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x42396c: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x42396cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x423970: 0x246399f0  addiu       $v1, $v1, -0x6610
    ctx->pc = 0x423970u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941168));
    // 0x423974: 0x24710008  addiu       $s1, $v1, 0x8
    ctx->pc = 0x423974u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x423978: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x423978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x42397c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x42397cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x423980: 0x10600037  beqz        $v1, . + 4 + (0x37 << 2)
    ctx->pc = 0x423980u;
    {
        const bool branch_taken_0x423980 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x423980) {
            ctx->pc = 0x423A60u;
            goto label_423a60;
        }
    }
    ctx->pc = 0x423988u;
    // 0x423988: 0xc1059ca  jal         func_416728
    ctx->pc = 0x423988u;
    SET_GPR_U32(ctx, 31, 0x423990u);
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x423988u, 0x423990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x423990u;
label_423990:
    // 0x423990: 0x521818  mult        $v1, $v0, $s2
    ctx->pc = 0x423990u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x423994: 0x711021  addu        $v0, $v1, $s1
    ctx->pc = 0x423994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x423998: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x423998u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x42399c: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x42399cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x4239a0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x4239a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4239a4: 0x0  nop
    ctx->pc = 0x4239a4u;
    // NOP
    // 0x4239a8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4239a8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4239ac: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x4239acu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x4239b0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4239b0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4239b4: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x4239b4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x4239b8: 0xa6020b9c  sh          $v0, 0xB9C($s0)
    ctx->pc = 0x4239b8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2972), (uint16_t)GPR_U32(ctx, 2));
    // 0x4239bc: 0x90830001  lbu         $v1, 0x1($a0)
    ctx->pc = 0x4239bcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x4239c0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x4239c0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4239c4: 0x0  nop
    ctx->pc = 0x4239c4u;
    // NOP
    // 0x4239c8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4239c8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4239cc: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x4239ccu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x4239d0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4239d0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4239d4: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x4239d4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x4239d8: 0xa6020b98  sh          $v0, 0xB98($s0)
    ctx->pc = 0x4239d8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2968), (uint16_t)GPR_U32(ctx, 2));
    // 0x4239dc: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x4239dcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x4239e0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x4239e0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4239e4: 0x0  nop
    ctx->pc = 0x4239e4u;
    // NOP
    // 0x4239e8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4239e8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4239ec: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x4239ecu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x4239f0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4239f0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4239f4: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x4239f4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x4239f8: 0xa6020ba0  sh          $v0, 0xBA0($s0)
    ctx->pc = 0x4239f8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2976), (uint16_t)GPR_U32(ctx, 2));
    // 0x4239fc: 0x90830003  lbu         $v1, 0x3($a0)
    ctx->pc = 0x4239fcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x423a00: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x423a00u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x423a04: 0x0  nop
    ctx->pc = 0x423a04u;
    // NOP
    // 0x423a08: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x423a08u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x423a0c: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x423a0cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x423a10: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x423a10u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x423a14: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x423a14u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x423a18: 0xa6020b9a  sh          $v0, 0xB9A($s0)
    ctx->pc = 0x423a18u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2970), (uint16_t)GPR_U32(ctx, 2));
    // 0x423a1c: 0x90830004  lbu         $v1, 0x4($a0)
    ctx->pc = 0x423a1cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x423a20: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x423a20u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x423a24: 0x0  nop
    ctx->pc = 0x423a24u;
    // NOP
    // 0x423a28: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x423a28u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x423a2c: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x423a2cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x423a30: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x423a30u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x423a34: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x423a34u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x423a38: 0xa6020b9e  sh          $v0, 0xB9E($s0)
    ctx->pc = 0x423a38u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2974), (uint16_t)GPR_U32(ctx, 2));
    // 0x423a3c: 0x90830005  lbu         $v1, 0x5($a0)
    ctx->pc = 0x423a3cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
    // 0x423a40: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x423a40u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x423a44: 0x0  nop
    ctx->pc = 0x423a44u;
    // NOP
    // 0x423a48: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x423a48u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x423a4c: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x423a4cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x423a50: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x423a50u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x423a54: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x423a54u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x423a58: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x423A58u;
    {
        const bool branch_taken_0x423a58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x423A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x423A58u;
        // 0x423a5c: 0xa6020bb4  sh          $v0, 0xBB4($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 2996), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x423a58) {
            ctx->pc = 0x423A70u;
            goto label_423a70;
        }
    }
    ctx->pc = 0x423A60u;
label_423a60:
    // 0x423a60: 0x52600004  beql        $s3, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x423A60u;
    {
        const bool branch_taken_0x423a60 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x423a60) {
            ctx->pc = 0x423A64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x423A60u;
            // 0x423a64: 0x280802d  daddu       $s0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x423A74u;
            goto label_423a74;
        }
    }
    ctx->pc = 0x423A68u;
    // 0x423a68: 0xc105aec  jal         func_416BB0
    ctx->pc = 0x423A68u;
    SET_GPR_U32(ctx, 31, 0x423A70u);
    ctx->pc = 0x423A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x423A68u;
    // 0x423a6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416BB0u, 0x423A68u, 0x423A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x423A70u;
label_423a70:
    // 0x423a70: 0x280802d  daddu       $s0, $s4, $zero
    ctx->pc = 0x423a70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_423a74:
    // 0x423a74: 0x2a02000b  slti        $v0, $s0, 0xB
    ctx->pc = 0x423a74u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x423a78: 0x1440ff41  bnez        $v0, . + 4 + (-0xBF << 2)
    ctx->pc = 0x423A78u;
    {
        const bool branch_taken_0x423a78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x423A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x423A78u;
        // 0x423a7c: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x423a78) {
            ctx->pc = 0x423780u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_423780;
        }
    }
    ctx->pc = 0x423A80u;
    // 0x423a80: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x423a80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x423a84: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x423a84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x423a88: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x423a88u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x423a8c: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x423a8cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x423a90: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x423a90u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x423a94: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x423a94u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x423a98: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x423a98u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x423a9c: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x423a9cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x423aa0: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x423aa0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x423aa4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x423aa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x423aa8: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x423aa8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x423aac: 0x3e00008  jr          $ra
    ctx->pc = 0x423AACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x423AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x423AACu;
        // 0x423ab0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x423AACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x423AB4u;
    // 0x423ab4: 0x0  nop
    ctx->pc = 0x423ab4u;
    // NOP
}
