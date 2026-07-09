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

// Function: FUN_006a5408
// Address: 0x6a5408 - 0x6a5628
void FUN_006a5408_0x6a5408(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a5408_0x6a5408");
#endif

    switch (ctx->pc) {
        case 0x6a545cu: goto label_6a545c;
        case 0x6a546cu: goto label_6a546c;
        case 0x6a5498u: goto label_6a5498;
        case 0x6a54a8u: goto label_6a54a8;
        case 0x6a54c0u: goto label_6a54c0;
        case 0x6a54d8u: goto label_6a54d8;
        case 0x6a54f0u: goto label_6a54f0;
        case 0x6a5510u: goto label_6a5510;
        case 0x6a552cu: goto label_6a552c;
        case 0x6a5548u: goto label_6a5548;
        case 0x6a5558u: goto label_6a5558;
        case 0x6a5568u: goto label_6a5568;
        case 0x6a5570u: goto label_6a5570;
        case 0x6a5578u: goto label_6a5578;
        case 0x6a5598u: goto label_6a5598;
        case 0x6a55ccu: goto label_6a55cc;
        case 0x6a55e4u: goto label_6a55e4;
        case 0x6a55f8u: goto label_6a55f8;
        default: break;
    }

    ctx->pc = 0x6a5408u;

    // 0x6a5408: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x6a5408u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x6a540c: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x6a540cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x6a5410: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6a5410u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a5414: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x6a5414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x6a5418: 0x8f84b3d4  lw          $a0, -0x4C2C($gp)
    ctx->pc = 0x6a5418u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947796)));
    // 0x6a541c: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x6a541cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a5420: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x6a5420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x6a5424: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x6a5424u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x6a5428: 0x3c100087  lui         $s0, 0x87
    ctx->pc = 0x6a5428u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
    // 0x6a542c: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x6a542cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x6a5430: 0x3c12008e  lui         $s2, 0x8E
    ctx->pc = 0x6a5430u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)142 << 16));
    // 0x6a5434: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x6a5434u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x6a5438: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x6a5438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x6a543c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x6a543cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a5440: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x6a5440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x6a5444: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x6a5444u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x6a5448: 0x240b82d  daddu       $s7, $s2, $zero
    ctx->pc = 0x6a5448u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a544c: 0xafa60020  sw          $a2, 0x20($sp)
    ctx->pc = 0x6a544cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 6));
    // 0x6a5450: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x6a5450u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x6a5454: 0xc19bcf6  jal         func_66F3D8
    ctx->pc = 0x6A5454u;
    SET_GPR_U32(ctx, 31, 0x6A545Cu);
    ctx->pc = 0x6A5458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A5454u;
    // 0x6a5458: 0x200f02d  daddu       $fp, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F3D8u, 0x6A5454u, 0x6A545Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A545Cu;
label_6a545c:
    // 0x6a545c: 0x8f84b3d4  lw          $a0, -0x4C2C($gp)
    ctx->pc = 0x6a545cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947796)));
    // 0x6a5460: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6a5460u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a5464: 0xc11bf1e  jal         func_46FC78
    ctx->pc = 0x6A5464u;
    SET_GPR_U32(ctx, 31, 0x6A546Cu);
    ctx->pc = 0x6A5468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A5464u;
    // 0x6a5468: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46FC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46FC78u, 0x6A5464u, 0x6A546Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A546Cu;
label_6a546c:
    // 0x6a546c: 0x27a70018  addiu       $a3, $sp, 0x18
    ctx->pc = 0x6a546cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x6a5470: 0x27a8001c  addiu       $t0, $sp, 0x1C
    ctx->pc = 0x6a5470u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x6a5474: 0x2610bc30  addiu       $s0, $s0, -0x43D0
    ctx->pc = 0x6a5474u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294949936));
    // 0x6a5478: 0x26451020  addiu       $a1, $s2, 0x1020
    ctx->pc = 0x6a5478u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4128));
    // 0x6a547c: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x6a547cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a5480: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x6a5480u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a5484: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6a5484u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a5488: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6a5488u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a548c: 0xa6000004  sh          $zero, 0x4($s0)
    ctx->pc = 0x6a548cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x6a5490: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6A5490u;
    SET_GPR_U32(ctx, 31, 0x6A5498u);
    ctx->pc = 0x6A5494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A5490u;
    // 0x6a5494: 0x3c12008e  lui         $s2, 0x8E (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)142 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6A5490u, 0x6A5498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A5498u;
label_6a5498:
    // 0x6a5498: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x6A5498u;
    {
        const bool branch_taken_0x6a5498 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6A549Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A5498u;
        // 0x6a549c: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a5498) {
            ctx->pc = 0x6A551Cu;
            goto label_6a551c;
        }
    }
    ctx->pc = 0x6A54A0u;
    // 0x6a54a0: 0x24100003  addiu       $s0, $zero, 0x3
    ctx->pc = 0x6a54a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6a54a4: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x6a54a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_6a54a8:
    // 0x6a54a8: 0x14500014  bne         $v0, $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x6A54A8u;
    {
        const bool branch_taken_0x6a54a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x6A54ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A54A8u;
        // 0x6a54ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a54a8) {
            ctx->pc = 0x6A54FCu;
            goto label_6a54fc;
        }
    }
    ctx->pc = 0x6A54B0u;
    // 0x6a54b0: 0x8fa5001c  lw          $a1, 0x1C($sp)
    ctx->pc = 0x6a54b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x6a54b4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6a54b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a54b8: 0xc11c17c  jal         func_4705F0
    ctx->pc = 0x6A54B8u;
    SET_GPR_U32(ctx, 31, 0x6A54C0u);
    ctx->pc = 0x6A54BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A54B8u;
    // 0x6a54bc: 0x8f84b3d4  lw          $a0, -0x4C2C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4705F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4705F0u, 0x6A54B8u, 0x6A54C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A54C0u;
label_6a54c0:
    // 0x6a54c0: 0x8fa5001c  lw          $a1, 0x1C($sp)
    ctx->pc = 0x6a54c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x6a54c4: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x6a54c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x6a54c8: 0x8f84b3d4  lw          $a0, -0x4C2C($gp)
    ctx->pc = 0x6a54c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947796)));
    // 0x6a54cc: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x6a54ccu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x6a54d0: 0xc11c17c  jal         func_4705F0
    ctx->pc = 0x6A54D0u;
    SET_GPR_U32(ctx, 31, 0x6A54D8u);
    ctx->pc = 0x6A54D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A54D0u;
    // 0x6a54d4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4705F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4705F0u, 0x6A54D0u, 0x6A54D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A54D8u;
label_6a54d8:
    // 0x6a54d8: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x6a54d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x6a54dc: 0x8f84b3d4  lw          $a0, -0x4C2C($gp)
    ctx->pc = 0x6a54dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947796)));
    // 0x6a54e0: 0x8fa5001c  lw          $a1, 0x1C($sp)
    ctx->pc = 0x6a54e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x6a54e4: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x6a54e4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x6a54e8: 0xc11c17c  jal         func_4705F0
    ctx->pc = 0x6A54E8u;
    SET_GPR_U32(ctx, 31, 0x6A54F0u);
    ctx->pc = 0x6A54ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A54E8u;
    // 0x6a54ec: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4705F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4705F0u, 0x6A54E8u, 0x6A54F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A54F0u;
label_6a54f0:
    // 0x6a54f0: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x6a54f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x6a54f4: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x6a54f4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x6a54f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6a54f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6a54fc:
    // 0x6a54fc: 0x26e51020  addiu       $a1, $s7, 0x1020
    ctx->pc = 0x6a54fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 4128));
    // 0x6a5500: 0x27c6bc30  addiu       $a2, $fp, -0x43D0
    ctx->pc = 0x6a5500u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 30), 4294949936));
    // 0x6a5504: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x6a5504u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a5508: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6A5508u;
    SET_GPR_U32(ctx, 31, 0x6A5510u);
    ctx->pc = 0x6A550Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A5508u;
    // 0x6a550c: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6A5508u, 0x6A5510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A5510u;
label_6a5510:
    // 0x6a5510: 0x1040ffe5  beqz        $v0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x6A5510u;
    {
        const bool branch_taken_0x6a5510 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A5514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A5510u;
        // 0x6a5514: 0x8fa20018  lw          $v0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a5510) {
            ctx->pc = 0x6A54A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6a54a8;
        }
    }
    ctx->pc = 0x6A5518u;
    // 0x6a5518: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6a5518u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_6a551c:
    // 0x6a551c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x6a551cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a5520: 0x24458b20  addiu       $a1, $v0, -0x74E0
    ctx->pc = 0x6a5520u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937376));
    // 0x6a5524: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6A5524u;
    SET_GPR_U32(ctx, 31, 0x6A552Cu);
    ctx->pc = 0x6A5528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A5524u;
    // 0x6a5528: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6A5524u, 0x6A552Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A552Cu;
label_6a552c:
    // 0x6a552c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6a552cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6a5530: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6a5530u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a5534: 0x24a51050  addiu       $a1, $a1, 0x1050
    ctx->pc = 0x6a5534u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4176));
    // 0x6a5538: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6a5538u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a553c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x6a553cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a5540: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6A5540u;
    SET_GPR_U32(ctx, 31, 0x6A5548u);
    ctx->pc = 0x6A5544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A5540u;
    // 0x6a5544: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6A5540u, 0x6A5548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A5548u;
label_6a5548:
    // 0x6a5548: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6a5548u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a554c: 0x264510c0  addiu       $a1, $s2, 0x10C0
    ctx->pc = 0x6a554cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4288));
    // 0x6a5550: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6A5550u;
    SET_GPR_U32(ctx, 31, 0x6A5558u);
    ctx->pc = 0x6A5554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A5550u;
    // 0x6a5554: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6A5550u, 0x6A5558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A5558u;
label_6a5558:
    // 0x6a5558: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x6A5558u;
    {
        const bool branch_taken_0x6a5558 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6A555Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A5558u;
        // 0x6a555c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a5558) {
            ctx->pc = 0x6A55D4u;
            goto label_6a55d4;
        }
    }
    ctx->pc = 0x6A5560u;
    // 0x6a5560: 0x3c10008e  lui         $s0, 0x8E
    ctx->pc = 0x6a5560u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)142 << 16));
    // 0x6a5564: 0x0  nop
    ctx->pc = 0x6a5564u;
    // NOP
label_6a5568:
    // 0x6a5568: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x6A5568u;
    SET_GPR_U32(ctx, 31, 0x6A5570u);
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x6A5568u, 0x6A5570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A5570u;
label_6a5570:
    // 0x6a5570: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x6A5570u;
    SET_GPR_U32(ctx, 31, 0x6A5578u);
    ctx->pc = 0x6A5574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A5570u;
    // 0x6a5574: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x6A5570u, 0x6A5578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A5578u;
label_6a5578:
    // 0x6a5578: 0x8faa001c  lw          $t2, 0x1C($sp)
    ctx->pc = 0x6a5578u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x6a557c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6a557cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a5580: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6a5580u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a5584: 0x260510d0  addiu       $a1, $s0, 0x10D0
    ctx->pc = 0x6a5584u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4304));
    // 0x6a5588: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x6a5588u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6a558c: 0x27a80012  addiu       $t0, $sp, 0x12
    ctx->pc = 0x6a558cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 18));
    // 0x6a5590: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6A5590u;
    SET_GPR_U32(ctx, 31, 0x6A5598u);
    ctx->pc = 0x6A5594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A5590u;
    // 0x6a5594: 0x27a90014  addiu       $t1, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6A5590u, 0x6A5598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A5598u;
label_6a5598:
    // 0x6a5598: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6A5598u;
    {
        const bool branch_taken_0x6a5598 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6A559Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A5598u;
        // 0x6a559c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a5598) {
            ctx->pc = 0x6A55C0u;
            goto label_6a55c0;
        }
    }
    ctx->pc = 0x6A55A0u;
    // 0x6a55a0: 0x97a20010  lhu         $v0, 0x10($sp)
    ctx->pc = 0x6a55a0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a55a4: 0x97a40012  lhu         $a0, 0x12($sp)
    ctx->pc = 0x6a55a4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 18)));
    // 0x6a55a8: 0x97a30014  lhu         $v1, 0x14($sp)
    ctx->pc = 0x6a55a8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x6a55ac: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x6a55acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6a55b0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6a55b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6a55b4: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x6a55b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x6a55b8: 0x3074ffff  andi        $s4, $v1, 0xFFFF
    ctx->pc = 0x6a55b8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x6a55bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6a55bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6a55c0:
    // 0x6a55c0: 0x264510c0  addiu       $a1, $s2, 0x10C0
    ctx->pc = 0x6a55c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4288));
    // 0x6a55c4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6A55C4u;
    SET_GPR_U32(ctx, 31, 0x6A55CCu);
    ctx->pc = 0x6A55C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A55C4u;
    // 0x6a55c8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6A55C4u, 0x6A55CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A55CCu;
label_6a55cc:
    // 0x6a55cc: 0x1040ffe6  beqz        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x6A55CCu;
    {
        const bool branch_taken_0x6a55cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A55D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A55CCu;
        // 0x6a55d0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a55cc) {
            ctx->pc = 0x6A5568u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6a5568;
        }
    }
    ctx->pc = 0x6A55D4u;
label_6a55d4:
    // 0x6a55d4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6A55D4u;
    {
        const bool branch_taken_0x6a55d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A55D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A55D4u;
        // 0x6a55d8: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a55d4) {
            ctx->pc = 0x6A55E8u;
            goto label_6a55e8;
        }
    }
    ctx->pc = 0x6A55DCu;
    // 0x6a55dc: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6A55DCu;
    SET_GPR_U32(ctx, 31, 0x6A55E4u);
    ctx->pc = 0x6A55E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A55DCu;
    // 0x6a55e0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6A55DCu, 0x6A55E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A55E4u;
label_6a55e4:
    // 0x6a55e4: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x6a55e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_6a55e8:
    // 0x6a55e8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6a55e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6a55ec: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x6a55ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a55f0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6A55F0u;
    SET_GPR_U32(ctx, 31, 0x6A55F8u);
    ctx->pc = 0x6A55F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A55F0u;
    // 0x6a55f4: 0x24458b20  addiu       $a1, $v0, -0x74E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937376));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6A55F0u, 0x6A55F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A55F8u;
label_6a55f8:
    // 0x6a55f8: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x6a55f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x6a55fc: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x6a55fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6a5600: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x6a5600u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6a5604: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x6a5604u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6a5608: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x6a5608u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6a560c: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x6a560cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6a5610: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x6a5610u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6a5614: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x6a5614u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6a5618: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x6a5618u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6a561c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x6a561cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6a5620: 0x3e00008  jr          $ra
    ctx->pc = 0x6A5620u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A5624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A5620u;
        // 0x6a5624: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A5620u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A5628u;
}
