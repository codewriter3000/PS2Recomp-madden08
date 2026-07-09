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

// Function: FUN_00574828
// Address: 0x574828 - 0x574ab8
void FUN_00574828_0x574828(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00574828_0x574828");
#endif

    switch (ctx->pc) {
        case 0x57487cu: goto label_57487c;
        case 0x5748f0u: goto label_5748f0;
        case 0x5748f8u: goto label_5748f8;
        case 0x574918u: goto label_574918;
        case 0x574930u: goto label_574930;
        case 0x574938u: goto label_574938;
        case 0x574990u: goto label_574990;
        case 0x574998u: goto label_574998;
        case 0x5749b4u: goto label_5749b4;
        case 0x5749d0u: goto label_5749d0;
        case 0x5749e0u: goto label_5749e0;
        case 0x574a2cu: goto label_574a2c;
        case 0x574a44u: goto label_574a44;
        case 0x574a78u: goto label_574a78;
        case 0x574a84u: goto label_574a84;
        default: break;
    }

    ctx->pc = 0x574828u;

    // 0x574828: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x574828u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x57482c: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x57482cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x574830: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x574830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x574834: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x574834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x574838: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x574838u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57483c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x57483cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x574840: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x574840u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x574844: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x574844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x574848: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x574848u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57484c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x57484cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x574850: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x574850u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x574854: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x574854u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x574858: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x574858u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57485c: 0x92110001  lbu         $s1, 0x1($s0)
    ctx->pc = 0x57485cu;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x574860: 0x12800004  beqz        $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x574860u;
    {
        const bool branch_taken_0x574860 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x574864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x574860u;
        // 0x574864: 0x92150002  lbu         $s5, 0x2($s0) (Delay Slot)
        SET_GPR_U32(ctx, 21, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x574860) {
            ctx->pc = 0x574874u;
            goto label_574874;
        }
    }
    ctx->pc = 0x574868u;
    // 0x574868: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x574868u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x57486c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x57486cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x574870: 0x29c02  srl         $s3, $v0, 16
    ctx->pc = 0x574870u;
    SET_GPR_S32(ctx, 19, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
label_574874:
    // 0x574874: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x574874u;
    SET_GPR_U32(ctx, 31, 0x57487Cu);
    ctx->pc = 0x574878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x574874u;
    // 0x574878: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x574874u, 0x57487Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57487Cu;
label_57487c:
    // 0x57487c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x57487cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x574880: 0x10430074  beq         $v0, $v1, . + 4 + (0x74 << 2)
    ctx->pc = 0x574880u;
    {
        const bool branch_taken_0x574880 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x574884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x574880u;
        // 0x574884: 0x240405ac  addiu       $a0, $zero, 0x5AC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1452));
        ctx->in_delay_slot = false;
        if (branch_taken_0x574880) {
            ctx->pc = 0x574A54u;
            goto label_574a54;
        }
    }
    ctx->pc = 0x574888u;
    // 0x574888: 0x24030084  addiu       $v1, $zero, 0x84
    ctx->pc = 0x574888u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x57488c: 0x2241018  mult        $v0, $s1, $a0
    ctx->pc = 0x57488cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x574890: 0x2a31818  mult        $v1, $s5, $v1
    ctx->pc = 0x574890u;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x574894: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x574894u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x574898: 0x522021  addu        $a0, $v0, $s2
    ctx->pc = 0x574898u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x57489c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x57489cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5748a0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x5748a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x5748a4: 0x2621018  mult        $v0, $s3, $v0
    ctx->pc = 0x5748a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5748a8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5748a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5748ac: 0x8c430044  lw          $v1, 0x44($v0)
    ctx->pc = 0x5748acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
    // 0x5748b0: 0x1065003b  beq         $v1, $a1, . + 4 + (0x3B << 2)
    ctx->pc = 0x5748B0u;
    {
        const bool branch_taken_0x5748b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x5748B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5748B0u;
        // 0x5748b4: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5748b0) {
            ctx->pc = 0x5749A0u;
            goto label_5749a0;
        }
    }
    ctx->pc = 0x5748B8u;
    // 0x5748b8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5748B8u;
    {
        const bool branch_taken_0x5748b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5748BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5748B8u;
        // 0x5748bc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5748b8) {
            ctx->pc = 0x5748D0u;
            goto label_5748d0;
        }
    }
    ctx->pc = 0x5748C0u;
    // 0x5748c0: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5748C0u;
    {
        const bool branch_taken_0x5748c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5748C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5748C0u;
        // 0x5748c4: 0x8f84a688  lw          $a0, -0x5978($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5748c0) {
            ctx->pc = 0x5748E4u;
            goto label_5748e4;
        }
    }
    ctx->pc = 0x5748C8u;
    // 0x5748c8: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x5748C8u;
    {
        const bool branch_taken_0x5748c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5748CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5748C8u;
        // 0x5748cc: 0x2404002d  addiu       $a0, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5748c8) {
            ctx->pc = 0x5749D4u;
            goto label_5749d4;
        }
    }
    ctx->pc = 0x5748D0u;
label_5748d0:
    // 0x5748d0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x5748d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5748d4: 0x10620039  beq         $v1, $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x5748D4u;
    {
        const bool branch_taken_0x5748d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5748D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5748D4u;
        // 0x5748d8: 0x2404002d  addiu       $a0, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5748d4) {
            ctx->pc = 0x5749BCu;
            goto label_5749bc;
        }
    }
    ctx->pc = 0x5748DCu;
    // 0x5748dc: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x5748DCu;
    {
        const bool branch_taken_0x5748dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5748E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5748DCu;
        // 0x5748e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5748dc) {
            ctx->pc = 0x5749D8u;
            goto label_5749d8;
        }
    }
    ctx->pc = 0x5748E4u;
label_5748e4:
    // 0x5748e4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5748e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5748e8: 0xc1a0bc8  jal         func_682F20
    ctx->pc = 0x5748E8u;
    SET_GPR_U32(ctx, 31, 0x5748F0u);
    ctx->pc = 0x5748ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5748E8u;
    // 0x5748ec: 0x2406003b  addiu       $a2, $zero, 0x3B (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682F20u, 0x5748E8u, 0x5748F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5748F0u;
label_5748f0:
    // 0x5748f0: 0xc15cf2a  jal         func_573CA8
    ctx->pc = 0x5748F0u;
    SET_GPR_U32(ctx, 31, 0x5748F8u);
    ctx->pc = 0x5748F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5748F0u;
    // 0x5748f4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x573CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x573CA8u, 0x5748F0u, 0x5748F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5748F8u;
label_5748f8:
    // 0x5748f8: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5748F8u;
    {
        const bool branch_taken_0x5748f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5748f8) {
            ctx->pc = 0x574930u;
            goto label_574930;
        }
    }
    ctx->pc = 0x574900u;
    // 0x574900: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x574900u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x574904: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x574904u;
    {
        const bool branch_taken_0x574904 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x574904) {
            ctx->pc = 0x574930u;
            goto label_574930;
        }
    }
    ctx->pc = 0x57490Cu;
    // 0x57490c: 0x90440001  lbu         $a0, 0x1($v0)
    ctx->pc = 0x57490cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x574910: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x574910u;
    SET_GPR_U32(ctx, 31, 0x574918u);
    ctx->pc = 0x574914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x574910u;
    // 0x574914: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x574910u, 0x574918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x574918u;
label_574918:
    // 0x574918: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x574918u;
    {
        const bool branch_taken_0x574918 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x574918) {
            ctx->pc = 0x574930u;
            goto label_574930;
        }
    }
    ctx->pc = 0x574920u;
    // 0x574920: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x574920u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x574924: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x574924u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x574928: 0xc1c0f30  jal         func_703CC0
    ctx->pc = 0x574928u;
    SET_GPR_U32(ctx, 31, 0x574930u);
    ctx->pc = 0x703CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703CC0u, 0x574928u, 0x574930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x574930u;
label_574930:
    // 0x574930: 0xc123cec  jal         func_48F3B0
    ctx->pc = 0x574930u;
    SET_GPR_U32(ctx, 31, 0x574938u);
    ctx->pc = 0x48F3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F3B0u, 0x574930u, 0x574938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x574938u;
label_574938:
    // 0x574938: 0x24030043  addiu       $v1, $zero, 0x43
    ctx->pc = 0x574938u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    // 0x57493c: 0x24070084  addiu       $a3, $zero, 0x84
    ctx->pc = 0x57493cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x574940: 0xa443001c  sh          $v1, 0x1C($v0)
    ctx->pc = 0x574940u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x574944: 0x2a73818  mult        $a3, $s5, $a3
    ctx->pc = 0x574944u;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x574948: 0x240305ac  addiu       $v1, $zero, 0x5AC
    ctx->pc = 0x574948u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1452));
    // 0x57494c: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x57494cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x574950: 0xc60001b0  lwc1        $f0, 0x1B0($s0)
    ctx->pc = 0x574950u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x574954: 0x2232018  mult        $a0, $s1, $v1
    ctx->pc = 0x574954u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x574958: 0x2663018  mult        $a2, $s3, $a2
    ctx->pc = 0x574958u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x57495c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x57495cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x574960: 0xe4400010  swc1        $f0, 0x10($v0)
    ctx->pc = 0x574960u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 16), bits); }
    // 0x574964: 0xc60001b4  lwc1        $f0, 0x1B4($s0)
    ctx->pc = 0x574964u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x574968: 0x921821  addu        $v1, $a0, $s2
    ctx->pc = 0x574968u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x57496c: 0xe33821  addu        $a3, $a3, $v1
    ctx->pc = 0x57496cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x574970: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x574970u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x574974: 0xe4400014  swc1        $f0, 0x14($v0)
    ctx->pc = 0x574974u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 20), bits); }
    // 0x574978: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x574978u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x57497c: 0x8cc30040  lw          $v1, 0x40($a2)
    ctx->pc = 0x57497cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 64)));
    // 0x574980: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x574980u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x574984: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x574984u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x574988: 0xc14df54  jal         func_537D50
    ctx->pc = 0x574988u;
    SET_GPR_U32(ctx, 31, 0x574990u);
    ctx->pc = 0x57498Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x574988u;
    // 0x57498c: 0xac430004  sw          $v1, 0x4($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x574988u, 0x574990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x574990u;
label_574990:
    // 0x574990: 0xc123cb2  jal         func_48F2C8
    ctx->pc = 0x574990u;
    SET_GPR_U32(ctx, 31, 0x574998u);
    ctx->pc = 0x48F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2C8u, 0x574990u, 0x574998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x574998u;
label_574998:
    // 0x574998: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x574998u;
    {
        const bool branch_taken_0x574998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x57499Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x574998u;
        // 0x57499c: 0x2404002d  addiu       $a0, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        if (branch_taken_0x574998) {
            ctx->pc = 0x5749D4u;
            goto label_5749d4;
        }
    }
    ctx->pc = 0x5749A0u;
label_5749a0:
    // 0x5749a0: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5749a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5749a4: 0x8c847df8  lw          $a0, 0x7DF8($a0)
    ctx->pc = 0x5749a4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907DF8u));
    // 0x5749a8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5749a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5749ac: 0xc1a0bc8  jal         func_682F20
    ctx->pc = 0x5749ACu;
    SET_GPR_U32(ctx, 31, 0x5749B4u);
    ctx->pc = 0x5749B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5749ACu;
    // 0x5749b0: 0x2406003c  addiu       $a2, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682F20u, 0x5749ACu, 0x5749B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5749B4u;
label_5749b4:
    // 0x5749b4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5749B4u;
    {
        const bool branch_taken_0x5749b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5749B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5749B4u;
        // 0x5749b8: 0x2404002d  addiu       $a0, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5749b4) {
            ctx->pc = 0x5749D4u;
            goto label_5749d4;
        }
    }
    ctx->pc = 0x5749BCu;
label_5749bc:
    // 0x5749bc: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5749bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5749c0: 0x8c847df8  lw          $a0, 0x7DF8($a0)
    ctx->pc = 0x5749c0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907DF8u));
    // 0x5749c4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5749c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5749c8: 0xc1a0bc8  jal         func_682F20
    ctx->pc = 0x5749C8u;
    SET_GPR_U32(ctx, 31, 0x5749D0u);
    ctx->pc = 0x5749CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5749C8u;
    // 0x5749cc: 0x2406003d  addiu       $a2, $zero, 0x3D (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682F20u, 0x5749C8u, 0x5749D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5749D0u;
label_5749d0:
    // 0x5749d0: 0x2404002d  addiu       $a0, $zero, 0x2D
    ctx->pc = 0x5749d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
label_5749d4:
    // 0x5749d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5749d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5749d8:
    // 0x5749d8: 0xc1c46b4  jal         func_711AD0
    ctx->pc = 0x5749D8u;
    SET_GPR_U32(ctx, 31, 0x5749E0u);
    ctx->pc = 0x5749DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5749D8u;
    // 0x5749dc: 0x2406007f  addiu       $a2, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711AD0u, 0x5749D8u, 0x5749E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5749E0u;
label_5749e0:
    // 0x5749e0: 0x240305ac  addiu       $v1, $zero, 0x5AC
    ctx->pc = 0x5749e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1452));
    // 0x5749e4: 0x24040084  addiu       $a0, $zero, 0x84
    ctx->pc = 0x5749e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x5749e8: 0x2231018  mult        $v0, $s1, $v1
    ctx->pc = 0x5749e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5749ec: 0x2a42018  mult        $a0, $s5, $a0
    ctx->pc = 0x5749ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5749f0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5749f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5749f4: 0x521821  addu        $v1, $v0, $s2
    ctx->pc = 0x5749f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x5749f8: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x5749f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5749fc: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x5749fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x574a00: 0x2621018  mult        $v0, $s3, $v0
    ctx->pc = 0x574a00u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x574a04: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x574a04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x574a08: 0x8c430044  lw          $v1, 0x44($v0)
    ctx->pc = 0x574a08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
    // 0x574a0c: 0x1465000d  bne         $v1, $a1, . + 4 + (0xD << 2)
    ctx->pc = 0x574A0Cu;
    {
        const bool branch_taken_0x574a0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x574A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x574A0Cu;
        // 0x574a10: 0x241300ff  addiu       $s3, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x574a0c) {
            ctx->pc = 0x574A44u;
            goto label_574a44;
        }
    }
    ctx->pc = 0x574A14u;
    // 0x574a14: 0x92020008  lbu         $v0, 0x8($s0)
    ctx->pc = 0x574a14u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x574a18: 0x10530004  beq         $v0, $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x574A18u;
    {
        const bool branch_taken_0x574a18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        ctx->pc = 0x574A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x574A18u;
        // 0x574a1c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x574a18) {
            ctx->pc = 0x574A2Cu;
            goto label_574a2c;
        }
    }
    ctx->pc = 0x574A20u;
    // 0x574a20: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x574a20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x574a24: 0xc1d3eee  jal         func_74FBB8
    ctx->pc = 0x574A24u;
    SET_GPR_U32(ctx, 31, 0x574A2Cu);
    ctx->pc = 0x574A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x574A24u;
    // 0x574a28: 0x2406002d  addiu       $a2, $zero, 0x2D (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74FBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74FBB8u, 0x574A24u, 0x574A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x574A2Cu;
label_574a2c:
    // 0x574a2c: 0x92820008  lbu         $v0, 0x8($s4)
    ctx->pc = 0x574a2cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x574a30: 0x10530004  beq         $v0, $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x574A30u;
    {
        const bool branch_taken_0x574a30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        ctx->pc = 0x574A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x574A30u;
        // 0x574a34: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x574a30) {
            ctx->pc = 0x574A44u;
            goto label_574a44;
        }
    }
    ctx->pc = 0x574A38u;
    // 0x574a38: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x574a38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x574a3c: 0xc1d3eee  jal         func_74FBB8
    ctx->pc = 0x574A3Cu;
    SET_GPR_U32(ctx, 31, 0x574A44u);
    ctx->pc = 0x574A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x574A3Cu;
    // 0x574a40: 0x2406002d  addiu       $a2, $zero, 0x2D (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74FBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74FBB8u, 0x574A3Cu, 0x574A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x574A44u;
label_574a44:
    // 0x574a44: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x574a44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
    // 0x574a48: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x574a48u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x574a4c: 0x0  nop
    ctx->pc = 0x574a4cu;
    // NOP
    // 0x574a50: 0xe6400008  swc1        $f0, 0x8($s2)
    ctx->pc = 0x574a50u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
label_574a54:
    // 0x574a54: 0x240205ac  addiu       $v0, $zero, 0x5AC
    ctx->pc = 0x574a54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1452));
    // 0x574a58: 0x24030084  addiu       $v1, $zero, 0x84
    ctx->pc = 0x574a58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x574a5c: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x574a5cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x574a60: 0x2a31818  mult        $v1, $s5, $v1
    ctx->pc = 0x574a60u;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x574a64: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x574a64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x574a68: 0x24420040  addiu       $v0, $v0, 0x40
    ctx->pc = 0x574a68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x574a6c: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x574a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x574a70: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x574a70u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x574a74: 0x0  nop
    ctx->pc = 0x574a74u;
    // NOP
label_574a78:
    // 0x574a78: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x574a78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x574a7c: 0xc15cdfc  jal         func_5737F0
    ctx->pc = 0x574A7Cu;
    SET_GPR_U32(ctx, 31, 0x574A84u);
    ctx->pc = 0x574A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x574A7Cu;
    // 0x574a80: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5737F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5737F0u, 0x574A7Cu, 0x574A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x574A84u;
label_574a84:
    // 0x574a84: 0x2e22000b  sltiu       $v0, $s1, 0xB
    ctx->pc = 0x574a84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x574a88: 0x0  nop
    ctx->pc = 0x574a88u;
    // NOP
    // 0x574a8c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x574A8Cu;
    {
        const bool branch_taken_0x574a8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x574A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x574A8Cu;
        // 0x574a90: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x574a8c) {
            ctx->pc = 0x574A78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_574a78;
        }
    }
    ctx->pc = 0x574A94u;
    // 0x574a94: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x574a94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x574a98: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x574a98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x574a9c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x574a9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x574aa0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x574aa0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x574aa4: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x574aa4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x574aa8: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x574aa8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x574aac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x574aacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x574ab0: 0x3e00008  jr          $ra
    ctx->pc = 0x574AB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x574AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x574AB0u;
        // 0x574ab4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x574AB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x574AB8u;
}
