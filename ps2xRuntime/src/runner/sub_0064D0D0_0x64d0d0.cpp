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

// Function: sub_0064D0D0
// Address: 0x64d0d0 - 0x64d290
void sub_0064D0D0_0x64d0d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0064D0D0_0x64d0d0");
#endif

    switch (ctx->pc) {
        case 0x64d10cu: goto label_64d10c;
        case 0x64d12cu: goto label_64d12c;
        case 0x64d148u: goto label_64d148;
        case 0x64d224u: goto label_64d224;
        case 0x64d240u: goto label_64d240;
        case 0x64d24cu: goto label_64d24c;
        case 0x64d270u: goto label_64d270;
        default: break;
    }

    ctx->pc = 0x64d0d0u;

    // 0x64d0d0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x64d0d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x64d0d4: 0x24070096  addiu       $a3, $zero, 0x96
    ctx->pc = 0x64d0d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x64d0d8: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x64d0d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x64d0dc: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x64d0dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x64d0e0: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x64d0e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x64d0e4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x64d0e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64d0e8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x64d0e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64d0ec: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x64d0ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x64d0f0: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x64d0f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x64d0f4: 0x24a56e18  addiu       $a1, $a1, 0x6E18
    ctx->pc = 0x64d0f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28184));
    // 0x64d0f8: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x64d0f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x64d0fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64d0fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64d100: 0xa7a00082  sh          $zero, 0x82($sp)
    ctx->pc = 0x64d100u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 130), (uint16_t)GPR_U32(ctx, 0));
    // 0x64d104: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x64D104u;
    SET_GPR_U32(ctx, 31, 0x64D10Cu);
    ctx->pc = 0x64D108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64D104u;
    // 0x64d108: 0xa3a00084  sb          $zero, 0x84($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 132), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64D104u, 0x64D10Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64D10Cu;
label_64d10c:
    // 0x64d10c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x64d10cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64d110: 0x1600004c  bnez        $s0, . + 4 + (0x4C << 2)
    ctx->pc = 0x64D110u;
    {
        const bool branch_taken_0x64d110 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x64D114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64D110u;
        // 0x64d114: 0xafa00088  sw          $zero, 0x88($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64d110) {
            ctx->pc = 0x64D244u;
            goto label_64d244;
        }
    }
    ctx->pc = 0x64D118u;
    // 0x64d118: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x64d118u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x64d11c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64d11cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64d120: 0x24a56e50  addiu       $a1, $a1, 0x6E50
    ctx->pc = 0x64d120u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28240));
    // 0x64d124: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x64D124u;
    SET_GPR_U32(ctx, 31, 0x64D12Cu);
    ctx->pc = 0x64D128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64D124u;
    // 0x64d128: 0x27a60088  addiu       $a2, $sp, 0x88 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64D124u, 0x64D12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64D12Cu;
label_64d12c:
    // 0x64d12c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x64d12cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64d130: 0x16000044  bnez        $s0, . + 4 + (0x44 << 2)
    ctx->pc = 0x64D130u;
    {
        const bool branch_taken_0x64d130 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x64D134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64D130u;
        // 0x64d134: 0x3c05008c  lui         $a1, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64d130) {
            ctx->pc = 0x64D244u;
            goto label_64d244;
        }
    }
    ctx->pc = 0x64D138u;
    // 0x64d138: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64d138u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64d13c: 0x24a56e78  addiu       $a1, $a1, 0x6E78
    ctx->pc = 0x64d13cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28280));
    // 0x64d140: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x64D140u;
    SET_GPR_U32(ctx, 31, 0x64D148u);
    ctx->pc = 0x64D144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64D140u;
    // 0x64d144: 0x27a60082  addiu       $a2, $sp, 0x82 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 130));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64D140u, 0x64D148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64D148u;
label_64d148:
    // 0x64d148: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x64d148u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64d14c: 0x1600003d  bnez        $s0, . + 4 + (0x3D << 2)
    ctx->pc = 0x64D14Cu;
    {
        const bool branch_taken_0x64d14c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x64D150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64D14Cu;
        // 0x64d150: 0x97a20080  lhu         $v0, 0x80($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64d14c) {
            ctx->pc = 0x64D244u;
            goto label_64d244;
        }
    }
    ctx->pc = 0x64D154u;
    // 0x64d154: 0x1040003b  beqz        $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x64D154u;
    {
        const bool branch_taken_0x64d154 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x64D158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64D154u;
        // 0x64d158: 0x26230001  addiu       $v1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64d154) {
            ctx->pc = 0x64D244u;
            goto label_64d244;
        }
    }
    ctx->pc = 0x64D15Cu;
    // 0x64d15c: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x64d15cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x64d160: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x64d160u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x64d164: 0x8fa20088  lw          $v0, 0x88($sp)
    ctx->pc = 0x64d164u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x64d168: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x64D168u;
    {
        const bool branch_taken_0x64d168 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x64d168) {
            ctx->pc = 0x64D16Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x64D168u;
            // 0x64d16c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x64D170u;
            goto label_64d170;
        }
    }
    ctx->pc = 0x64D170u;
label_64d170:
    // 0x64d170: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x64d170u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x64d174: 0x1812  mflo        $v1
    ctx->pc = 0x64d174u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x64d178: 0x2c630053  sltiu       $v1, $v1, 0x53
    ctx->pc = 0x64d178u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)83) ? 1 : 0);
    // 0x64d17c: 0x1460002a  bnez        $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x64D17Cu;
    {
        const bool branch_taken_0x64d17c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x64D180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64D17Cu;
        // 0x64d180: 0x24020096  addiu       $v0, $zero, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64d17c) {
            ctx->pc = 0x64D228u;
            goto label_64d228;
        }
    }
    ctx->pc = 0x64D184u;
    // 0x64d184: 0x12420028  beq         $s2, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x64D184u;
    {
        const bool branch_taken_0x64d184 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x64D188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64D184u;
        // 0x64d188: 0x3c020002  lui         $v0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64d184) {
            ctx->pc = 0x64D228u;
            goto label_64d228;
        }
    }
    ctx->pc = 0x64D18Cu;
    // 0x64d18c: 0x27a60028  addiu       $a2, $sp, 0x28
    ctx->pc = 0x64d18cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x64d190: 0x27a70050  addiu       $a3, $sp, 0x50
    ctx->pc = 0x64d190u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x64d194: 0x34420009  ori         $v0, $v0, 0x9
    ctx->pc = 0x64d194u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
    // 0x64d198: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x64d198u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x64d19c: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x64d19cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x64d1a0: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x64d1a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x64d1a4: 0x34630005  ori         $v1, $v1, 0x5
    ctx->pc = 0x64d1a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)5);
    // 0x64d1a8: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x64d1a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x64d1ac: 0x240a0006  addiu       $t2, $zero, 0x6
    ctx->pc = 0x64d1acu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x64d1b0: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x64d1b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x64d1b4: 0x3409b282  ori         $t1, $zero, 0xB282
    ctx->pc = 0x64d1b4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x64d1b8: 0x94c38  dsll        $t1, $t1, 16
    ctx->pc = 0x64d1b8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << 16);
    // 0x64d1bc: 0x352998a0  ori         $t1, $t1, 0x98A0
    ctx->pc = 0x64d1bcu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)39072);
    // 0x64d1c0: 0x94c38  dsll        $t1, $t1, 16
    ctx->pc = 0x64d1c0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << 16);
    // 0x64d1c4: 0x35298892  ori         $t1, $t1, 0x8892
    ctx->pc = 0x64d1c4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)34962);
    // 0x64d1c8: 0x94bf8  dsll        $t1, $t1, 15
    ctx->pc = 0x64d1c8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << 15);
    // 0x64d1cc: 0x35294754  ori         $t1, $t1, 0x4754
    ctx->pc = 0x64d1ccu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)18260);
    // 0x64d1d0: 0xafa60008  sw          $a2, 0x8($sp)
    ctx->pc = 0x64d1d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
    // 0x64d1d4: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x64d1d4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x64d1d8: 0xafa70018  sw          $a3, 0x18($sp)
    ctx->pc = 0x64d1d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 7));
    // 0x64d1dc: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x64d1dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x64d1e0: 0xacc30020  sw          $v1, 0x20($a2)
    ctx->pc = 0x64d1e0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 3));
    // 0x64d1e4: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x64d1e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x64d1e8: 0xafaa0028  sw          $t2, 0x28($sp)
    ctx->pc = 0x64d1e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 10));
    // 0x64d1ec: 0x240303e0  addiu       $v1, $zero, 0x3E0
    ctx->pc = 0x64d1ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    // 0x64d1f0: 0xffa90030  sd          $t1, 0x30($sp)
    ctx->pc = 0x64d1f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 9));
    // 0x64d1f4: 0x3c055342  lui         $a1, 0x5342
    ctx->pc = 0x64d1f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21314 << 16));
    // 0x64d1f8: 0xacc80010  sw          $t0, 0x10($a2)
    ctx->pc = 0x64d1f8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 8));
    // 0x64d1fc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x64d1fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64d200: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x64d200u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x64d204: 0x34a55050  ori         $a1, $a1, 0x5050
    ctx->pc = 0x64d204u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20560);
    // 0x64d208: 0xace20020  sw          $v0, 0x20($a3)
    ctx->pc = 0x64d208u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 32), GPR_U32(ctx, 2));
    // 0x64d20c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x64d20cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x64d210: 0xafaa0050  sw          $t2, 0x50($sp)
    ctx->pc = 0x64d210u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 10));
    // 0x64d214: 0xffa90058  sd          $t1, 0x58($sp)
    ctx->pc = 0x64d214u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 9));
    // 0x64d218: 0xace80010  sw          $t0, 0x10($a3)
    ctx->pc = 0x64d218u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 8));
    // 0x64d21c: 0xc06cfcc  jal         func_1B3F30
    ctx->pc = 0x64D21Cu;
    SET_GPR_U32(ctx, 31, 0x64D224u);
    ctx->pc = 0x64D220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64D21Cu;
    // 0x64d220: 0xafa30068  sw          $v1, 0x68($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B3F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3F30u, 0x64D21Cu, 0x64D224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64D224u;
label_64d224:
    // 0x64d224: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x64d224u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_64d228:
    // 0x64d228: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x64D228u;
    {
        const bool branch_taken_0x64d228 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x64D22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64D228u;
        // 0x64d22c: 0x2402007d  addiu       $v0, $zero, 0x7D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64d228) {
            ctx->pc = 0x64D244u;
            goto label_64d244;
        }
    }
    ctx->pc = 0x64D230u;
    // 0x64d230: 0x16420004  bne         $s2, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x64D230u;
    {
        const bool branch_taken_0x64d230 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x64d230) {
            ctx->pc = 0x64D244u;
            goto label_64d244;
        }
    }
    ctx->pc = 0x64D238u;
    // 0x64d238: 0xc190dd6  jal         func_643758
    ctx->pc = 0x64D238u;
    SET_GPR_U32(ctx, 31, 0x64D240u);
    ctx->pc = 0x643758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x643758u, 0x64D238u, 0x64D240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64D240u;
label_64d240:
    // 0x64d240: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x64d240u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_64d244:
    // 0x64d244: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x64D244u;
    SET_GPR_U32(ctx, 31, 0x64D24Cu);
    ctx->pc = 0x64D248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64D244u;
    // 0x64d248: 0x27a40084  addiu       $a0, $sp, 0x84 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x64D244u, 0x64D24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64D24Cu;
label_64d24c:
    // 0x64d24c: 0x93a30084  lbu         $v1, 0x84($sp)
    ctx->pc = 0x64d24cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x64d250: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x64D250u;
    {
        const bool branch_taken_0x64d250 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x64D254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64D250u;
        // 0x64d254: 0x97a20082  lhu         $v0, 0x82($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 130)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64d250) {
            ctx->pc = 0x64D270u;
            goto label_64d270;
        }
    }
    ctx->pc = 0x64D258u;
    // 0x64d258: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x64D258u;
    {
        const bool branch_taken_0x64d258 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x64D25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64D258u;
        // 0x64d25c: 0x97a20080  lhu         $v0, 0x80($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64d258) {
            ctx->pc = 0x64D268u;
            goto label_64d268;
        }
    }
    ctx->pc = 0x64D260u;
    // 0x64d260: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x64D260u;
    {
        const bool branch_taken_0x64d260 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x64D264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64D260u;
        // 0x64d264: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64d260) {
            ctx->pc = 0x64D274u;
            goto label_64d274;
        }
    }
    ctx->pc = 0x64D268u;
label_64d268:
    // 0x64d268: 0xc06d176  jal         func_1B45D8
    ctx->pc = 0x64D268u;
    SET_GPR_U32(ctx, 31, 0x64D270u);
    ctx->pc = 0x1B45D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B45D8u, 0x64D268u, 0x64D270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64D270u;
label_64d270:
    // 0x64d270: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x64d270u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_64d274:
    // 0x64d274: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x64d274u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x64d278: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x64d278u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x64d27c: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x64d27cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x64d280: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x64d280u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x64d284: 0x3e00008  jr          $ra
    ctx->pc = 0x64D284u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x64D288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64D284u;
        // 0x64d288: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x64D284u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x64D28Cu;
    // 0x64d28c: 0x0  nop
    ctx->pc = 0x64d28cu;
    // NOP
}
