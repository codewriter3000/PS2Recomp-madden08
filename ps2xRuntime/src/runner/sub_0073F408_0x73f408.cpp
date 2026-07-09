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

// Function: sub_0073F408
// Address: 0x73f408 - 0x73f5e8
void sub_0073F408_0x73f408(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0073F408_0x73f408");
#endif

    switch (ctx->pc) {
        case 0x73f420u: goto label_73f420;
        case 0x73f428u: goto label_73f428;
        case 0x73f45cu: goto label_73f45c;
        case 0x73f498u: goto label_73f498;
        default: break;
    }

    ctx->pc = 0x73f408u;

    // 0x73f408: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x73f408u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x73f40c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x73f40cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x73f410: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x73f410u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x73f414: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x73f414u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73f418: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x73F418u;
    SET_GPR_U32(ctx, 31, 0x73F420u);
    ctx->pc = 0x73F41Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73F418u;
    // 0x73f41c: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x73F418u, 0x73F420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73F420u;
label_73f420:
    // 0x73f420: 0xc12688e  jal         func_49A238
    ctx->pc = 0x73F420u;
    SET_GPR_U32(ctx, 31, 0x73F428u);
    ctx->pc = 0x73F424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73F420u;
    // 0x73f424: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A238u, 0x73F420u, 0x73F428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73F428u;
label_73f428:
    // 0x73f428: 0x27a30028  addiu       $v1, $sp, 0x28
    ctx->pc = 0x73f428u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x73f42c: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x73f42cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x73f430: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x73f430u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x73f434: 0x24a5a6e0  addiu       $a1, $a1, -0x5920
    ctx->pc = 0x73f434u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944480));
    // 0x73f438: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x73f438u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x73f43c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x73f43cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73f440: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x73f440u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x73f444: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x73f444u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x73f448: 0x27a80018  addiu       $t0, $sp, 0x18
    ctx->pc = 0x73f448u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x73f44c: 0x27a9001c  addiu       $t1, $sp, 0x1C
    ctx->pc = 0x73f44cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x73f450: 0x27aa0020  addiu       $t2, $sp, 0x20
    ctx->pc = 0x73f450u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x73f454: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x73F454u;
    SET_GPR_U32(ctx, 31, 0x73F45Cu);
    ctx->pc = 0x73F458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73F454u;
    // 0x73f458: 0x27ab0024  addiu       $t3, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x73F454u, 0x73F45Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73F45Cu;
label_73f45c:
    // 0x73f45c: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x73f45cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x73f460: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x73F460u;
    {
        const bool branch_taken_0x73f460 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x73F464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F460u;
        // 0x73f464: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73f460) {
            ctx->pc = 0x73F488u;
            goto label_73f488;
        }
    }
    ctx->pc = 0x73F468u;
    // 0x73f468: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x73f468u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x73f46c: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x73f46cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x73f470: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x73f470u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x73f474: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x73f474u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x73f478: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x73f478u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x73f47c: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x73f47cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x73f480: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x73f480u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x73f484: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x73f484u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_73f488:
    // 0x73f488: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x73F488u;
    {
        const bool branch_taken_0x73f488 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73F48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F488u;
        // 0x73f48c: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73f488) {
            ctx->pc = 0x73F4ACu;
            goto label_73f4ac;
        }
    }
    ctx->pc = 0x73F490u;
    // 0x73f490: 0xc176574  jal         func_5D95D0
    ctx->pc = 0x73F490u;
    SET_GPR_U32(ctx, 31, 0x73F498u);
    ctx->pc = 0x5D95D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D95D0u, 0x73F490u, 0x73F498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73F498u;
label_73f498:
    // 0x73f498: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x73F498u;
    {
        const bool branch_taken_0x73f498 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73F49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F498u;
        // 0x73f49c: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73f498) {
            ctx->pc = 0x73F4A8u;
            goto label_73f4a8;
        }
    }
    ctx->pc = 0x73F4A0u;
    // 0x73f4a0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x73f4a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x73f4a4: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x73f4a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
label_73f4a8:
    // 0x73f4a8: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x73f4a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_73f4ac:
    // 0x73f4ac: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x73f4acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x73f4b0: 0x8fa50024  lw          $a1, 0x24($sp)
    ctx->pc = 0x73f4b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x73f4b4: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x73f4b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x73f4b8: 0x2ca30003  sltiu       $v1, $a1, 0x3
    ctx->pc = 0x73f4b8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x73f4bc: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x73F4BCu;
    {
        const bool branch_taken_0x73f4bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x73F4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F4BCu;
        // 0x73f4c0: 0xafa20020  sw          $v0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73f4bc) {
            ctx->pc = 0x73F4CCu;
            goto label_73f4cc;
        }
    }
    ctx->pc = 0x73F4C4u;
    // 0x73f4c4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x73F4C4u;
    {
        const bool branch_taken_0x73f4c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73F4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F4C4u;
        // 0x73f4c8: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73f4c4) {
            ctx->pc = 0x73F504u;
            goto label_73f504;
        }
    }
    ctx->pc = 0x73F4CCu;
label_73f4cc:
    // 0x73f4cc: 0x45001b  divu        $zero, $v0, $a1
    ctx->pc = 0x73f4ccu;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x73f4d0: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x73F4D0u;
    {
        const bool branch_taken_0x73f4d0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x73f4d0) {
            ctx->pc = 0x73F4D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73F4D0u;
            // 0x73f4d4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x73F4D8u;
            goto label_73f4d8;
        }
    }
    ctx->pc = 0x73F4D8u;
label_73f4d8:
    // 0x73f4d8: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x73f4d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x73f4dc: 0x2012  mflo        $a0
    ctx->pc = 0x73f4dcu;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x73f4e0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x73F4E0u;
    {
        const bool branch_taken_0x73f4e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73F4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F4E0u;
        // 0x73f4e4: 0xafa40020  sw          $a0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73f4e0) {
            ctx->pc = 0x73F504u;
            goto label_73f504;
        }
    }
    ctx->pc = 0x73F4E8u;
    // 0x73f4e8: 0x2c820032  sltiu       $v0, $a0, 0x32
    ctx->pc = 0x73f4e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x73f4ec: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x73F4ECu;
    {
        const bool branch_taken_0x73f4ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73F4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F4ECu;
        // 0x73f4f0: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73f4ec) {
            ctx->pc = 0x73F4FCu;
            goto label_73f4fc;
        }
    }
    ctx->pc = 0x73F4F4u;
    // 0x73f4f4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x73F4F4u;
    {
        const bool branch_taken_0x73f4f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73F4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F4F4u;
        // 0x73f4f8: 0x34420020  ori         $v0, $v0, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x73f4f4) {
            ctx->pc = 0x73F500u;
            goto label_73f500;
        }
    }
    ctx->pc = 0x73F4FCu;
label_73f4fc:
    // 0x73f4fc: 0x34420040  ori         $v0, $v0, 0x40
    ctx->pc = 0x73f4fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
label_73f500:
    // 0x73f500: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x73f500u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_73f504:
    // 0x73f504: 0x8fa50014  lw          $a1, 0x14($sp)
    ctx->pc = 0x73f504u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x73f508: 0x2ca20006  sltiu       $v0, $a1, 0x6
    ctx->pc = 0x73f508u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x73f50c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x73F50Cu;
    {
        const bool branch_taken_0x73f50c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73F510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F50Cu;
        // 0x73f510: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73f50c) {
            ctx->pc = 0x73F51Cu;
            goto label_73f51c;
        }
    }
    ctx->pc = 0x73F514u;
    // 0x73f514: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x73F514u;
    {
        const bool branch_taken_0x73f514 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73F518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F514u;
        // 0x73f518: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73f514) {
            ctx->pc = 0x73F56Cu;
            goto label_73f56c;
        }
    }
    ctx->pc = 0x73F51Cu;
label_73f51c:
    // 0x73f51c: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x73f51cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x73f520: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x73f520u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x73f524: 0x45001b  divu        $zero, $v0, $a1
    ctx->pc = 0x73f524u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x73f528: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x73f528u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x73f52c: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x73F52Cu;
    {
        const bool branch_taken_0x73f52c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x73f52c) {
            ctx->pc = 0x73F530u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73F52Cu;
            // 0x73f530: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x73F534u;
            goto label_73f534;
        }
    }
    ctx->pc = 0x73F534u;
label_73f534:
    // 0x73f534: 0x2012  mflo        $a0
    ctx->pc = 0x73f534u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x73f538: 0x2c82001e  sltiu       $v0, $a0, 0x1E
    ctx->pc = 0x73f538u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)30) ? 1 : 0);
    // 0x73f53c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x73F53Cu;
    {
        const bool branch_taken_0x73f53c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73F540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F53Cu;
        // 0x73f540: 0xafa40010  sw          $a0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73f53c) {
            ctx->pc = 0x73F550u;
            goto label_73f550;
        }
    }
    ctx->pc = 0x73F544u;
    // 0x73f544: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x73f544u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x73f548: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x73f548u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x73f54c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x73f54cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_73f550:
    // 0x73f550: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x73f550u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x73f554: 0x2c42002e  sltiu       $v0, $v0, 0x2E
    ctx->pc = 0x73f554u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)46) ? 1 : 0);
    // 0x73f558: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x73F558u;
    {
        const bool branch_taken_0x73f558 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x73F55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F558u;
        // 0x73f55c: 0x8fa5001c  lw          $a1, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73f558) {
            ctx->pc = 0x73F570u;
            goto label_73f570;
        }
    }
    ctx->pc = 0x73F560u;
    // 0x73f560: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x73f560u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x73f564: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x73f564u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x73f568: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x73f568u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_73f56c:
    // 0x73f56c: 0x8fa5001c  lw          $a1, 0x1C($sp)
    ctx->pc = 0x73f56cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
label_73f570:
    // 0x73f570: 0x2ca20006  sltiu       $v0, $a1, 0x6
    ctx->pc = 0x73f570u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x73f574: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x73F574u;
    {
        const bool branch_taken_0x73f574 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73F578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F574u;
        // 0x73f578: 0x8fa20018  lw          $v0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73f574) {
            ctx->pc = 0x73F584u;
            goto label_73f584;
        }
    }
    ctx->pc = 0x73F57Cu;
    // 0x73f57c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x73F57Cu;
    {
        const bool branch_taken_0x73f57c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73F580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F57Cu;
        // 0x73f580: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73f57c) {
            ctx->pc = 0x73F5D4u;
            goto label_73f5d4;
        }
    }
    ctx->pc = 0x73F584u;
label_73f584:
    // 0x73f584: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x73f584u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x73f588: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x73f588u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x73f58c: 0x45001b  divu        $zero, $v0, $a1
    ctx->pc = 0x73f58cu;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x73f590: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x73f590u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x73f594: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x73F594u;
    {
        const bool branch_taken_0x73f594 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x73f594) {
            ctx->pc = 0x73F598u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73F594u;
            // 0x73f598: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x73F59Cu;
            goto label_73f59c;
        }
    }
    ctx->pc = 0x73F59Cu;
label_73f59c:
    // 0x73f59c: 0x2012  mflo        $a0
    ctx->pc = 0x73f59cu;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x73f5a0: 0x2c82001e  sltiu       $v0, $a0, 0x1E
    ctx->pc = 0x73f5a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)30) ? 1 : 0);
    // 0x73f5a4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x73F5A4u;
    {
        const bool branch_taken_0x73f5a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73F5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F5A4u;
        // 0x73f5a8: 0xafa40018  sw          $a0, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73f5a4) {
            ctx->pc = 0x73F5B8u;
            goto label_73f5b8;
        }
    }
    ctx->pc = 0x73F5ACu;
    // 0x73f5ac: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x73f5acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x73f5b0: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x73f5b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x73f5b4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x73f5b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_73f5b8:
    // 0x73f5b8: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x73f5b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x73f5bc: 0x2c420029  sltiu       $v0, $v0, 0x29
    ctx->pc = 0x73f5bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)41) ? 1 : 0);
    // 0x73f5c0: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x73F5C0u;
    {
        const bool branch_taken_0x73f5c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x73f5c0) {
            ctx->pc = 0x73F5C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x73F5C0u;
            // 0x73f5c4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x73F5D8u;
            goto label_73f5d8;
        }
    }
    ctx->pc = 0x73F5C8u;
    // 0x73f5c8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x73f5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x73f5cc: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x73f5ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x73f5d0: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x73f5d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_73f5d4:
    // 0x73f5d4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x73f5d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_73f5d8:
    // 0x73f5d8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x73f5d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x73f5dc: 0x3e00008  jr          $ra
    ctx->pc = 0x73F5DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x73F5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F5DCu;
        // 0x73f5e0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73F5DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x73F5E4u;
    // 0x73f5e4: 0x0  nop
    ctx->pc = 0x73f5e4u;
    // NOP
}
