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

// Function: FUN_0019f360
// Address: 0x19f360 - 0x19f4a8
void FUN_0019f360_0x19f360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0019f360_0x19f360");
#endif

    switch (ctx->pc) {
        case 0x19f390u: goto label_19f390;
        default: break;
    }

    ctx->pc = 0x19f360u;

    // 0x19f360: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x19f360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x19f364: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x19f364u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x19f368: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x19f368u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f36c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x19f36cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x19f370: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x19f370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x19f374: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x19f374u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f378: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x19f378u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f37c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x19f37cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f380: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19f380u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19f384: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x19f384u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f388: 0xc070e46  jal         func_1C3918
    ctx->pc = 0x19F388u;
    SET_GPR_U32(ctx, 31, 0x19F390u);
    ctx->pc = 0x19F38Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F388u;
    // 0x19f38c: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3918u, 0x19F388u, 0x19F390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F390u;
label_19f390:
    // 0x19f390: 0x2e030064  sltiu       $v1, $s0, 0x64
    ctx->pc = 0x19f390u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)100) ? 1 : 0);
    // 0x19f394: 0x24020063  addiu       $v0, $zero, 0x63
    ctx->pc = 0x19f394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x19f398: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x19f398u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19f39c: 0x14c00018  bnez        $a2, . + 4 + (0x18 << 2)
    ctx->pc = 0x19F39Cu;
    {
        const bool branch_taken_0x19f39c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x19F3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F39Cu;
        // 0x19f3a0: 0x43800a  movz        $s0, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f39c) {
            ctx->pc = 0x19F400u;
            goto label_19f400;
        }
    }
    ctx->pc = 0x19F3A4u;
    // 0x19f3a4: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x19f3a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x19f3a8: 0x14c00007  bnez        $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x19F3A8u;
    {
        const bool branch_taken_0x19f3a8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x19F3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F3A8u;
        // 0x19f3ac: 0x24c2ffff  addiu       $v0, $a2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f3a8) {
            ctx->pc = 0x19F3C8u;
            goto label_19f3c8;
        }
    }
    ctx->pc = 0x19F3B0u;
    // 0x19f3b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19f3b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19f3b4: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x19f3b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x19f3b8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x19f3b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x19f3bc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x19f3bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19f3c0: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x19F3C0u;
    {
        const bool branch_taken_0x19f3c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19F3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F3C0u;
        // 0x19f3c4: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f3c0) {
            ctx->pc = 0x19F474u;
            goto label_19f474;
        }
    }
    ctx->pc = 0x19F3C8u;
label_19f3c8:
    // 0x19f3c8: 0x24040061  addiu       $a0, $zero, 0x61
    ctx->pc = 0x19f3c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
    // 0x19f3cc: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x19f3ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x19f3d0: 0x34058000  ori         $a1, $zero, 0x8000
    ctx->pc = 0x19f3d0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x19f3d4: 0x44001b  divu        $zero, $v0, $a0
    ctx->pc = 0x19f3d4u;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x19f3d8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19f3d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19f3dc: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x19f3dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x19f3e0: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x19F3E0u;
    {
        const bool branch_taken_0x19f3e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x19f3e0) {
            ctx->pc = 0x19F3E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19F3E0u;
            // 0x19f3e4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x19F3E8u;
            goto label_19f3e8;
        }
    }
    ctx->pc = 0x19F3E8u;
label_19f3e8:
    // 0x19f3e8: 0x1012  mflo        $v0
    ctx->pc = 0x19f3e8u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x19f3ec: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x19f3ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x19f3f0: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x19f3f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x19f3f4: 0x21402  srl         $v0, $v0, 16
    ctx->pc = 0x19f3f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x19f3f8: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x19F3F8u;
    {
        const bool branch_taken_0x19f3f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19F3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F3F8u;
        // 0x19f3fc: 0xc22023  subu        $a0, $a2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f3f8) {
            ctx->pc = 0x19F474u;
            goto label_19f474;
        }
    }
    ctx->pc = 0x19F400u;
label_19f400:
    // 0x19f400: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x19f400u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x19f404: 0x14a00010  bnez        $a1, . + 4 + (0x10 << 2)
    ctx->pc = 0x19F404u;
    {
        const bool branch_taken_0x19f404 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x19F408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F404u;
        // 0x19f408: 0xa61023  subu        $v0, $a1, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f404) {
            ctx->pc = 0x19F448u;
            goto label_19f448;
        }
    }
    ctx->pc = 0x19F40Cu;
    // 0x19f40c: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x19f40cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x19f410: 0x24030061  addiu       $v1, $zero, 0x61
    ctx->pc = 0x19f410u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
    // 0x19f414: 0x861023  subu        $v0, $a0, $a2
    ctx->pc = 0x19f414u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x19f418: 0x34058000  ori         $a1, $zero, 0x8000
    ctx->pc = 0x19f418u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x19f41c: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x19f41cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x19f420: 0xafa40004  sw          $a0, 0x4($sp)
    ctx->pc = 0x19f420u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
    // 0x19f424: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x19f424u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x19f428: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x19F428u;
    {
        const bool branch_taken_0x19f428 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x19f428) {
            ctx->pc = 0x19F42Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19F428u;
            // 0x19f42c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x19F430u;
            goto label_19f430;
        }
    }
    ctx->pc = 0x19F430u;
label_19f430:
    // 0x19f430: 0x1012  mflo        $v0
    ctx->pc = 0x19f430u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x19f434: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x19f434u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x19f438: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x19f438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x19f43c: 0x21402  srl         $v0, $v0, 16
    ctx->pc = 0x19f43cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x19f440: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x19F440u;
    {
        const bool branch_taken_0x19f440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19F444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F440u;
        // 0x19f444: 0x822023  subu        $a0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f440) {
            ctx->pc = 0x19F474u;
            goto label_19f474;
        }
    }
    ctx->pc = 0x19F448u;
label_19f448:
    // 0x19f448: 0x24030061  addiu       $v1, $zero, 0x61
    ctx->pc = 0x19f448u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
    // 0x19f44c: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x19f44cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x19f450: 0x34048000  ori         $a0, $zero, 0x8000
    ctx->pc = 0x19f450u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x19f454: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x19f454u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x19f458: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x19F458u;
    {
        const bool branch_taken_0x19f458 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x19f458) {
            ctx->pc = 0x19F45Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19F458u;
            // 0x19f45c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x19F460u;
            goto label_19f460;
        }
    }
    ctx->pc = 0x19F460u;
label_19f460:
    // 0x19f460: 0x1012  mflo        $v0
    ctx->pc = 0x19f460u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x19f464: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x19f464u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x19f468: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x19f468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x19f46c: 0x21402  srl         $v0, $v0, 16
    ctx->pc = 0x19f46cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x19f470: 0xa22023  subu        $a0, $a1, $v0
    ctx->pc = 0x19f470u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_19f474:
    // 0x19f474: 0x12200002  beqz        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x19F474u;
    {
        const bool branch_taken_0x19f474 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x19F478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F474u;
        // 0x19f478: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f474) {
            ctx->pc = 0x19F480u;
            goto label_19f480;
        }
    }
    ctx->pc = 0x19F47Cu;
    // 0x19f47c: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x19f47cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_19f480:
    // 0x19f480: 0x12400002  beqz        $s2, . + 4 + (0x2 << 2)
    ctx->pc = 0x19F480u;
    {
        const bool branch_taken_0x19f480 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x19F484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F480u;
        // 0x19f484: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f480) {
            ctx->pc = 0x19F48Cu;
            goto label_19f48c;
        }
    }
    ctx->pc = 0x19F488u;
    // 0x19f488: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x19f488u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_19f48c:
    // 0x19f48c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x19f48cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x19f490: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x19f490u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f494: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x19f494u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19f498: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x19f498u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19f49c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19f49cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19f4a0: 0x3e00008  jr          $ra
    ctx->pc = 0x19F4A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19F4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F4A0u;
        // 0x19f4a4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19F4A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19F4A8u;
}
