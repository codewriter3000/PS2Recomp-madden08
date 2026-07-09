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

// Function: FUN_007fe470
// Address: 0x7fe470 - 0x7fe5c8
void FUN_007fe470_0x7fe470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007fe470_0x7fe470");
#endif

    switch (ctx->pc) {
        case 0x7fe4ecu: goto label_7fe4ec;
        case 0x7fe514u: goto label_7fe514;
        case 0x7fe530u: goto label_7fe530;
        default: break;
    }

    ctx->pc = 0x7fe470u;

    // 0x7fe470: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x7fe470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x7fe474: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7fe474u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7fe478: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x7fe478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x7fe47c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x7fe47cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x7fe480: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x7fe480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x7fe484: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7fe484u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fe488: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x7fe488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x7fe48c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x7fe48cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x7fe490: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x7fe490u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fe494: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7fe494u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7fe498: 0x2454d850  addiu       $s4, $v0, -0x27B0
    ctx->pc = 0x7fe498u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957136));
    // 0x7fe49c: 0x8c43d850  lw          $v1, -0x27B0($v0)
    ctx->pc = 0x7fe49cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x95D850u));
    // 0x7fe4a0: 0x8e8c0008  lw          $t4, 0x8($s4)
    ctx->pc = 0x7fe4a0u;
    SET_GPR_S32(ctx, 12, (int32_t)FAST_READ32(0x95D858u));
    // 0x7fe4a4: 0x8e82000c  lw          $v0, 0xC($s4)
    ctx->pc = 0x7fe4a4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x95D85Cu));
    // 0x7fe4a8: 0x1831818  mult        $v1, $t4, $v1
    ctx->pc = 0x7fe4a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7fe4ac: 0xffa600b0  sd          $a2, 0xB0($sp)
    ctx->pc = 0x7fe4acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 6));
    // 0x7fe4b0: 0xffa700b8  sd          $a3, 0xB8($sp)
    ctx->pc = 0x7fe4b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 184), GPR_U64(ctx, 7));
    // 0x7fe4b4: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x7fe4b4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x7fe4b8: 0xffa800c0  sd          $t0, 0xC0($sp)
    ctx->pc = 0x7fe4b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 8));
    // 0x7fe4bc: 0xffa900c8  sd          $t1, 0xC8($sp)
    ctx->pc = 0x7fe4bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 200), GPR_U64(ctx, 9));
    // 0x7fe4c0: 0x439021  addu        $s2, $v0, $v1
    ctx->pc = 0x7fe4c0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7fe4c4: 0xffaa00d0  sd          $t2, 0xD0($sp)
    ctx->pc = 0x7fe4c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 10));
    // 0x7fe4c8: 0xffab00d8  sd          $t3, 0xD8($sp)
    ctx->pc = 0x7fe4c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 216), GPR_U64(ctx, 11));
    // 0x7fe4cc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7fe4ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fe4d0: 0xe7ac00a0  swc1        $f12, 0xA0($sp)
    ctx->pc = 0x7fe4d0u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x7fe4d4: 0x26500038  addiu       $s0, $s2, 0x38
    ctx->pc = 0x7fe4d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 56));
    // 0x7fe4d8: 0xe7ae00a4  swc1        $f14, 0xA4($sp)
    ctx->pc = 0x7fe4d8u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 164), bits); }
    // 0x7fe4dc: 0xe7b000a8  swc1        $f16, 0xA8($sp)
    ctx->pc = 0x7fe4dcu;
    { float f = ctx->f[16]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
    // 0x7fe4e0: 0xe7b200ac  swc1        $f18, 0xAC($sp)
    ctx->pc = 0x7fe4e0u;
    { float f = ctx->f[18]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 172), bits); }
    // 0x7fe4e4: 0xc1ff9ae  jal         func_7FE6B8
    ctx->pc = 0x7FE4E4u;
    SET_GPR_U32(ctx, 31, 0x7FE4ECu);
    ctx->pc = 0x7FE4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FE4E4u;
    // 0x7fe4e8: 0xae8c0008  sw          $t4, 0x8($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE6B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE6B8u, 0x7FE4E4u, 0x7FE4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FE4ECu;
label_7fe4ec:
    // 0x7fe4ec: 0x3b3980a  movz        $s3, $sp, $s3
    ctx->pc = 0x7fe4ecu;
    if (GPR_U64(ctx, 19) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 29));
    // 0x7fe4f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7fe4f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fe4f4: 0xae600004  sw          $zero, 0x4($s3)
    ctx->pc = 0x7fe4f4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 0));
    // 0x7fe4f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7fe4f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fe4fc: 0xae600008  sw          $zero, 0x8($s3)
    ctx->pc = 0x7fe4fcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 0));
    // 0x7fe500: 0xa6600000  sh          $zero, 0x0($s3)
    ctx->pc = 0x7fe500u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x7fe504: 0xa6600002  sh          $zero, 0x2($s3)
    ctx->pc = 0x7fe504u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 2), (uint16_t)GPR_U32(ctx, 0));
    // 0x7fe508: 0xae110024  sw          $s1, 0x24($s0)
    ctx->pc = 0x7fe508u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 17));
    // 0x7fe50c: 0xc200600  jal         func_801800
    ctx->pc = 0x7FE50Cu;
    SET_GPR_U32(ctx, 31, 0x7FE514u);
    ctx->pc = 0x7FE510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FE50Cu;
    // 0x7fe510: 0xae00008c  sw          $zero, 0x8C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 140), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x801800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x801800u, 0x7FE50Cu, 0x7FE514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FE514u;
label_7fe514:
    // 0x7fe514: 0x27a200b0  addiu       $v0, $sp, 0xB0
    ctx->pc = 0x7fe514u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x7fe518: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7fe518u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fe51c: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x7fe51cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x7fe520: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7fe520u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fe524: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x7fe524u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7fe528: 0xc200372  jal         func_800DC8
    ctx->pc = 0x7FE528u;
    SET_GPR_U32(ctx, 31, 0x7FE530u);
    ctx->pc = 0x7FE52Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FE528u;
    // 0x7fe52c: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x800DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x800DC8u, 0x7FE528u, 0x7FE530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FE530u;
label_7fe530:
    // 0x7fe530: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x7fe530u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x7fe534: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x7fe534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7fe538: 0x1062001a  beq         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x7FE538u;
    {
        const bool branch_taken_0x7fe538 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7FE53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE538u;
        // 0x7fe53c: 0x26840010  addiu       $a0, $s4, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fe538) {
            ctx->pc = 0x7FE5A4u;
            goto label_7fe5a4;
        }
    }
    ctx->pc = 0x7FE540u;
    // 0x7fe540: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x7fe540u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
    // 0x7fe544: 0x8e430018  lw          $v1, 0x18($s2)
    ctx->pc = 0x7fe544u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x7fe548: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x7fe548u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x7fe54c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x7fe54cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7fe550: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x7fe550u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
    // 0x7fe554: 0x8e430020  lw          $v1, 0x20($s2)
    ctx->pc = 0x7fe554u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x7fe558: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7FE558u;
    {
        const bool branch_taken_0x7fe558 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FE55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE558u;
        // 0x7fe55c: 0x26840020  addiu       $a0, $s4, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fe558) {
            ctx->pc = 0x7FE570u;
            goto label_7fe570;
        }
    }
    ctx->pc = 0x7FE560u;
    // 0x7fe560: 0x8e430018  lw          $v1, 0x18($s2)
    ctx->pc = 0x7fe560u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x7fe564: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x7fe564u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x7fe568: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x7fe568u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7fe56c: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x7fe56cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
label_7fe570:
    // 0x7fe570: 0x26860030  addiu       $a2, $s4, 0x30
    ctx->pc = 0x7fe570u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 48));
    // 0x7fe574: 0x8e450024  lw          $a1, 0x24($s2)
    ctx->pc = 0x7fe574u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x7fe578: 0x8cc30008  lw          $v1, 0x8($a2)
    ctx->pc = 0x7fe578u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x7fe57c: 0x26870040  addiu       $a3, $s4, 0x40
    ctx->pc = 0x7fe57cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 20), 64));
    // 0x7fe580: 0x8ce40008  lw          $a0, 0x8($a3)
    ctx->pc = 0x7fe580u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x7fe584: 0x8e820008  lw          $v0, 0x8($s4)
    ctx->pc = 0x7fe584u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x7fe588: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x7fe588u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x7fe58c: 0xacc30008  sw          $v1, 0x8($a2)
    ctx->pc = 0x7fe58cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 3));
    // 0x7fe590: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x7fe590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x7fe594: 0x8e430030  lw          $v1, 0x30($s2)
    ctx->pc = 0x7fe594u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
    // 0x7fe598: 0xae820008  sw          $v0, 0x8($s4)
    ctx->pc = 0x7fe598u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 2));
    // 0x7fe59c: 0x832023  subu        $a0, $a0, $v1
    ctx->pc = 0x7fe59cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x7fe5a0: 0xace40008  sw          $a0, 0x8($a3)
    ctx->pc = 0x7fe5a0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 4));
label_7fe5a4:
    // 0x7fe5a4: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x7fe5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x7fe5a8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x7fe5a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7fe5ac: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x7fe5acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7fe5b0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x7fe5b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7fe5b4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x7fe5b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7fe5b8: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x7fe5b8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7fe5bc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7fe5bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7fe5c0: 0x3e00008  jr          $ra
    ctx->pc = 0x7FE5C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7FE5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE5C0u;
        // 0x7fe5c4: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FE5C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7FE5C8u;
}
