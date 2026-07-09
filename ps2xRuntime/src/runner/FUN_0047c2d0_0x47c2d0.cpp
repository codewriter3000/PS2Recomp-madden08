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

// Function: FUN_0047c2d0
// Address: 0x47c2d0 - 0x47c450
void FUN_0047c2d0_0x47c2d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0047c2d0_0x47c2d0");
#endif

    switch (ctx->pc) {
        case 0x47c380u: goto label_47c380;
        case 0x47c398u: goto label_47c398;
        case 0x47c3b0u: goto label_47c3b0;
        case 0x47c3c8u: goto label_47c3c8;
        case 0x47c3d8u: goto label_47c3d8;
        case 0x47c3e8u: goto label_47c3e8;
        case 0x47c3f0u: goto label_47c3f0;
        case 0x47c40cu: goto label_47c40c;
        case 0x47c41cu: goto label_47c41c;
        case 0x47c424u: goto label_47c424;
        case 0x47c440u: goto label_47c440;
        default: break;
    }

    ctx->pc = 0x47c2d0u;

    // 0x47c2d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x47c2d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x47c2d4: 0x24c3ffef  addiu       $v1, $a2, -0x11
    ctx->pc = 0x47c2d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967279));
    // 0x47c2d8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x47c2d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x47c2dc: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x47c2dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47c2e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x47c2e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x47c2e4: 0x2c62002b  sltiu       $v0, $v1, 0x2B
    ctx->pc = 0x47c2e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)43) ? 1 : 0);
    // 0x47c2e8: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x47C2E8u;
    {
        const bool branch_taken_0x47c2e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47C2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47C2E8u;
        // 0x47c2ec: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47c2e8) {
            ctx->pc = 0x47C344u;
            goto label_47c344;
        }
    }
    ctx->pc = 0x47C2F0u;
    // 0x47c2f0: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x47c2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x47c2f4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x47c2f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x47c2f8: 0x24427c80  addiu       $v0, $v0, 0x7C80
    ctx->pc = 0x47c2f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31872));
    // 0x47c2fc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x47c2fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x47c300: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x47c300u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x47c304: 0x800008  jr          $a0
    ctx->pc = 0x47C304u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x47C30Cu: goto label_47c30c;
            case 0x47C314u: goto label_47c314;
            case 0x47C31Cu: goto label_47c31c;
            case 0x47C324u: goto label_47c324;
            case 0x47C32Cu: goto label_47c32c;
            case 0x47C334u: goto label_47c334;
            case 0x47C33Cu: goto label_47c33c;
            case 0x47C344u: goto label_47c344;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47C304u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x47C30Cu;
label_47c30c:
    // 0x47c30c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x47C30Cu;
    {
        const bool branch_taken_0x47c30c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47C310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47C30Cu;
        // 0x47c310: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47c30c) {
            ctx->pc = 0x47C348u;
            goto label_47c348;
        }
    }
    ctx->pc = 0x47C314u;
label_47c314:
    // 0x47c314: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x47C314u;
    {
        const bool branch_taken_0x47c314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47C318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47C314u;
        // 0x47c318: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47c314) {
            ctx->pc = 0x47C348u;
            goto label_47c348;
        }
    }
    ctx->pc = 0x47C31Cu;
label_47c31c:
    // 0x47c31c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x47C31Cu;
    {
        const bool branch_taken_0x47c31c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47C320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47C31Cu;
        // 0x47c320: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47c31c) {
            ctx->pc = 0x47C348u;
            goto label_47c348;
        }
    }
    ctx->pc = 0x47C324u;
label_47c324:
    // 0x47c324: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x47C324u;
    {
        const bool branch_taken_0x47c324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47C328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47C324u;
        // 0x47c328: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47c324) {
            ctx->pc = 0x47C348u;
            goto label_47c348;
        }
    }
    ctx->pc = 0x47C32Cu;
label_47c32c:
    // 0x47c32c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x47C32Cu;
    {
        const bool branch_taken_0x47c32c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47C330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47C32Cu;
        // 0x47c330: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47c32c) {
            ctx->pc = 0x47C348u;
            goto label_47c348;
        }
    }
    ctx->pc = 0x47C334u;
label_47c334:
    // 0x47c334: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x47C334u;
    {
        const bool branch_taken_0x47c334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47C338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47C334u;
        // 0x47c338: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47c334) {
            ctx->pc = 0x47C348u;
            goto label_47c348;
        }
    }
    ctx->pc = 0x47C33Cu;
label_47c33c:
    // 0x47c33c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x47C33Cu;
    {
        const bool branch_taken_0x47c33c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47C340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47C33Cu;
        // 0x47c340: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47c33c) {
            ctx->pc = 0x47C348u;
            goto label_47c348;
        }
    }
    ctx->pc = 0x47C344u;
label_47c344:
    // 0x47c344: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x47c344u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_47c348:
    // 0x47c348: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x47c348u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x47c34c: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x47c34cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x47c350: 0x1040003b  beqz        $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x47C350u;
    {
        const bool branch_taken_0x47c350 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47C354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47C350u;
        // 0x47c354: 0x3c02008a  lui         $v0, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47c350) {
            ctx->pc = 0x47C440u;
            goto label_47c440;
        }
    }
    ctx->pc = 0x47C358u;
    // 0x47c358: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x47c358u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x47c35c: 0x24427d30  addiu       $v0, $v0, 0x7D30
    ctx->pc = 0x47c35cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32048));
    // 0x47c360: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x47c360u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x47c364: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x47c364u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x47c368: 0x800008  jr          $a0
    ctx->pc = 0x47C368u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x47C370u: goto label_47c370;
            case 0x47C388u: goto label_47c388;
            case 0x47C3A0u: goto label_47c3a0;
            case 0x47C3B8u: goto label_47c3b8;
            case 0x47C3D0u: goto label_47c3d0;
            case 0x47C3E0u: goto label_47c3e0;
            case 0x47C414u: goto label_47c414;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47C368u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x47C370u;
label_47c370:
    // 0x47c370: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x47c370u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x47c374: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x47c374u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x47c378: 0xc11ee3c  jal         func_47B8F0
    ctx->pc = 0x47C378u;
    SET_GPR_U32(ctx, 31, 0x47C380u);
    ctx->pc = 0x47C37Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47C378u;
    // 0x47c37c: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47B8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47B8F0u, 0x47C378u, 0x47C380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47C380u;
label_47c380:
    // 0x47c380: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x47C380u;
    {
        const bool branch_taken_0x47c380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x47c380) {
            ctx->pc = 0x47C3E8u;
            goto label_47c3e8;
        }
    }
    ctx->pc = 0x47C388u;
label_47c388:
    // 0x47c388: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x47c388u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x47c38c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x47c38cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x47c390: 0xc11ee3c  jal         func_47B8F0
    ctx->pc = 0x47C390u;
    SET_GPR_U32(ctx, 31, 0x47C398u);
    ctx->pc = 0x47C394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47C390u;
    // 0x47c394: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47B8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47B8F0u, 0x47C390u, 0x47C398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47C398u;
label_47c398:
    // 0x47c398: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x47C398u;
    {
        const bool branch_taken_0x47c398 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x47c398) {
            ctx->pc = 0x47C3E8u;
            goto label_47c3e8;
        }
    }
    ctx->pc = 0x47C3A0u;
label_47c3a0:
    // 0x47c3a0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x47c3a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x47c3a4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x47c3a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x47c3a8: 0xc11ef72  jal         func_47BDC8
    ctx->pc = 0x47C3A8u;
    SET_GPR_U32(ctx, 31, 0x47C3B0u);
    ctx->pc = 0x47C3ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47C3A8u;
    // 0x47c3ac: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47BDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47BDC8u, 0x47C3A8u, 0x47C3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47C3B0u;
label_47c3b0:
    // 0x47c3b0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x47C3B0u;
    {
        const bool branch_taken_0x47c3b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x47c3b0) {
            ctx->pc = 0x47C3E8u;
            goto label_47c3e8;
        }
    }
    ctx->pc = 0x47C3B8u;
label_47c3b8:
    // 0x47c3b8: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x47c3b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x47c3bc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x47c3bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x47c3c0: 0xc11ef72  jal         func_47BDC8
    ctx->pc = 0x47C3C0u;
    SET_GPR_U32(ctx, 31, 0x47C3C8u);
    ctx->pc = 0x47C3C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47C3C0u;
    // 0x47c3c4: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47BDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47BDC8u, 0x47C3C0u, 0x47C3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47C3C8u;
label_47c3c8:
    // 0x47c3c8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x47C3C8u;
    {
        const bool branch_taken_0x47c3c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x47c3c8) {
            ctx->pc = 0x47C3E8u;
            goto label_47c3e8;
        }
    }
    ctx->pc = 0x47C3D0u;
label_47c3d0:
    // 0x47c3d0: 0xc11ef72  jal         func_47BDC8
    ctx->pc = 0x47C3D0u;
    SET_GPR_U32(ctx, 31, 0x47C3D8u);
    ctx->pc = 0x47C3D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47C3D0u;
    // 0x47c3d4: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47BDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47BDC8u, 0x47C3D0u, 0x47C3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47C3D8u;
label_47c3d8:
    // 0x47c3d8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x47C3D8u;
    {
        const bool branch_taken_0x47c3d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x47c3d8) {
            ctx->pc = 0x47C3E8u;
            goto label_47c3e8;
        }
    }
    ctx->pc = 0x47C3E0u;
label_47c3e0:
    // 0x47c3e0: 0xc11ef32  jal         func_47BCC8
    ctx->pc = 0x47C3E0u;
    SET_GPR_U32(ctx, 31, 0x47C3E8u);
    ctx->pc = 0x47C3E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47C3E0u;
    // 0x47c3e4: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47BCC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47BCC8u, 0x47C3E0u, 0x47C3E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47C3E8u;
label_47c3e8:
    // 0x47c3e8: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x47C3E8u;
    SET_GPR_U32(ctx, 31, 0x47C3F0u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x47C3E8u, 0x47C3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47C3F0u;
label_47c3f0:
    // 0x47c3f0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x47c3f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47c3f4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x47c3f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47c3f8: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x47c3f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x47c3fc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x47c3fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47c400: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x47c400u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47c404: 0xc1f93f8  jal         func_7E4FE0
    ctx->pc = 0x47C404u;
    SET_GPR_U32(ctx, 31, 0x47C40Cu);
    ctx->pc = 0x47C408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47C404u;
    // 0x47c408: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4FE0u, 0x47C404u, 0x47C40Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47C40Cu;
label_47c40c:
    // 0x47c40c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x47C40Cu;
    {
        const bool branch_taken_0x47c40c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47C410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47C40Cu;
        // 0x47c410: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47c40c) {
            ctx->pc = 0x47C444u;
            goto label_47c444;
        }
    }
    ctx->pc = 0x47C414u;
label_47c414:
    // 0x47c414: 0xc11ef46  jal         func_47BD18
    ctx->pc = 0x47C414u;
    SET_GPR_U32(ctx, 31, 0x47C41Cu);
    ctx->pc = 0x47C418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47C414u;
    // 0x47c418: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47BD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47BD18u, 0x47C414u, 0x47C41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47C41Cu;
label_47c41c:
    // 0x47c41c: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x47C41Cu;
    SET_GPR_U32(ctx, 31, 0x47C424u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x47C41Cu, 0x47C424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47C424u;
label_47c424:
    // 0x47c424: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x47c424u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47c428: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x47c428u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47c42c: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x47c42cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x47c430: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x47c430u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47c434: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x47c434u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47c438: 0xc1f93f8  jal         func_7E4FE0
    ctx->pc = 0x47C438u;
    SET_GPR_U32(ctx, 31, 0x47C440u);
    ctx->pc = 0x47C43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47C438u;
    // 0x47c43c: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4FE0u, 0x47C438u, 0x47C440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47C440u;
label_47c440:
    // 0x47c440: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x47c440u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_47c444:
    // 0x47c444: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x47c444u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x47c448: 0x3e00008  jr          $ra
    ctx->pc = 0x47C448u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47C44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47C448u;
        // 0x47c44c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47C448u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47C450u;
}
