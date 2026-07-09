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

// Function: sub_0043C838
// Address: 0x43c838 - 0x43c9e8
void sub_0043C838_0x43c838(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0043C838_0x43c838");
#endif

    switch (ctx->pc) {
        case 0x43c878u: goto label_43c878;
        case 0x43c898u: goto label_43c898;
        case 0x43c8f8u: goto label_43c8f8;
        case 0x43c908u: goto label_43c908;
        case 0x43c980u: goto label_43c980;
        case 0x43c9b4u: goto label_43c9b4;
        default: break;
    }

    ctx->pc = 0x43c838u;

    // 0x43c838: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x43c838u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x43c83c: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x43c83cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x43c840: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x43c840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x43c844: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x43c844u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x43c848: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x43c848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x43c84c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x43c84cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43c850: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x43c850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x43c854: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x43c854u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43c858: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x43c858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x43c85c: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x43c85cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43c860: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x43c860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x43c864: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x43c864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x43c868: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x43c868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x43c86c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x43c86cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x43c870: 0xc1e1f80  jal         func_787E00
    ctx->pc = 0x43C870u;
    SET_GPR_U32(ctx, 31, 0x43C878u);
    ctx->pc = 0x43C874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43C870u;
    // 0x43c874: 0xe7b50088  swc1        $f21, 0x88($sp) (Delay Slot)
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x787E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x787E00u, 0x43C870u, 0x43C878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43C878u;
label_43c878:
    // 0x43c878: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x43c878u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x43c87c: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x43c87cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x43c880: 0x1a400011  blez        $s2, . + 4 + (0x11 << 2)
    ctx->pc = 0x43C880u;
    {
        const bool branch_taken_0x43c880 = (GPR_S32(ctx, 18) <= 0);
        ctx->pc = 0x43C884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43C880u;
        // 0x43c884: 0x2541021  addu        $v0, $s2, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43c880) {
            ctx->pc = 0x43C8C8u;
            goto label_43c8c8;
        }
    }
    ctx->pc = 0x43C888u;
    // 0x43c888: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x43c888u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x43c88c: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x43c88cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x43c890: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x43c890u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43c894: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x43c894u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_43c898:
    // 0x43c898: 0x65001a  div         $zero, $v1, $a1
    ctx->pc = 0x43c898u;
    { int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x43c89c: 0x50a60001  beql        $a1, $a2, . + 4 + (0x1 << 2)
    ctx->pc = 0x43C89Cu;
    {
        const bool branch_taken_0x43c89c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
        if (branch_taken_0x43c89c) {
            ctx->pc = 0x43C8A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x43C89Cu;
            // 0x43c8a0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x43C8A4u;
            goto label_43c8a4;
        }
    }
    ctx->pc = 0x43C8A4u;
label_43c8a4:
    // 0x43c8a4: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x43c8a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x43c8a8: 0x1010  mfhi        $v0
    ctx->pc = 0x43c8a8u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x43c8ac: 0x1812  mflo        $v1
    ctx->pc = 0x43c8acu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x43c8b0: 0x24420030  addiu       $v0, $v0, 0x30
    ctx->pc = 0x43c8b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x43c8b4: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x43c8b4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x43c8b8: 0x50a60001  beql        $a1, $a2, . + 4 + (0x1 << 2)
    ctx->pc = 0x43C8B8u;
    {
        const bool branch_taken_0x43c8b8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
        if (branch_taken_0x43c8b8) {
            ctx->pc = 0x43C8BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x43C8B8u;
            // 0x43c8bc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x43C8C0u;
            goto label_43c8c0;
        }
    }
    ctx->pc = 0x43C8C0u;
label_43c8c0:
    // 0x43c8c0: 0x1600fff5  bnez        $s0, . + 4 + (-0xB << 2)
    ctx->pc = 0x43C8C0u;
    {
        const bool branch_taken_0x43c8c0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x43C8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43C8C0u;
        // 0x43c8c4: 0x2484ffff  addiu       $a0, $a0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43c8c0) {
            ctx->pc = 0x43C898u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_43c898;
        }
    }
    ctx->pc = 0x43C8C8u;
label_43c8c8:
    // 0x43c8c8: 0x1ac0001d  blez        $s6, . + 4 + (0x1D << 2)
    ctx->pc = 0x43C8C8u;
    {
        const bool branch_taken_0x43c8c8 = (GPR_S32(ctx, 22) <= 0);
        ctx->pc = 0x43C8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43C8C8u;
        // 0x43c8cc: 0x2921821  addu        $v1, $s4, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43c8c8) {
            ctx->pc = 0x43C940u;
            goto label_43c940;
        }
    }
    ctx->pc = 0x43C8D0u;
    // 0x43c8d0: 0x2402002e  addiu       $v0, $zero, 0x2E
    ctx->pc = 0x43c8d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x43c8d4: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x43c8d4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x43c8d8: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x43c8d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x43c8dc: 0x1ac00015  blez        $s6, . + 4 + (0x15 << 2)
    ctx->pc = 0x43C8DCu;
    {
        const bool branch_taken_0x43c8dc = (GPR_S32(ctx, 22) <= 0);
        ctx->pc = 0x43C8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43C8DCu;
        // 0x43c8e0: 0x2655ffff  addiu       $s5, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43c8dc) {
            ctx->pc = 0x43C934u;
            goto label_43c934;
        }
    }
    ctx->pc = 0x43C8E4u;
    // 0x43c8e4: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x43c8e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x43c8e8: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x43c8e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x43c8ec: 0x24710001  addiu       $s1, $v1, 0x1
    ctx->pc = 0x43c8ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x43c8f0: 0x2413000a  addiu       $s3, $zero, 0xA
    ctx->pc = 0x43c8f0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x43c8f4: 0x2c0802d  daddu       $s0, $s6, $zero
    ctx->pc = 0x43c8f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_43c8f8:
    // 0x43c8f8: 0x4615a502  mul.s       $f20, $f20, $f21
    ctx->pc = 0x43c8f8u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[21]);
    // 0x43c8fc: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x43c8fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x43c900: 0xc1e1f80  jal         func_787E00
    ctx->pc = 0x43C900u;
    SET_GPR_U32(ctx, 31, 0x43C908u);
    ctx->pc = 0x43C904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43C900u;
    // 0x43c904: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x787E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x787E00u, 0x43C900u, 0x43C908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43C908u;
label_43c908:
    // 0x43c908: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x43c908u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x43c90c: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x43c90cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x43c910: 0x52600001  beql        $s3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x43C910u;
    {
        const bool branch_taken_0x43c910 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x43c910) {
            ctx->pc = 0x43C914u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x43C910u;
            // 0x43c914: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x43C918u;
            goto label_43c918;
        }
    }
    ctx->pc = 0x43C918u;
label_43c918:
    // 0x43c918: 0x73001a  div         $zero, $v1, $s3
    ctx->pc = 0x43c918u;
    { int32_t divisor = GPR_S32(ctx, 19);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x43c91c: 0x1010  mfhi        $v0
    ctx->pc = 0x43c91cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x43c920: 0x24420030  addiu       $v0, $v0, 0x30
    ctx->pc = 0x43c920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x43c924: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x43c924u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x43c928: 0x1600fff3  bnez        $s0, . + 4 + (-0xD << 2)
    ctx->pc = 0x43C928u;
    {
        const bool branch_taken_0x43c928 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x43C92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43C928u;
        // 0x43c92c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43c928) {
            ctx->pc = 0x43C8F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_43c8f8;
        }
    }
    ctx->pc = 0x43C930u;
    // 0x43c930: 0x26d00001  addiu       $s0, $s6, 0x1
    ctx->pc = 0x43c930u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_43c934:
    // 0x43c934: 0x2501021  addu        $v0, $s2, $s0
    ctx->pc = 0x43c934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x43c938: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x43C938u;
    {
        const bool branch_taken_0x43c938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43C93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43C938u;
        // 0x43c93c: 0x2821021  addu        $v0, $s4, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43c938) {
            ctx->pc = 0x43C948u;
            goto label_43c948;
        }
    }
    ctx->pc = 0x43C940u;
label_43c940:
    // 0x43c940: 0x2921021  addu        $v0, $s4, $s2
    ctx->pc = 0x43c940u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 18)));
    // 0x43c944: 0x2655ffff  addiu       $s5, $s2, -0x1
    ctx->pc = 0x43c944u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
label_43c948:
    // 0x43c948: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x43c948u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x43c94c: 0x1aa00015  blez        $s5, . + 4 + (0x15 << 2)
    ctx->pc = 0x43C94Cu;
    {
        const bool branch_taken_0x43c94c = (GPR_S32(ctx, 21) <= 0);
        ctx->pc = 0x43C950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43C94Cu;
        // 0x43c950: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43c94c) {
            ctx->pc = 0x43C9A4u;
            goto label_43c9a4;
        }
    }
    ctx->pc = 0x43C954u;
    // 0x43c954: 0x82830000  lb          $v1, 0x0($s4)
    ctx->pc = 0x43c954u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x43c958: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x43c958u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x43c95c: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x43C95Cu;
    {
        const bool branch_taken_0x43c95c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x43C960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43C95Cu;
        // 0x43c960: 0x8f850d94  lw          $a1, 0xD94($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43c95c) {
            ctx->pc = 0x43C9A8u;
            goto label_43c9a8;
        }
    }
    ctx->pc = 0x43C964u;
    // 0x43c964: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x43c964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x43c968: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x43c968u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43c96c: 0xa2820000  sb          $v0, 0x0($s4)
    ctx->pc = 0x43c96cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x43c970: 0x24060030  addiu       $a2, $zero, 0x30
    ctx->pc = 0x43c970u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x43c974: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x43c974u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x43c978: 0x280182d  daddu       $v1, $s4, $zero
    ctx->pc = 0x43c978u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43c97c: 0x0  nop
    ctx->pc = 0x43c97cu;
    // NOP
label_43c980:
    // 0x43c980: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x43c980u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x43c984: 0x204102a  slt         $v0, $s0, $a0
    ctx->pc = 0x43c984u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x43c988: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x43C988u;
    {
        const bool branch_taken_0x43c988 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x43C98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43C988u;
        // 0x43c98c: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43c988) {
            ctx->pc = 0x43C9A4u;
            goto label_43c9a4;
        }
    }
    ctx->pc = 0x43C990u;
    // 0x43c990: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x43c990u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x43c994: 0x54460004  bnel        $v0, $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x43C994u;
    {
        const bool branch_taken_0x43c994 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x43c994) {
            ctx->pc = 0x43C998u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x43C994u;
            // 0x43c998: 0x8f850d94  lw          $a1, 0xD94($gp) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x43C9A8u;
            goto label_43c9a8;
        }
    }
    ctx->pc = 0x43C99Cu;
    // 0x43c99c: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x43C99Cu;
    {
        const bool branch_taken_0x43c99c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43C9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43C99Cu;
        // 0x43c9a0: 0xa0650000  sb          $a1, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43c99c) {
            ctx->pc = 0x43C980u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_43c980;
        }
    }
    ctx->pc = 0x43C9A4u;
label_43c9a4:
    // 0x43c9a4: 0x8f850d94  lw          $a1, 0xD94($gp)
    ctx->pc = 0x43c9a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 3476)));
label_43c9a8:
    // 0x43c9a8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x43c9a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43c9ac: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x43C9ACu;
    SET_GPR_U32(ctx, 31, 0x43C9B4u);
    ctx->pc = 0x43C9B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43C9ACu;
    // 0x43c9b0: 0x24a501cc  addiu       $a1, $a1, 0x1CC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 460));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x43C9ACu, 0x43C9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43C9B4u;
label_43c9b4:
    // 0x43c9b4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x43c9b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x43c9b8: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x43c9b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x43c9bc: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x43c9bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x43c9c0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x43c9c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x43c9c4: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x43c9c4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x43c9c8: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x43c9c8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x43c9cc: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x43c9ccu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x43c9d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43c9d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43c9d4: 0xc7b50088  lwc1        $f21, 0x88($sp)
    ctx->pc = 0x43c9d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x43c9d8: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x43c9d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x43c9dc: 0x3e00008  jr          $ra
    ctx->pc = 0x43C9DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43C9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43C9DCu;
        // 0x43c9e0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43C9DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43C9E4u;
    // 0x43c9e4: 0x0  nop
    ctx->pc = 0x43c9e4u;
    // NOP
}
