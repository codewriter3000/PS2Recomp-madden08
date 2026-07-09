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

// Function: FUN_0072c818
// Address: 0x72c818 - 0x72c9b8
void FUN_0072c818_0x72c818(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0072c818_0x72c818");
#endif

    switch (ctx->pc) {
        case 0x72c830u: goto label_72c830;
        case 0x72c870u: goto label_72c870;
        case 0x72c884u: goto label_72c884;
        case 0x72c8d0u: goto label_72c8d0;
        case 0x72c8e4u: goto label_72c8e4;
        case 0x72c91cu: goto label_72c91c;
        case 0x72c958u: goto label_72c958;
        case 0x72c990u: goto label_72c990;
        default: break;
    }

    ctx->pc = 0x72c818u;

    // 0x72c818: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x72c818u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x72c81c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x72c81cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x72c820: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x72c820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x72c824: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x72c824u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x72c828: 0xc187750  jal         func_61DD40
    ctx->pc = 0x72C828u;
    SET_GPR_U32(ctx, 31, 0x72C830u);
    ctx->pc = 0x72C82Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72C828u;
    // 0x72c82c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x72C828u, 0x72C830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72C830u;
label_72c830:
    // 0x72c830: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x72c830u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x72c834: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x72c834u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x72c838: 0x10400059  beqz        $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x72C838u;
    {
        const bool branch_taken_0x72c838 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72C83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C838u;
        // 0x72c83c: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72c838) {
            ctx->pc = 0x72C9A0u;
            goto label_72c9a0;
        }
    }
    ctx->pc = 0x72C840u;
    // 0x72c840: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x72c840u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x72c844: 0x24428f90  addiu       $v0, $v0, -0x7070
    ctx->pc = 0x72c844u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938512));
    // 0x72c848: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x72c848u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x72c84c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x72c84cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x72c850: 0x800008  jr          $a0
    ctx->pc = 0x72C850u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x72C858u: goto label_72c858;
            case 0x72C860u: goto label_72c860;
            case 0x72C868u: goto label_72c868;
            case 0x72C8DCu: goto label_72c8dc;
            case 0x72C99Cu: goto label_72c99c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72C850u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x72C858u;
label_72c858:
    // 0x72c858: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x72C858u;
    {
        const bool branch_taken_0x72c858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72C85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C858u;
        // 0x72c85c: 0x24104000  addiu       $s0, $zero, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72c858) {
            ctx->pc = 0x72C9A0u;
            goto label_72c9a0;
        }
    }
    ctx->pc = 0x72C860u;
label_72c860:
    // 0x72c860: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x72C860u;
    {
        const bool branch_taken_0x72c860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72C864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C860u;
        // 0x72c864: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72c860) {
            ctx->pc = 0x72C9A0u;
            goto label_72c9a0;
        }
    }
    ctx->pc = 0x72C868u;
label_72c868:
    // 0x72c868: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x72C868u;
    SET_GPR_U32(ctx, 31, 0x72C870u);
    ctx->pc = 0x72C86Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72C868u;
    // 0x72c86c: 0x24100014  addiu       $s0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x72C868u, 0x72C870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72C870u;
label_72c870:
    // 0x72c870: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x72c870u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x72c874: 0x1043004b  beq         $v0, $v1, . + 4 + (0x4B << 2)
    ctx->pc = 0x72C874u;
    {
        const bool branch_taken_0x72c874 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x72C878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C874u;
        // 0x72c878: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72c874) {
            ctx->pc = 0x72C9A4u;
            goto label_72c9a4;
        }
    }
    ctx->pc = 0x72C87Cu;
    // 0x72c87c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x72C87Cu;
    SET_GPR_U32(ctx, 31, 0x72C884u);
    ctx->pc = 0x72C880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72C87Cu;
    // 0x72c880: 0x2410000c  addiu       $s0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x72C87Cu, 0x72C884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72C884u;
label_72c884:
    // 0x72c884: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x72c884u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x72c888: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x72c888u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x72c88c: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x72c88cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x72c890: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x72c890u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x72c894: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x72c894u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x72c898: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x72c898u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x72c89c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x72c89cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x72c8a0: 0x3c0140e0  lui         $at, 0x40E0
    ctx->pc = 0x72c8a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16608 << 16));
    // 0x72c8a4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x72c8a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x72c8a8: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x72c8a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x72c8ac: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x72c8acu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x72c8b0: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x72c8b0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x72c8b4: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x72c8b4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x72c8b8: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x72c8b8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72c8bc: 0x0  nop
    ctx->pc = 0x72c8bcu;
    // NOP
    // 0x72c8c0: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x72C8C0u;
    {
        const bool branch_taken_0x72c8c0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x72c8c0) {
            ctx->pc = 0x72C8C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72C8C0u;
            // 0x72c8c4: 0x2410000d  addiu       $s0, $zero, 0xD (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
            ctx->in_delay_slot = false;
            ctx->pc = 0x72C8C8u;
            goto label_72c8c8;
        }
    }
    ctx->pc = 0x72C8C8u;
label_72c8c8:
    // 0x72c8c8: 0xc18777c  jal         func_61DDF0
    ctx->pc = 0x72C8C8u;
    SET_GPR_U32(ctx, 31, 0x72C8D0u);
    ctx->pc = 0x61DDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DDF0u, 0x72C8C8u, 0x72C8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72C8D0u;
label_72c8d0:
    // 0x72c8d0: 0x36030040  ori         $v1, $s0, 0x40
    ctx->pc = 0x72c8d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)64);
    // 0x72c8d4: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x72C8D4u;
    {
        const bool branch_taken_0x72c8d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72C8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C8D4u;
        // 0x72c8d8: 0x62800b  movn        $s0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72c8d4) {
            ctx->pc = 0x72C9A0u;
            goto label_72c9a0;
        }
    }
    ctx->pc = 0x72C8DCu;
label_72c8dc:
    // 0x72c8dc: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x72C8DCu;
    SET_GPR_U32(ctx, 31, 0x72C8E4u);
    ctx->pc = 0x72C8E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72C8DCu;
    // 0x72c8e0: 0x24102000  addiu       $s0, $zero, 0x2000 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x72C8DCu, 0x72C8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72C8E4u;
label_72c8e4:
    // 0x72c8e4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x72c8e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x72c8e8: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x72c8e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x72c8ec: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x72c8ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x72c8f0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x72c8f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x72c8f4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x72c8f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x72c8f8: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x72c8f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x72c8fc: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x72c8fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x72c900: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x72c900u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x72c904: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x72c904u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72c908: 0x0  nop
    ctx->pc = 0x72c908u;
    // NOP
    // 0x72c90c: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x72C90Cu;
    {
        const bool branch_taken_0x72c90c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x72C910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C90Cu;
        // 0x72c910: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72c90c) {
            ctx->pc = 0x72C94Cu;
            goto label_72c94c;
        }
    }
    ctx->pc = 0x72C914u;
    // 0x72c914: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x72C914u;
    SET_GPR_U32(ctx, 31, 0x72C91Cu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x72C914u, 0x72C91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72C91Cu;
label_72c91c:
    // 0x72c91c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x72c91cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x72c920: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x72c920u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x72c924: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x72c924u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x72c928: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x72c928u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x72c92c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x72c92cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x72c930: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x72c930u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x72c934: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x72c934u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x72c938: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x72c938u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x72c93c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x72c93cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72c940: 0x0  nop
    ctx->pc = 0x72c940u;
    // NOP
    // 0x72c944: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x72C944u;
    {
        const bool branch_taken_0x72c944 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x72c944) {
            ctx->pc = 0x72C948u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72C944u;
            // 0x72c948: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x72C94Cu;
            goto label_72c94c;
        }
    }
    ctx->pc = 0x72C94Cu;
label_72c94c:
    // 0x72c94c: 0x36020100  ori         $v0, $s0, 0x100
    ctx->pc = 0x72c94cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)256);
    // 0x72c950: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x72C950u;
    SET_GPR_U32(ctx, 31, 0x72C958u);
    ctx->pc = 0x72C954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72C950u;
    // 0x72c954: 0x51800b  movn        $s0, $v0, $s1 (Delay Slot)
    if (GPR_U64(ctx, 17) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x72C950u, 0x72C958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72C958u;
label_72c958:
    // 0x72c958: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x72c958u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x72c95c: 0x3c01c250  lui         $at, 0xC250
    ctx->pc = 0x72c95cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49744 << 16));
    // 0x72c960: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x72c960u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x72c964: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x72c964u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x72c968: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x72c968u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x72c96c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x72c96cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x72c970: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x72c970u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x72c974: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x72c974u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x72c978: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x72c978u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72c97c: 0x0  nop
    ctx->pc = 0x72c97cu;
    // NOP
    // 0x72c980: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x72C980u;
    {
        const bool branch_taken_0x72c980 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x72c980) {
            ctx->pc = 0x72C984u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72C980u;
            // 0x72c984: 0x36100200  ori         $s0, $s0, 0x200 (Delay Slot)
            SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)512);
            ctx->in_delay_slot = false;
            ctx->pc = 0x72C988u;
            goto label_72c988;
        }
    }
    ctx->pc = 0x72C988u;
label_72c988:
    // 0x72c988: 0xc18777c  jal         func_61DDF0
    ctx->pc = 0x72C988u;
    SET_GPR_U32(ctx, 31, 0x72C990u);
    ctx->pc = 0x61DDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DDF0u, 0x72C988u, 0x72C990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72C990u;
label_72c990:
    // 0x72c990: 0x36030080  ori         $v1, $s0, 0x80
    ctx->pc = 0x72c990u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)128);
    // 0x72c994: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x72C994u;
    {
        const bool branch_taken_0x72c994 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72C998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C994u;
        // 0x72c998: 0x62800b  movn        $s0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72c994) {
            ctx->pc = 0x72C9A0u;
            goto label_72c9a0;
        }
    }
    ctx->pc = 0x72C99Cu;
label_72c99c:
    // 0x72c99c: 0x24100020  addiu       $s0, $zero, 0x20
    ctx->pc = 0x72c99cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_72c9a0:
    // 0x72c9a0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x72c9a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_72c9a4:
    // 0x72c9a4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x72c9a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x72c9a8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x72c9a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x72c9ac: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x72c9acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x72c9b0: 0x3e00008  jr          $ra
    ctx->pc = 0x72C9B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72C9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72C9B0u;
        // 0x72c9b4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72C9B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72C9B8u;
}
