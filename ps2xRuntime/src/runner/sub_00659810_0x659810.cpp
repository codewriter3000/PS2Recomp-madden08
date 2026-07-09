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

// Function: sub_00659810
// Address: 0x659810 - 0x6599a0
void sub_00659810_0x659810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00659810_0x659810");
#endif

    switch (ctx->pc) {
        case 0x659840u: goto label_659840;
        case 0x659858u: goto label_659858;
        case 0x6598c0u: goto label_6598c0;
        case 0x6598d8u: goto label_6598d8;
        case 0x6598e4u: goto label_6598e4;
        case 0x659904u: goto label_659904;
        case 0x659968u: goto label_659968;
        case 0x659984u: goto label_659984;
        default: break;
    }

    ctx->pc = 0x659810u;

    // 0x659810: 0x3e00008  jr          $ra
    ctx->pc = 0x659810u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x659810u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x659818u;
    // 0x659818: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x659818u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x65981c: 0x24040022  addiu       $a0, $zero, 0x22
    ctx->pc = 0x65981cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x659820: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x659820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x659824: 0x2406001f  addiu       $a2, $zero, 0x1F
    ctx->pc = 0x659824u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x659828: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x659828u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65982c: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x65982cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x659830: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x659830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x659834: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x659834u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x659838: 0xc194ca4  jal         func_653290
    ctx->pc = 0x659838u;
    SET_GPR_U32(ctx, 31, 0x659840u);
    ctx->pc = 0x65983Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x659838u;
    // 0x65983c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653290u, 0x659838u, 0x659840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x659840u;
label_659840:
    // 0x659840: 0x10400050  beqz        $v0, . + 4 + (0x50 << 2)
    ctx->pc = 0x659840u;
    {
        const bool branch_taken_0x659840 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x659844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x659840u;
        // 0x659844: 0x27b00020  addiu       $s0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x659840) {
            ctx->pc = 0x659984u;
            goto label_659984;
        }
    }
    ctx->pc = 0x659848u;
    // 0x659848: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x659848u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65984c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x65984cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x659850: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x659850u;
    SET_GPR_U32(ctx, 31, 0x659858u);
    ctx->pc = 0x659854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x659850u;
    // 0x659854: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x659850u, 0x659858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x659858u;
label_659858:
    // 0x659858: 0x240403ff  addiu       $a0, $zero, 0x3FF
    ctx->pc = 0x659858u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x65985c: 0x2407001f  addiu       $a3, $zero, 0x1F
    ctx->pc = 0x65985cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x659860: 0x27a80070  addiu       $t0, $sp, 0x70
    ctx->pc = 0x659860u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x659864: 0x240903e0  addiu       $t1, $zero, 0x3E0
    ctx->pc = 0x659864u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    // 0x659868: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x659868u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x65986c: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x65986cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x659870: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x659870u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x659874: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x659874u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x659878: 0xafa40064  sw          $a0, 0x64($sp)
    ctx->pc = 0x659878u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 4));
    // 0x65987c: 0x24a5b0c8  addiu       $a1, $a1, -0x4F38
    ctx->pc = 0x65987cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947016));
    // 0x659880: 0xafa7006c  sw          $a3, 0x6C($sp)
    ctx->pc = 0x659880u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 7));
    // 0x659884: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x659884u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x659888: 0xafa80000  sw          $t0, 0x0($sp)
    ctx->pc = 0x659888u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 8));
    // 0x65988c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65988cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x659890: 0xafa90010  sw          $t1, 0x10($sp)
    ctx->pc = 0x659890u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 9));
    // 0x659894: 0x27a70060  addiu       $a3, $sp, 0x60
    ctx->pc = 0x659894u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x659898: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x659898u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
    // 0x65989c: 0x27a80064  addiu       $t0, $sp, 0x64
    ctx->pc = 0x65989cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x6598a0: 0xafa20060  sw          $v0, 0x60($sp)
    ctx->pc = 0x6598a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 2));
    // 0x6598a4: 0x27a90068  addiu       $t1, $sp, 0x68
    ctx->pc = 0x6598a4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x6598a8: 0xafa00068  sw          $zero, 0x68($sp)
    ctx->pc = 0x6598a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
    // 0x6598ac: 0x27aa0030  addiu       $t2, $sp, 0x30
    ctx->pc = 0x6598acu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x6598b0: 0xa3a00030  sb          $zero, 0x30($sp)
    ctx->pc = 0x6598b0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 48), (uint8_t)GPR_U32(ctx, 0));
    // 0x6598b4: 0x27ab006c  addiu       $t3, $sp, 0x6C
    ctx->pc = 0x6598b4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x6598b8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6598B8u;
    SET_GPR_U32(ctx, 31, 0x6598C0u);
    ctx->pc = 0x6598BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6598B8u;
    // 0x6598bc: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6598B8u, 0x6598C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6598C0u;
label_6598c0:
    // 0x6598c0: 0x1440002c  bnez        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x6598C0u;
    {
        const bool branch_taken_0x6598c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6598C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6598C0u;
        // 0x6598c4: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6598c0) {
            ctx->pc = 0x659974u;
            goto label_659974;
        }
    }
    ctx->pc = 0x6598C8u;
    // 0x6598c8: 0x3c12008c  lui         $s2, 0x8C
    ctx->pc = 0x6598c8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)140 << 16));
    // 0x6598cc: 0x3c10008d  lui         $s0, 0x8D
    ctx->pc = 0x6598ccu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)141 << 16));
    // 0x6598d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6598d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6598d4: 0x0  nop
    ctx->pc = 0x6598d4u;
    // NOP
label_6598d8:
    // 0x6598d8: 0x26454d78  addiu       $a1, $s2, 0x4D78
    ctx->pc = 0x6598d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 19832));
    // 0x6598dc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6598DCu;
    SET_GPR_U32(ctx, 31, 0x6598E4u);
    ctx->pc = 0x6598E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6598DCu;
    // 0x6598e0: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6598DCu, 0x6598E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6598E4u;
label_6598e4:
    // 0x6598e4: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x6598E4u;
    {
        const bool branch_taken_0x6598e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6598E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6598E4u;
        // 0x6598e8: 0x8fa60068  lw          $a2, 0x68($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6598e4) {
            ctx->pc = 0x659970u;
            goto label_659970;
        }
    }
    ctx->pc = 0x6598ECu;
    // 0x6598ec: 0x24040022  addiu       $a0, $zero, 0x22
    ctx->pc = 0x6598ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x6598f0: 0x93a70030  lbu         $a3, 0x30($sp)
    ctx->pc = 0x6598f0u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6598f4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6598f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6598f8: 0x8fa8006c  lw          $t0, 0x6C($sp)
    ctx->pc = 0x6598f8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x6598fc: 0xc194bb2  jal         func_652EC8
    ctx->pc = 0x6598FCu;
    SET_GPR_U32(ctx, 31, 0x659904u);
    ctx->pc = 0x659900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6598FCu;
    // 0x659900: 0x8fa90070  lw          $t1, 0x70($sp) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652EC8u, 0x6598FCu, 0x659904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x659904u;
label_659904:
    // 0x659904: 0x1040fff4  beqz        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x659904u;
    {
        const bool branch_taken_0x659904 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x659908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x659904u;
        // 0x659908: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x659904) {
            ctx->pc = 0x6598D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6598d8;
        }
    }
    ctx->pc = 0x65990Cu;
    // 0x65990c: 0x26069ed0  addiu       $a2, $s0, -0x6130
    ctx->pc = 0x65990cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 4294942416));
    // 0x659910: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x659910u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x659914: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x659914u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x659918: 0x68c4000f  ldl         $a0, 0xF($a2)
    ctx->pc = 0x659918u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x65991c: 0x6cc40008  ldr         $a0, 0x8($a2)
    ctx->pc = 0x65991cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x659920: 0x68c50017  ldl         $a1, 0x17($a2)
    ctx->pc = 0x659920u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x659924: 0x6cc50010  ldr         $a1, 0x10($a2)
    ctx->pc = 0x659924u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x659928: 0xb3a30047  sdl         $v1, 0x47($sp)
    ctx->pc = 0x659928u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65992c: 0xb7a30040  sdr         $v1, 0x40($sp)
    ctx->pc = 0x65992cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x659930: 0xb3a4004f  sdl         $a0, 0x4F($sp)
    ctx->pc = 0x659930u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 79); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x659934: 0xb7a40048  sdr         $a0, 0x48($sp)
    ctx->pc = 0x659934u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 72); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x659938: 0xb3a50057  sdl         $a1, 0x57($sp)
    ctx->pc = 0x659938u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 87); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65993c: 0xb7a50050  sdr         $a1, 0x50($sp)
    ctx->pc = 0x65993cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 80); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x659940: 0x8cc30018  lw          $v1, 0x18($a2)
    ctx->pc = 0x659940u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x659944: 0xafa30058  sw          $v1, 0x58($sp)
    ctx->pc = 0x659944u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 3));
    // 0x659948: 0xafa20058  sw          $v0, 0x58($sp)
    ctx->pc = 0x659948u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 2));
    // 0x65994c: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x65994cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x659950: 0x8fa20064  lw          $v0, 0x64($sp)
    ctx->pc = 0x659950u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x659954: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x659954u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x659958: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x659958u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x65995c: 0xafa30048  sw          $v1, 0x48($sp)
    ctx->pc = 0x65995cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 3));
    // 0x659960: 0xc194f30  jal         func_653CC0
    ctx->pc = 0x659960u;
    SET_GPR_U32(ctx, 31, 0x659968u);
    ctx->pc = 0x659964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x659960u;
    // 0x659964: 0xafb10040  sw          $s1, 0x40($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653CC0u, 0x659960u, 0x659968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x659968u;
label_659968:
    // 0x659968: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x659968u;
    {
        const bool branch_taken_0x659968 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65996Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x659968u;
        // 0x65996c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x659968) {
            ctx->pc = 0x6598D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6598d8;
        }
    }
    ctx->pc = 0x659970u;
label_659970:
    // 0x659970: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x659970u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_659974:
    // 0x659974: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x659974u;
    {
        const bool branch_taken_0x659974 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x659978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x659974u;
        // 0x659978: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x659974) {
            ctx->pc = 0x659988u;
            goto label_659988;
        }
    }
    ctx->pc = 0x65997Cu;
    // 0x65997c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x65997Cu;
    SET_GPR_U32(ctx, 31, 0x659984u);
    ctx->pc = 0x659980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65997Cu;
    // 0x659980: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x65997Cu, 0x659984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x659984u;
label_659984:
    // 0x659984: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x659984u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_659988:
    // 0x659988: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x659988u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x65998c: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x65998cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x659990: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x659990u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x659994: 0x3e00008  jr          $ra
    ctx->pc = 0x659994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x659998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x659994u;
        // 0x659998: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x659994u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65999Cu;
    // 0x65999c: 0x0  nop
    ctx->pc = 0x65999cu;
    // NOP
}
