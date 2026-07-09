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

// Function: FUN_001df6c0
// Address: 0x1df6c0 - 0x1dfb88
void FUN_001df6c0_0x1df6c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001df6c0_0x1df6c0");
#endif

    switch (ctx->pc) {
        case 0x1df710u: goto label_1df710;
        case 0x1df728u: goto label_1df728;
        case 0x1df75cu: goto label_1df75c;
        case 0x1df790u: goto label_1df790;
        case 0x1df7d0u: goto label_1df7d0;
        case 0x1df7f4u: goto label_1df7f4;
        case 0x1df828u: goto label_1df828;
        case 0x1dfa08u: goto label_1dfa08;
        case 0x1dfa34u: goto label_1dfa34;
        case 0x1dfad4u: goto label_1dfad4;
        case 0x1dfafcu: goto label_1dfafc;
        default: break;
    }

    ctx->pc = 0x1df6c0u;

    // 0x1df6c0: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x1df6c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x1df6c4: 0x7fb10110  sq          $s1, 0x110($sp)
    ctx->pc = 0x1df6c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 17));
    // 0x1df6c8: 0x7fb300f0  sq          $s3, 0xF0($sp)
    ctx->pc = 0x1df6c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 19));
    // 0x1df6cc: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x1df6ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df6d0: 0x7fb500d0  sq          $s5, 0xD0($sp)
    ctx->pc = 0x1df6d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 21));
    // 0x1df6d4: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x1df6d4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df6d8: 0xafa4006c  sw          $a0, 0x6C($sp)
    ctx->pc = 0x1df6d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 4));
    // 0x1df6dc: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1df6dcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df6e0: 0x7fb00120  sq          $s0, 0x120($sp)
    ctx->pc = 0x1df6e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 16));
    // 0x1df6e4: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x1df6e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1df6e8: 0xafa90074  sw          $t1, 0x74($sp)
    ctx->pc = 0x1df6e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 9));
    // 0x1df6ec: 0xafa60070  sw          $a2, 0x70($sp)
    ctx->pc = 0x1df6ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 6));
    // 0x1df6f0: 0x7fb20100  sq          $s2, 0x100($sp)
    ctx->pc = 0x1df6f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 18));
    // 0x1df6f4: 0x7fb400e0  sq          $s4, 0xE0($sp)
    ctx->pc = 0x1df6f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 20));
    // 0x1df6f8: 0x7fb600c0  sq          $s6, 0xC0($sp)
    ctx->pc = 0x1df6f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 22));
    // 0x1df6fc: 0x7fb700b0  sq          $s7, 0xB0($sp)
    ctx->pc = 0x1df6fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 23));
    // 0x1df700: 0x7fbe00a0  sq          $fp, 0xA0($sp)
    ctx->pc = 0x1df700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 30));
    // 0x1df704: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1df704u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1df708: 0xc065e1e  jal         func_197878
    ctx->pc = 0x1DF708u;
    SET_GPR_U32(ctx, 31, 0x1DF710u);
    ctx->pc = 0x1DF70Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF708u;
    // 0x1df70c: 0x3c100088  lui         $s0, 0x88 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x197878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x197878u, 0x1DF708u, 0x1DF710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF710u;
label_1df710:
    // 0x1df710: 0x8fa30074  lw          $v1, 0x74($sp)
    ctx->pc = 0x1df710u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x1df714: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x1df714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1df718: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1df718u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x1df71c: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x1df71cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1df720: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1DF720u;
    SET_GPR_U32(ctx, 31, 0x1DF728u);
    ctx->pc = 0x1DF724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF720u;
    // 0x1df724: 0xafa30064  sw          $v1, 0x64($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1DF720u, 0x1DF728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF728u;
label_1df728:
    // 0x1df728: 0x2a2001b  divu        $zero, $s5, $v0
    ctx->pc = 0x1df728u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 21) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 21) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,21); } }
    // 0x1df72c: 0x26103d58  addiu       $s0, $s0, 0x3D58
    ctx->pc = 0x1df72cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 15704));
    // 0x1df730: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1df730u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1df734: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1df734u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df738: 0x24a597f0  addiu       $a1, $a1, -0x6810
    ctx->pc = 0x1df738u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940656));
    // 0x1df73c: 0x27a60051  addiu       $a2, $sp, 0x51
    ctx->pc = 0x1df73cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 81));
    // 0x1df740: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x1df740u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df744: 0x1812  mflo        $v1
    ctx->pc = 0x1df744u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x1df748: 0xafa30080  sw          $v1, 0x80($sp)
    ctx->pc = 0x1df748u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 3));
    // 0x1df74c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1DF74Cu;
    {
        const bool branch_taken_0x1df74c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1df74c) {
            ctx->pc = 0x1DF750u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DF74Cu;
            // 0x1df750: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DF754u;
            goto label_1df754;
        }
    }
    ctx->pc = 0x1DF754u;
label_1df754:
    // 0x1df754: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DF754u;
    SET_GPR_U32(ctx, 31, 0x1DF75Cu);
    ctx->pc = 0x1DF758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF754u;
    // 0x1df758: 0xa6000004  sh          $zero, 0x4($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DF754u, 0x1DF75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF75Cu;
label_1df75c:
    // 0x1df75c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1df75cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df760: 0x1620000d  bnez        $s1, . + 4 + (0xD << 2)
    ctx->pc = 0x1DF760u;
    {
        const bool branch_taken_0x1df760 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DF764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF760u;
        // 0x1df764: 0x24107fff  addiu       $s0, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df760) {
            ctx->pc = 0x1DF798u;
            goto label_1df798;
        }
    }
    ctx->pc = 0x1DF768u;
    // 0x1df768: 0x8fa4006c  lw          $a0, 0x6C($sp)
    ctx->pc = 0x1df768u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x1df76c: 0x3c075941  lui         $a3, 0x5941
    ctx->pc = 0x1df76cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)22849 << 16));
    // 0x1df770: 0x3c085448  lui         $t0, 0x5448
    ctx->pc = 0x1df770u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)21576 << 16));
    // 0x1df774: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1df774u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df778: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1df778u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df77c: 0x34e74c50  ori         $a3, $a3, 0x4C50
    ctx->pc = 0x1df77cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)19536);
    // 0x1df780: 0x35084344  ori         $t0, $t0, 0x4344
    ctx->pc = 0x1df780u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)17220);
    // 0x1df784: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x1df784u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df788: 0xc19153c  jal         func_6454F0
    ctx->pc = 0x1DF788u;
    SET_GPR_U32(ctx, 31, 0x1DF790u);
    ctx->pc = 0x1DF78Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF788u;
    // 0x1df78c: 0x3a0502d  daddu       $t2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6454F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6454F0u, 0x1DF788u, 0x1DF790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF790u;
label_1df790:
    // 0x1df790: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1df790u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df794: 0x24107fff  addiu       $s0, $zero, 0x7FFF
    ctx->pc = 0x1df794u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_1df798:
    // 0x1df798: 0xafa0007c  sw          $zero, 0x7C($sp)
    ctx->pc = 0x1df798u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 0));
    // 0x1df79c: 0xafb00078  sw          $s0, 0x78($sp)
    ctx->pc = 0x1df79cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 16));
    // 0x1df7a0: 0x162000e1  bnez        $s1, . + 4 + (0xE1 << 2)
    ctx->pc = 0x1DF7A0u;
    {
        const bool branch_taken_0x1df7a0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DF7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF7A0u;
        // 0x1df7a4: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df7a0) {
            ctx->pc = 0x1DFB28u;
            goto label_1dfb28;
        }
    }
    ctx->pc = 0x1DF7A8u;
    // 0x1df7a8: 0x8fa40080  lw          $a0, 0x80($sp)
    ctx->pc = 0x1df7a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1df7ac: 0x2402009c  addiu       $v0, $zero, 0x9C
    ctx->pc = 0x1df7acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 156));
    // 0x1df7b0: 0x27b40064  addiu       $s4, $sp, 0x64
    ctx->pc = 0x1df7b0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x1df7b4: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x1df7b4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1df7b8: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x1df7b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1df7bc: 0x2e760002  sltiu       $s6, $s3, 0x2
    ctx->pc = 0x1df7bcu;
    SET_GPR_U64(ctx, 22, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1df7c0: 0x24170005  addiu       $s7, $zero, 0x5
    ctx->pc = 0x1df7c0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1df7c4: 0xafa40084  sw          $a0, 0x84($sp)
    ctx->pc = 0x1df7c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 4));
    // 0x1df7c8: 0x3c020013  lui         $v0, 0x13
    ctx->pc = 0x1df7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
    // 0x1df7cc: 0x0  nop
    ctx->pc = 0x1df7ccu;
    // NOP
label_1df7d0:
    // 0x1df7d0: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x1df7d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x1df7d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1df7d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df7d8: 0x24459828  addiu       $a1, $v0, -0x67D8
    ctx->pc = 0x1df7d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940712));
    // 0x1df7dc: 0x24663d58  addiu       $a2, $v1, 0x3D58
    ctx->pc = 0x1df7dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 15704));
    // 0x1df7e0: 0x27a70054  addiu       $a3, $sp, 0x54
    ctx->pc = 0x1df7e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x1df7e4: 0x27a80058  addiu       $t0, $sp, 0x58
    ctx->pc = 0x1df7e4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x1df7e8: 0x27a9005c  addiu       $t1, $sp, 0x5C
    ctx->pc = 0x1df7e8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x1df7ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DF7ECu;
    SET_GPR_U32(ctx, 31, 0x1DF7F4u);
    ctx->pc = 0x1DF7F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF7ECu;
    // 0x1df7f0: 0x27aa0060  addiu       $t2, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DF7ECu, 0x1DF7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF7F4u;
label_1df7f4:
    // 0x1df7f4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1df7f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df7f8: 0x162000be  bnez        $s1, . + 4 + (0xBE << 2)
    ctx->pc = 0x1DF7F8u;
    {
        const bool branch_taken_0x1df7f8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DF7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF7F8u;
        // 0x1df7fc: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df7f8) {
            ctx->pc = 0x1DFAF4u;
            goto label_1dfaf4;
        }
    }
    ctx->pc = 0x1DF800u;
    // 0x1df800: 0x12620040  beq         $s3, $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x1DF800u;
    {
        const bool branch_taken_0x1df800 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DF804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF800u;
        // 0x1df804: 0xa3a00052  sb          $zero, 0x52($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 82), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df800) {
            ctx->pc = 0x1DF904u;
            goto label_1df904;
        }
    }
    ctx->pc = 0x1DF808u;
    // 0x1df808: 0x3c020013  lui         $v0, 0x13
    ctx->pc = 0x1df808u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
    // 0x1df80c: 0x8fa80060  lw          $t0, 0x60($sp)
    ctx->pc = 0x1df80cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1df810: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1df810u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df814: 0xafa00068  sw          $zero, 0x68($sp)
    ctx->pc = 0x1df814u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
    // 0x1df818: 0x24459880  addiu       $a1, $v0, -0x6780
    ctx->pc = 0x1df818u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940800));
    // 0x1df81c: 0x27a60068  addiu       $a2, $sp, 0x68
    ctx->pc = 0x1df81cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x1df820: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DF820u;
    SET_GPR_U32(ctx, 31, 0x1DF828u);
    ctx->pc = 0x1DF824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DF820u;
    // 0x1df824: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DF820u, 0x1DF828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DF828u;
label_1df828:
    // 0x1df828: 0x8fa30068  lw          $v1, 0x68($sp)
    ctx->pc = 0x1df828u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1df82c: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DF82Cu;
    {
        const bool branch_taken_0x1df82c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DF830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF82Cu;
        // 0x1df830: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df82c) {
            ctx->pc = 0x1DF83Cu;
            goto label_1df83c;
        }
    }
    ctx->pc = 0x1DF834u;
    // 0x1df834: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x1DF834u;
    {
        const bool branch_taken_0x1df834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF834u;
        // 0x1df838: 0xa3a00052  sb          $zero, 0x52($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 82), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df834) {
            ctx->pc = 0x1DF92Cu;
            goto label_1df92c;
        }
    }
    ctx->pc = 0x1DF83Cu;
label_1df83c:
    // 0x1df83c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1df83cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1df840: 0x12620031  beq         $s3, $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x1DF840u;
    {
        const bool branch_taken_0x1df840 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DF844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF840u;
        // 0x1df844: 0x8fa2005c  lw          $v0, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df840) {
            ctx->pc = 0x1DF908u;
            goto label_1df908;
        }
    }
    ctx->pc = 0x1DF848u;
    // 0x1df848: 0x12600004  beqz        $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DF848u;
    {
        const bool branch_taken_0x1df848 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF848u;
        // 0x1df84c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df848) {
            ctx->pc = 0x1DF85Cu;
            goto label_1df85c;
        }
    }
    ctx->pc = 0x1DF850u;
    // 0x1df850: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1df850u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1df854: 0x16630002  bne         $s3, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1DF854u;
    {
        const bool branch_taken_0x1df854 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 3));
        if (branch_taken_0x1df854) {
            ctx->pc = 0x1DF860u;
            goto label_1df860;
        }
    }
    ctx->pc = 0x1DF85Cu;
label_1df85c:
    // 0x1df85c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1df85cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1df860:
    // 0x1df860: 0x14520024  bne         $v0, $s2, . + 4 + (0x24 << 2)
    ctx->pc = 0x1DF860u;
    {
        const bool branch_taken_0x1df860 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x1DF864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF860u;
        // 0x1df864: 0x93a20052  lbu         $v0, 0x52($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 82)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df860) {
            ctx->pc = 0x1DF8F4u;
            goto label_1df8f4;
        }
    }
    ctx->pc = 0x1DF868u;
    // 0x1df868: 0x8fa4005c  lw          $a0, 0x5C($sp)
    ctx->pc = 0x1df868u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x1df86c: 0x418c2  srl         $v1, $a0, 3
    ctx->pc = 0x1df86cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 3));
    // 0x1df870: 0x30820007  andi        $v0, $a0, 0x7
    ctx->pc = 0x1df870u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
    // 0x1df874: 0x744021  addu        $t0, $v1, $s4
    ctx->pc = 0x1df874u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x1df878: 0x521004  sllv        $v0, $s2, $v0
    ctx->pc = 0x1df878u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), GPR_U32(ctx, 2) & 0x1F));
    // 0x1df87c: 0x91070000  lbu         $a3, 0x0($t0)
    ctx->pc = 0x1df87cu;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1df880: 0xe23024  and         $a2, $a3, $v0
    ctx->pc = 0x1df880u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) & GPR_U64(ctx, 2));
    // 0x1df884: 0x14c2001b  bne         $a2, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x1DF884u;
    {
        const bool branch_taken_0x1df884 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DF888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF884u;
        // 0x1df888: 0x93a20052  lbu         $v0, 0x52($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 82)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df884) {
            ctx->pc = 0x1DF8F4u;
            goto label_1df8f4;
        }
    }
    ctx->pc = 0x1DF88Cu;
    // 0x1df88c: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x1df88cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1df890: 0x24050070  addiu       $a1, $zero, 0x70
    ctx->pc = 0x1df890u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x1df894: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x1df894u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x1df898: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x1df898u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1df89c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1df89cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1df8a0: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1DF8A0u;
    {
        const bool branch_taken_0x1df8a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1df8a0) {
            ctx->pc = 0x1DF8A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DF8A0u;
            // 0x1df8a4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DF8A8u;
            goto label_1df8a8;
        }
    }
    ctx->pc = 0x1DF8A8u;
label_1df8a8:
    // 0x1df8a8: 0x8fa30058  lw          $v1, 0x58($sp)
    ctx->pc = 0x1df8a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1df8ac: 0x451018  mult        $v0, $v0, $a1
    ctx->pc = 0x1df8acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1df8b0: 0x2442ffce  addiu       $v0, $v0, -0x32
    ctx->pc = 0x1df8b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967246));
    // 0x1df8b4: 0x44001b  divu        $zero, $v0, $a0
    ctx->pc = 0x1df8b4u;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1df8b8: 0x1012  mflo        $v0
    ctx->pc = 0x1df8b8u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1df8bc: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x1df8bcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1df8c0: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DF8C0u;
    {
        const bool branch_taken_0x1df8c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1df8c0) {
            ctx->pc = 0x1DF8D0u;
            goto label_1df8d0;
        }
    }
    ctx->pc = 0x1DF8C8u;
    // 0x1df8c8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1DF8C8u;
    {
        const bool branch_taken_0x1df8c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF8C8u;
        // 0x1df8cc: 0xa3b20052  sb          $s2, 0x52($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 82), (uint8_t)GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df8c8) {
            ctx->pc = 0x1DF8F0u;
            goto label_1df8f0;
        }
    }
    ctx->pc = 0x1DF8D0u;
label_1df8d0:
    // 0x1df8d0: 0x16c00008  bnez        $s6, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DF8D0u;
    {
        const bool branch_taken_0x1df8d0 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DF8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF8D0u;
        // 0x1df8d4: 0x93a20052  lbu         $v0, 0x52($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 82)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df8d0) {
            ctx->pc = 0x1DF8F4u;
            goto label_1df8f4;
        }
    }
    ctx->pc = 0x1DF8D8u;
    // 0x1df8d8: 0x61027  nor         $v0, $zero, $a2
    ctx->pc = 0x1df8d8u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 6)));
    // 0x1df8dc: 0xe21024  and         $v0, $a3, $v0
    ctx->pc = 0x1df8dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & GPR_U64(ctx, 2));
    // 0x1df8e0: 0xa1020000  sb          $v0, 0x0($t0)
    ctx->pc = 0x1df8e0u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1df8e4: 0x8fa30064  lw          $v1, 0x64($sp)
    ctx->pc = 0x1df8e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x1df8e8: 0x10600086  beqz        $v1, . + 4 + (0x86 << 2)
    ctx->pc = 0x1DF8E8u;
    {
        const bool branch_taken_0x1df8e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1df8e8) {
            ctx->pc = 0x1DFB04u;
            goto label_1dfb04;
        }
    }
    ctx->pc = 0x1DF8F0u;
label_1df8f0:
    // 0x1df8f0: 0x93a20052  lbu         $v0, 0x52($sp)
    ctx->pc = 0x1df8f0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 82)));
label_1df8f4:
    // 0x1df8f4: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1DF8F4u;
    {
        const bool branch_taken_0x1df8f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1df8f4) {
            ctx->pc = 0x1DF92Cu;
            goto label_1df92c;
        }
    }
    ctx->pc = 0x1DF8FCu;
    // 0x1df8fc: 0x12c0000b  beqz        $s6, . + 4 + (0xB << 2)
    ctx->pc = 0x1DF8FCu;
    {
        const bool branch_taken_0x1df8fc = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x1df8fc) {
            ctx->pc = 0x1DF92Cu;
            goto label_1df92c;
        }
    }
    ctx->pc = 0x1DF904u;
label_1df904:
    // 0x1df904: 0x8fa2005c  lw          $v0, 0x5C($sp)
    ctx->pc = 0x1df904u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
label_1df908:
    // 0x1df908: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1df908u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1df90c: 0x220c2  srl         $a0, $v0, 3
    ctx->pc = 0x1df90cu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 3));
    // 0x1df910: 0x942021  addu        $a0, $a0, $s4
    ctx->pc = 0x1df910u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 20)));
    // 0x1df914: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x1df914u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x1df918: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x1df918u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1df91c: 0x451004  sllv        $v0, $a1, $v0
    ctx->pc = 0x1df91cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), GPR_U32(ctx, 2) & 0x1F));
    // 0x1df920: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x1df920u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1df924: 0x50620001  beql        $v1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x1DF924u;
    {
        const bool branch_taken_0x1df924 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1df924) {
            ctx->pc = 0x1DF928u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DF924u;
            // 0x1df928: 0xa3a50052  sb          $a1, 0x52($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 82), (uint8_t)GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DF92Cu;
            goto label_1df92c;
        }
    }
    ctx->pc = 0x1DF92Cu;
label_1df92c:
    // 0x1df92c: 0x16200061  bnez        $s1, . + 4 + (0x61 << 2)
    ctx->pc = 0x1DF92Cu;
    {
        const bool branch_taken_0x1df92c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DF930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF92Cu;
        // 0x1df930: 0x93a20052  lbu         $v0, 0x52($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 82)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df92c) {
            ctx->pc = 0x1DFAB4u;
            goto label_1dfab4;
        }
    }
    ctx->pc = 0x1DF934u;
    // 0x1df934: 0x14520068  bne         $v0, $s2, . + 4 + (0x68 << 2)
    ctx->pc = 0x1DF934u;
    {
        const bool branch_taken_0x1df934 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x1DF938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF934u;
        // 0x1df938: 0x8fa20078  lw          $v0, 0x78($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df934) {
            ctx->pc = 0x1DFAD8u;
            goto label_1dfad8;
        }
    }
    ctx->pc = 0x1DF93Cu;
    // 0x1df93c: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x1df93cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1df940: 0x1043001a  beq         $v0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x1DF940u;
    {
        const bool branch_taken_0x1df940 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1DF944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF940u;
        // 0x1df944: 0x2ea20005  sltiu       $v0, $s5, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df940) {
            ctx->pc = 0x1DF9ACu;
            goto label_1df9ac;
        }
    }
    ctx->pc = 0x1DF948u;
    // 0x1df948: 0x12600004  beqz        $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DF948u;
    {
        const bool branch_taken_0x1df948 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF948u;
        // 0x1df94c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df948) {
            ctx->pc = 0x1DF95Cu;
            goto label_1df95c;
        }
    }
    ctx->pc = 0x1DF950u;
    // 0x1df950: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1df950u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1df954: 0x16640002  bne         $s3, $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1DF954u;
    {
        const bool branch_taken_0x1df954 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 4));
        if (branch_taken_0x1df954) {
            ctx->pc = 0x1DF960u;
            goto label_1df960;
        }
    }
    ctx->pc = 0x1DF95Cu;
label_1df95c:
    // 0x1df95c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1df95cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1df960:
    // 0x1df960: 0x10520003  beq         $v0, $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DF960u;
    {
        const bool branch_taken_0x1df960 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x1DF964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF960u;
        // 0x1df964: 0x8fa30084  lw          $v1, 0x84($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df960) {
            ctx->pc = 0x1DF970u;
            goto label_1df970;
        }
    }
    ctx->pc = 0x1DF968u;
    // 0x1df968: 0x12c00005  beqz        $s6, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DF968u;
    {
        const bool branch_taken_0x1df968 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF968u;
        // 0x1df96c: 0x8f82d83c  lw          $v0, -0x27C4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957116)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df968) {
            ctx->pc = 0x1DF980u;
            goto label_1df980;
        }
    }
    ctx->pc = 0x1DF970u;
label_1df970:
    // 0x1df970: 0x8f82d83c  lw          $v0, -0x27C4($gp)
    ctx->pc = 0x1df970u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957116)));
    // 0x1df974: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1df974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1df978: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1DF978u;
    {
        const bool branch_taken_0x1df978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF978u;
        // 0x1df97c: 0x90430091  lbu         $v1, 0x91($v0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 145)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df978) {
            ctx->pc = 0x1DF98Cu;
            goto label_1df98c;
        }
    }
    ctx->pc = 0x1DF980u;
label_1df980:
    // 0x1df980: 0x8fa40084  lw          $a0, 0x84($sp)
    ctx->pc = 0x1df980u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x1df984: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1df984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1df988: 0x90430092  lbu         $v1, 0x92($v0)
    ctx->pc = 0x1df988u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 146)));
label_1df98c:
    // 0x1df98c: 0x8fa20058  lw          $v0, 0x58($sp)
    ctx->pc = 0x1df98cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1df990: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1df990u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1df994: 0x8fa3007c  lw          $v1, 0x7C($sp)
    ctx->pc = 0x1df994u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x1df998: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x1df998u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1df99c: 0x54400044  bnel        $v0, $zero, . + 4 + (0x44 << 2)
    ctx->pc = 0x1DF99Cu;
    {
        const bool branch_taken_0x1df99c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1df99c) {
            ctx->pc = 0x1DF9A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DF99Cu;
            // 0x1df9a0: 0xafb00054  sw          $s0, 0x54($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DFAB0u;
            goto label_1dfab0;
        }
    }
    ctx->pc = 0x1DF9A4u;
    // 0x1df9a4: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x1DF9A4u;
    {
        const bool branch_taken_0x1df9a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DF9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF9A4u;
        // 0x1df9a8: 0x93a20052  lbu         $v0, 0x52($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 82)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df9a4) {
            ctx->pc = 0x1DFAB4u;
            goto label_1dfab4;
        }
    }
    ctx->pc = 0x1DF9ACu;
label_1df9ac:
    // 0x1df9ac: 0x14400041  bnez        $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x1DF9ACu;
    {
        const bool branch_taken_0x1df9ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DF9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF9ACu;
        // 0x1df9b0: 0x93a20052  lbu         $v0, 0x52($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 82)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df9ac) {
            ctx->pc = 0x1DFAB4u;
            goto label_1dfab4;
        }
    }
    ctx->pc = 0x1DF9B4u;
    // 0x1df9b4: 0x9382d840  lbu         $v0, -0x27C0($gp)
    ctx->pc = 0x1df9b4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294957120)));
    // 0x1df9b8: 0x1440003e  bnez        $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x1DF9B8u;
    {
        const bool branch_taken_0x1df9b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DF9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF9B8u;
        // 0x1df9bc: 0x93a20052  lbu         $v0, 0x52($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 82)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df9b8) {
            ctx->pc = 0x1DFAB4u;
            goto label_1dfab4;
        }
    }
    ctx->pc = 0x1DF9C0u;
    // 0x1df9c0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1df9c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1df9c4: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x1df9c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1df9c8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1df9c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1df9cc: 0x10820038  beq         $a0, $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x1DF9CCu;
    {
        const bool branch_taken_0x1df9cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DF9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF9CCu;
        // 0x1df9d0: 0x93a20051  lbu         $v0, 0x51($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 81)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df9cc) {
            ctx->pc = 0x1DFAB0u;
            goto label_1dfab0;
        }
    }
    ctx->pc = 0x1DF9D4u;
    // 0x1df9d4: 0x14400037  bnez        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x1DF9D4u;
    {
        const bool branch_taken_0x1df9d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DF9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DF9D4u;
        // 0x1df9d8: 0x93a20052  lbu         $v0, 0x52($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 82)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1df9d4) {
            ctx->pc = 0x1DFAB4u;
            goto label_1dfab4;
        }
    }
    ctx->pc = 0x1DF9DCu;
    // 0x1df9dc: 0x97001b  divu        $zero, $a0, $s7
    ctx->pc = 0x1df9dcu;
    { uint32_t divisor = GPR_U32(ctx, 23); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x1df9e0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1df9e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1df9e4: 0x2e0802d  daddu       $s0, $s7, $zero
    ctx->pc = 0x1df9e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df9e8: 0x52e00001  beql        $s7, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1DF9E8u;
    {
        const bool branch_taken_0x1df9e8 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x1df9e8) {
            ctx->pc = 0x1DF9ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DF9E8u;
            // 0x1df9ec: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DF9F0u;
            goto label_1df9f0;
        }
    }
    ctx->pc = 0x1DF9F0u;
label_1df9f0:
    // 0x1df9f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1df9f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1df9f4: 0x24050065  addiu       $a1, $zero, 0x65
    ctx->pc = 0x1df9f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    // 0x1df9f8: 0x1812  mflo        $v1
    ctx->pc = 0x1df9f8u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x1df9fc: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x1df9fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1dfa00: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x1DFA00u;
    SET_GPR_U32(ctx, 31, 0x1DFA08u);
    ctx->pc = 0x1DFA04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DFA00u;
    // 0x1dfa04: 0x62800b  movn        $s0, $v1, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x1DFA00u, 0x1DFA08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DFA08u;
label_1dfa08:
    // 0x1dfa08: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x1dfa08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1dfa0c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x1dfa0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x1dfa10: 0xa3a20052  sb          $v0, 0x52($sp)
    ctx->pc = 0x1dfa10u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 82), (uint8_t)GPR_U32(ctx, 2));
    // 0x1dfa14: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1dfa14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1dfa18: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x1DFA18u;
    {
        const bool branch_taken_0x1dfa18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DFA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFA18u;
        // 0x1dfa1c: 0x8fa30078  lw          $v1, 0x78($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfa18) {
            ctx->pc = 0x1DFA94u;
            goto label_1dfa94;
        }
    }
    ctx->pc = 0x1DFA20u;
    // 0x1dfa20: 0x2ea2000a  sltiu       $v0, $s5, 0xA
    ctx->pc = 0x1dfa20u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x1dfa24: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1DFA24u;
    {
        const bool branch_taken_0x1dfa24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DFA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFA24u;
        // 0x1dfa28: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfa24) {
            ctx->pc = 0x1DFA40u;
            goto label_1dfa40;
        }
    }
    ctx->pc = 0x1DFA2Cu;
    // 0x1dfa2c: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x1DFA2Cu;
    SET_GPR_U32(ctx, 31, 0x1DFA34u);
    ctx->pc = 0x1DFA30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DFA2Cu;
    // 0x1dfa30: 0x24050065  addiu       $a1, $zero, 0x65 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x1DFA2Cu, 0x1DFA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DFA34u;
label_1dfa34:
    // 0x1dfa34: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x1dfa34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1dfa38: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x1dfa38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x1dfa3c: 0xa3a20052  sb          $v0, 0x52($sp)
    ctx->pc = 0x1dfa3cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 82), (uint8_t)GPR_U32(ctx, 2));
label_1dfa40:
    // 0x1dfa40: 0x93a20052  lbu         $v0, 0x52($sp)
    ctx->pc = 0x1dfa40u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 82)));
    // 0x1dfa44: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1DFA44u;
    {
        const bool branch_taken_0x1dfa44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DFA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFA44u;
        // 0x1dfa48: 0x8fa30078  lw          $v1, 0x78($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfa44) {
            ctx->pc = 0x1DFA94u;
            goto label_1dfa94;
        }
    }
    ctx->pc = 0x1DFA4Cu;
    // 0x1dfa4c: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x1dfa4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1dfa50: 0x2c430002  sltiu       $v1, $v0, 0x2
    ctx->pc = 0x1dfa50u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1dfa54: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DFA54u;
    {
        const bool branch_taken_0x1dfa54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DFA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFA54u;
        // 0x1dfa58: 0x93a20052  lbu         $v0, 0x52($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 82)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfa54) {
            ctx->pc = 0x1DFA68u;
            goto label_1dfa68;
        }
    }
    ctx->pc = 0x1DFA5Cu;
    // 0x1dfa5c: 0x57c00001  bnel        $fp, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1DFA5Cu;
    {
        const bool branch_taken_0x1dfa5c = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dfa5c) {
            ctx->pc = 0x1DFA60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DFA5Cu;
            // 0x1dfa60: 0xa3b20052  sb          $s2, 0x52($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 82), (uint8_t)GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DFA64u;
            goto label_1dfa64;
        }
    }
    ctx->pc = 0x1DFA64u;
label_1dfa64:
    // 0x1dfa64: 0x93a20052  lbu         $v0, 0x52($sp)
    ctx->pc = 0x1dfa64u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 82)));
label_1dfa68:
    // 0x1dfa68: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x1DFA68u;
    {
        const bool branch_taken_0x1dfa68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dfa68) {
            ctx->pc = 0x1DFA6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DFA68u;
            // 0x1dfa6c: 0x8fa30078  lw          $v1, 0x78($sp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DFA94u;
            goto label_1dfa94;
        }
    }
    ctx->pc = 0x1DFA70u;
    // 0x1dfa70: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DFA70u;
    {
        const bool branch_taken_0x1dfa70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DFA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFA70u;
        // 0x1dfa74: 0x93a20052  lbu         $v0, 0x52($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 82)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfa70) {
            ctx->pc = 0x1DFA84u;
            goto label_1dfa84;
        }
    }
    ctx->pc = 0x1DFA78u;
    // 0x1dfa78: 0x57c00001  bnel        $fp, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1DFA78u;
    {
        const bool branch_taken_0x1dfa78 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dfa78) {
            ctx->pc = 0x1DFA7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DFA78u;
            // 0x1dfa7c: 0xa3b20052  sb          $s2, 0x52($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 82), (uint8_t)GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DFA80u;
            goto label_1dfa80;
        }
    }
    ctx->pc = 0x1DFA80u;
label_1dfa80:
    // 0x1dfa80: 0x93a20052  lbu         $v0, 0x52($sp)
    ctx->pc = 0x1dfa80u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 82)));
label_1dfa84:
    // 0x1dfa84: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DFA84u;
    {
        const bool branch_taken_0x1dfa84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DFA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFA84u;
        // 0x1dfa88: 0x8fa30078  lw          $v1, 0x78($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfa84) {
            ctx->pc = 0x1DFA94u;
            goto label_1dfa94;
        }
    }
    ctx->pc = 0x1DFA8Cu;
    // 0x1dfa8c: 0x27c20001  addiu       $v0, $fp, 0x1
    ctx->pc = 0x1dfa8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
    // 0x1dfa90: 0x305effff  andi        $fp, $v0, 0xFFFF
    ctx->pc = 0x1dfa90u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1dfa94:
    // 0x1dfa94: 0x24047fff  addiu       $a0, $zero, 0x7FFF
    ctx->pc = 0x1dfa94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1dfa98: 0x14640004  bne         $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DFA98u;
    {
        const bool branch_taken_0x1dfa98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x1DFA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFA98u;
        // 0x1dfa9c: 0x8fa20054  lw          $v0, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfa98) {
            ctx->pc = 0x1DFAACu;
            goto label_1dfaac;
        }
    }
    ctx->pc = 0x1DFAA0u;
    // 0x1dfaa0: 0x8fa30058  lw          $v1, 0x58($sp)
    ctx->pc = 0x1dfaa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1dfaa4: 0xafa20078  sw          $v0, 0x78($sp)
    ctx->pc = 0x1dfaa4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 2));
    // 0x1dfaa8: 0xafa3007c  sw          $v1, 0x7C($sp)
    ctx->pc = 0x1dfaa8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 3));
label_1dfaac:
    // 0x1dfaac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1dfaacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1dfab0:
    // 0x1dfab0: 0x93a20052  lbu         $v0, 0x52($sp)
    ctx->pc = 0x1dfab0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 82)));
label_1dfab4:
    // 0x1dfab4: 0x14520008  bne         $v0, $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DFAB4u;
    {
        const bool branch_taken_0x1dfab4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x1DFAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFAB4u;
        // 0x1dfab8: 0x93a20050  lbu         $v0, 0x50($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfab4) {
            ctx->pc = 0x1DFAD8u;
            goto label_1dfad8;
        }
    }
    ctx->pc = 0x1DFABCu;
    // 0x1dfabc: 0x14520006  bne         $v0, $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x1DFABCu;
    {
        const bool branch_taken_0x1dfabc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x1DFAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFABCu;
        // 0x1dfac0: 0x8fa4005c  lw          $a0, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfabc) {
            ctx->pc = 0x1DFAD8u;
            goto label_1dfad8;
        }
    }
    ctx->pc = 0x1DFAC4u;
    // 0x1dfac4: 0x27a70052  addiu       $a3, $sp, 0x52
    ctx->pc = 0x1dfac4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 82));
    // 0x1dfac8: 0x8fa5006c  lw          $a1, 0x6C($sp)
    ctx->pc = 0x1dfac8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x1dfacc: 0xc065bc6  jal         func_196F18
    ctx->pc = 0x1DFACCu;
    SET_GPR_U32(ctx, 31, 0x1DFAD4u);
    ctx->pc = 0x1DFAD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DFACCu;
    // 0x1dfad0: 0x8fa60080  lw          $a2, 0x80($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196F18u, 0x1DFACCu, 0x1DFAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DFAD4u;
label_1dfad4:
    // 0x1dfad4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1dfad4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1dfad8:
    // 0x1dfad8: 0x16200006  bnez        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1DFAD8u;
    {
        const bool branch_taken_0x1dfad8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DFADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFAD8u;
        // 0x1dfadc: 0x93a20052  lbu         $v0, 0x52($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 82)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfad8) {
            ctx->pc = 0x1DFAF4u;
            goto label_1dfaf4;
        }
    }
    ctx->pc = 0x1DFAE0u;
    // 0x1dfae0: 0x14520004  bne         $v0, $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DFAE0u;
    {
        const bool branch_taken_0x1dfae0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x1DFAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFAE0u;
        // 0x1dfae4: 0x8fa20054  lw          $v0, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfae0) {
            ctx->pc = 0x1DFAF4u;
            goto label_1dfaf4;
        }
    }
    ctx->pc = 0x1DFAE8u;
    // 0x1dfae8: 0x8fa40074  lw          $a0, 0x74($sp)
    ctx->pc = 0x1dfae8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x1dfaec: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1DFAECu;
    {
        const bool branch_taken_0x1dfaec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DFAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFAECu;
        // 0x1dfaf0: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfaec) {
            ctx->pc = 0x1DFB04u;
            goto label_1dfb04;
        }
    }
    ctx->pc = 0x1DFAF4u;
label_1dfaf4:
    // 0x1dfaf4: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1DFAF4u;
    SET_GPR_U32(ctx, 31, 0x1DFAFCu);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1DFAF4u, 0x1DFAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DFAFCu;
label_1dfafc:
    // 0x1dfafc: 0x1220ff34  beqz        $s1, . + 4 + (-0xCC << 2)
    ctx->pc = 0x1DFAFCu;
    {
        const bool branch_taken_0x1dfafc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DFB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFAFCu;
        // 0x1dfb00: 0x3c020013  lui         $v0, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfafc) {
            ctx->pc = 0x1DF7D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1df7d0;
        }
    }
    ctx->pc = 0x1DFB04u;
label_1dfb04:
    // 0x1dfb04: 0x16200008  bnez        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DFB04u;
    {
        const bool branch_taken_0x1dfb04 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DFB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFB04u;
        // 0x1dfb08: 0x8fa20074  lw          $v0, 0x74($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfb04) {
            ctx->pc = 0x1DFB28u;
            goto label_1dfb28;
        }
    }
    ctx->pc = 0x1DFB0Cu;
    // 0x1dfb0c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1dfb0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1dfb10: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x1dfb10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1dfb14: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DFB14u;
    {
        const bool branch_taken_0x1dfb14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1dfb14) {
            ctx->pc = 0x1DFB28u;
            goto label_1dfb28;
        }
    }
    ctx->pc = 0x1DFB1Cu;
    // 0x1dfb1c: 0x12030002  beq         $s0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1DFB1Cu;
    {
        const bool branch_taken_0x1dfb1c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x1DFB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFB1Cu;
        // 0x1dfb20: 0x8fa30074  lw          $v1, 0x74($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfb1c) {
            ctx->pc = 0x1DFB28u;
            goto label_1dfb28;
        }
    }
    ctx->pc = 0x1DFB24u;
    // 0x1dfb24: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x1dfb24u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_1dfb28:
    // 0x1dfb28: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DFB28u;
    {
        const bool branch_taken_0x1dfb28 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DFB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFB28u;
        // 0x1dfb2c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfb28) {
            ctx->pc = 0x1DFB4Cu;
            goto label_1dfb4c;
        }
    }
    ctx->pc = 0x1DFB30u;
    // 0x1dfb30: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1dfb30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1dfb34: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DFB34u;
    {
        const bool branch_taken_0x1dfb34 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DFB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFB34u;
        // 0x1dfb38: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfb34) {
            ctx->pc = 0x1DFB4Cu;
            goto label_1dfb4c;
        }
    }
    ctx->pc = 0x1DFB3Cu;
    // 0x1dfb3c: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DFB3Cu;
    {
        const bool branch_taken_0x1dfb3c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DFB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFB3Cu;
        // 0x1dfb40: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfb3c) {
            ctx->pc = 0x1DFB4Cu;
            goto label_1dfb4c;
        }
    }
    ctx->pc = 0x1DFB44u;
    // 0x1dfb44: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DFB44u;
    {
        const bool branch_taken_0x1dfb44 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DFB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFB44u;
        // 0x1dfb48: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dfb44) {
            ctx->pc = 0x1DFB54u;
            goto label_1dfb54;
        }
    }
    ctx->pc = 0x1DFB4Cu;
label_1dfb4c:
    // 0x1dfb4c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1dfb4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1dfb50: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1dfb50u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1dfb54:
    // 0x1dfb54: 0x7bb00120  lq          $s0, 0x120($sp)
    ctx->pc = 0x1dfb54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1dfb58: 0x223100a  movz        $v0, $s1, $v1
    ctx->pc = 0x1dfb58u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 17));
    // 0x1dfb5c: 0x7bb20100  lq          $s2, 0x100($sp)
    ctx->pc = 0x1dfb5cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1dfb60: 0x7bb10110  lq          $s1, 0x110($sp)
    ctx->pc = 0x1dfb60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1dfb64: 0x7bb300f0  lq          $s3, 0xF0($sp)
    ctx->pc = 0x1dfb64u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1dfb68: 0x7bb400e0  lq          $s4, 0xE0($sp)
    ctx->pc = 0x1dfb68u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1dfb6c: 0x7bb500d0  lq          $s5, 0xD0($sp)
    ctx->pc = 0x1dfb6cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1dfb70: 0x7bb600c0  lq          $s6, 0xC0($sp)
    ctx->pc = 0x1dfb70u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1dfb74: 0x7bb700b0  lq          $s7, 0xB0($sp)
    ctx->pc = 0x1dfb74u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1dfb78: 0x7bbe00a0  lq          $fp, 0xA0($sp)
    ctx->pc = 0x1dfb78u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1dfb7c: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1dfb7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1dfb80: 0x3e00008  jr          $ra
    ctx->pc = 0x1DFB80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DFB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DFB80u;
        // 0x1dfb84: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DFB80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DFB88u;
}
