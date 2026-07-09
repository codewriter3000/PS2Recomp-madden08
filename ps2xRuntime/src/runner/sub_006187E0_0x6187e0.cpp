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

// Function: sub_006187E0
// Address: 0x6187e0 - 0x6189c0
void sub_006187E0_0x6187e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006187E0_0x6187e0");
#endif

    ctx->pc = 0x6187e0u;

    // 0x6187e0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x6187e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x6187e4: 0x8f839c78  lw          $v1, -0x6388($gp)
    ctx->pc = 0x6187e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941816)));
    // 0x6187e8: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x6187e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x6187ec: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x6187ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x6187f0: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x6187f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x6187f4: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x6187f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x6187f8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x6187f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x6187fc: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x6187fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x618800: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x618800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x618804: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x618804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x618808: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x618808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x61880c: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x61880cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x618810: 0x90620006  lbu         $v0, 0x6($v1)
    ctx->pc = 0x618810u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x618814: 0x1040005f  beqz        $v0, . + 4 + (0x5F << 2)
    ctx->pc = 0x618814u;
    {
        const bool branch_taken_0x618814 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x618818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x618814u;
        // 0x618818: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x618814) {
            ctx->pc = 0x618994u;
            goto label_618994;
        }
    }
    ctx->pc = 0x61881Cu;
    // 0x61881c: 0x3c01414c  lui         $at, 0x414C
    ctx->pc = 0x61881cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16716 << 16));
    // 0x618820: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x618820u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x618824: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x618824u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x618828: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x618828u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x61882c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x61882cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x618830: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x618830u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x618834: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x618834u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x618838: 0x2f403  sra         $fp, $v0, 16
    ctx->pc = 0x618838u;
    SET_GPR_S32(ctx, 30, SRA32(GPR_S32(ctx, 2), 16));
    // 0x61883c: 0x13c00055  beqz        $fp, . + 4 + (0x55 << 2)
    ctx->pc = 0x61883Cu;
    {
        const bool branch_taken_0x61883c = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x618840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61883Cu;
        // 0x618840: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61883c) {
            ctx->pc = 0x618994u;
            goto label_618994;
        }
    }
    ctx->pc = 0x618844u;
    // 0x618844: 0xaca00004  sw          $zero, 0x4($a1)
    ctx->pc = 0x618844u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 0));
    // 0x618848: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x618848u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x61884c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x61884cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x618850: 0x24440b98  addiu       $a0, $v0, 0xB98
    ctx->pc = 0x618850u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 2968));
    // 0x618854: 0x84830008  lh          $v1, 0x8($a0)
    ctx->pc = 0x618854u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x618858: 0x848d0006  lh          $t5, 0x6($a0)
    ctx->pc = 0x618858u;
    SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x61885c: 0x848e0002  lh          $t6, 0x2($a0)
    ctx->pc = 0x61885cu;
    SET_GPR_S32(ctx, 14, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x618860: 0x7e7823  subu        $t7, $v1, $fp
    ctx->pc = 0x618860u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 30)));
    // 0x618864: 0x848c0016  lh          $t4, 0x16($a0)
    ctx->pc = 0x618864u;
    SET_GPR_S32(ctx, 12, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 22)));
    // 0x618868: 0x1be6823  subu        $t5, $t5, $fp
    ctx->pc = 0x618868u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 30)));
    // 0x61886c: 0x848b000c  lh          $t3, 0xC($a0)
    ctx->pc = 0x61886cu;
    SET_GPR_S32(ctx, 11, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x618870: 0x1de7023  subu        $t6, $t6, $fp
    ctx->pc = 0x618870u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 14), GPR_U32(ctx, 30)));
    // 0x618874: 0xafaf0004  sw          $t7, 0x4($sp)
    ctx->pc = 0x618874u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 15));
    // 0x618878: 0x19e6023  subu        $t4, $t4, $fp
    ctx->pc = 0x618878u;
    SET_GPR_S32(ctx, 12, (int32_t)SUB32(GPR_U32(ctx, 12), GPR_U32(ctx, 30)));
    // 0x61887c: 0xcd782a  slt         $t7, $a2, $t5
    ctx->pc = 0x61887cu;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 13)) ? 1 : 0);
    // 0x618880: 0x17e5823  subu        $t3, $t3, $fp
    ctx->pc = 0x618880u;
    SET_GPR_S32(ctx, 11, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 30)));
    // 0x618884: 0x8fb20004  lw          $s2, 0x4($sp)
    ctx->pc = 0x618884u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x618888: 0xef680a  movz        $t5, $a3, $t7
    ctx->pc = 0x618888u;
    if (GPR_U64(ctx, 15) == 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 7));
    // 0x61888c: 0x848a000a  lh          $t2, 0xA($a0)
    ctx->pc = 0x61888cu;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x618890: 0xce802a  slt         $s0, $a2, $t6
    ctx->pc = 0x618890u;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x618894: 0x84890024  lh          $t1, 0x24($a0)
    ctx->pc = 0x618894u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x618898: 0xd2882a  slt         $s1, $a2, $s2
    ctx->pc = 0x618898u;
    SET_GPR_U64(ctx, 17, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x61889c: 0x84880012  lh          $t0, 0x12($a0)
    ctx->pc = 0x61889cu;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 18)));
    // 0x6188a0: 0x15e5023  subu        $t2, $t2, $fp
    ctx->pc = 0x6188a0u;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 30)));
    // 0x6188a4: 0x8485001a  lh          $a1, 0x1A($a0)
    ctx->pc = 0x6188a4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 26)));
    // 0x6188a8: 0x13e4823  subu        $t1, $t1, $fp
    ctx->pc = 0x6188a8u;
    SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 30)));
    // 0x6188ac: 0x8482001c  lh          $v0, 0x1C($a0)
    ctx->pc = 0x6188acu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x6188b0: 0x11e4023  subu        $t0, $t0, $fp
    ctx->pc = 0x6188b0u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 30)));
    // 0x6188b4: 0x84830004  lh          $v1, 0x4($a0)
    ctx->pc = 0x6188b4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x6188b8: 0xbe2823  subu        $a1, $a1, $fp
    ctx->pc = 0x6188b8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 30)));
    // 0x6188bc: 0x8faf0004  lw          $t7, 0x4($sp)
    ctx->pc = 0x6188bcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6188c0: 0x5e1023  subu        $v0, $v0, $fp
    ctx->pc = 0x6188c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    // 0x6188c4: 0x7e1823  subu        $v1, $v1, $fp
    ctx->pc = 0x6188c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 30)));
    // 0x6188c8: 0xcc902a  slt         $s2, $a2, $t4
    ctx->pc = 0x6188c8u;
    SET_GPR_U64(ctx, 18, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x6188cc: 0xcb982a  slt         $s3, $a2, $t3
    ctx->pc = 0x6188ccu;
    SET_GPR_U64(ctx, 19, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 11)) ? 1 : 0);
    // 0x6188d0: 0xcaa02a  slt         $s4, $a2, $t2
    ctx->pc = 0x6188d0u;
    SET_GPR_U64(ctx, 20, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 10)) ? 1 : 0);
    // 0x6188d4: 0xc9a82a  slt         $s5, $a2, $t1
    ctx->pc = 0x6188d4u;
    SET_GPR_U64(ctx, 21, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x6188d8: 0xc8b02a  slt         $s6, $a2, $t0
    ctx->pc = 0x6188d8u;
    SET_GPR_U64(ctx, 22, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x6188dc: 0xc5b82a  slt         $s7, $a2, $a1
    ctx->pc = 0x6188dcu;
    SET_GPR_U64(ctx, 23, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x6188e0: 0xc2c02a  slt         $t8, $a2, $v0
    ctx->pc = 0x6188e0u;
    SET_GPR_U64(ctx, 24, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x6188e4: 0xc3c82a  slt         $t9, $a2, $v1
    ctx->pc = 0x6188e4u;
    SET_GPR_U64(ctx, 25, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x6188e8: 0xf2600a  movz        $t4, $a3, $s2
    ctx->pc = 0x6188e8u;
    if (GPR_U64(ctx, 18) == 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 7));
    // 0x6188ec: 0xf5480a  movz        $t1, $a3, $s5
    ctx->pc = 0x6188ecu;
    if (GPR_U64(ctx, 21) == 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 7));
    // 0x6188f0: 0xf6400a  movz        $t0, $a3, $s6
    ctx->pc = 0x6188f0u;
    if (GPR_U64(ctx, 22) == 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 7));
    // 0x6188f4: 0xf7280a  movz        $a1, $a3, $s7
    ctx->pc = 0x6188f4u;
    if (GPR_U64(ctx, 23) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 7));
    // 0x6188f8: 0xf8100a  movz        $v0, $a3, $t8
    ctx->pc = 0x6188f8u;
    if (GPR_U64(ctx, 24) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 7));
    // 0x6188fc: 0xf9180a  movz        $v1, $a3, $t9
    ctx->pc = 0x6188fcu;
    if (GPR_U64(ctx, 25) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 7));
    // 0x618900: 0xf0700a  movz        $t6, $a3, $s0
    ctx->pc = 0x618900u;
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 14, GPR_VEC(ctx, 7));
    // 0x618904: 0xf1780a  movz        $t7, $a3, $s1
    ctx->pc = 0x618904u;
    if (GPR_U64(ctx, 17) == 0) SET_GPR_VEC(ctx, 15, GPR_VEC(ctx, 7));
    // 0x618908: 0xf3580a  movz        $t3, $a3, $s3
    ctx->pc = 0x618908u;
    if (GPR_U64(ctx, 19) == 0) SET_GPR_VEC(ctx, 11, GPR_VEC(ctx, 7));
    // 0x61890c: 0xf4500a  movz        $t2, $a3, $s4
    ctx->pc = 0x61890cu;
    if (GPR_U64(ctx, 20) == 0) SET_GPR_VEC(ctx, 10, GPR_VEC(ctx, 7));
    // 0x618910: 0xa4890024  sh          $t1, 0x24($a0)
    ctx->pc = 0x618910u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 36), (uint16_t)GPR_U32(ctx, 9));
    // 0x618914: 0xa4880012  sh          $t0, 0x12($a0)
    ctx->pc = 0x618914u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 18), (uint16_t)GPR_U32(ctx, 8));
    // 0x618918: 0xa485001a  sh          $a1, 0x1A($a0)
    ctx->pc = 0x618918u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 26), (uint16_t)GPR_U32(ctx, 5));
    // 0x61891c: 0xa4830004  sh          $v1, 0x4($a0)
    ctx->pc = 0x61891cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x618920: 0xa48d0006  sh          $t5, 0x6($a0)
    ctx->pc = 0x618920u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 6), (uint16_t)GPR_U32(ctx, 13));
    // 0x618924: 0xa48e0002  sh          $t6, 0x2($a0)
    ctx->pc = 0x618924u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 2), (uint16_t)GPR_U32(ctx, 14));
    // 0x618928: 0xa48f0008  sh          $t7, 0x8($a0)
    ctx->pc = 0x618928u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 8), (uint16_t)GPR_U32(ctx, 15));
    // 0x61892c: 0xa48c0016  sh          $t4, 0x16($a0)
    ctx->pc = 0x61892cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 22), (uint16_t)GPR_U32(ctx, 12));
    // 0x618930: 0xa48b000c  sh          $t3, 0xC($a0)
    ctx->pc = 0x618930u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 12), (uint16_t)GPR_U32(ctx, 11));
    // 0x618934: 0xa48a000a  sh          $t2, 0xA($a0)
    ctx->pc = 0x618934u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 10), (uint16_t)GPR_U32(ctx, 10));
    // 0x618938: 0xa482001c  sh          $v0, 0x1C($a0)
    ctx->pc = 0x618938u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x61893c: 0x8fb20000  lw          $s2, 0x0($sp)
    ctx->pc = 0x61893cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x618940: 0x86420b98  lh          $v0, 0xB98($s2)
    ctx->pc = 0x618940u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2968)));
    // 0x618944: 0x5e1023  subu        $v0, $v0, $fp
    ctx->pc = 0x618944u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    // 0x618948: 0xc2182a  slt         $v1, $a2, $v0
    ctx->pc = 0x618948u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x61894c: 0xe3100a  movz        $v0, $a3, $v1
    ctx->pc = 0x61894cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 7));
    // 0x618950: 0xa6420b98  sh          $v0, 0xB98($s2)
    ctx->pc = 0x618950u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 2968), (uint16_t)GPR_U32(ctx, 2));
    // 0x618954: 0x84830018  lh          $v1, 0x18($a0)
    ctx->pc = 0x618954u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x618958: 0x8485000e  lh          $a1, 0xE($a0)
    ctx->pc = 0x618958u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x61895c: 0x84820010  lh          $v0, 0x10($a0)
    ctx->pc = 0x61895cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x618960: 0x7e1823  subu        $v1, $v1, $fp
    ctx->pc = 0x618960u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 30)));
    // 0x618964: 0xbe2823  subu        $a1, $a1, $fp
    ctx->pc = 0x618964u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 30)));
    // 0x618968: 0xc3402a  slt         $t0, $a2, $v1
    ctx->pc = 0x618968u;
    SET_GPR_U64(ctx, 8, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x61896c: 0x5e1023  subu        $v0, $v0, $fp
    ctx->pc = 0x61896cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    // 0x618970: 0xc5482a  slt         $t1, $a2, $a1
    ctx->pc = 0x618970u;
    SET_GPR_U64(ctx, 9, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x618974: 0xc2302a  slt         $a2, $a2, $v0
    ctx->pc = 0x618974u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x618978: 0xe8180a  movz        $v1, $a3, $t0
    ctx->pc = 0x618978u;
    if (GPR_U64(ctx, 8) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 7));
    // 0x61897c: 0xe6100a  movz        $v0, $a3, $a2
    ctx->pc = 0x61897cu;
    if (GPR_U64(ctx, 6) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 7));
    // 0x618980: 0xe9280a  movz        $a1, $a3, $t1
    ctx->pc = 0x618980u;
    if (GPR_U64(ctx, 9) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 7));
    // 0x618984: 0xa4820010  sh          $v0, 0x10($a0)
    ctx->pc = 0x618984u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 16), (uint16_t)GPR_U32(ctx, 2));
    // 0x618988: 0xa4830018  sh          $v1, 0x18($a0)
    ctx->pc = 0x618988u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 24), (uint16_t)GPR_U32(ctx, 3));
    // 0x61898c: 0xa485000e  sh          $a1, 0xE($a0)
    ctx->pc = 0x61898cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 14), (uint16_t)GPR_U32(ctx, 5));
    // 0x618990: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x618990u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_618994:
    // 0x618994: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x618994u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x618998: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x618998u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x61899c: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x61899cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6189a0: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x6189a0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6189a4: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x6189a4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6189a8: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x6189a8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6189ac: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x6189acu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6189b0: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x6189b0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6189b4: 0x3e00008  jr          $ra
    ctx->pc = 0x6189B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6189B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6189B4u;
        // 0x6189b8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6189B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6189BCu;
    // 0x6189bc: 0x0  nop
    ctx->pc = 0x6189bcu;
    // NOP
}
