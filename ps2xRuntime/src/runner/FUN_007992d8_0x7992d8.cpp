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

// Function: FUN_007992d8
// Address: 0x7992d8 - 0x799408
void FUN_007992d8_0x7992d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007992d8_0x7992d8");
#endif

    switch (ctx->pc) {
        case 0x799340u: goto label_799340;
        case 0x799360u: goto label_799360;
        default: break;
    }

    ctx->pc = 0x7992d8u;

    // 0x7992d8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7992d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7992dc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7992dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7992e0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7992e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7992e4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7992e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7992e8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7992e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7992ec: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7992ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7992f0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7992f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7992f4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7992f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7992f8: 0x8e230038  lw          $v1, 0x38($s1)
    ctx->pc = 0x7992f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
    // 0x7992fc: 0x70102a  slt         $v0, $v1, $s0
    ctx->pc = 0x7992fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x799300: 0x10400039  beqz        $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x799300u;
    {
        const bool branch_taken_0x799300 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x799304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799300u;
        // 0x799304: 0x2038023  subu        $s0, $s0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799300) {
            ctx->pc = 0x7993E8u;
            goto label_7993e8;
        }
    }
    ctx->pc = 0x799308u;
    // 0x799308: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x799308u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x79930c: 0xc6200028  lwc1        $f0, 0x28($s1)
    ctx->pc = 0x79930cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x799310: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x799310u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x799314: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x799314u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x799318: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x799318u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79931c: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x79931cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x799320: 0x1a000024  blez        $s0, . + 4 + (0x24 << 2)
    ctx->pc = 0x799320u;
    {
        const bool branch_taken_0x799320 = (GPR_S32(ctx, 16) <= 0);
        ctx->pc = 0x799324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799320u;
        // 0x799324: 0x8e320030  lw          $s2, 0x30($s1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799320) {
            ctx->pc = 0x7993B4u;
            goto label_7993b4;
        }
    }
    ctx->pc = 0x799328u;
    // 0x799328: 0x8e22002c  lw          $v0, 0x2C($s1)
    ctx->pc = 0x799328u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x79932c: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x79932cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x799330: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x799330u;
    {
        const bool branch_taken_0x799330 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x799330) {
            ctx->pc = 0x7993B4u;
            goto label_7993b4;
        }
    }
    ctx->pc = 0x799338u;
    // 0x799338: 0x8e24002c  lw          $a0, 0x2C($s1)
    ctx->pc = 0x799338u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x79933c: 0x0  nop
    ctx->pc = 0x79933cu;
    // NOP
label_799340:
    // 0x799340: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x799340u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x799344: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x799344u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x799348: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x799348u;
    {
        const bool branch_taken_0x799348 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x79934Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799348u;
        // 0x79934c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799348) {
            ctx->pc = 0x799364u;
            goto label_799364;
        }
    }
    ctx->pc = 0x799350u;
    // 0x799350: 0xc62c0024  lwc1        $f12, 0x24($s1)
    ctx->pc = 0x799350u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x799354: 0x27a60004  addiu       $a2, $sp, 0x4
    ctx->pc = 0x799354u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x799358: 0xc1e63f0  jal         func_798FC0
    ctx->pc = 0x799358u;
    SET_GPR_U32(ctx, 31, 0x799360u);
    ctx->pc = 0x79935Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799358u;
    // 0x79935c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x798FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x798FC0u, 0x799358u, 0x799360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x799360u;
label_799360:
    // 0x799360: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x799360u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_799364:
    // 0x799364: 0x4c20005  bltzl       $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x799364u;
    {
        const bool branch_taken_0x799364 = (GPR_S32(ctx, 6) < 0);
        if (branch_taken_0x799364) {
            ctx->pc = 0x799368u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x799364u;
            // 0x799368: 0x8e22002c  lw          $v0, 0x2C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79937Cu;
            goto label_79937c;
        }
    }
    ctx->pc = 0x79936Cu;
    // 0x79936c: 0x8e23002c  lw          $v1, 0x2C($s1)
    ctx->pc = 0x79936cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x799370: 0x662021  addu        $a0, $v1, $a2
    ctx->pc = 0x799370u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x799374: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x799374u;
    {
        const bool branch_taken_0x799374 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x799378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799374u;
        // 0x799378: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799374) {
            ctx->pc = 0x799388u;
            goto label_799388;
        }
    }
    ctx->pc = 0x79937Cu;
label_79937c:
    // 0x79937c: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x79937cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x799380: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x799380u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x799384: 0x662021  addu        $a0, $v1, $a2
    ctx->pc = 0x799384u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_799388:
    // 0x799388: 0x2439023  subu        $s2, $s2, $v1
    ctx->pc = 0x799388u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x79938c: 0x90102a  slt         $v0, $a0, $s0
    ctx->pc = 0x79938cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x799390: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x799390u;
    {
        const bool branch_taken_0x799390 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x799394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799390u;
        // 0x799394: 0x2639821  addu        $s3, $s3, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799390) {
            ctx->pc = 0x7993A0u;
            goto label_7993a0;
        }
    }
    ctx->pc = 0x799398u;
    // 0x799398: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x799398u;
    {
        const bool branch_taken_0x799398 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79939Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799398u;
        // 0x79939c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799398) {
            ctx->pc = 0x7993A4u;
            goto label_7993a4;
        }
    }
    ctx->pc = 0x7993A0u;
label_7993a0:
    // 0x7993a0: 0x2048023  subu        $s0, $s0, $a0
    ctx->pc = 0x7993a0u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_7993a4:
    // 0x7993a4: 0x1a000003  blez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7993A4u;
    {
        const bool branch_taken_0x7993a4 = (GPR_S32(ctx, 16) <= 0);
        ctx->pc = 0x7993A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7993A4u;
        // 0x7993a8: 0x245102a  slt         $v0, $s2, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7993a4) {
            ctx->pc = 0x7993B4u;
            goto label_7993b4;
        }
    }
    ctx->pc = 0x7993ACu;
    // 0x7993ac: 0x5040ffe4  beql        $v0, $zero, . + 4 + (-0x1C << 2)
    ctx->pc = 0x7993ACu;
    {
        const bool branch_taken_0x7993ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7993ac) {
            ctx->pc = 0x7993B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7993ACu;
            // 0x7993b0: 0x8e24002c  lw          $a0, 0x2C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x799340u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_799340;
        }
    }
    ctx->pc = 0x7993B4u;
label_7993b4:
    // 0x7993b4: 0x18c00003  blez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x7993B4u;
    {
        const bool branch_taken_0x7993b4 = (GPR_S32(ctx, 6) <= 0);
        if (branch_taken_0x7993b4) {
            ctx->pc = 0x7993C4u;
            goto label_7993c4;
        }
    }
    ctx->pc = 0x7993BCu;
    // 0x7993bc: 0x8e22002c  lw          $v0, 0x2C($s1)
    ctx->pc = 0x7993bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x7993c0: 0x2629821  addu        $s3, $s3, $v0
    ctx->pc = 0x7993c0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_7993c4:
    // 0x7993c4: 0x1a000004  blez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7993C4u;
    {
        const bool branch_taken_0x7993c4 = (GPR_S32(ctx, 16) <= 0);
        ctx->pc = 0x7993C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7993C4u;
        // 0x7993c8: 0x250102a  slt         $v0, $s2, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7993c4) {
            ctx->pc = 0x7993D8u;
            goto label_7993d8;
        }
    }
    ctx->pc = 0x7993CCu;
    // 0x7993cc: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x7993CCu;
    {
        const bool branch_taken_0x7993cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7993cc) {
            ctx->pc = 0x7993D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7993CCu;
            // 0x7993d0: 0x2709821  addu        $s3, $s3, $s0 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7993D8u;
            goto label_7993d8;
        }
    }
    ctx->pc = 0x7993D4u;
    // 0x7993d4: 0x2729821  addu        $s3, $s3, $s2
    ctx->pc = 0x7993d4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
label_7993d8:
    // 0x7993d8: 0x8e240034  lw          $a0, 0x34($s1)
    ctx->pc = 0x7993d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x7993dc: 0x93102a  slt         $v0, $a0, $s3
    ctx->pc = 0x7993dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x7993e0: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x7993E0u;
    {
        const bool branch_taken_0x7993e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7993E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7993E0u;
        // 0x7993e4: 0x2641023  subu        $v0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7993e0) {
            ctx->pc = 0x7993ECu;
            goto label_7993ec;
        }
    }
    ctx->pc = 0x7993E8u;
label_7993e8:
    // 0x7993e8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7993e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7993ec:
    // 0x7993ec: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7993ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7993f0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7993f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7993f4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7993f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7993f8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7993f8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7993fc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7993fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x799400: 0x3e00008  jr          $ra
    ctx->pc = 0x799400u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x799404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799400u;
        // 0x799404: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x799400u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x799408u;
}
