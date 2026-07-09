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

// Function: FUN_0079f4f8
// Address: 0x79f4f8 - 0x79f6a0
void FUN_0079f4f8_0x79f4f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0079f4f8_0x79f4f8");
#endif

    switch (ctx->pc) {
        case 0x79f560u: goto label_79f560;
        case 0x79f5e0u: goto label_79f5e0;
        case 0x79f60cu: goto label_79f60c;
        case 0x79f648u: goto label_79f648;
        default: break;
    }

    ctx->pc = 0x79f4f8u;

    // 0x79f4f8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x79f4f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x79f4fc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x79f4fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x79f500: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x79f500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x79f504: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x79f504u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79f508: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x79f508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x79f50c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x79f50cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79f510: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x79f510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x79f514: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x79f514u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x79f518: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x79f518u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x79f51c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x79f51cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x79f520: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x79f520u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x79f524: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x79F524u;
    {
        const bool branch_taken_0x79f524 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x79F528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79F524u;
        // 0x79f528: 0xae0200a4  sw          $v0, 0xA4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 164), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79f524) {
            ctx->pc = 0x79F534u;
            goto label_79f534;
        }
    }
    ctx->pc = 0x79F52Cu;
    // 0x79f52c: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x79F52Cu;
    {
        const bool branch_taken_0x79f52c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79F530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79F52Cu;
        // 0x79f530: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79f52c) {
            ctx->pc = 0x79F680u;
            goto label_79f680;
        }
    }
    ctx->pc = 0x79F534u;
label_79f534:
    // 0x79f534: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x79f534u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79f538: 0xc5102a  slt         $v0, $a2, $a1
    ctx->pc = 0x79f538u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x79f53c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x79f53cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x79f540: 0x1060001b  beqz        $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x79F540u;
    {
        const bool branch_taken_0x79f540 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x79F544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79F540u;
        // 0x79f544: 0xc2280b  movn        $a1, $a2, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79f540) {
            ctx->pc = 0x79F5B0u;
            goto label_79f5b0;
        }
    }
    ctx->pc = 0x79F548u;
    // 0x79f548: 0xa3102a  slt         $v0, $a1, $v1
    ctx->pc = 0x79f548u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x79f54c: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x79f54cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79f550: 0xa2200b  movn        $a0, $a1, $v0
    ctx->pc = 0x79f550u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 5));
    // 0x79f554: 0x1880000e  blez        $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x79F554u;
    {
        const bool branch_taken_0x79f554 = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x79F558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79F554u;
        // 0x79f558: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79f554) {
            ctx->pc = 0x79F590u;
            goto label_79f590;
        }
    }
    ctx->pc = 0x79F55Cu;
    // 0x79f55c: 0x0  nop
    ctx->pc = 0x79f55cu;
    // NOP
label_79f560:
    // 0x79f560: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x79f560u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x79f564: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x79f564u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x79f568: 0x8e0300a4  lw          $v1, 0xA4($s0)
    ctx->pc = 0x79f568u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 164)));
    // 0x79f56c: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x79f56cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x79f570: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x79f570u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x79f574: 0x8e0200a4  lw          $v0, 0xA4($s0)
    ctx->pc = 0x79f574u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 164)));
    // 0x79f578: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x79f578u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x79f57c: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x79f57cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x79f580: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x79f580u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x79f584: 0xae0200a4  sw          $v0, 0xA4($s0)
    ctx->pc = 0x79f584u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 164), GPR_U32(ctx, 2));
    // 0x79f588: 0x1620fff5  bnez        $s1, . + 4 + (-0xB << 2)
    ctx->pc = 0x79F588u;
    {
        const bool branch_taken_0x79f588 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x79F58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79F588u;
        // 0x79f58c: 0xae030010  sw          $v1, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79f588) {
            ctx->pc = 0x79F560u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79f560;
        }
    }
    ctx->pc = 0x79F590u;
label_79f590:
    // 0x79f590: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x79f590u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x79f594: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x79f594u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79f598: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x79f598u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x79f59c: 0xa42823  subu        $a1, $a1, $a0
    ctx->pc = 0x79f59cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x79f5a0: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x79f5a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x79f5a4: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x79f5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x79f5a8: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x79f5a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
    // 0x79f5ac: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x79f5acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_79f5b0:
    // 0x79f5b0: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x79f5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x79f5b4: 0xa2001a  div         $zero, $a1, $v0
    ctx->pc = 0x79f5b4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x79f5b8: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x79F5B8u;
    {
        const bool branch_taken_0x79f5b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x79f5b8) {
            ctx->pc = 0x79F5BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79F5B8u;
            // 0x79f5bc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x79F5C0u;
            goto label_79f5c0;
        }
    }
    ctx->pc = 0x79F5C0u;
label_79f5c0:
    // 0x79f5c0: 0x1812  mflo        $v1
    ctx->pc = 0x79f5c0u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x79f5c4: 0x628818  mult        $s1, $v1, $v0
    ctx->pc = 0x79f5c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x79f5c8: 0xb19023  subu        $s2, $a1, $s1
    ctx->pc = 0x79f5c8u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x79f5cc: 0x1a200007  blez        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x79F5CCu;
    {
        const bool branch_taken_0x79f5cc = (GPR_S32(ctx, 17) <= 0);
        ctx->pc = 0x79F5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79F5CCu;
        // 0x79f5d0: 0xae110094  sw          $s1, 0x94($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 148), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79f5cc) {
            ctx->pc = 0x79F5ECu;
            goto label_79f5ec;
        }
    }
    ctx->pc = 0x79F5D4u;
    // 0x79f5d4: 0x26040094  addiu       $a0, $s0, 0x94
    ctx->pc = 0x79f5d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 148));
    // 0x79f5d8: 0xc1e7bdc  jal         func_79EF70
    ctx->pc = 0x79F5D8u;
    SET_GPR_U32(ctx, 31, 0x79F5E0u);
    ctx->pc = 0x79F5DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79F5D8u;
    // 0x79f5dc: 0x2719821  addu        $s3, $s3, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79EF70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79EF70u, 0x79F5D8u, 0x79F5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79F5E0u;
label_79f5e0:
    // 0x79f5e0: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x79f5e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x79f5e4: 0x511023  subu        $v0, $v0, $s1
    ctx->pc = 0x79f5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x79f5e8: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x79f5e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_79f5ec:
    // 0x79f5ec: 0x1a400020  blez        $s2, . + 4 + (0x20 << 2)
    ctx->pc = 0x79F5ECu;
    {
        const bool branch_taken_0x79f5ec = (GPR_S32(ctx, 18) <= 0);
        ctx->pc = 0x79F5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79F5ECu;
        // 0x79f5f0: 0x26020024  addiu       $v0, $s0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79f5ec) {
            ctx->pc = 0x79F670u;
            goto label_79f670;
        }
    }
    ctx->pc = 0x79F5F4u;
    // 0x79f5f4: 0x8e1400a4  lw          $s4, 0xA4($s0)
    ctx->pc = 0x79f5f4u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 164)));
    // 0x79f5f8: 0xae120094  sw          $s2, 0x94($s0)
    ctx->pc = 0x79f5f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 148), GPR_U32(ctx, 18));
    // 0x79f5fc: 0x26040094  addiu       $a0, $s0, 0x94
    ctx->pc = 0x79f5fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 148));
    // 0x79f600: 0xae0200a4  sw          $v0, 0xA4($s0)
    ctx->pc = 0x79f600u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 164), GPR_U32(ctx, 2));
    // 0x79f604: 0xc1e7bdc  jal         func_79EF70
    ctx->pc = 0x79F604u;
    SET_GPR_U32(ctx, 31, 0x79F60Cu);
    ctx->pc = 0x79F608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79F604u;
    // 0x79f608: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79EF70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79EF70u, 0x79F604u, 0x79F60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79F60Cu;
label_79f60c:
    // 0x79f60c: 0x8e040094  lw          $a0, 0x94($s0)
    ctx->pc = 0x79f60cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 148)));
    // 0x79f610: 0x2723021  addu        $a2, $s3, $s2
    ctx->pc = 0x79f610u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
    // 0x79f614: 0x8e0500a4  lw          $a1, 0xA4($s0)
    ctx->pc = 0x79f614u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 164)));
    // 0x79f618: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x79f618u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x79f61c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x79f61cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x79f620: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x79f620u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x79f624: 0x42023  negu        $a0, $a0
    ctx->pc = 0x79f624u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
    // 0x79f628: 0x521023  subu        $v0, $v0, $s2
    ctx->pc = 0x79f628u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x79f62c: 0x24a5ff90  addiu       $a1, $a1, -0x70
    ctx->pc = 0x79f62cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967184));
    // 0x79f630: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x79f630u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x79f634: 0xae030010  sw          $v1, 0x10($s0)
    ctx->pc = 0x79f634u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 3));
    // 0x79f638: 0xae040004  sw          $a0, 0x4($s0)
    ctx->pc = 0x79f638u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
    // 0x79f63c: 0x1a40000b  blez        $s2, . + 4 + (0xB << 2)
    ctx->pc = 0x79F63Cu;
    {
        const bool branch_taken_0x79f63c = (GPR_S32(ctx, 18) <= 0);
        ctx->pc = 0x79F640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79F63Cu;
        // 0x79f640: 0xae0500a4  sw          $a1, 0xA4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 164), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79f63c) {
            ctx->pc = 0x79F66Cu;
            goto label_79f66c;
        }
    }
    ctx->pc = 0x79F644u;
    // 0x79f644: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x79f644u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_79f648:
    // 0x79f648: 0x8e0300a4  lw          $v1, 0xA4($s0)
    ctx->pc = 0x79f648u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 164)));
    // 0x79f64c: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x79f64cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x79f650: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x79f650u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x79f654: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x79f654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x79f658: 0x232202a  slt         $a0, $s1, $s2
    ctx->pc = 0x79f658u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x79f65c: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x79f65cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x79f660: 0xe4a00000  swc1        $f0, 0x0($a1)
    ctx->pc = 0x79f660u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x79f664: 0x1480fff8  bnez        $a0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x79F664u;
    {
        const bool branch_taken_0x79f664 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x79F668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79F664u;
        // 0x79f668: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79f664) {
            ctx->pc = 0x79F648u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79f648;
        }
    }
    ctx->pc = 0x79F66Cu;
label_79f66c:
    // 0x79f66c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x79f66cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_79f670:
    // 0x79f670: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x79f670u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x79f674: 0x58400001  blezl       $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x79F674u;
    {
        const bool branch_taken_0x79f674 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x79f674) {
            ctx->pc = 0x79F678u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79F674u;
            // 0x79f678: 0xae000004  sw          $zero, 0x4($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79F67Cu;
            goto label_79f67c;
        }
    }
    ctx->pc = 0x79F67Cu;
label_79f67c:
    // 0x79f67c: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x79f67cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_79f680:
    // 0x79f680: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x79f680u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x79f684: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x79f684u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x79f688: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x79f688u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x79f68c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x79f68cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x79f690: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x79f690u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x79f694: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x79f694u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x79f698: 0x3e00008  jr          $ra
    ctx->pc = 0x79F698u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79F69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79F698u;
        // 0x79f69c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79F698u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79F6A0u;
}
