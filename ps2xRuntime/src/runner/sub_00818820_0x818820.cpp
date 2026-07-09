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

// Function: sub_00818820
// Address: 0x818820 - 0x8189f8
void sub_00818820_0x818820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00818820_0x818820");
#endif

    switch (ctx->pc) {
        case 0x818868u: goto label_818868;
        case 0x818880u: goto label_818880;
        case 0x8188a8u: goto label_8188a8;
        case 0x8188e0u: goto label_8188e0;
        case 0x818960u: goto label_818960;
        case 0x818988u: goto label_818988;
        default: break;
    }

    ctx->pc = 0x818820u;

    // 0x818820: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x818820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x818824: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x818824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x818828: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x818828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x81882c: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x81882cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x818830: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x818830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x818834: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x818834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x818838: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x818838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x81883c: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x81883cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x818840: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x818840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x818844: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x818844u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x818848: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x818848u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x81884c: 0x8c530034  lw          $s3, 0x34($v0)
    ctx->pc = 0x81884cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x818850: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x818850u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x818854: 0x1060005c  beqz        $v1, . + 4 + (0x5C << 2)
    ctx->pc = 0x818854u;
    {
        const bool branch_taken_0x818854 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x818858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x818854u;
        // 0x818858: 0x24970044  addiu       $s7, $a0, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 4), 68));
        ctx->in_delay_slot = false;
        if (branch_taken_0x818854) {
            ctx->pc = 0x8189C8u;
            goto label_8189c8;
        }
    }
    ctx->pc = 0x81885Cu;
    // 0x81885c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x81885cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x818860: 0x8e650000  lw          $a1, 0x0($s3)
    ctx->pc = 0x818860u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x818864: 0x0  nop
    ctx->pc = 0x818864u;
    // NOP
label_818868:
    // 0x818868: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x818868u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x81886c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x81886cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x818870: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x818870u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x818874: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x818874u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x818878: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x818878u;
    SET_GPR_U32(ctx, 31, 0x818880u);
    ctx->pc = 0x81887Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x818878u;
    // 0x81887c: 0x26160001  addiu       $s6, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x818878u, 0x818880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x818880u;
label_818880:
    // 0x818880: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x818880u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x818884: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x818884u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x818888: 0x2e21021  addu        $v0, $s7, $v0
    ctx->pc = 0x818888u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x81888c: 0xac540000  sw          $s4, 0x0($v0)
    ctx->pc = 0x81888cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 20));
    // 0x818890: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x818890u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x818894: 0x10600048  beqz        $v1, . + 4 + (0x48 << 2)
    ctx->pc = 0x818894u;
    {
        const bool branch_taken_0x818894 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x818898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x818894u;
        // 0x818898: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x818894) {
            ctx->pc = 0x8189B8u;
            goto label_8189b8;
        }
    }
    ctx->pc = 0x81889Cu;
    // 0x81889c: 0x3c152000  lui         $s5, 0x2000
    ctx->pc = 0x81889cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)8192 << 16));
    // 0x8188a0: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x8188a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x8188a4: 0x0  nop
    ctx->pc = 0x8188a4u;
    // NOP
label_8188a8:
    // 0x8188a8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x8188a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x8188ac: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x8188acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x8188b0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x8188b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8188b4: 0x8c520004  lw          $s2, 0x4($v0)
    ctx->pc = 0x8188b4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x8188b8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x8188b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8188bc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x8188bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8188c0: 0x96500002  lhu         $s0, 0x2($s2)
    ctx->pc = 0x8188c0u;
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x8188c4: 0x26020009  addiu       $v0, $s0, 0x9
    ctx->pc = 0x8188c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 9));
    // 0x8188c8: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x8188c8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x8188cc: 0x2610000c  addiu       $s0, $s0, 0xC
    ctx->pc = 0x8188ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x8188d0: 0x43800b  movn        $s0, $v0, $v1
    ctx->pc = 0x8188d0u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    // 0x8188d4: 0x108083  sra         $s0, $s0, 2
    ctx->pc = 0x8188d4u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 2));
    // 0x8188d8: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x8188D8u;
    SET_GPR_U32(ctx, 31, 0x8188E0u);
    ctx->pc = 0x8188DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8188D8u;
    // 0x8188dc: 0x102900  sll         $a1, $s0, 4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x8188D8u, 0x8188E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8188E0u;
label_8188e0:
    // 0x8188e0: 0x1118c0  sll         $v1, $s1, 3
    ctx->pc = 0x8188e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x8188e4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x8188e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8188e8: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x8188e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x8188ec: 0x3c023f3f  lui         $v0, 0x3F3F
    ctx->pc = 0x8188ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16191 << 16));
    // 0x8188f0: 0xac670004  sw          $a3, 0x4($v1)
    ctx->pc = 0x8188f0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 7));
    // 0x8188f4: 0x34423f3f  ori         $v0, $v0, 0x3F3F
    ctx->pc = 0x8188f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16191);
    // 0x8188f8: 0x3c040100  lui         $a0, 0x100
    ctx->pc = 0x8188f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)256 << 16));
    // 0x8188fc: 0x3c067000  lui         $a2, 0x7000
    ctx->pc = 0x8188fcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28672 << 16));
    // 0x818900: 0x96450000  lhu         $a1, 0x0($s2)
    ctx->pc = 0x818900u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x818904: 0x34840103  ori         $a0, $a0, 0x103
    ctx->pc = 0x818904u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)259);
    // 0x818908: 0xa4700000  sh          $s0, 0x0($v1)
    ctx->pc = 0x818908u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 16));
    // 0x81890c: 0x34c68009  ori         $a2, $a2, 0x8009
    ctx->pc = 0x81890cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)32777);
    // 0x818910: 0xa4650002  sh          $a1, 0x2($v1)
    ctx->pc = 0x818910u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 5));
    // 0x818914: 0x26280001  addiu       $t0, $s1, 0x1
    ctx->pc = 0x818914u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x818918: 0xacf50000  sw          $s5, 0x0($a3)
    ctx->pc = 0x818918u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 21));
    // 0x81891c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x81891cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x818920: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x818920u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x818924: 0xace20000  sw          $v0, 0x0($a3)
    ctx->pc = 0x818924u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
    // 0x818928: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x818928u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x81892c: 0xace40000  sw          $a0, 0x0($a3)
    ctx->pc = 0x81892cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 4));
    // 0x818930: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x818930u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x818934: 0x92420002  lbu         $v0, 0x2($s2)
    ctx->pc = 0x818934u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x818938: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x818938u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x81893c: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x81893cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x818940: 0xace20000  sw          $v0, 0x0($a3)
    ctx->pc = 0x818940u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
    // 0x818944: 0x96420002  lhu         $v0, 0x2($s2)
    ctx->pc = 0x818944u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x818948: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x818948u;
    {
        const bool branch_taken_0x818948 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x81894Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x818948u;
        // 0x81894c: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x818948) {
            ctx->pc = 0x81897Cu;
            goto label_81897c;
        }
    }
    ctx->pc = 0x818950u;
    // 0x818950: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x818950u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x818954: 0x0  nop
    ctx->pc = 0x818954u;
    // NOP
    // 0x818958: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x818958u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x81895c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x81895cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_818960:
    // 0x818960: 0xace40000  sw          $a0, 0x0($a3)
    ctx->pc = 0x818960u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 4));
    // 0x818964: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x818964u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x818968: 0x96420002  lhu         $v0, 0x2($s2)
    ctx->pc = 0x818968u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x81896c: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x81896cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x818970: 0x0  nop
    ctx->pc = 0x818970u;
    // NOP
    // 0x818974: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x818974u;
    {
        const bool branch_taken_0x818974 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x818978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x818974u;
        // 0x818978: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x818974) {
            ctx->pc = 0x818960u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_818960;
        }
    }
    ctx->pc = 0x81897Cu;
label_81897c:
    // 0x81897c: 0xacf50000  sw          $s5, 0x0($a3)
    ctx->pc = 0x81897cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 21));
    // 0x818980: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x818980u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x818984: 0xace00000  sw          $zero, 0x0($a3)
    ctx->pc = 0x818984u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
label_818988:
    // 0x818988: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x818988u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x81898c: 0x30e2000f  andi        $v0, $a3, 0xF
    ctx->pc = 0x81898cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)15);
    // 0x818990: 0x0  nop
    ctx->pc = 0x818990u;
    // NOP
    // 0x818994: 0x0  nop
    ctx->pc = 0x818994u;
    // NOP
    // 0x818998: 0x0  nop
    ctx->pc = 0x818998u;
    // NOP
    // 0x81899c: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x81899Cu;
    {
        const bool branch_taken_0x81899c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x81899c) {
            ctx->pc = 0x8189A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x81899Cu;
            // 0x8189a0: 0xace00000  sw          $zero, 0x0($a3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x818988u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_818988;
        }
    }
    ctx->pc = 0x8189A4u;
    // 0x8189a4: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x8189a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x8189a8: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x8189a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8189ac: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x8189acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x8189b0: 0x1440ffbd  bnez        $v0, . + 4 + (-0x43 << 2)
    ctx->pc = 0x8189B0u;
    {
        const bool branch_taken_0x8189b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8189B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8189B0u;
        // 0x8189b4: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8189b0) {
            ctx->pc = 0x8188A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8188a8;
        }
    }
    ctx->pc = 0x8189B8u;
label_8189b8:
    // 0x8189b8: 0x2c0802d  daddu       $s0, $s6, $zero
    ctx->pc = 0x8189b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8189bc: 0x2e020002  sltiu       $v0, $s0, 0x2
    ctx->pc = 0x8189bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x8189c0: 0x5440ffa9  bnel        $v0, $zero, . + 4 + (-0x57 << 2)
    ctx->pc = 0x8189C0u;
    {
        const bool branch_taken_0x8189c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8189c0) {
            ctx->pc = 0x8189C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8189C0u;
            // 0x8189c4: 0x8e650000  lw          $a1, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x818868u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_818868;
        }
    }
    ctx->pc = 0x8189C8u;
label_8189c8:
    // 0x8189c8: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x8189c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x8189cc: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x8189ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x8189d0: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x8189d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x8189d4: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x8189d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x8189d8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x8189d8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x8189dc: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x8189dcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x8189e0: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x8189e0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8189e4: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x8189e4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8189e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8189e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8189ec: 0x3e00008  jr          $ra
    ctx->pc = 0x8189ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8189F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8189ECu;
        // 0x8189f0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8189ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8189F4u;
    // 0x8189f4: 0x0  nop
    ctx->pc = 0x8189f4u;
    // NOP
}
