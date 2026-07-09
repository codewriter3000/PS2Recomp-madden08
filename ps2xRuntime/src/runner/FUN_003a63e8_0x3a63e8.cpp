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

// Function: FUN_003a63e8
// Address: 0x3a63e8 - 0x3a6528
void FUN_003a63e8_0x3a63e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a63e8_0x3a63e8");
#endif

    switch (ctx->pc) {
        case 0x3a6424u: goto label_3a6424;
        case 0x3a6438u: goto label_3a6438;
        case 0x3a644cu: goto label_3a644c;
        case 0x3a6468u: goto label_3a6468;
        case 0x3a6470u: goto label_3a6470;
        case 0x3a6478u: goto label_3a6478;
        case 0x3a648cu: goto label_3a648c;
        case 0x3a64a0u: goto label_3a64a0;
        case 0x3a64c0u: goto label_3a64c0;
        case 0x3a64ccu: goto label_3a64cc;
        case 0x3a64e0u: goto label_3a64e0;
        default: break;
    }

    ctx->pc = 0x3a63e8u;

    // 0x3a63e8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3a63e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x3a63ec: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x3a63ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x3a63f0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x3a63f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x3a63f4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x3a63f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a63f8: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x3a63f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x3a63fc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3a63fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a6400: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x3a6400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x3a6404: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x3a6404u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a6408: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x3a6408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x3a640c: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x3a640cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a6410: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3a6410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x3a6414: 0x10a0002f  beqz        $a1, . + 4 + (0x2F << 2)
    ctx->pc = 0x3A6414u;
    {
        const bool branch_taken_0x3a6414 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A6418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6414u;
        // 0x3a6418: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a6414) {
            ctx->pc = 0x3A64D4u;
            goto label_3a64d4;
        }
    }
    ctx->pc = 0x3A641Cu;
    // 0x3a641c: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x3A641Cu;
    SET_GPR_U32(ctx, 31, 0x3A6424u);
    ctx->pc = 0x3A6420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A641Cu;
    // 0x3a6420: 0x26500008  addiu       $s0, $s2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3A641Cu, 0x3A6424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A6424u;
label_3a6424:
    // 0x3a6424: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3a6424u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a6428: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x3a6428u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x3a642c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3a642cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a6430: 0xc115ce6  jal         func_457398
    ctx->pc = 0x3A6430u;
    SET_GPR_U32(ctx, 31, 0x3A6438u);
    ctx->pc = 0x3A6434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A6430u;
    // 0x3a6434: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3A6430u, 0x3A6438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A6438u;
label_3a6438:
    // 0x3a6438: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x3a6438u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a643c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3a643cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a6440: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x3a6440u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a6444: 0xc0e0fac  jal         func_383EB0
    ctx->pc = 0x3A6444u;
    SET_GPR_U32(ctx, 31, 0x3A644Cu);
    ctx->pc = 0x3A6448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A6444u;
    // 0x3a6448: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x383EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x383EB0u, 0x3A6444u, 0x3A644Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A644Cu;
label_3a644c:
    // 0x3a644c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3a644cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3a6450: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3a6450u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a6454: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x3a6454u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x3a6458: 0x24c60f78  addiu       $a2, $a2, 0xF78
    ctx->pc = 0x3a6458u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 3960));
    // 0x3a645c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3a645cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a6460: 0xc1170f4  jal         func_45C3D0
    ctx->pc = 0x3A6460u;
    SET_GPR_U32(ctx, 31, 0x3A6468u);
    ctx->pc = 0x3A6464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A6460u;
    // 0x3a6464: 0xae420014  sw          $v0, 0x14($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3A6460u, 0x3A6468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A6468u;
label_3a6468:
    // 0x3a6468: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x3A6468u;
    {
        const bool branch_taken_0x3a6468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A646Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6468u;
        // 0x3a646c: 0x8e440014  lw          $a0, 0x14($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a6468) {
            ctx->pc = 0x3A64C4u;
            goto label_3a64c4;
        }
    }
    ctx->pc = 0x3A6470u;
label_3a6470:
    // 0x3a6470: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x3A6470u;
    SET_GPR_U32(ctx, 31, 0x3A6478u);
    ctx->pc = 0x3A6474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A6470u;
    // 0x3a6474: 0x26700008  addiu       $s0, $s3, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3A6470u, 0x3A6478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A6478u;
label_3a6478:
    // 0x3a6478: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3a6478u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a647c: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x3a647cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x3a6480: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3a6480u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a6484: 0xc115ce6  jal         func_457398
    ctx->pc = 0x3A6484u;
    SET_GPR_U32(ctx, 31, 0x3A648Cu);
    ctx->pc = 0x3A6488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A6484u;
    // 0x3a6488: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3A6484u, 0x3A648Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A648Cu;
label_3a648c:
    // 0x3a648c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x3a648cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a6490: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3a6490u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a6494: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x3a6494u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a6498: 0xc0e0fac  jal         func_383EB0
    ctx->pc = 0x3A6498u;
    SET_GPR_U32(ctx, 31, 0x3A64A0u);
    ctx->pc = 0x3A649Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A6498u;
    // 0x3a649c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x383EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x383EB0u, 0x3A6498u, 0x3A64A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A64A0u;
label_3a64a0:
    // 0x3a64a0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3a64a0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3a64a4: 0x2508021  addu        $s0, $s2, $s0
    ctx->pc = 0x3a64a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x3a64a8: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x3a64a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x3a64ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3a64acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a64b0: 0x24c60f78  addiu       $a2, $a2, 0xF78
    ctx->pc = 0x3a64b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 3960));
    // 0x3a64b4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3a64b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a64b8: 0xc1170f4  jal         func_45C3D0
    ctx->pc = 0x3A64B8u;
    SET_GPR_U32(ctx, 31, 0x3A64C0u);
    ctx->pc = 0x3A64BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A64B8u;
    // 0x3a64bc: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3A64B8u, 0x3A64C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A64C0u;
label_3a64c0:
    // 0x3a64c0: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x3a64c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3a64c4:
    // 0x3a64c4: 0xc0e3d10  jal         func_38F440
    ctx->pc = 0x3A64C4u;
    SET_GPR_U32(ctx, 31, 0x3A64CCu);
    ctx->pc = 0x3A64C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A64C4u;
    // 0x3a64c8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x3A64C4u, 0x3A64CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A64CCu;
label_3a64cc:
    // 0x3a64cc: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x3A64CCu;
    {
        const bool branch_taken_0x3a64cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A64D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A64CCu;
        // 0x3a64d0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a64cc) {
            ctx->pc = 0x3A6504u;
            goto label_3a6504;
        }
    }
    ctx->pc = 0x3A64D4u;
label_3a64d4:
    // 0x3a64d4: 0x26510024  addiu       $s1, $s2, 0x24
    ctx->pc = 0x3a64d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 36));
    // 0x3a64d8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x3a64d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3a64dc: 0x220182d  daddu       $v1, $s1, $zero
    ctx->pc = 0x3a64dcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3a64e0:
    // 0x3a64e0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x3a64e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3a64e4: 0x1040ffe2  beqz        $v0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x3A64E4u;
    {
        const bool branch_taken_0x3a64e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A64E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A64E4u;
        // 0x3a64e8: 0x49900  sll         $s3, $a0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a64e4) {
            ctx->pc = 0x3A6470u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3a6470;
        }
    }
    ctx->pc = 0x3A64ECu;
    // 0x3a64ec: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x3a64ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x3a64f0: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x3a64f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x3a64f4: 0x2c820002  sltiu       $v0, $a0, 0x2
    ctx->pc = 0x3a64f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x3a64f8: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x3A64F8u;
    {
        const bool branch_taken_0x3a64f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3A64FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A64F8u;
        // 0x3a64fc: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a64f8) {
            ctx->pc = 0x3A64E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3a64e0;
        }
    }
    ctx->pc = 0x3A6500u;
    // 0x3a6500: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3a6500u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a6504:
    // 0x3a6504: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3a6504u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3a6508: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3a6508u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3a650c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x3a650cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3a6510: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3a6510u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3a6514: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x3a6514u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a6518: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x3a6518u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a651c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a651cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a6520: 0x3e00008  jr          $ra
    ctx->pc = 0x3A6520u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A6524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6520u;
        // 0x3a6524: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A6520u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A6528u;
}
