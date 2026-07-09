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

// Function: sub_002A53E8
// Address: 0x2a53e8 - 0x2a55a8
void sub_002A53E8_0x2a53e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A53E8_0x2a53e8");
#endif

    switch (ctx->pc) {
        case 0x2a53fcu: goto label_2a53fc;
        case 0x2a540cu: goto label_2a540c;
        case 0x2a5438u: goto label_2a5438;
        case 0x2a5470u: goto label_2a5470;
        case 0x2a54a4u: goto label_2a54a4;
        case 0x2a54d0u: goto label_2a54d0;
        case 0x2a5514u: goto label_2a5514;
        case 0x2a5548u: goto label_2a5548;
        case 0x2a558cu: goto label_2a558c;
        default: break;
    }

    ctx->pc = 0x2a53e8u;

    // 0x2a53e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2a53e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2a53ec: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2a53ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2a53f0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2a53f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2a53f4: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x2A53F4u;
    SET_GPR_U32(ctx, 31, 0x2A53FCu);
    ctx->pc = 0x2A53F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A53F4u;
    // 0x2a53f8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x2A53F4u, 0x2A53FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A53FCu;
label_2a53fc:
    // 0x2a53fc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2a53fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a5400: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2a5400u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a5404: 0xc1f93da  jal         func_7E4F68
    ctx->pc = 0x2A5404u;
    SET_GPR_U32(ctx, 31, 0x2A540Cu);
    ctx->pc = 0x2A5408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A5404u;
    // 0x2a5408: 0x37a60002  ori         $a2, $sp, 0x2 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)2);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4F68u, 0x2A5404u, 0x2A540Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A540Cu;
label_2a540c:
    // 0x2a540c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2a540cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a5410: 0x97a40002  lhu         $a0, 0x2($sp)
    ctx->pc = 0x2a5410u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x2a5414: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x2a5414u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2a5418: 0x14830009  bne         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2A5418u;
    {
        const bool branch_taken_0x2a5418 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x2A541Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5418u;
        // 0x2a541c: 0xa382fd78  sb          $v0, -0x288($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294966648), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5418) {
            ctx->pc = 0x2A5440u;
            goto label_2a5440;
        }
    }
    ctx->pc = 0x2A5420u;
    // 0x2a5420: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x2a5420u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a5424: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x2a5424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x2a5428: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2A5428u;
    {
        const bool branch_taken_0x2a5428 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A542Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5428u;
        // 0x2a542c: 0x97a20002  lhu         $v0, 0x2($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5428) {
            ctx->pc = 0x2A5444u;
            goto label_2a5444;
        }
    }
    ctx->pc = 0x2A5430u;
    // 0x2a5430: 0xc0a9fec  jal         func_2A7FB0
    ctx->pc = 0x2A5430u;
    SET_GPR_U32(ctx, 31, 0x2A5438u);
    ctx->pc = 0x2A5434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A5430u;
    // 0x2a5434: 0x8f84fd88  lw          $a0, -0x278($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966664)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A7FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A7FB0u, 0x2A5430u, 0x2A5438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A5438u;
label_2a5438:
    // 0x2a5438: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x2A5438u;
    {
        const bool branch_taken_0x2a5438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A543Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5438u;
        // 0x2a543c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5438) {
            ctx->pc = 0x2A5590u;
            goto label_2a5590;
        }
    }
    ctx->pc = 0x2A5440u;
label_2a5440:
    // 0x2a5440: 0x97a20002  lhu         $v0, 0x2($sp)
    ctx->pc = 0x2a5440u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
label_2a5444:
    // 0x2a5444: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2a5444u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a5448: 0x1443000b  bne         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x2A5448u;
    {
        const bool branch_taken_0x2a5448 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2A544Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5448u;
        // 0x2a544c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5448) {
            ctx->pc = 0x2A5478u;
            goto label_2a5478;
        }
    }
    ctx->pc = 0x2A5450u;
    // 0x2a5450: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x2a5450u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a5454: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x2a5454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2a5458: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A5458u;
    {
        const bool branch_taken_0x2a5458 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2A545Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5458u;
        // 0x2a545c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5458) {
            ctx->pc = 0x2A5468u;
            goto label_2a5468;
        }
    }
    ctx->pc = 0x2A5460u;
    // 0x2a5460: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2A5460u;
    {
        const bool branch_taken_0x2a5460 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A5464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5460u;
        // 0x2a5464: 0x30a3ffff  andi        $v1, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5460) {
            ctx->pc = 0x2A547Cu;
            goto label_2a547c;
        }
    }
    ctx->pc = 0x2A5468u;
label_2a5468:
    // 0x2a5468: 0xc0a1354  jal         func_284D50
    ctx->pc = 0x2A5468u;
    SET_GPR_U32(ctx, 31, 0x2A5470u);
    ctx->pc = 0x2A546Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A5468u;
    // 0x2a546c: 0x8f84fd88  lw          $a0, -0x278($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966664)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x284D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x284D50u, 0x2A5468u, 0x2A5470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A5470u;
label_2a5470:
    // 0x2a5470: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x2A5470u;
    {
        const bool branch_taken_0x2a5470 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A5474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5470u;
        // 0x2a5474: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5470) {
            ctx->pc = 0x2A5590u;
            goto label_2a5590;
        }
    }
    ctx->pc = 0x2A5478u;
label_2a5478:
    // 0x2a5478: 0x30a3ffff  andi        $v1, $a1, 0xFFFF
    ctx->pc = 0x2a5478u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
label_2a547c:
    // 0x2a547c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x2a547cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2a5480: 0x10640003  beq         $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A5480u;
    {
        const bool branch_taken_0x2a5480 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x2A5484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5480u;
        // 0x2a5484: 0x2402000e  addiu       $v0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5480) {
            ctx->pc = 0x2A5490u;
            goto label_2a5490;
        }
    }
    ctx->pc = 0x2A5488u;
    // 0x2a5488: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2A5488u;
    {
        const bool branch_taken_0x2a5488 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A548Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5488u;
        // 0x2a548c: 0x30a3ffff  andi        $v1, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5488) {
            ctx->pc = 0x2A54ACu;
            goto label_2a54ac;
        }
    }
    ctx->pc = 0x2A5490u;
label_2a5490:
    // 0x2a5490: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x2a5490u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a5494: 0x14440005  bne         $v0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2A5494u;
    {
        const bool branch_taken_0x2a5494 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x2A5498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5494u;
        // 0x2a5498: 0x30a3ffff  andi        $v1, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5494) {
            ctx->pc = 0x2A54ACu;
            goto label_2a54ac;
        }
    }
    ctx->pc = 0x2A549Cu;
    // 0x2a549c: 0xc091ad6  jal         func_246B58
    ctx->pc = 0x2A549Cu;
    SET_GPR_U32(ctx, 31, 0x2A54A4u);
    ctx->pc = 0x2A54A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A549Cu;
    // 0x2a54a0: 0x8f84fd88  lw          $a0, -0x278($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966664)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x246B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246B58u, 0x2A549Cu, 0x2A54A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A54A4u;
label_2a54a4:
    // 0x2a54a4: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x2A54A4u;
    {
        const bool branch_taken_0x2a54a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A54A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A54A4u;
        // 0x2a54a8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a54a4) {
            ctx->pc = 0x2A5590u;
            goto label_2a5590;
        }
    }
    ctx->pc = 0x2A54ACu;
label_2a54ac:
    // 0x2a54ac: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x2a54acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x2a54b0: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2A54B0u;
    {
        const bool branch_taken_0x2a54b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A54B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A54B0u;
        // 0x2a54b4: 0x30a4ffff  andi        $a0, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a54b0) {
            ctx->pc = 0x2A54D8u;
            goto label_2a54d8;
        }
    }
    ctx->pc = 0x2A54B8u;
    // 0x2a54b8: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x2a54b8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a54bc: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x2a54bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2a54c0: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2A54C0u;
    {
        const bool branch_taken_0x2a54c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A54C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A54C0u;
        // 0x2a54c4: 0x24020029  addiu       $v0, $zero, 0x29 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a54c0) {
            ctx->pc = 0x2A54DCu;
            goto label_2a54dc;
        }
    }
    ctx->pc = 0x2A54C8u;
    // 0x2a54c8: 0xc0a9a18  jal         func_2A6860
    ctx->pc = 0x2A54C8u;
    SET_GPR_U32(ctx, 31, 0x2A54D0u);
    ctx->pc = 0x2A54CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A54C8u;
    // 0x2a54cc: 0x8f84fd88  lw          $a0, -0x278($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966664)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A6860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A6860u, 0x2A54C8u, 0x2A54D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A54D0u;
label_2a54d0:
    // 0x2a54d0: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x2A54D0u;
    {
        const bool branch_taken_0x2a54d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A54D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A54D0u;
        // 0x2a54d4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a54d0) {
            ctx->pc = 0x2A5590u;
            goto label_2a5590;
        }
    }
    ctx->pc = 0x2A54D8u;
label_2a54d8:
    // 0x2a54d8: 0x24020029  addiu       $v0, $zero, 0x29
    ctx->pc = 0x2a54d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
label_2a54dc:
    // 0x2a54dc: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2A54DCu;
    {
        const bool branch_taken_0x2a54dc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A54E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A54DCu;
        // 0x2a54e0: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a54dc) {
            ctx->pc = 0x2A54F4u;
            goto label_2a54f4;
        }
    }
    ctx->pc = 0x2A54E4u;
    // 0x2a54e4: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x2a54e4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a54e8: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x2a54e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x2a54ec: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2A54ECu;
    {
        const bool branch_taken_0x2a54ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2A54F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A54ECu;
        // 0x2a54f0: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a54ec) {
            ctx->pc = 0x2A550Cu;
            goto label_2a550c;
        }
    }
    ctx->pc = 0x2A54F4u;
label_2a54f4:
    // 0x2a54f4: 0x14820009  bne         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2A54F4u;
    {
        const bool branch_taken_0x2a54f4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A54F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A54F4u;
        // 0x2a54f8: 0x30a3ffff  andi        $v1, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a54f4) {
            ctx->pc = 0x2A551Cu;
            goto label_2a551c;
        }
    }
    ctx->pc = 0x2A54FCu;
    // 0x2a54fc: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x2a54fcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a5500: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2a5500u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2a5504: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2A5504u;
    {
        const bool branch_taken_0x2a5504 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A5508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5504u;
        // 0x2a5508: 0x30a3ffff  andi        $v1, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5504) {
            ctx->pc = 0x2A551Cu;
            goto label_2a551c;
        }
    }
    ctx->pc = 0x2A550Cu;
label_2a550c:
    // 0x2a550c: 0xc1b447a  jal         func_6D11E8
    ctx->pc = 0x2A550Cu;
    SET_GPR_U32(ctx, 31, 0x2A5514u);
    ctx->pc = 0x2A5510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A550Cu;
    // 0x2a5510: 0x8f84fd88  lw          $a0, -0x278($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966664)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D11E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D11E8u, 0x2A550Cu, 0x2A5514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A5514u;
label_2a5514:
    // 0x2a5514: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x2A5514u;
    {
        const bool branch_taken_0x2a5514 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A5518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5514u;
        // 0x2a5518: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5514) {
            ctx->pc = 0x2A5590u;
            goto label_2a5590;
        }
    }
    ctx->pc = 0x2A551Cu;
label_2a551c:
    // 0x2a551c: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x2a551cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x2a5520: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A5520u;
    {
        const bool branch_taken_0x2a5520 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2A5524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5520u;
        // 0x2a5524: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5520) {
            ctx->pc = 0x2A5530u;
            goto label_2a5530;
        }
    }
    ctx->pc = 0x2A5528u;
    // 0x2a5528: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2A5528u;
    {
        const bool branch_taken_0x2a5528 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A552Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5528u;
        // 0x2a552c: 0x30a4ffff  andi        $a0, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5528) {
            ctx->pc = 0x2A5550u;
            goto label_2a5550;
        }
    }
    ctx->pc = 0x2A5530u;
label_2a5530:
    // 0x2a5530: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x2a5530u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a5534: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2a5534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2a5538: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2A5538u;
    {
        const bool branch_taken_0x2a5538 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A553Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5538u;
        // 0x2a553c: 0x30a4ffff  andi        $a0, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5538) {
            ctx->pc = 0x2A5550u;
            goto label_2a5550;
        }
    }
    ctx->pc = 0x2A5540u;
    // 0x2a5540: 0xc092e78  jal         func_24B9E0
    ctx->pc = 0x2A5540u;
    SET_GPR_U32(ctx, 31, 0x2A5548u);
    ctx->pc = 0x2A5544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A5540u;
    // 0x2a5544: 0x8f84fd88  lw          $a0, -0x278($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966664)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24B9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B9E0u, 0x2A5540u, 0x2A5548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A5548u;
label_2a5548:
    // 0x2a5548: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x2A5548u;
    {
        const bool branch_taken_0x2a5548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A554Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5548u;
        // 0x2a554c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5548) {
            ctx->pc = 0x2A5590u;
            goto label_2a5590;
        }
    }
    ctx->pc = 0x2A5550u;
label_2a5550:
    // 0x2a5550: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x2a5550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2a5554: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2A5554u;
    {
        const bool branch_taken_0x2a5554 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A5558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5554u;
        // 0x2a5558: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5554) {
            ctx->pc = 0x2A556Cu;
            goto label_2a556c;
        }
    }
    ctx->pc = 0x2A555Cu;
    // 0x2a555c: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x2a555cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a5560: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x2a5560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x2a5564: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2A5564u;
    {
        const bool branch_taken_0x2a5564 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2A5568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5564u;
        // 0x2a5568: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5564) {
            ctx->pc = 0x2A5584u;
            goto label_2a5584;
        }
    }
    ctx->pc = 0x2A556Cu;
label_2a556c:
    // 0x2a556c: 0x54820008  bnel        $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2A556Cu;
    {
        const bool branch_taken_0x2a556c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x2a556c) {
            ctx->pc = 0x2A5570u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A556Cu;
            // 0x2a5570: 0xa380fd78  sb          $zero, -0x288($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294966648), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A5590u;
            goto label_2a5590;
        }
    }
    ctx->pc = 0x2A5574u;
    // 0x2a5574: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x2a5574u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a5578: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2a5578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2a557c: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A557Cu;
    {
        const bool branch_taken_0x2a557c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2a557c) {
            ctx->pc = 0x2A5580u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A557Cu;
            // 0x2a5580: 0xa380fd78  sb          $zero, -0x288($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294966648), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A5590u;
            goto label_2a5590;
        }
    }
    ctx->pc = 0x2A5584u;
label_2a5584:
    // 0x2a5584: 0xc0a2bdc  jal         func_28AF70
    ctx->pc = 0x2A5584u;
    SET_GPR_U32(ctx, 31, 0x2A558Cu);
    ctx->pc = 0x2A5588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A5584u;
    // 0x2a5588: 0x8f84fd88  lw          $a0, -0x278($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966664)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28AF70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28AF70u, 0x2A5584u, 0x2A558Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A558Cu;
label_2a558c:
    // 0x2a558c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2a558cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2a5590:
    // 0x2a5590: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2a5590u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a5594: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2a5594u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a5598: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2a5598u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a559c: 0x3e00008  jr          $ra
    ctx->pc = 0x2A559Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A55A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A559Cu;
        // 0x2a55a0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A559Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A55A4u;
    // 0x2a55a4: 0x0  nop
    ctx->pc = 0x2a55a4u;
    // NOP
}
