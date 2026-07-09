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

// Function: sub_004A52C0
// Address: 0x4a52c0 - 0x4a5610
void sub_004A52C0_0x4a52c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004A52C0_0x4a52c0");
#endif

    switch (ctx->pc) {
        case 0x4a5304u: goto label_4a5304;
        case 0x4a5338u: goto label_4a5338;
        case 0x4a535cu: goto label_4a535c;
        case 0x4a537cu: goto label_4a537c;
        case 0x4a538cu: goto label_4a538c;
        case 0x4a53a0u: goto label_4a53a0;
        case 0x4a53b0u: goto label_4a53b0;
        case 0x4a53c8u: goto label_4a53c8;
        case 0x4a5438u: goto label_4a5438;
        case 0x4a544cu: goto label_4a544c;
        case 0x4a5464u: goto label_4a5464;
        case 0x4a5484u: goto label_4a5484;
        case 0x4a5494u: goto label_4a5494;
        case 0x4a54acu: goto label_4a54ac;
        case 0x4a54ccu: goto label_4a54cc;
        case 0x4a5508u: goto label_4a5508;
        case 0x4a5518u: goto label_4a5518;
        case 0x4a553cu: goto label_4a553c;
        case 0x4a554cu: goto label_4a554c;
        case 0x4a5584u: goto label_4a5584;
        case 0x4a55c0u: goto label_4a55c0;
        case 0x4a55d8u: goto label_4a55d8;
        default: break;
    }

    ctx->pc = 0x4a52c0u;

    // 0x4a52c0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4a52c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4a52c4: 0x24020248  addiu       $v0, $zero, 0x248
    ctx->pc = 0x4a52c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 584));
    // 0x4a52c8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4a52c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4a52cc: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x4a52ccu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x4a52d0: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x4a52d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x4a52d4: 0x8c632704  lw          $v1, 0x2704($v1)
    ctx->pc = 0x4a52d4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912704u));
    // 0x4a52d8: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x4a52d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4a52dc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4a52dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4a52e0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4a52e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x4a52e4: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x4a52e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x4a52e8: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x4a52e8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4a52ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a52ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a52f0: 0x24420124  addiu       $v0, $v0, 0x124
    ctx->pc = 0x4a52f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 292));
    // 0x4a52f4: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x4a52f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4a52f8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x4a52f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4a52fc: 0xc129814  jal         func_4A6050
    ctx->pc = 0x4A52FCu;
    SET_GPR_U32(ctx, 31, 0x4A5304u);
    ctx->pc = 0x4A5300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A52FCu;
    // 0x4a5300: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6050u, 0x4A52FCu, 0x4A5304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A5304u;
label_4a5304:
    // 0x4a5304: 0x8e03023c  lw          $v1, 0x23C($s0)
    ctx->pc = 0x4a5304u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 572)));
    // 0x4a5308: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x4a5308u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a530c: 0x2c620010  sltiu       $v0, $v1, 0x10
    ctx->pc = 0x4a530cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x4a5310: 0x104000b6  beqz        $v0, . + 4 + (0xB6 << 2)
    ctx->pc = 0x4A5310u;
    {
        const bool branch_taken_0x4a5310 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A5314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A5310u;
        // 0x4a5314: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a5310) {
            ctx->pc = 0x4A55ECu;
            goto label_4a55ec;
        }
    }
    ctx->pc = 0x4A5318u;
    // 0x4a5318: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4a5318u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4a531c: 0x2442f3c0  addiu       $v0, $v0, -0xC40
    ctx->pc = 0x4a531cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964160));
    // 0x4a5320: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4a5320u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4a5324: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4a5324u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4a5328: 0x800008  jr          $a0
    ctx->pc = 0x4A5328u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4A5330u: goto label_4a5330;
            case 0x4A5344u: goto label_4a5344;
            case 0x4A5368u: goto label_4a5368;
            case 0x4A53A8u: goto label_4a53a8;
            case 0x4A53BCu: goto label_4a53bc;
            case 0x4A5430u: goto label_4a5430;
            case 0x4A5440u: goto label_4a5440;
            case 0x4A545Cu: goto label_4a545c;
            case 0x4A547Cu: goto label_4a547c;
            case 0x4A54A4u: goto label_4a54a4;
            case 0x4A54C4u: goto label_4a54c4;
            case 0x4A54D8u: goto label_4a54d8;
            case 0x4A54F0u: goto label_4a54f0;
            case 0x4A557Cu: goto label_4a557c;
            case 0x4A55D0u: goto label_4a55d0;
            case 0x4A55E8u: goto label_4a55e8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A5328u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4A5330u;
label_4a5330:
    // 0x4a5330: 0xc1292ba  jal         func_4A4AE8
    ctx->pc = 0x4A5330u;
    SET_GPR_U32(ctx, 31, 0x4A5338u);
    ctx->pc = 0x4A5334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A5330u;
    // 0x4a5334: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A4AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A4AE8u, 0x4A5330u, 0x4A5338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A5338u;
label_4a5338:
    // 0x4a5338: 0x10400094  beqz        $v0, . + 4 + (0x94 << 2)
    ctx->pc = 0x4A5338u;
    {
        const bool branch_taken_0x4a5338 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A533Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A5338u;
        // 0x4a533c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a5338) {
            ctx->pc = 0x4A558Cu;
            goto label_4a558c;
        }
    }
    ctx->pc = 0x4A5340u;
    // 0x4a5340: 0xae02023c  sw          $v0, 0x23C($s0)
    ctx->pc = 0x4a5340u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 572), GPR_U32(ctx, 2));
label_4a5344:
    // 0x4a5344: 0x8e0201c4  lw          $v0, 0x1C4($s0)
    ctx->pc = 0x4a5344u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 452)));
    // 0x4a5348: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x4a5348u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
    // 0x4a534c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4A534Cu;
    {
        const bool branch_taken_0x4a534c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A5350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A534Cu;
        // 0x4a5350: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a534c) {
            ctx->pc = 0x4A5364u;
            goto label_4a5364;
        }
    }
    ctx->pc = 0x4A5354u;
    // 0x4a5354: 0xc12928e  jal         func_4A4A38
    ctx->pc = 0x4A5354u;
    SET_GPR_U32(ctx, 31, 0x4A535Cu);
    ctx->pc = 0x4A4A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A4A38u, 0x4A5354u, 0x4A535Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A535Cu;
label_4a535c:
    // 0x4a535c: 0x104000a3  beqz        $v0, . + 4 + (0xA3 << 2)
    ctx->pc = 0x4A535Cu;
    {
        const bool branch_taken_0x4a535c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A5360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A535Cu;
        // 0x4a5360: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a535c) {
            ctx->pc = 0x4A55ECu;
            goto label_4a55ec;
        }
    }
    ctx->pc = 0x4A5364u;
label_4a5364:
    // 0x4a5364: 0xae02023c  sw          $v0, 0x23C($s0)
    ctx->pc = 0x4a5364u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 572), GPR_U32(ctx, 2));
label_4a5368:
    // 0x4a5368: 0x8e0201c8  lw          $v0, 0x1C8($s0)
    ctx->pc = 0x4a5368u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x4a536c: 0x4410005  bgez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4A536Cu;
    {
        const bool branch_taken_0x4a536c = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x4a536c) {
            ctx->pc = 0x4A5384u;
            goto label_4a5384;
        }
    }
    ctx->pc = 0x4A5374u;
    // 0x4a5374: 0xc1e9f98  jal         func_7A7E60
    ctx->pc = 0x4A5374u;
    SET_GPR_U32(ctx, 31, 0x4A537Cu);
    ctx->pc = 0x4A5378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A5374u;
    // 0x4a5378: 0x960401c8  lhu         $a0, 0x1C8($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 456)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A7E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A7E60u, 0x4A5374u, 0x4A537Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A537Cu;
label_4a537c:
    // 0x4a537c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4A537Cu;
    {
        const bool branch_taken_0x4a537c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A5380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A537Cu;
        // 0x4a5380: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a537c) {
            ctx->pc = 0x4A5390u;
            goto label_4a5390;
        }
    }
    ctx->pc = 0x4A5384u;
label_4a5384:
    // 0x4a5384: 0xc1e9f90  jal         func_7A7E40
    ctx->pc = 0x4A5384u;
    SET_GPR_U32(ctx, 31, 0x4A538Cu);
    ctx->pc = 0x4A5388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A5384u;
    // 0x4a5388: 0x960401c8  lhu         $a0, 0x1C8($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 456)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A7E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A7E40u, 0x4A5384u, 0x4A538Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A538Cu;
label_4a538c:
    // 0x4a538c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4a538cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4a5390:
    // 0x4a5390: 0x14430097  bne         $v0, $v1, . + 4 + (0x97 << 2)
    ctx->pc = 0x4A5390u;
    {
        const bool branch_taken_0x4a5390 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4A5394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A5390u;
        // 0x4a5394: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a5390) {
            ctx->pc = 0x4A55F0u;
            goto label_4a55f0;
        }
    }
    ctx->pc = 0x4A5398u;
    // 0x4a5398: 0xc1293ce  jal         func_4A4F38
    ctx->pc = 0x4A5398u;
    SET_GPR_U32(ctx, 31, 0x4A53A0u);
    ctx->pc = 0x4A539Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A5398u;
    // 0x4a539c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A4F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A4F38u, 0x4A5398u, 0x4A53A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A53A0u;
label_4a53a0:
    // 0x4a53a0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x4a53a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4a53a4: 0xae03023c  sw          $v1, 0x23C($s0)
    ctx->pc = 0x4a53a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 572), GPR_U32(ctx, 3));
label_4a53a8:
    // 0x4a53a8: 0xc12940c  jal         func_4A5030
    ctx->pc = 0x4A53A8u;
    SET_GPR_U32(ctx, 31, 0x4A53B0u);
    ctx->pc = 0x4A53ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A53A8u;
    // 0x4a53ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A5030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A5030u, 0x4A53A8u, 0x4A53B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A53B0u;
label_4a53b0:
    // 0x4a53b0: 0x1040008e  beqz        $v0, . + 4 + (0x8E << 2)
    ctx->pc = 0x4A53B0u;
    {
        const bool branch_taken_0x4a53b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A53B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A53B0u;
        // 0x4a53b4: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a53b0) {
            ctx->pc = 0x4A55ECu;
            goto label_4a55ec;
        }
    }
    ctx->pc = 0x4A53B8u;
    // 0x4a53b8: 0xae02023c  sw          $v0, 0x23C($s0)
    ctx->pc = 0x4a53b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 572), GPR_U32(ctx, 2));
label_4a53bc:
    // 0x4a53bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4a53bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a53c0: 0xc12a748  jal         func_4A9D20
    ctx->pc = 0x4A53C0u;
    SET_GPR_U32(ctx, 31, 0x4A53C8u);
    ctx->pc = 0x4A53C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A53C0u;
    // 0x4a53c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A9D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A9D20u, 0x4A53C0u, 0x4A53C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A53C8u;
label_4a53c8:
    // 0x4a53c8: 0x8e0301d4  lw          $v1, 0x1D4($s0)
    ctx->pc = 0x4a53c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 468)));
    // 0x4a53cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4a53ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4a53d0: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4A53D0u;
    {
        const bool branch_taken_0x4a53d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4A53D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A53D0u;
        // 0x4a53d4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a53d0) {
            ctx->pc = 0x4A53E4u;
            goto label_4a53e4;
        }
    }
    ctx->pc = 0x4A53D8u;
    // 0x4a53d8: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x4a53d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x4a53dc: 0x10000083  b           . + 4 + (0x83 << 2)
    ctx->pc = 0x4A53DCu;
    {
        const bool branch_taken_0x4a53dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A53E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A53DCu;
        // 0x4a53e0: 0xae02023c  sw          $v0, 0x23C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 572), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a53dc) {
            ctx->pc = 0x4A55ECu;
            goto label_4a55ec;
        }
    }
    ctx->pc = 0x4A53E4u;
label_4a53e4:
    // 0x4a53e4: 0x5462000f  bnel        $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x4A53E4u;
    {
        const bool branch_taken_0x4a53e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4a53e4) {
            ctx->pc = 0x4A53E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A53E4u;
            // 0x4a53e8: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A5424u;
            goto label_4a5424;
        }
    }
    ctx->pc = 0x4A53ECu;
    // 0x4a53ec: 0x8e0301d8  lw          $v1, 0x1D8($s0)
    ctx->pc = 0x4a53ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 472)));
    // 0x4a53f0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x4a53f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4a53f4: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4A53F4u;
    {
        const bool branch_taken_0x4a53f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4A53F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A53F4u;
        // 0x4a53f8: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a53f4) {
            ctx->pc = 0x4A541Cu;
            goto label_4a541c;
        }
    }
    ctx->pc = 0x4A53FCu;
    // 0x4a53fc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x4a53fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x4a5400: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x4a5400u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x4a5404: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4A5404u;
    {
        const bool branch_taken_0x4a5404 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A5408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A5404u;
        // 0x4a5408: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a5404) {
            ctx->pc = 0x4A5418u;
            goto label_4a5418;
        }
    }
    ctx->pc = 0x4A540Cu;
    // 0x4a540c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x4a540cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a5410: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4A5410u;
    {
        const bool branch_taken_0x4a5410 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A5414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A5410u;
        // 0x4a5414: 0xae02023c  sw          $v0, 0x23C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 572), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a5410) {
            ctx->pc = 0x4A5430u;
            goto label_4a5430;
        }
    }
    ctx->pc = 0x4A5418u;
label_4a5418:
    // 0x4a5418: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x4a5418u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_4a541c:
    // 0x4a541c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4A541Cu;
    {
        const bool branch_taken_0x4a541c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A5420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A541Cu;
        // 0x4a5420: 0xae02023c  sw          $v0, 0x23C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 572), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a541c) {
            ctx->pc = 0x4A5430u;
            goto label_4a5430;
        }
    }
    ctx->pc = 0x4A5424u;
label_4a5424:
    // 0x4a5424: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x4a5424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4a5428: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x4A5428u;
    {
        const bool branch_taken_0x4a5428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A542Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A5428u;
        // 0x4a542c: 0x2c420002  sltiu       $v0, $v0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a5428) {
            ctx->pc = 0x4A558Cu;
            goto label_4a558c;
        }
    }
    ctx->pc = 0x4A5430u;
label_4a5430:
    // 0x4a5430: 0xc129458  jal         func_4A5160
    ctx->pc = 0x4A5430u;
    SET_GPR_U32(ctx, 31, 0x4A5438u);
    ctx->pc = 0x4A5434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A5430u;
    // 0x4a5434: 0x8e0401d8  lw          $a0, 0x1D8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 472)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A5160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A5160u, 0x4A5430u, 0x4A5438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A5438u;
label_4a5438:
    // 0x4a5438: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x4a5438u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4a543c: 0xae03023c  sw          $v1, 0x23C($s0)
    ctx->pc = 0x4a543cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 572), GPR_U32(ctx, 3));
label_4a5440:
    // 0x4a5440: 0x8e0501d8  lw          $a1, 0x1D8($s0)
    ctx->pc = 0x4a5440u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 472)));
    // 0x4a5444: 0xc129466  jal         func_4A5198
    ctx->pc = 0x4A5444u;
    SET_GPR_U32(ctx, 31, 0x4A544Cu);
    ctx->pc = 0x4A5448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A5444u;
    // 0x4a5448: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A5198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A5198u, 0x4A5444u, 0x4A544Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A544Cu;
label_4a544c:
    // 0x4a544c: 0x10400067  beqz        $v0, . + 4 + (0x67 << 2)
    ctx->pc = 0x4A544Cu;
    {
        const bool branch_taken_0x4a544c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A5450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A544Cu;
        // 0x4a5450: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a544c) {
            ctx->pc = 0x4A55ECu;
            goto label_4a55ec;
        }
    }
    ctx->pc = 0x4A5454u;
    // 0x4a5454: 0x10000065  b           . + 4 + (0x65 << 2)
    ctx->pc = 0x4A5454u;
    {
        const bool branch_taken_0x4a5454 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A5458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A5454u;
        // 0x4a5458: 0xae02023c  sw          $v0, 0x23C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 572), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a5454) {
            ctx->pc = 0x4A55ECu;
            goto label_4a55ec;
        }
    }
    ctx->pc = 0x4A545Cu;
label_4a545c:
    // 0x4a545c: 0xc128ab0  jal         func_4A2AC0
    ctx->pc = 0x4A545Cu;
    SET_GPR_U32(ctx, 31, 0x4A5464u);
    ctx->pc = 0x4A5460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A545Cu;
    // 0x4a5460: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A2AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A2AC0u, 0x4A545Cu, 0x4A5464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A5464u;
label_4a5464:
    // 0x4a5464: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4A5464u;
    {
        const bool branch_taken_0x4a5464 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A5468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A5464u;
        // 0x4a5468: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a5464) {
            ctx->pc = 0x4A5478u;
            goto label_4a5478;
        }
    }
    ctx->pc = 0x4A546Cu;
    // 0x4a546c: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x4a546cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x4a5470: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x4A5470u;
    {
        const bool branch_taken_0x4a5470 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A5474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A5470u;
        // 0x4a5474: 0xae02023c  sw          $v0, 0x23C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 572), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a5470) {
            ctx->pc = 0x4A55ECu;
            goto label_4a55ec;
        }
    }
    ctx->pc = 0x4A5478u;
label_4a5478:
    // 0x4a5478: 0xae02023c  sw          $v0, 0x23C($s0)
    ctx->pc = 0x4a5478u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 572), GPR_U32(ctx, 2));
label_4a547c:
    // 0x4a547c: 0xc124522  jal         func_491488
    ctx->pc = 0x4A547Cu;
    SET_GPR_U32(ctx, 31, 0x4A5484u);
    ctx->pc = 0x491488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x491488u, 0x4A547Cu, 0x4A5484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A5484u;
label_4a5484:
    // 0x4a5484: 0x1040005a  beqz        $v0, . + 4 + (0x5A << 2)
    ctx->pc = 0x4A5484u;
    {
        const bool branch_taken_0x4a5484 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A5488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A5484u;
        // 0x4a5488: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a5484) {
            ctx->pc = 0x4A55F0u;
            goto label_4a55f0;
        }
    }
    ctx->pc = 0x4A548Cu;
    // 0x4a548c: 0xc15ffd8  jal         func_57FF60
    ctx->pc = 0x4A548Cu;
    SET_GPR_U32(ctx, 31, 0x4A5494u);
    ctx->pc = 0x57FF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57FF60u, 0x4A548Cu, 0x4A5494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A5494u;
label_4a5494:
    // 0x4a5494: 0x14400056  bnez        $v0, . + 4 + (0x56 << 2)
    ctx->pc = 0x4A5494u;
    {
        const bool branch_taken_0x4a5494 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A5498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A5494u;
        // 0x4a5498: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a5494) {
            ctx->pc = 0x4A55F0u;
            goto label_4a55f0;
        }
    }
    ctx->pc = 0x4A549Cu;
    // 0x4a549c: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x4a549cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x4a54a0: 0xae02023c  sw          $v0, 0x23C($s0)
    ctx->pc = 0x4a54a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 572), GPR_U32(ctx, 2));
label_4a54a4:
    // 0x4a54a4: 0xc128bda  jal         func_4A2F68
    ctx->pc = 0x4A54A4u;
    SET_GPR_U32(ctx, 31, 0x4A54ACu);
    ctx->pc = 0x4A54A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A54A4u;
    // 0x4a54a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A2F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A2F68u, 0x4A54A4u, 0x4A54ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A54ACu;
label_4a54ac:
    // 0x4a54ac: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4A54ACu;
    {
        const bool branch_taken_0x4a54ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A54B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A54ACu;
        // 0x4a54b0: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a54ac) {
            ctx->pc = 0x4A54C0u;
            goto label_4a54c0;
        }
    }
    ctx->pc = 0x4A54B4u;
    // 0x4a54b4: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x4a54b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x4a54b8: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x4A54B8u;
    {
        const bool branch_taken_0x4a54b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A54BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A54B8u;
        // 0x4a54bc: 0xae02023c  sw          $v0, 0x23C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 572), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a54b8) {
            ctx->pc = 0x4A55ECu;
            goto label_4a55ec;
        }
    }
    ctx->pc = 0x4A54C0u;
label_4a54c0:
    // 0x4a54c0: 0xae02023c  sw          $v0, 0x23C($s0)
    ctx->pc = 0x4a54c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 572), GPR_U32(ctx, 2));
label_4a54c4:
    // 0x4a54c4: 0xc128c42  jal         func_4A3108
    ctx->pc = 0x4A54C4u;
    SET_GPR_U32(ctx, 31, 0x4A54CCu);
    ctx->pc = 0x4A54C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A54C4u;
    // 0x4a54c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A3108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A3108u, 0x4A54C4u, 0x4A54CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A54CCu;
label_4a54cc:
    // 0x4a54cc: 0x10400047  beqz        $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x4A54CCu;
    {
        const bool branch_taken_0x4a54cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A54D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A54CCu;
        // 0x4a54d0: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a54cc) {
            ctx->pc = 0x4A55ECu;
            goto label_4a55ec;
        }
    }
    ctx->pc = 0x4A54D4u;
    // 0x4a54d4: 0xae02023c  sw          $v0, 0x23C($s0)
    ctx->pc = 0x4a54d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 572), GPR_U32(ctx, 2));
label_4a54d8:
    // 0x4a54d8: 0x8e0201c4  lw          $v0, 0x1C4($s0)
    ctx->pc = 0x4a54d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 452)));
    // 0x4a54dc: 0x30422000  andi        $v0, $v0, 0x2000
    ctx->pc = 0x4a54dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8192);
    // 0x4a54e0: 0x14400043  bnez        $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x4A54E0u;
    {
        const bool branch_taken_0x4a54e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A54E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A54E0u;
        // 0x4a54e4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a54e0) {
            ctx->pc = 0x4A55F0u;
            goto label_4a55f0;
        }
    }
    ctx->pc = 0x4A54E8u;
    // 0x4a54e8: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x4a54e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x4a54ec: 0xae02023c  sw          $v0, 0x23C($s0)
    ctx->pc = 0x4a54ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 572), GPR_U32(ctx, 2));
label_4a54f0:
    // 0x4a54f0: 0x8e0201c4  lw          $v0, 0x1C4($s0)
    ctx->pc = 0x4a54f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 452)));
    // 0x4a54f4: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x4a54f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x4a54f8: 0x14400025  bnez        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x4A54F8u;
    {
        const bool branch_taken_0x4a54f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A54FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A54F8u;
        // 0x4a54fc: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a54f8) {
            ctx->pc = 0x4A5590u;
            goto label_4a5590;
        }
    }
    ctx->pc = 0x4A5500u;
    // 0x4a5500: 0xc1288b8  jal         func_4A22E0
    ctx->pc = 0x4A5500u;
    SET_GPR_U32(ctx, 31, 0x4A5508u);
    ctx->pc = 0x4A5504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A5500u;
    // 0x4a5504: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A22E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A22E0u, 0x4A5500u, 0x4A5508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A5508u;
label_4a5508:
    // 0x4a5508: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x4A5508u;
    {
        const bool branch_taken_0x4a5508 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A550Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A5508u;
        // 0x4a550c: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a5508) {
            ctx->pc = 0x4A5590u;
            goto label_4a5590;
        }
    }
    ctx->pc = 0x4A5510u;
    // 0x4a5510: 0xc12a80a  jal         func_4AA028
    ctx->pc = 0x4A5510u;
    SET_GPR_U32(ctx, 31, 0x4A5518u);
    ctx->pc = 0x4A5514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A5510u;
    // 0x4a5514: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AA028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AA028u, 0x4A5510u, 0x4A5518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A5518u;
label_4a5518:
    // 0x4a5518: 0x10400035  beqz        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x4A5518u;
    {
        const bool branch_taken_0x4a5518 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A551Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A5518u;
        // 0x4a551c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a5518) {
            ctx->pc = 0x4A55F0u;
            goto label_4a55f0;
        }
    }
    ctx->pc = 0x4A5520u;
    // 0x4a5520: 0x920200e0  lbu         $v0, 0xE0($s0)
    ctx->pc = 0x4a5520u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 224)));
    // 0x4a5524: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4A5524u;
    {
        const bool branch_taken_0x4a5524 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A5528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A5524u;
        // 0x4a5528: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a5524) {
            ctx->pc = 0x4A5570u;
            goto label_4a5570;
        }
    }
    ctx->pc = 0x4A552Cu;
    // 0x4a552c: 0x960600e4  lhu         $a2, 0xE4($s0)
    ctx->pc = 0x4a552cu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 228)));
    // 0x4a5530: 0x960700e8  lhu         $a3, 0xE8($s0)
    ctx->pc = 0x4a5530u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 232)));
    // 0x4a5534: 0xc1eb0e8  jal         func_7AC3A0
    ctx->pc = 0x4A5534u;
    SET_GPR_U32(ctx, 31, 0x4A553Cu);
    ctx->pc = 0x4A5538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A5534u;
    // 0x4a5538: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AC3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AC3A0u, 0x4A5534u, 0x4A553Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A553Cu;
label_4a553c:
    // 0x4a553c: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4A553Cu;
    {
        const bool branch_taken_0x4a553c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A5540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A553Cu;
        // 0x4a5540: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a553c) {
            ctx->pc = 0x4A5574u;
            goto label_4a5574;
        }
    }
    ctx->pc = 0x4A5544u;
    // 0x4a5544: 0xc1eb108  jal         func_7AC420
    ctx->pc = 0x4A5544u;
    SET_GPR_U32(ctx, 31, 0x4A554Cu);
    ctx->pc = 0x4A5548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A5544u;
    // 0x4a5548: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AC420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AC420u, 0x4A5544u, 0x4A554Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A554Cu;
label_4a554c:
    // 0x4a554c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x4a554cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x4a5550: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4a5550u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4a5554: 0xae0300e8  sw          $v1, 0xE8($s0)
    ctx->pc = 0x4a5554u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 232), GPR_U32(ctx, 3));
    // 0x4a5558: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4A5558u;
    {
        const bool branch_taken_0x4a5558 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A555Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A5558u;
        // 0x4a555c: 0xae0300e4  sw          $v1, 0xE4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 228), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a5558) {
            ctx->pc = 0x4A556Cu;
            goto label_4a556c;
        }
    }
    ctx->pc = 0x4A5560u;
    // 0x4a5560: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4a5560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4a5564: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4A5564u;
    {
        const bool branch_taken_0x4a5564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A5568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A5564u;
        // 0x4a5568: 0xa20200e0  sb          $v0, 0xE0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 224), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a5564) {
            ctx->pc = 0x4A5570u;
            goto label_4a5570;
        }
    }
    ctx->pc = 0x4A556Cu;
label_4a556c:
    // 0x4a556c: 0xa20000e0  sb          $zero, 0xE0($s0)
    ctx->pc = 0x4a556cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 224), (uint8_t)GPR_U32(ctx, 0));
label_4a5570:
    // 0x4a5570: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x4a5570u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_4a5574:
    // 0x4a5574: 0xae000240  sw          $zero, 0x240($s0)
    ctx->pc = 0x4a5574u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 576), GPR_U32(ctx, 0));
    // 0x4a5578: 0xae02023c  sw          $v0, 0x23C($s0)
    ctx->pc = 0x4a5578u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 572), GPR_U32(ctx, 2));
label_4a557c:
    // 0x4a557c: 0xc1288b8  jal         func_4A22E0
    ctx->pc = 0x4A557Cu;
    SET_GPR_U32(ctx, 31, 0x4A5584u);
    ctx->pc = 0x4A5580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A557Cu;
    // 0x4a5580: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A22E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A22E0u, 0x4A557Cu, 0x4A5584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A5584u;
label_4a5584:
    // 0x4a5584: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x4A5584u;
    {
        const bool branch_taken_0x4a5584 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a5584) {
            ctx->pc = 0x4A5588u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A5584u;
            // 0x4a5588: 0x8e0201c4  lw          $v0, 0x1C4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 452)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A559Cu;
            goto label_4a559c;
        }
    }
    ctx->pc = 0x4A558Cu;
label_4a558c:
    // 0x4a558c: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x4a558cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_4a5590:
    // 0x4a5590: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x4a5590u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a5594: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x4A5594u;
    {
        const bool branch_taken_0x4a5594 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A5598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A5594u;
        // 0x4a5598: 0xae02023c  sw          $v0, 0x23C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 572), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a5594) {
            ctx->pc = 0x4A55ECu;
            goto label_4a55ec;
        }
    }
    ctx->pc = 0x4A559Cu;
label_4a559c:
    // 0x4a559c: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x4a559cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x4a55a0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4A55A0u;
    {
        const bool branch_taken_0x4a55a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a55a0) {
            ctx->pc = 0x4A55B8u;
            goto label_4a55b8;
        }
    }
    ctx->pc = 0x4A55A8u;
    // 0x4a55a8: 0x8e020240  lw          $v0, 0x240($s0)
    ctx->pc = 0x4a55a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 576)));
    // 0x4a55ac: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x4a55acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x4a55b0: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x4A55B0u;
    {
        const bool branch_taken_0x4a55b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A55B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A55B0u;
        // 0x4a55b4: 0xae020240  sw          $v0, 0x240($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 576), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a55b0) {
            ctx->pc = 0x4A55ECu;
            goto label_4a55ec;
        }
    }
    ctx->pc = 0x4A55B8u;
label_4a55b8:
    // 0x4a55b8: 0xc129af8  jal         func_4A6BE0
    ctx->pc = 0x4A55B8u;
    SET_GPR_U32(ctx, 31, 0x4A55C0u);
    ctx->pc = 0x4A55BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A55B8u;
    // 0x4a55bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6BE0u, 0x4A55B8u, 0x4A55C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A55C0u;
label_4a55c0:
    // 0x4a55c0: 0x8e02023c  lw          $v0, 0x23C($s0)
    ctx->pc = 0x4a55c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 572)));
    // 0x4a55c4: 0x3842000f  xori        $v0, $v0, 0xF
    ctx->pc = 0x4a55c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)15);
    // 0x4a55c8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4A55C8u;
    {
        const bool branch_taken_0x4a55c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A55CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A55C8u;
        // 0x4a55cc: 0x2900a  movz        $s2, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a55c8) {
            ctx->pc = 0x4A55ECu;
            goto label_4a55ec;
        }
    }
    ctx->pc = 0x4A55D0u;
label_4a55d0:
    // 0x4a55d0: 0xc1290e8  jal         func_4A43A0
    ctx->pc = 0x4A55D0u;
    SET_GPR_U32(ctx, 31, 0x4A55D8u);
    ctx->pc = 0x4A55D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A55D0u;
    // 0x4a55d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A43A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A43A0u, 0x4A55D0u, 0x4A55D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A55D8u;
label_4a55d8:
    // 0x4a55d8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4A55D8u;
    {
        const bool branch_taken_0x4a55d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A55DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A55D8u;
        // 0x4a55dc: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a55d8) {
            ctx->pc = 0x4A55F0u;
            goto label_4a55f0;
        }
    }
    ctx->pc = 0x4A55E0u;
    // 0x4a55e0: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x4a55e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x4a55e4: 0xae02023c  sw          $v0, 0x23C($s0)
    ctx->pc = 0x4a55e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 572), GPR_U32(ctx, 2));
label_4a55e8:
    // 0x4a55e8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x4a55e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4a55ec:
    // 0x4a55ec: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x4a55ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4a55f0:
    // 0x4a55f0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4a55f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4a55f4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4a55f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4a55f8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4a55f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a55fc: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x4a55fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a5600: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a5600u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a5604: 0x3e00008  jr          $ra
    ctx->pc = 0x4A5604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A5608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A5604u;
        // 0x4a5608: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A5604u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A560Cu;
    // 0x4a560c: 0x0  nop
    ctx->pc = 0x4a560cu;
    // NOP
}
