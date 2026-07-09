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

// Function: sub_00715790
// Address: 0x715790 - 0x715910
void sub_00715790_0x715790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00715790_0x715790");
#endif

    switch (ctx->pc) {
        case 0x7157b4u: goto label_7157b4;
        case 0x7157bcu: goto label_7157bc;
        default: break;
    }

    ctx->pc = 0x715790u;

    // 0x715790: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x715790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x715794: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x715794u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x715798: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x715798u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71579c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x71579cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7157a0: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x7157a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7157a4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7157a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7157a8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7157a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7157ac: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x7157ACu;
    SET_GPR_U32(ctx, 31, 0x7157B4u);
    ctx->pc = 0x7157B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7157ACu;
    // 0x7157b0: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x7157ACu, 0x7157B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7157B4u;
label_7157b4:
    // 0x7157b4: 0xc1fcd76  jal         func_7F35D8
    ctx->pc = 0x7157B4u;
    SET_GPR_U32(ctx, 31, 0x7157BCu);
    ctx->pc = 0x7157B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7157B4u;
    // 0x7157b8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35D8u, 0x7157B4u, 0x7157BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7157BCu;
label_7157bc:
    // 0x7157bc: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x7157bcu;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x7157c0: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x7157c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x7157c4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7157c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7157c8: 0x0  nop
    ctx->pc = 0x7157c8u;
    // NOP
    // 0x7157cc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x7157ccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7157d0: 0x0  nop
    ctx->pc = 0x7157d0u;
    // NOP
    // 0x7157d4: 0x45000048  bc1f        . + 4 + (0x48 << 2)
    ctx->pc = 0x7157D4u;
    {
        const bool branch_taken_0x7157d4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7157D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7157D4u;
        // 0x7157d8: 0x240500ff  addiu       $a1, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7157d4) {
            ctx->pc = 0x7158F8u;
            goto label_7158f8;
        }
    }
    ctx->pc = 0x7157DCu;
    // 0x7157dc: 0x3c01424c  lui         $at, 0x424C
    ctx->pc = 0x7157dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16972 << 16));
    // 0x7157e0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7157e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7157e4: 0x86230000  lh          $v1, 0x0($s1)
    ctx->pc = 0x7157e4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7157e8: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7157E8u;
    {
        const bool branch_taken_0x7157e8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x7157e8) {
            ctx->pc = 0x7157ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7157E8u;
            // 0x7157ec: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7157F0u;
            goto label_7157f0;
        }
    }
    ctx->pc = 0x7157F0u;
label_7157f0:
    // 0x7157f0: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x7157f0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x7157f4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7157f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7157f8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7157f8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x7157fc: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x7157fcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x715800: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x715800u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x715804: 0x23403  sra         $a2, $v0, 16
    ctx->pc = 0x715804u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 16));
    // 0x715808: 0x661818  mult        $v1, $v1, $a2
    ctx->pc = 0x715808u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x71580c: 0x65001a  div         $zero, $v1, $a1
    ctx->pc = 0x71580cu;
    { int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x715810: 0x1812  mflo        $v1
    ctx->pc = 0x715810u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x715814: 0xa6230000  sh          $v1, 0x0($s1)
    ctx->pc = 0x715814u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x715818: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x715818u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x71581c: 0x21b82  srl         $v1, $v0, 14
    ctx->pc = 0x71581cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 14));
    // 0x715820: 0x10640016  beq         $v1, $a0, . + 4 + (0x16 << 2)
    ctx->pc = 0x715820u;
    {
        const bool branch_taken_0x715820 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x715824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715820u;
        // 0x715824: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x715820) {
            ctx->pc = 0x71587Cu;
            goto label_71587c;
        }
    }
    ctx->pc = 0x715828u;
    // 0x715828: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x715828u;
    {
        const bool branch_taken_0x715828 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x715828) {
            ctx->pc = 0x71582Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x715828u;
            // 0x71582c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x715840u;
            goto label_715840;
        }
    }
    ctx->pc = 0x715830u;
    // 0x715830: 0x5060000a  beql        $v1, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x715830u;
    {
        const bool branch_taken_0x715830 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x715830) {
            ctx->pc = 0x715834u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x715830u;
            // 0x715834: 0x96020000  lhu         $v0, 0x0($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71585Cu;
            goto label_71585c;
        }
    }
    ctx->pc = 0x715838u;
    // 0x715838: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x715838u;
    {
        const bool branch_taken_0x715838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71583Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715838u;
        // 0x71583c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x715838) {
            ctx->pc = 0x7158FCu;
            goto label_7158fc;
        }
    }
    ctx->pc = 0x715840u;
label_715840:
    // 0x715840: 0x5062001a  beql        $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x715840u;
    {
        const bool branch_taken_0x715840 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x715840) {
            ctx->pc = 0x715844u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x715840u;
            // 0x715844: 0x96020000  lhu         $v0, 0x0($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7158ACu;
            goto label_7158ac;
        }
    }
    ctx->pc = 0x715848u;
    // 0x715848: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x715848u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x71584c: 0x50620020  beql        $v1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x71584Cu;
    {
        const bool branch_taken_0x71584c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x71584c) {
            ctx->pc = 0x715850u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71584Cu;
            // 0x715850: 0x96040000  lhu         $a0, 0x0($s0) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7158D0u;
            goto label_7158d0;
        }
    }
    ctx->pc = 0x715854u;
    // 0x715854: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x715854u;
    {
        const bool branch_taken_0x715854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x715858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715854u;
        // 0x715858: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x715854) {
            ctx->pc = 0x7158FCu;
            goto label_7158fc;
        }
    }
    ctx->pc = 0x71585Cu;
label_71585c:
    // 0x71585c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x71585cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x715860: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x715860u;
    {
        const bool branch_taken_0x715860 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x715860) {
            ctx->pc = 0x715864u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x715860u;
            // 0x715864: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x715868u;
            goto label_715868;
        }
    }
    ctx->pc = 0x715868u;
label_715868:
    // 0x715868: 0x461018  mult        $v0, $v0, $a2
    ctx->pc = 0x715868u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x71586c: 0x45001a  div         $zero, $v0, $a1
    ctx->pc = 0x71586cu;
    { int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x715870: 0x1012  mflo        $v0
    ctx->pc = 0x715870u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x715874: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x715874u;
    {
        const bool branch_taken_0x715874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x715878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715874u;
        // 0x715878: 0xa6020000  sh          $v0, 0x0($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x715874) {
            ctx->pc = 0x7158F8u;
            goto label_7158f8;
        }
    }
    ctx->pc = 0x71587Cu;
label_71587c:
    // 0x71587c: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x71587cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x715880: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x715880u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x715884: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x715884u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x715888: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x715888u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x71588c: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x71588Cu;
    {
        const bool branch_taken_0x71588c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x71588c) {
            ctx->pc = 0x715890u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71588Cu;
            // 0x715890: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x715894u;
            goto label_715894;
        }
    }
    ctx->pc = 0x715894u;
label_715894:
    // 0x715894: 0x461018  mult        $v0, $v0, $a2
    ctx->pc = 0x715894u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x715898: 0x45001a  div         $zero, $v0, $a1
    ctx->pc = 0x715898u;
    { int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x71589c: 0x1012  mflo        $v0
    ctx->pc = 0x71589cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x7158a0: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x7158a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7158a4: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x7158A4u;
    {
        const bool branch_taken_0x7158a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7158A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7158A4u;
        // 0x7158a8: 0xa6030000  sh          $v1, 0x0($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7158a4) {
            ctx->pc = 0x7158F8u;
            goto label_7158f8;
        }
    }
    ctx->pc = 0x7158ACu;
label_7158ac:
    // 0x7158ac: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x7158acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x7158b0: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7158B0u;
    {
        const bool branch_taken_0x7158b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7158b0) {
            ctx->pc = 0x7158B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7158B0u;
            // 0x7158b4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7158B8u;
            goto label_7158b8;
        }
    }
    ctx->pc = 0x7158B8u;
label_7158b8:
    // 0x7158b8: 0x24428000  addiu       $v0, $v0, -0x8000
    ctx->pc = 0x7158b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934528));
    // 0x7158bc: 0x461018  mult        $v0, $v0, $a2
    ctx->pc = 0x7158bcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7158c0: 0x45001a  div         $zero, $v0, $a1
    ctx->pc = 0x7158c0u;
    { int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x7158c4: 0x1012  mflo        $v0
    ctx->pc = 0x7158c4u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x7158c8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x7158C8u;
    {
        const bool branch_taken_0x7158c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7158CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7158C8u;
        // 0x7158cc: 0x24428000  addiu       $v0, $v0, -0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934528));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7158c8) {
            ctx->pc = 0x7158F4u;
            goto label_7158f4;
        }
    }
    ctx->pc = 0x7158D0u;
label_7158d0:
    // 0x7158d0: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x7158d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x7158d4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x7158d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x7158d8: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x7158d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x7158dc: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7158DCu;
    {
        const bool branch_taken_0x7158dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7158dc) {
            ctx->pc = 0x7158E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7158DCu;
            // 0x7158e0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7158E4u;
            goto label_7158e4;
        }
    }
    ctx->pc = 0x7158E4u;
label_7158e4:
    // 0x7158e4: 0x461018  mult        $v0, $v0, $a2
    ctx->pc = 0x7158e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7158e8: 0x45001a  div         $zero, $v0, $a1
    ctx->pc = 0x7158e8u;
    { int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x7158ec: 0x1012  mflo        $v0
    ctx->pc = 0x7158ecu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x7158f0: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x7158f0u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_7158f4:
    // 0x7158f4: 0xa6020000  sh          $v0, 0x0($s0)
    ctx->pc = 0x7158f4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
label_7158f8:
    // 0x7158f8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7158f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7158fc:
    // 0x7158fc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7158fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x715900: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x715900u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x715904: 0x3e00008  jr          $ra
    ctx->pc = 0x715904u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x715908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715904u;
        // 0x715908: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x715904u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x71590Cu;
    // 0x71590c: 0x0  nop
    ctx->pc = 0x71590cu;
    // NOP
}
