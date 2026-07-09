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

// Function: FUN_00194008
// Address: 0x194008 - 0x1941fc
void FUN_00194008_0x194008(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00194008_0x194008");
#endif

    switch (ctx->pc) {
        case 0x194048u: goto label_194048;
        case 0x194068u: goto label_194068;
        case 0x194088u: goto label_194088;
        case 0x1940a8u: goto label_1940a8;
        case 0x19410cu: goto label_19410c;
        case 0x194134u: goto label_194134;
        case 0x194140u: goto label_194140;
        case 0x194164u: goto label_194164;
        case 0x19417cu: goto label_19417c;
        case 0x1941a4u: goto label_1941a4;
        case 0x1941b0u: goto label_1941b0;
        case 0x1941d4u: goto label_1941d4;
        default: break;
    }

    ctx->pc = 0x194008u;

    // 0x194008: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x194008u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x19400c: 0x3c05796b  lui         $a1, 0x796B
    ctx->pc = 0x19400cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)31083 << 16));
    // 0x194010: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x194010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x194014: 0x34a57273  ori         $a1, $a1, 0x7273
    ctx->pc = 0x194014u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29299);
    // 0x194018: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x194018u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19401c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x19401cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x194020: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x194020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x194024: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x194024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x194028: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x194028u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19402c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x19402cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x194030: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x194030u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x194034: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x194034u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x194038: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x194038u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x19403c: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x19403cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x194040: 0xc064a88  jal         func_192A20
    ctx->pc = 0x194040u;
    SET_GPR_U32(ctx, 31, 0x194048u);
    ctx->pc = 0x194044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194040u;
    // 0x194044: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192A20u, 0x194040u, 0x194048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194048u;
label_194048:
    // 0x194048: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x194048u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19404c: 0x16200018  bnez        $s1, . + 4 + (0x18 << 2)
    ctx->pc = 0x19404Cu;
    {
        const bool branch_taken_0x19404c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x194050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19404Cu;
        // 0x194050: 0x8fa30008  lw          $v1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19404c) {
            ctx->pc = 0x1940B0u;
            goto label_1940b0;
        }
    }
    ctx->pc = 0x194054u;
    // 0x194054: 0x3c057970  lui         $a1, 0x7970
    ctx->pc = 0x194054u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)31088 << 16));
    // 0x194058: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x194058u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19405c: 0x34a57273  ori         $a1, $a1, 0x7273
    ctx->pc = 0x19405cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29299);
    // 0x194060: 0xc064a88  jal         func_192A20
    ctx->pc = 0x194060u;
    SET_GPR_U32(ctx, 31, 0x194068u);
    ctx->pc = 0x194064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194060u;
    // 0x194064: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x192A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192A20u, 0x194060u, 0x194068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194068u;
label_194068:
    // 0x194068: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x194068u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19406c: 0x16200010  bnez        $s1, . + 4 + (0x10 << 2)
    ctx->pc = 0x19406Cu;
    {
        const bool branch_taken_0x19406c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x194070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19406Cu;
        // 0x194070: 0x8fa30008  lw          $v1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19406c) {
            ctx->pc = 0x1940B0u;
            goto label_1940b0;
        }
    }
    ctx->pc = 0x194074u;
    // 0x194074: 0x3c05616b  lui         $a1, 0x616B
    ctx->pc = 0x194074u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24939 << 16));
    // 0x194078: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x194078u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19407c: 0x34a57273  ori         $a1, $a1, 0x7273
    ctx->pc = 0x19407cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29299);
    // 0x194080: 0xc064a88  jal         func_192A20
    ctx->pc = 0x194080u;
    SET_GPR_U32(ctx, 31, 0x194088u);
    ctx->pc = 0x194084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194080u;
    // 0x194084: 0x37a60008  ori         $a2, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x192A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192A20u, 0x194080u, 0x194088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194088u;
label_194088:
    // 0x194088: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x194088u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19408c: 0x16200008  bnez        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x19408Cu;
    {
        const bool branch_taken_0x19408c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x194090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19408Cu;
        // 0x194090: 0x8fa30008  lw          $v1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19408c) {
            ctx->pc = 0x1940B0u;
            goto label_1940b0;
        }
    }
    ctx->pc = 0x194094u;
    // 0x194094: 0x3c056170  lui         $a1, 0x6170
    ctx->pc = 0x194094u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24944 << 16));
    // 0x194098: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x194098u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19409c: 0x34a57273  ori         $a1, $a1, 0x7273
    ctx->pc = 0x19409cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29299);
    // 0x1940a0: 0xc064a88  jal         func_192A20
    ctx->pc = 0x1940A0u;
    SET_GPR_U32(ctx, 31, 0x1940A8u);
    ctx->pc = 0x1940A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1940A0u;
    // 0x1940a4: 0x37a6000c  ori         $a2, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x192A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192A20u, 0x1940A0u, 0x1940A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1940A8u;
label_1940a8:
    // 0x1940a8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1940a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1940ac: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x1940acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_1940b0:
    // 0x1940b0: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1940B0u;
    {
        const bool branch_taken_0x1940b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1940B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1940B0u;
        // 0x1940b4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1940b0) {
            ctx->pc = 0x1940D0u;
            goto label_1940d0;
        }
    }
    ctx->pc = 0x1940B8u;
    // 0x1940b8: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1940B8u;
    {
        const bool branch_taken_0x1940b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1940b8) {
            ctx->pc = 0x1940BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1940B8u;
            // 0x1940bc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1940C0u;
            goto label_1940c0;
        }
    }
    ctx->pc = 0x1940C0u;
label_1940c0:
    // 0x1940c0: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x1940c0u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1940c4: 0x1012  mflo        $v0
    ctx->pc = 0x1940c4u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1940c8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1940C8u;
    {
        const bool branch_taken_0x1940c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1940CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1940C8u;
        // 0x1940cc: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1940c8) {
            ctx->pc = 0x1940D4u;
            goto label_1940d4;
        }
    }
    ctx->pc = 0x1940D0u;
label_1940d0:
    // 0x1940d0: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1940d0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1940d4:
    // 0x1940d4: 0x8fa3000c  lw          $v1, 0xC($sp)
    ctx->pc = 0x1940d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x1940d8: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1940D8u;
    {
        const bool branch_taken_0x1940d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1940DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1940D8u;
        // 0x1940dc: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1940d8) {
            ctx->pc = 0x1940F8u;
            goto label_1940f8;
        }
    }
    ctx->pc = 0x1940E0u;
    // 0x1940e0: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1940E0u;
    {
        const bool branch_taken_0x1940e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1940e0) {
            ctx->pc = 0x1940E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1940E0u;
            // 0x1940e4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1940E8u;
            goto label_1940e8;
        }
    }
    ctx->pc = 0x1940E8u;
label_1940e8:
    // 0x1940e8: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x1940e8u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1940ec: 0x1012  mflo        $v0
    ctx->pc = 0x1940ecu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1940f0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1940F0u;
    {
        const bool branch_taken_0x1940f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1940F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1940F0u;
        // 0x1940f4: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1940f0) {
            ctx->pc = 0x1940FCu;
            goto label_1940fc;
        }
    }
    ctx->pc = 0x1940F8u;
label_1940f8:
    // 0x1940f8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1940f8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1940fc:
    // 0x1940fc: 0x1860001a  blez        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x1940FCu;
    {
        const bool branch_taken_0x1940fc = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x194100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1940FCu;
        // 0x194100: 0x8f90d6d8  lw          $s0, -0x2928($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1940fc) {
            ctx->pc = 0x194168u;
            goto label_194168;
        }
    }
    ctx->pc = 0x194104u;
    // 0x194104: 0xc0649ca  jal         func_192728
    ctx->pc = 0x194104u;
    SET_GPR_U32(ctx, 31, 0x19410Cu);
    ctx->pc = 0x194108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194104u;
    // 0x194108: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192728u, 0x194104u, 0x19410Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19410Cu;
label_19410c:
    // 0x19410c: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x19410cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x194110: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x194110u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x194114: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x194114u;
    {
        const bool branch_taken_0x194114 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x194118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194114u;
        // 0x194118: 0x8f82d6d8  lw          $v0, -0x2928($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194114) {
            ctx->pc = 0x194138u;
            goto label_194138;
        }
    }
    ctx->pc = 0x19411Cu;
    // 0x19411c: 0x2405009c  addiu       $a1, $zero, 0x9C
    ctx->pc = 0x19411cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 156));
    // 0x194120: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x194120u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x194124: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x194124u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194128: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x194128u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x19412c: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x19412Cu;
    SET_GPR_U32(ctx, 31, 0x194134u);
    ctx->pc = 0x194130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19412Cu;
    // 0x194130: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x19412Cu, 0x194134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194134u;
label_194134:
    // 0x194134: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x194134u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_194138:
    // 0x194138: 0xc0649ca  jal         func_192728
    ctx->pc = 0x194138u;
    SET_GPR_U32(ctx, 31, 0x194140u);
    ctx->pc = 0x19413Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194138u;
    // 0x19413c: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192728u, 0x194138u, 0x194140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194140u;
label_194140:
    // 0x194140: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x194140u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x194144: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x194144u;
    {
        const bool branch_taken_0x194144 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x194148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194144u;
        // 0x194148: 0x8f82d6d8  lw          $v0, -0x2928($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194144) {
            ctx->pc = 0x194168u;
            goto label_194168;
        }
    }
    ctx->pc = 0x19414Cu;
    // 0x19414c: 0x2405009e  addiu       $a1, $zero, 0x9E
    ctx->pc = 0x19414cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 158));
    // 0x194150: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x194150u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x194154: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x194154u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194158: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x194158u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x19415c: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x19415Cu;
    SET_GPR_U32(ctx, 31, 0x194164u);
    ctx->pc = 0x194160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19415Cu;
    // 0x194160: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x19415Cu, 0x194164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194164u;
label_194164:
    // 0x194164: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x194164u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_194168:
    // 0x194168: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x194168u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x19416c: 0x1840001a  blez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x19416Cu;
    {
        const bool branch_taken_0x19416c = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x194170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19416Cu;
        // 0x194170: 0x8f90d6d8  lw          $s0, -0x2928($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19416c) {
            ctx->pc = 0x1941D8u;
            goto label_1941d8;
        }
    }
    ctx->pc = 0x194174u;
    // 0x194174: 0xc0649ca  jal         func_192728
    ctx->pc = 0x194174u;
    SET_GPR_U32(ctx, 31, 0x19417Cu);
    ctx->pc = 0x194178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194174u;
    // 0x194178: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192728u, 0x194174u, 0x19417Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19417Cu;
label_19417c:
    // 0x19417c: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x19417cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x194180: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x194180u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x194184: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x194184u;
    {
        const bool branch_taken_0x194184 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x194188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194184u;
        // 0x194188: 0x8f82d6d8  lw          $v0, -0x2928($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194184) {
            ctx->pc = 0x1941A8u;
            goto label_1941a8;
        }
    }
    ctx->pc = 0x19418Cu;
    // 0x19418c: 0x2405009c  addiu       $a1, $zero, 0x9C
    ctx->pc = 0x19418cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 156));
    // 0x194190: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x194190u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x194194: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x194194u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194198: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x194198u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x19419c: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x19419Cu;
    SET_GPR_U32(ctx, 31, 0x1941A4u);
    ctx->pc = 0x1941A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19419Cu;
    // 0x1941a0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x19419Cu, 0x1941A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1941A4u;
label_1941a4:
    // 0x1941a4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1941a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1941a8:
    // 0x1941a8: 0xc0649ca  jal         func_192728
    ctx->pc = 0x1941A8u;
    SET_GPR_U32(ctx, 31, 0x1941B0u);
    ctx->pc = 0x1941ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1941A8u;
    // 0x1941ac: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192728u, 0x1941A8u, 0x1941B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1941B0u;
label_1941b0:
    // 0x1941b0: 0x282102a  slt         $v0, $s4, $v0
    ctx->pc = 0x1941b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1941b4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1941B4u;
    {
        const bool branch_taken_0x1941b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1941B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1941B4u;
        // 0x1941b8: 0x8f82d6d8  lw          $v0, -0x2928($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1941b4) {
            ctx->pc = 0x1941D8u;
            goto label_1941d8;
        }
    }
    ctx->pc = 0x1941BCu;
    // 0x1941bc: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1941bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1941c0: 0x2405009e  addiu       $a1, $zero, 0x9E
    ctx->pc = 0x1941c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 158));
    // 0x1941c4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1941c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1941c8: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1941c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1941cc: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x1941CCu;
    SET_GPR_U32(ctx, 31, 0x1941D4u);
    ctx->pc = 0x1941D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1941CCu;
    // 0x1941d0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x1941CCu, 0x1941D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1941D4u;
label_1941d4:
    // 0x1941d4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1941d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1941d8:
    // 0x1941d8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1941d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1941dc: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x1941dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1941e0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x1941e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1941e4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x1941e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1941e8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1941e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1941ec: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x1941ecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1941f0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1941f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1941f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1941F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1941F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1941F4u;
        // 0x1941f8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1941F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1941FCu;
}
