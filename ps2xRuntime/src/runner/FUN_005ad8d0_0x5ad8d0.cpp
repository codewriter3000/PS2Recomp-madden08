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

// Function: FUN_005ad8d0
// Address: 0x5ad8d0 - 0x5ada70
void FUN_005ad8d0_0x5ad8d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005ad8d0_0x5ad8d0");
#endif

    switch (ctx->pc) {
        case 0x5ad8f4u: goto label_5ad8f4;
        case 0x5ad8fcu: goto label_5ad8fc;
        case 0x5ad904u: goto label_5ad904;
        case 0x5ad910u: goto label_5ad910;
        case 0x5ad964u: goto label_5ad964;
        case 0x5ad9f8u: goto label_5ad9f8;
        default: break;
    }

    ctx->pc = 0x5ad8d0u;

    // 0x5ad8d0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5ad8d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5ad8d4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5ad8d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5ad8d8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5ad8d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5ad8dc: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x5ad8dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x5ad8e0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x5ad8e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x5ad8e4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5ad8e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5ad8e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5ad8e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5ad8ec: 0xc176d04  jal         func_5DB410
    ctx->pc = 0x5AD8ECu;
    SET_GPR_U32(ctx, 31, 0x5AD8F4u);
    ctx->pc = 0x5AD8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AD8ECu;
    // 0x5ad8f0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB410u, 0x5AD8ECu, 0x5AD8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AD8F4u;
label_5ad8f4:
    // 0x5ad8f4: 0xc176cfc  jal         func_5DB3F0
    ctx->pc = 0x5AD8F4u;
    SET_GPR_U32(ctx, 31, 0x5AD8FCu);
    ctx->pc = 0x5AD8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AD8F4u;
    // 0x5ad8f8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB3F0u, 0x5AD8F4u, 0x5AD8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AD8FCu;
label_5ad8fc:
    // 0x5ad8fc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5AD8FCu;
    SET_GPR_U32(ctx, 31, 0x5AD904u);
    ctx->pc = 0x5AD900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AD8FCu;
    // 0x5ad900: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5AD8FCu, 0x5AD904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AD904u;
label_5ad904:
    // 0x5ad904: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ad904u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ad908: 0xc176c20  jal         func_5DB080
    ctx->pc = 0x5AD908u;
    SET_GPR_U32(ctx, 31, 0x5AD910u);
    ctx->pc = 0x5AD90Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AD908u;
    // 0x5ad90c: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB080u, 0x5AD908u, 0x5AD910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AD910u;
label_5ad910:
    // 0x5ad910: 0xae02004c  sw          $v0, 0x4C($s0)
    ctx->pc = 0x5ad910u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 2));
    // 0x5ad914: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x5ad914u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x5ad918: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5ad918u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5ad91c: 0x8242001a  lb          $v0, 0x1A($s2)
    ctx->pc = 0x5ad91cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 26)));
    // 0x5ad920: 0x8263001a  lb          $v1, 0x1A($s3)
    ctx->pc = 0x5ad920u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 26)));
    // 0x5ad924: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x5ad924u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x5ad928: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x5ad928u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5ad92c: 0xae020060  sw          $v0, 0x60($s0)
    ctx->pc = 0x5ad92cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 2));
    // 0x5ad930: 0xc6400008  lwc1        $f0, 0x8($s2)
    ctx->pc = 0x5ad930u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5ad934: 0xc6610008  lwc1        $f1, 0x8($s3)
    ctx->pc = 0x5ad934u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5ad938: 0xae040068  sw          $a0, 0x68($s0)
    ctx->pc = 0x5ad938u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 104), GPR_U32(ctx, 4));
    // 0x5ad93c: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x5ad93cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x5ad940: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x5ad940u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x5ad944: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5ad944u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x5ad948: 0xe6000064  swc1        $f0, 0x64($s0)
    ctx->pc = 0x5ad948u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 100), bits); }
    // 0x5ad94c: 0xc6400008  lwc1        $f0, 0x8($s2)
    ctx->pc = 0x5ad94cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5ad950: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x5ad950u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x5ad954: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5ad954u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5ad958: 0xe6010070  swc1        $f1, 0x70($s0)
    ctx->pc = 0x5ad958u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 112), bits); }
    // 0x5ad95c: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x5AD95Cu;
    SET_GPR_U32(ctx, 31, 0x5AD964u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x5AD95Cu, 0x5AD964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AD964u;
label_5ad964:
    // 0x5ad964: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x5ad964u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x5ad968: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x5AD968u;
    {
        const bool branch_taken_0x5ad968 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5ad968) {
            ctx->pc = 0x5AD96Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5AD968u;
            // 0x5ad96c: 0xae00006c  sw          $zero, 0x6C($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 108), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5AD980u;
            goto label_5ad980;
        }
    }
    ctx->pc = 0x5AD970u;
    // 0x5ad970: 0x92420018  lbu         $v0, 0x18($s2)
    ctx->pc = 0x5ad970u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x5ad974: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x5AD974u;
    {
        const bool branch_taken_0x5ad974 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5ad974) {
            ctx->pc = 0x5AD978u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5AD974u;
            // 0x5ad978: 0xae020068  sw          $v0, 0x68($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 104), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5AD97Cu;
            goto label_5ad97c;
        }
    }
    ctx->pc = 0x5AD97Cu;
label_5ad97c:
    // 0x5ad97c: 0xae00006c  sw          $zero, 0x6C($s0)
    ctx->pc = 0x5ad97cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 108), GPR_U32(ctx, 0));
label_5ad980:
    // 0x5ad980: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5ad980u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ad984: 0x8e440014  lw          $a0, 0x14($s2)
    ctx->pc = 0x5ad984u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x5ad988: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x5ad988u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x5ad98c: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x5AD98Cu;
    {
        const bool branch_taken_0x5ad98c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5AD990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AD98Cu;
        // 0x5ad990: 0x92510019  lbu         $s1, 0x19($s2) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 25)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ad98c) {
            ctx->pc = 0x5AD9A0u;
            goto label_5ad9a0;
        }
    }
    ctx->pc = 0x5AD994u;
    // 0x5ad994: 0x30820004  andi        $v0, $a0, 0x4
    ctx->pc = 0x5ad994u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
    // 0x5ad998: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x5AD998u;
    {
        const bool branch_taken_0x5ad998 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ad998) {
            ctx->pc = 0x5AD99Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5AD998u;
            // 0x5ad99c: 0x3a310001  xori        $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)1);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5AD9B0u;
            goto label_5ad9b0;
        }
    }
    ctx->pc = 0x5AD9A0u;
label_5ad9a0:
    // 0x5ad9a0: 0x30820002  andi        $v0, $a0, 0x2
    ctx->pc = 0x5ad9a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)2);
    // 0x5ad9a4: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x5AD9A4u;
    {
        const bool branch_taken_0x5ad9a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ad9a4) {
            ctx->pc = 0x5AD9A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5AD9A4u;
            // 0x5ad9a8: 0x8e620014  lw          $v0, 0x14($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5AD9B4u;
            goto label_5ad9b4;
        }
    }
    ctx->pc = 0x5AD9ACu;
    // 0x5ad9ac: 0x3a310001  xori        $s1, $s1, 0x1
    ctx->pc = 0x5ad9acu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)1);
label_5ad9b0:
    // 0x5ad9b0: 0x8e620014  lw          $v0, 0x14($s3)
    ctx->pc = 0x5ad9b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
label_5ad9b4:
    // 0x5ad9b4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5ad9b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ad9b8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5ad9b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5ad9bc: 0x14440002  bne         $v0, $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5AD9BCu;
    {
        const bool branch_taken_0x5ad9bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x5AD9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AD9BCu;
        // 0x5ad9c0: 0x92630019  lbu         $v1, 0x19($s3) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 25)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ad9bc) {
            ctx->pc = 0x5AD9C8u;
            goto label_5ad9c8;
        }
    }
    ctx->pc = 0x5AD9C4u;
    // 0x5ad9c4: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x5ad9c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
label_5ad9c8:
    // 0x5ad9c8: 0x16340004  bne         $s1, $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x5AD9C8u;
    {
        const bool branch_taken_0x5ad9c8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 20));
        if (branch_taken_0x5ad9c8) {
            ctx->pc = 0x5AD9DCu;
            goto label_5ad9dc;
        }
    }
    ctx->pc = 0x5AD9D0u;
    // 0x5ad9d0: 0x10710004  beq         $v1, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x5AD9D0u;
    {
        const bool branch_taken_0x5ad9d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        if (branch_taken_0x5ad9d0) {
            ctx->pc = 0x5AD9E4u;
            goto label_5ad9e4;
        }
    }
    ctx->pc = 0x5AD9D8u;
    // 0x5ad9d8: 0xae04006c  sw          $a0, 0x6C($s0)
    ctx->pc = 0x5ad9d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 108), GPR_U32(ctx, 4));
label_5ad9dc:
    // 0x5ad9dc: 0x14740004  bne         $v1, $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x5AD9DCu;
    {
        const bool branch_taken_0x5ad9dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 20));
        if (branch_taken_0x5ad9dc) {
            ctx->pc = 0x5AD9F0u;
            goto label_5ad9f0;
        }
    }
    ctx->pc = 0x5AD9E4u;
label_5ad9e4:
    // 0x5ad9e4: 0x12340002  beq         $s1, $s4, . + 4 + (0x2 << 2)
    ctx->pc = 0x5AD9E4u;
    {
        const bool branch_taken_0x5ad9e4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 20));
        ctx->pc = 0x5AD9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AD9E4u;
        // 0x5ad9e8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ad9e4) {
            ctx->pc = 0x5AD9F0u;
            goto label_5ad9f0;
        }
    }
    ctx->pc = 0x5AD9ECu;
    // 0x5ad9ec: 0xae02006c  sw          $v0, 0x6C($s0)
    ctx->pc = 0x5ad9ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 108), GPR_U32(ctx, 2));
label_5ad9f0:
    // 0x5ad9f0: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x5AD9F0u;
    SET_GPR_U32(ctx, 31, 0x5AD9F8u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x5AD9F0u, 0x5AD9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AD9F8u;
label_5ad9f8:
    // 0x5ad9f8: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x5ad9f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x5ad9fc: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x5AD9FCu;
    {
        const bool branch_taken_0x5ad9fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5ad9fc) {
            ctx->pc = 0x5ADA00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5AD9FCu;
            // 0x5ada00: 0x92630018  lbu         $v1, 0x18($s3) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5ADA38u;
            goto label_5ada38;
        }
    }
    ctx->pc = 0x5ADA04u;
    // 0x5ada04: 0x92430018  lbu         $v1, 0x18($s2)
    ctx->pc = 0x5ada04u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x5ada08: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5ada08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ada0c: 0x5462000a  bnel        $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5ADA0Cu;
    {
        const bool branch_taken_0x5ada0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5ada0c) {
            ctx->pc = 0x5ADA10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5ADA0Cu;
            // 0x5ada10: 0x92630018  lbu         $v1, 0x18($s3) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5ADA38u;
            goto label_5ada38;
        }
    }
    ctx->pc = 0x5ADA14u;
    // 0x5ada14: 0x56340008  bnel        $s1, $s4, . + 4 + (0x8 << 2)
    ctx->pc = 0x5ADA14u;
    {
        const bool branch_taken_0x5ada14 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 20));
        if (branch_taken_0x5ada14) {
            ctx->pc = 0x5ADA18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5ADA14u;
            // 0x5ada18: 0x92630018  lbu         $v1, 0x18($s3) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5ADA38u;
            goto label_5ada38;
        }
    }
    ctx->pc = 0x5ADA1Cu;
    // 0x5ada1c: 0xc6410008  lwc1        $f1, 0x8($s2)
    ctx->pc = 0x5ada1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5ada20: 0xc6600008  lwc1        $f0, 0x8($s3)
    ctx->pc = 0x5ada20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5ada24: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5ada24u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5ada28: 0x0  nop
    ctx->pc = 0x5ada28u;
    // NOP
    // 0x5ada2c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x5ADA2Cu;
    {
        const bool branch_taken_0x5ada2c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5ada2c) {
            ctx->pc = 0x5ADA30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5ADA2Cu;
            // 0x5ada30: 0xae03006c  sw          $v1, 0x6C($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 108), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5ADA34u;
            goto label_5ada34;
        }
    }
    ctx->pc = 0x5ADA34u;
label_5ada34:
    // 0x5ada34: 0x92630018  lbu         $v1, 0x18($s3)
    ctx->pc = 0x5ada34u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 24)));
label_5ada38:
    // 0x5ada38: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x5ada38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x5ada3c: 0x8e620014  lw          $v0, 0x14($s3)
    ctx->pc = 0x5ada3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x5ada40: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x5ada40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x5ada44: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5ADA44u;
    {
        const bool branch_taken_0x5ada44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5ADA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ADA44u;
        // 0x5ada48: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ada44) {
            ctx->pc = 0x5ADA50u;
            goto label_5ada50;
        }
    }
    ctx->pc = 0x5ADA4Cu;
    // 0x5ada4c: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x5ada4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_5ada50:
    // 0x5ada50: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5ada50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5ada54: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5ada54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5ada58: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5ada58u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5ada5c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x5ada5cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5ada60: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x5ada60u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5ada64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5ada64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5ada68: 0x3e00008  jr          $ra
    ctx->pc = 0x5ADA68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5ADA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ADA68u;
        // 0x5ada6c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5ADA68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5ADA70u;
}
