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

// Function: FUN_001947a0
// Address: 0x1947a0 - 0x194908
void FUN_001947a0_0x1947a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001947a0_0x1947a0");
#endif

    switch (ctx->pc) {
        case 0x1947e4u: goto label_1947e4;
        case 0x194804u: goto label_194804;
        case 0x194824u: goto label_194824;
        case 0x194844u: goto label_194844;
        case 0x1948a4u: goto label_1948a4;
        case 0x1948b8u: goto label_1948b8;
        case 0x1948d0u: goto label_1948d0;
        default: break;
    }

    ctx->pc = 0x1947a0u;

    // 0x1947a0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1947a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1947a4: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x1947a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x1947a8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1947a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1947ac: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x1947acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x1947b0: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1947b0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1947b4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1947b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1947b8: 0x3c05796b  lui         $a1, 0x796B
    ctx->pc = 0x1947b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)31083 << 16));
    // 0x1947bc: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x1947bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x1947c0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x1947c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x1947c4: 0x34a57273  ori         $a1, $a1, 0x7273
    ctx->pc = 0x1947c4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29299);
    // 0x1947c8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1947c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1947cc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1947ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1947d0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1947d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1947d4: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x1947d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x1947d8: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x1947d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x1947dc: 0xc064a88  jal         func_192A20
    ctx->pc = 0x1947DCu;
    SET_GPR_U32(ctx, 31, 0x1947E4u);
    ctx->pc = 0x1947E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1947DCu;
    // 0x1947e0: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192A20u, 0x1947DCu, 0x1947E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1947E4u;
label_1947e4:
    // 0x1947e4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1947e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1947e8: 0x16200018  bnez        $s1, . + 4 + (0x18 << 2)
    ctx->pc = 0x1947E8u;
    {
        const bool branch_taken_0x1947e8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1947ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1947E8u;
        // 0x1947ec: 0x8fa30008  lw          $v1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1947e8) {
            ctx->pc = 0x19484Cu;
            goto label_19484c;
        }
    }
    ctx->pc = 0x1947F0u;
    // 0x1947f0: 0x3c057970  lui         $a1, 0x7970
    ctx->pc = 0x1947f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)31088 << 16));
    // 0x1947f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1947f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1947f8: 0x34a57273  ori         $a1, $a1, 0x7273
    ctx->pc = 0x1947f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29299);
    // 0x1947fc: 0xc064a88  jal         func_192A20
    ctx->pc = 0x1947FCu;
    SET_GPR_U32(ctx, 31, 0x194804u);
    ctx->pc = 0x194800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1947FCu;
    // 0x194800: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x192A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192A20u, 0x1947FCu, 0x194804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194804u;
label_194804:
    // 0x194804: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x194804u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194808: 0x16200010  bnez        $s1, . + 4 + (0x10 << 2)
    ctx->pc = 0x194808u;
    {
        const bool branch_taken_0x194808 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x19480Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194808u;
        // 0x19480c: 0x8fa30008  lw          $v1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194808) {
            ctx->pc = 0x19484Cu;
            goto label_19484c;
        }
    }
    ctx->pc = 0x194810u;
    // 0x194810: 0x3c05616b  lui         $a1, 0x616B
    ctx->pc = 0x194810u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24939 << 16));
    // 0x194814: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x194814u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194818: 0x34a57273  ori         $a1, $a1, 0x7273
    ctx->pc = 0x194818u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29299);
    // 0x19481c: 0xc064a88  jal         func_192A20
    ctx->pc = 0x19481Cu;
    SET_GPR_U32(ctx, 31, 0x194824u);
    ctx->pc = 0x194820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19481Cu;
    // 0x194820: 0x37a60008  ori         $a2, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x192A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192A20u, 0x19481Cu, 0x194824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194824u;
label_194824:
    // 0x194824: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x194824u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194828: 0x16200008  bnez        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x194828u;
    {
        const bool branch_taken_0x194828 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x19482Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194828u;
        // 0x19482c: 0x8fa30008  lw          $v1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194828) {
            ctx->pc = 0x19484Cu;
            goto label_19484c;
        }
    }
    ctx->pc = 0x194830u;
    // 0x194830: 0x3c056170  lui         $a1, 0x6170
    ctx->pc = 0x194830u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24944 << 16));
    // 0x194834: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x194834u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194838: 0x34a57273  ori         $a1, $a1, 0x7273
    ctx->pc = 0x194838u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29299);
    // 0x19483c: 0xc064a88  jal         func_192A20
    ctx->pc = 0x19483Cu;
    SET_GPR_U32(ctx, 31, 0x194844u);
    ctx->pc = 0x194840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19483Cu;
    // 0x194840: 0x37a6000c  ori         $a2, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x192A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192A20u, 0x19483Cu, 0x194844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194844u;
label_194844:
    // 0x194844: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x194844u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194848: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x194848u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_19484c:
    // 0x19484c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x19484Cu;
    {
        const bool branch_taken_0x19484c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x194850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19484Cu;
        // 0x194850: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19484c) {
            ctx->pc = 0x19486Cu;
            goto label_19486c;
        }
    }
    ctx->pc = 0x194854u;
    // 0x194854: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x194854u;
    {
        const bool branch_taken_0x194854 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x194854) {
            ctx->pc = 0x194858u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x194854u;
            // 0x194858: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x19485Cu;
            goto label_19485c;
        }
    }
    ctx->pc = 0x19485Cu;
label_19485c:
    // 0x19485c: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x19485cu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x194860: 0x1012  mflo        $v0
    ctx->pc = 0x194860u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x194864: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x194864u;
    {
        const bool branch_taken_0x194864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x194868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194864u;
        // 0x194868: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194864) {
            ctx->pc = 0x194870u;
            goto label_194870;
        }
    }
    ctx->pc = 0x19486Cu;
label_19486c:
    // 0x19486c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x19486cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_194870:
    // 0x194870: 0x8fa3000c  lw          $v1, 0xC($sp)
    ctx->pc = 0x194870u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x194874: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x194874u;
    {
        const bool branch_taken_0x194874 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x194878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194874u;
        // 0x194878: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194874) {
            ctx->pc = 0x194894u;
            goto label_194894;
        }
    }
    ctx->pc = 0x19487Cu;
    // 0x19487c: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x19487Cu;
    {
        const bool branch_taken_0x19487c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x19487c) {
            ctx->pc = 0x194880u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19487Cu;
            // 0x194880: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x194884u;
            goto label_194884;
        }
    }
    ctx->pc = 0x194884u;
label_194884:
    // 0x194884: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x194884u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x194888: 0x1012  mflo        $v0
    ctx->pc = 0x194888u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x19488c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x19488Cu;
    {
        const bool branch_taken_0x19488c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x194890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19488Cu;
        // 0x194890: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19488c) {
            ctx->pc = 0x194898u;
            goto label_194898;
        }
    }
    ctx->pc = 0x194894u;
label_194894:
    // 0x194894: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x194894u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_194898:
    // 0x194898: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x194898u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x19489c: 0xc0649e6  jal         func_192798
    ctx->pc = 0x19489Cu;
    SET_GPR_U32(ctx, 31, 0x1948A4u);
    ctx->pc = 0x1948A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19489Cu;
    // 0x1948a0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192798u, 0x19489Cu, 0x1948A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1948A4u;
label_1948a4:
    // 0x1948a4: 0x52102a  slt         $v0, $v0, $s2
    ctx->pc = 0x1948a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x1948a8: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x1948A8u;
    {
        const bool branch_taken_0x1948a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1948a8) {
            ctx->pc = 0x1948ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1948A8u;
            // 0x1948ac: 0x8f90d6d8  lw          $s0, -0x2928($gp) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1948C8u;
            goto label_1948c8;
        }
    }
    ctx->pc = 0x1948B0u;
    // 0x1948b0: 0xc0649e6  jal         func_192798
    ctx->pc = 0x1948B0u;
    SET_GPR_U32(ctx, 31, 0x1948B8u);
    ctx->pc = 0x1948B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1948B0u;
    // 0x1948b4: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192798u, 0x1948B0u, 0x1948B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1948B8u;
label_1948b8:
    // 0x1948b8: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x1948b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1948bc: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x1948BCu;
    {
        const bool branch_taken_0x1948bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1948bc) {
            ctx->pc = 0x1948C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1948BCu;
            // 0x1948c0: 0xa2930000  sb          $s3, 0x0($s4) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1948E4u;
            goto label_1948e4;
        }
    }
    ctx->pc = 0x1948C4u;
    // 0x1948c4: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x1948c4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
label_1948c8:
    // 0x1948c8: 0xc0649e6  jal         func_192798
    ctx->pc = 0x1948C8u;
    SET_GPR_U32(ctx, 31, 0x1948D0u);
    ctx->pc = 0x1948CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1948C8u;
    // 0x1948cc: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192798u, 0x1948C8u, 0x1948D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1948D0u;
label_1948d0:
    // 0x1948d0: 0x8e030060  lw          $v1, 0x60($s0)
    ctx->pc = 0x1948d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x1948d4: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x1948d4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1948d8: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1948D8u;
    {
        const bool branch_taken_0x1948d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1948d8) {
            ctx->pc = 0x1948DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1948D8u;
            // 0x1948dc: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1948E0u;
            goto label_1948e0;
        }
    }
    ctx->pc = 0x1948E0u;
label_1948e0:
    // 0x1948e0: 0xa2930000  sb          $s3, 0x0($s4)
    ctx->pc = 0x1948e0u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 19));
label_1948e4:
    // 0x1948e4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1948e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1948e8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x1948e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1948ec: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x1948ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1948f0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x1948f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1948f4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1948f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1948f8: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x1948f8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1948fc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1948fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x194900: 0x3e00008  jr          $ra
    ctx->pc = 0x194900u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x194904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194900u;
        // 0x194904: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x194900u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x194908u;
}
