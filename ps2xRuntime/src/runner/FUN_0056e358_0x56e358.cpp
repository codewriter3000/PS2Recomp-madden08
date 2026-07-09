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

// Function: FUN_0056e358
// Address: 0x56e358 - 0x56e4c0
void FUN_0056e358_0x56e358(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0056e358_0x56e358");
#endif

    switch (ctx->pc) {
        case 0x56e3acu: goto label_56e3ac;
        case 0x56e3bcu: goto label_56e3bc;
        case 0x56e400u: goto label_56e400;
        case 0x56e41cu: goto label_56e41c;
        case 0x56e428u: goto label_56e428;
        case 0x56e44cu: goto label_56e44c;
        case 0x56e458u: goto label_56e458;
        case 0x56e480u: goto label_56e480;
        case 0x56e494u: goto label_56e494;
        case 0x56e4a4u: goto label_56e4a4;
        default: break;
    }

    ctx->pc = 0x56e358u;

    // 0x56e358: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x56e358u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x56e35c: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x56e35cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x56e360: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x56e360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x56e364: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x56e364u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x56e368: 0x30b100ff  andi        $s1, $a1, 0xFF
    ctx->pc = 0x56e368u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x56e36c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x56e36cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x56e370: 0x2223018  mult        $a2, $s1, $v0
    ctx->pc = 0x56e370u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x56e374: 0x8f8591b4  lw          $a1, -0x6E4C($gp)
    ctx->pc = 0x56e374u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56e378: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x56e378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x56e37c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x56e37cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56e380: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x56e380u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x56e384: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x56e384u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x56e388: 0xa61021  addu        $v0, $a1, $a2
    ctx->pc = 0x56e388u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x56e38c: 0x8c440104  lw          $a0, 0x104($v0)
    ctx->pc = 0x56e38cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 260)));
    // 0x56e390: 0x10830044  beq         $a0, $v1, . + 4 + (0x44 << 2)
    ctx->pc = 0x56E390u;
    {
        const bool branch_taken_0x56e390 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x56E394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56E390u;
        // 0x56e394: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56e390) {
            ctx->pc = 0x56E4A4u;
            goto label_56e4a4;
        }
    }
    ctx->pc = 0x56E398u;
    // 0x56e398: 0x10820002  beq         $a0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x56E398u;
    {
        const bool branch_taken_0x56e398 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x56E39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56E398u;
        // 0x56e39c: 0xa61021  addu        $v0, $a1, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56e398) {
            ctx->pc = 0x56E3A4u;
            goto label_56e3a4;
        }
    }
    ctx->pc = 0x56E3A0u;
    // 0x56e3a0: 0xac440108  sw          $a0, 0x108($v0)
    ctx->pc = 0x56e3a0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 264), GPR_U32(ctx, 4));
label_56e3a4:
    // 0x56e3a4: 0xc159d38  jal         func_5674E0
    ctx->pc = 0x56E3A4u;
    SET_GPR_U32(ctx, 31, 0x56E3ACu);
    ctx->pc = 0x5674E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5674E0u, 0x56E3A4u, 0x56E3ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56E3ACu;
label_56e3ac:
    // 0x56e3ac: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x56E3ACu;
    {
        const bool branch_taken_0x56e3ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x56E3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56E3ACu;
        // 0x56e3b0: 0x8f8391b4  lw          $v1, -0x6E4C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56e3ac) {
            ctx->pc = 0x56E3C4u;
            goto label_56e3c4;
        }
    }
    ctx->pc = 0x56E3B4u;
    // 0x56e3b4: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x56E3B4u;
    SET_GPR_U32(ctx, 31, 0x56E3BCu);
    ctx->pc = 0x56E3B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56E3B4u;
    // 0x56e3b8: 0x2404004c  addiu       $a0, $zero, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x56E3B4u, 0x56E3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56E3BCu;
label_56e3bc:
    // 0x56e3bc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x56E3BCu;
    {
        const bool branch_taken_0x56e3bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56E3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56E3BCu;
        // 0x56e3c0: 0x8f8391b4  lw          $v1, -0x6E4C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56e3bc) {
            ctx->pc = 0x56E3CCu;
            goto label_56e3cc;
        }
    }
    ctx->pc = 0x56E3C4u;
label_56e3c4:
    // 0x56e3c4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x56E3C4u;
    {
        const bool branch_taken_0x56e3c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56E3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56E3C4u;
        // 0x56e3c8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56e3c4) {
            ctx->pc = 0x56E3D0u;
            goto label_56e3d0;
        }
    }
    ctx->pc = 0x56E3CCu;
label_56e3cc:
    // 0x56e3cc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x56e3ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_56e3d0:
    // 0x56e3d0: 0xac620154  sw          $v0, 0x154($v1)
    ctx->pc = 0x56e3d0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 340), GPR_U32(ctx, 2));
    // 0x56e3d4: 0xac620128  sw          $v0, 0x128($v1)
    ctx->pc = 0x56e3d4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 296), GPR_U32(ctx, 2));
    // 0x56e3d8: 0x2403002c  addiu       $v1, $zero, 0x2C
    ctx->pc = 0x56e3d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x56e3dc: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x56e3dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56e3e0: 0x2238018  mult        $s0, $s1, $v1
    ctx->pc = 0x56e3e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x56e3e4: 0x2412000a  addiu       $s2, $zero, 0xA
    ctx->pc = 0x56e3e4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x56e3e8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x56e3e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x56e3ec: 0x8c430104  lw          $v1, 0x104($v0)
    ctx->pc = 0x56e3ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 260)));
    // 0x56e3f0: 0x10720003  beq         $v1, $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x56E3F0u;
    {
        const bool branch_taken_0x56e3f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        ctx->pc = 0x56E3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56E3F0u;
        // 0x56e3f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56e3f0) {
            ctx->pc = 0x56E400u;
            goto label_56e400;
        }
    }
    ctx->pc = 0x56E3F8u;
    // 0x56e3f8: 0xc1597a6  jal         func_565E98
    ctx->pc = 0x56E3F8u;
    SET_GPR_U32(ctx, 31, 0x56E400u);
    ctx->pc = 0x56E3FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56E3F8u;
    // 0x56e3fc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x565E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x565E98u, 0x56E3F8u, 0x56E400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56E400u;
label_56e400:
    // 0x56e400: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x56e400u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56e404: 0x2404001e  addiu       $a0, $zero, 0x1E
    ctx->pc = 0x56e404u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x56e408: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x56e408u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x56e40c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x56e40cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56e410: 0xac720104  sw          $s2, 0x104($v1)
    ctx->pc = 0x56e410u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 260), GPR_U32(ctx, 18));
    // 0x56e414: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x56E414u;
    SET_GPR_U32(ctx, 31, 0x56E41Cu);
    ctx->pc = 0x56E418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56E414u;
    // 0x56e418: 0xac44010c  sw          $a0, 0x10C($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 268), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x56E414u, 0x56E41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56E41Cu;
label_56e41c:
    // 0x56e41c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x56e41cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56e420: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x56E420u;
    SET_GPR_U32(ctx, 31, 0x56E428u);
    ctx->pc = 0x56E424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56E420u;
    // 0x56e424: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x56E420u, 0x56E428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56E428u;
label_56e428:
    // 0x56e428: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x56e428u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x56e42c: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x56e42cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x56e430: 0x24634650  addiu       $v1, $v1, 0x4650
    ctx->pc = 0x56e430u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18000));
    // 0x56e434: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x56e434u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x56e438: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x56e438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x56e43c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x56e43cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56e440: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x56e440u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x56e444: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x56E444u;
    SET_GPR_U32(ctx, 31, 0x56E44Cu);
    ctx->pc = 0x56E448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56E444u;
    // 0x56e448: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x56E444u, 0x56E44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56E44Cu;
label_56e44c:
    // 0x56e44c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x56e44cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56e450: 0xc159eb0  jal         func_567AC0
    ctx->pc = 0x56E450u;
    SET_GPR_U32(ctx, 31, 0x56E458u);
    ctx->pc = 0x56E454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56E450u;
    // 0x56e454: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x567AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x567AC0u, 0x56E450u, 0x56E458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56E458u;
label_56e458:
    // 0x56e458: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x56e458u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x56e45c: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x56e45cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x56e460: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x56E460u;
    {
        const bool branch_taken_0x56e460 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x56E464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56E460u;
        // 0x56e464: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56e460) {
            ctx->pc = 0x56E470u;
            goto label_56e470;
        }
    }
    ctx->pc = 0x56E468u;
    // 0x56e468: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x56e468u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x56e46c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x56e46cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_56e470:
    // 0x56e470: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x56E470u;
    {
        const bool branch_taken_0x56e470 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x56e470) {
            ctx->pc = 0x56E49Cu;
            goto label_56e49c;
        }
    }
    ctx->pc = 0x56E478u;
    // 0x56e478: 0xc1d1cf4  jal         func_7473D0
    ctx->pc = 0x56E478u;
    SET_GPR_U32(ctx, 31, 0x56E480u);
    ctx->pc = 0x56E47Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56E478u;
    // 0x56e47c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7473D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7473D0u, 0x56E478u, 0x56E480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56E480u;
label_56e480:
    // 0x56e480: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x56e480u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x56e484: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x56E484u;
    {
        const bool branch_taken_0x56e484 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56E488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56E484u;
        // 0x56e488: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56e484) {
            ctx->pc = 0x56E4A8u;
            goto label_56e4a8;
        }
    }
    ctx->pc = 0x56E48Cu;
    // 0x56e48c: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x56E48Cu;
    SET_GPR_U32(ctx, 31, 0x56E494u);
    ctx->pc = 0x56E490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56E48Cu;
    // 0x56e490: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x56E48Cu, 0x56E494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56E494u;
label_56e494:
    // 0x56e494: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x56E494u;
    {
        const bool branch_taken_0x56e494 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56E498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56E494u;
        // 0x56e498: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56e494) {
            ctx->pc = 0x56E4A8u;
            goto label_56e4a8;
        }
    }
    ctx->pc = 0x56E49Cu;
label_56e49c:
    // 0x56e49c: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x56E49Cu;
    SET_GPR_U32(ctx, 31, 0x56E4A4u);
    ctx->pc = 0x56E4A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56E49Cu;
    // 0x56e4a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x56E49Cu, 0x56E4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56E4A4u;
label_56e4a4:
    // 0x56e4a4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x56e4a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_56e4a8:
    // 0x56e4a8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x56e4a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x56e4ac: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x56e4acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x56e4b0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x56e4b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x56e4b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x56e4b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x56e4b8: 0x3e00008  jr          $ra
    ctx->pc = 0x56E4B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x56E4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56E4B8u;
        // 0x56e4bc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x56E4B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x56E4C0u;
}
