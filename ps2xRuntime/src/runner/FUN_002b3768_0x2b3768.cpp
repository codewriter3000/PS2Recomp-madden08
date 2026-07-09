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

// Function: FUN_002b3768
// Address: 0x2b3768 - 0x2b3970
void FUN_002b3768_0x2b3768(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b3768_0x2b3768");
#endif

    switch (ctx->pc) {
        case 0x2b37a8u: goto label_2b37a8;
        case 0x2b37b0u: goto label_2b37b0;
        case 0x2b37ccu: goto label_2b37cc;
        case 0x2b3808u: goto label_2b3808;
        case 0x2b3820u: goto label_2b3820;
        case 0x2b3838u: goto label_2b3838;
        case 0x2b385cu: goto label_2b385c;
        case 0x2b3878u: goto label_2b3878;
        case 0x2b3898u: goto label_2b3898;
        case 0x2b38a8u: goto label_2b38a8;
        case 0x2b38b4u: goto label_2b38b4;
        case 0x2b38d0u: goto label_2b38d0;
        case 0x2b38f0u: goto label_2b38f0;
        case 0x2b3940u: goto label_2b3940;
        default: break;
    }

    ctx->pc = 0x2b3768u;

    // 0x2b3768: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x2b3768u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x2b376c: 0x8f840264  lw          $a0, 0x264($gp)
    ctx->pc = 0x2b376cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 612)));
    // 0x2b3770: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x2b3770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x2b3774: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x2b3774u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x2b3778: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x2b3778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x2b377c: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x2b377cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x2b3780: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2b3780u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3784: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x2b3784u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x2b3788: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x2b3788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x2b378c: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x2b378cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x2b3790: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x2b3790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x2b3794: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x2b3794u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x2b3798: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x2b3798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x2b379c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2b379cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2b37a0: 0xc0ac9b8  jal         func_2B26E0
    ctx->pc = 0x2B37A0u;
    SET_GPR_U32(ctx, 31, 0x2B37A8u);
    ctx->pc = 0x2B37A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B37A0u;
    // 0x2b37a4: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B26E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B26E0u, 0x2B37A0u, 0x2B37A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B37A8u;
label_2b37a8:
    // 0x2b37a8: 0xc0ac9c6  jal         func_2B2718
    ctx->pc = 0x2B37A8u;
    SET_GPR_U32(ctx, 31, 0x2B37B0u);
    ctx->pc = 0x2B37ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B37A8u;
    // 0x2b37ac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B2718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B2718u, 0x2B37A8u, 0x2B37B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B37B0u;
label_2b37b0:
    // 0x2b37b0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2b37b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b37b4: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2b37b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2b37b8: 0x8c436318  lw          $v1, 0x6318($v0)
    ctx->pc = 0x2b37b8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x886318u));
    // 0x2b37bc: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B37BCu;
    {
        const bool branch_taken_0x2b37bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B37C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B37BCu;
        // 0x2b37c0: 0x24506318  addiu       $s0, $v0, 0x6318 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 25368));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b37bc) {
            ctx->pc = 0x2B37CCu;
            goto label_2b37cc;
        }
    }
    ctx->pc = 0x2B37C4u;
    // 0x2b37c4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2B37C4u;
    SET_GPR_U32(ctx, 31, 0x2B37CCu);
    ctx->pc = 0x2B37C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B37C4u;
    // 0x2b37c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2B37C4u, 0x2B37CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B37CCu;
label_2b37cc:
    // 0x2b37cc: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x2b37ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x2b37d0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2b37d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2b37d4: 0xac606318  sw          $zero, 0x6318($v1)
    ctx->pc = 0x2b37d4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x886318u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x886318u, _value); } while (0);
    // 0x2b37d8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2b37d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2b37dc: 0xa6000004  sh          $zero, 0x4($s0)
    ctx->pc = 0x2b37dcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x2b37e0: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2b37e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2b37e4: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x2b37e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x2b37e8: 0x3c130017  lui         $s3, 0x17
    ctx->pc = 0x2b37e8u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)23 << 16));
    // 0x2b37ec: 0x1243001b  beq         $s2, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x2B37ECu;
    {
        const bool branch_taken_0x2b37ec = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        ctx->pc = 0x2B37F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B37ECu;
        // 0x2b37f0: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b37ec) {
            ctx->pc = 0x2B385Cu;
            goto label_2b385c;
        }
    }
    ctx->pc = 0x2B37F4u;
    // 0x2b37f4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2b37f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b37f8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x2b37f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b37fc: 0x26652218  addiu       $a1, $s3, 0x2218
    ctx->pc = 0x2b37fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 8728));
    // 0x2b3800: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B3800u;
    SET_GPR_U32(ctx, 31, 0x2B3808u);
    ctx->pc = 0x2B3804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3800u;
    // 0x2b3804: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B3800u, 0x2B3808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3808u;
label_2b3808:
    // 0x2b3808: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x2B3808u;
    {
        const bool branch_taken_0x2b3808 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B380Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3808u;
        // 0x2b380c: 0x3c030088  lui         $v1, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b3808) {
            ctx->pc = 0x2B3854u;
            goto label_2b3854;
        }
    }
    ctx->pc = 0x2B3810u;
    // 0x2b3810: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x2b3810u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x2b3814: 0x3c120017  lui         $s2, 0x17
    ctx->pc = 0x2b3814u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)23 << 16));
    // 0x2b3818: 0x24502978  addiu       $s0, $v0, 0x2978
    ctx->pc = 0x2b3818u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 10616));
    // 0x2b381c: 0x0  nop
    ctx->pc = 0x2b381cu;
    // NOP
label_2b3820:
    // 0x2b3820: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2b3820u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2b3824: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b3824u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3828: 0x26452270  addiu       $a1, $s2, 0x2270
    ctx->pc = 0x2b3828u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 8816));
    // 0x2b382c: 0x24466318  addiu       $a2, $v0, 0x6318
    ctx->pc = 0x2b382cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 25368));
    // 0x2b3830: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B3830u;
    SET_GPR_U32(ctx, 31, 0x2B3838u);
    ctx->pc = 0x2B3834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3830u;
    // 0x2b3834: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B3830u, 0x2B3838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3838u;
label_2b3838:
    // 0x2b3838: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2B3838u;
    {
        const bool branch_taken_0x2b3838 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B383Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3838u;
        // 0x2b383c: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b3838) {
            ctx->pc = 0x2B3850u;
            goto label_2b3850;
        }
    }
    ctx->pc = 0x2B3840u;
    // 0x2b3840: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2b3840u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2b3844: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2b3844u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x2b3848: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x2B3848u;
    {
        const bool branch_taken_0x2b3848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B384Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3848u;
        // 0x2b384c: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b3848) {
            ctx->pc = 0x2B3820u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2b3820;
        }
    }
    ctx->pc = 0x2B3850u;
label_2b3850:
    // 0x2b3850: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x2b3850u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
label_2b3854:
    // 0x2b3854: 0xc0ac9f4  jal         func_2B27D0
    ctx->pc = 0x2B3854u;
    SET_GPR_U32(ctx, 31, 0x2B385Cu);
    ctx->pc = 0x2B3858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3854u;
    // 0x2b3858: 0x24646318  addiu       $a0, $v1, 0x6318 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 25368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B27D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B27D0u, 0x2B3854u, 0x2B385Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B385Cu;
label_2b385c:
    // 0x2b385c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2b385cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2b3860: 0x26652218  addiu       $a1, $s3, 0x2218
    ctx->pc = 0x2b3860u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 8728));
    // 0x2b3864: 0x24506318  addiu       $s0, $v0, 0x6318
    ctx->pc = 0x2b3864u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 25368));
    // 0x2b3868: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2b3868u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b386c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2b386cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3870: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B3870u;
    SET_GPR_U32(ctx, 31, 0x2B3878u);
    ctx->pc = 0x2B3874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3870u;
    // 0x2b3874: 0x240700ff  addiu       $a3, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B3870u, 0x2B3878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3878u;
label_2b3878:
    // 0x2b3878: 0x2e230006  sltiu       $v1, $s1, 0x6
    ctx->pc = 0x2b3878u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x2b387c: 0x1060002d  beqz        $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x2B387Cu;
    {
        const bool branch_taken_0x2b387c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B3880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B387Cu;
        // 0x2b3880: 0x3c170094  lui         $s7, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b387c) {
            ctx->pc = 0x2B3934u;
            goto label_2b3934;
        }
    }
    ctx->pc = 0x2B3884u;
    // 0x2b3884: 0x200b02d  daddu       $s6, $s0, $zero
    ctx->pc = 0x2b3884u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3888: 0x26f52978  addiu       $s5, $s7, 0x2978
    ctx->pc = 0x2b3888u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 23), 10616));
    // 0x2b388c: 0x27b40010  addiu       $s4, $sp, 0x10
    ctx->pc = 0x2b388cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2b3890: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x2b3890u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b3894: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x2b3894u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_2b3898:
    // 0x2b3898: 0x26330001  addiu       $s3, $s1, 0x1
    ctx->pc = 0x2b3898u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2b389c: 0x559021  addu        $s2, $v0, $s5
    ctx->pc = 0x2b389cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x2b38a0: 0x97a50000  lhu         $a1, 0x0($sp)
    ctx->pc = 0x2b38a0u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b38a4: 0x0  nop
    ctx->pc = 0x2b38a4u;
    // NOP
label_2b38a8:
    // 0x2b38a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b38a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b38ac: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x2B38ACu;
    SET_GPR_U32(ctx, 31, 0x2B38B4u);
    ctx->pc = 0x2B38B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B38ACu;
    // 0x2b38b0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x2B38ACu, 0x2B38B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B38B4u;
label_2b38b4:
    // 0x2b38b4: 0x3c030017  lui         $v1, 0x17
    ctx->pc = 0x2b38b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)23 << 16));
    // 0x2b38b8: 0xa6c20004  sh          $v0, 0x4($s6)
    ctx->pc = 0x2b38b8u;
    WRITE16(ADD32(GPR_U32(ctx, 22), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x2b38bc: 0x24652270  addiu       $a1, $v1, 0x2270
    ctx->pc = 0x2b38bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 8816));
    // 0x2b38c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b38c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b38c4: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x2b38c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b38c8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B38C8u;
    SET_GPR_U32(ctx, 31, 0x2B38D0u);
    ctx->pc = 0x2B38CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B38C8u;
    // 0x2b38cc: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B38C8u, 0x2B38D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B38D0u;
label_2b38d0:
    // 0x2b38d0: 0x1220000f  beqz        $s1, . + 4 + (0xF << 2)
    ctx->pc = 0x2B38D0u;
    {
        const bool branch_taken_0x2b38d0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B38D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B38D0u;
        // 0x2b38d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b38d0) {
            ctx->pc = 0x2B3910u;
            goto label_2b3910;
        }
    }
    ctx->pc = 0x2B38D8u;
    // 0x2b38d8: 0x8ee22978  lw          $v0, 0x2978($s7)
    ctx->pc = 0x2b38d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 10616)));
    // 0x2b38dc: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2b38dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b38e0: 0x5044000b  beql        $v0, $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x2B38E0u;
    {
        const bool branch_taken_0x2b38e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x2b38e0) {
            ctx->pc = 0x2B38E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B38E0u;
            // 0x2b38e4: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B3910u;
            goto label_2b3910;
        }
    }
    ctx->pc = 0x2B38E8u;
    // 0x2b38e8: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x2b38e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x2b38ec: 0x0  nop
    ctx->pc = 0x2b38ecu;
    // NOP
label_2b38f0:
    // 0x2b38f0: 0xb1102b  sltu        $v0, $a1, $s1
    ctx->pc = 0x2b38f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x2b38f4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2B38F4u;
    {
        const bool branch_taken_0x2b38f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B38F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B38F4u;
        // 0x2b38f8: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b38f4) {
            ctx->pc = 0x2B3910u;
            goto label_2b3910;
        }
    }
    ctx->pc = 0x2B38FCu;
    // 0x2b38fc: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x2b38fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x2b3900: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2b3900u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2b3904: 0x5464fffa  bnel        $v1, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2B3904u;
    {
        const bool branch_taken_0x2b3904 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x2b3904) {
            ctx->pc = 0x2B3908u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B3904u;
            // 0x2b3908: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B38F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2b38f0;
        }
    }
    ctx->pc = 0x2B390Cu;
    // 0x2b390c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2b390cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2b3910:
    // 0x2b3910: 0x16000002  bnez        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2B3910u;
    {
        const bool branch_taken_0x2b3910 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B3914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3910u;
        // 0x2b3914: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b3910) {
            ctx->pc = 0x2B391Cu;
            goto label_2b391c;
        }
    }
    ctx->pc = 0x2B3918u;
    // 0x2b3918: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x2b3918u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_2b391c:
    // 0x2b391c: 0x521effe2  beql        $s0, $fp, . + 4 + (-0x1E << 2)
    ctx->pc = 0x2B391Cu;
    {
        const bool branch_taken_0x2b391c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 30));
        if (branch_taken_0x2b391c) {
            ctx->pc = 0x2B3920u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B391Cu;
            // 0x2b3920: 0x97a50000  lhu         $a1, 0x0($sp) (Delay Slot)
            SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B38A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2b38a8;
        }
    }
    ctx->pc = 0x2B3924u;
    // 0x2b3924: 0x260882d  daddu       $s1, $s3, $zero
    ctx->pc = 0x2b3924u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3928: 0x2e220006  sltiu       $v0, $s1, 0x6
    ctx->pc = 0x2b3928u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x2b392c: 0x1440ffda  bnez        $v0, . + 4 + (-0x26 << 2)
    ctx->pc = 0x2B392Cu;
    {
        const bool branch_taken_0x2b392c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B3930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B392Cu;
        // 0x2b3930: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b392c) {
            ctx->pc = 0x2B3898u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2b3898;
        }
    }
    ctx->pc = 0x2B3934u;
label_2b3934:
    // 0x2b3934: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2b3934u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2b3938: 0xc0ac9f4  jal         func_2B27D0
    ctx->pc = 0x2B3938u;
    SET_GPR_U32(ctx, 31, 0x2B3940u);
    ctx->pc = 0x2B393Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3938u;
    // 0x2b393c: 0x24446318  addiu       $a0, $v0, 0x6318 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 25368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B27D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B27D0u, 0x2B3938u, 0x2B3940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3940u;
label_2b3940:
    // 0x2b3940: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x2b3940u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2b3944: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x2b3944u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2b3948: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x2b3948u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2b394c: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x2b394cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2b3950: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x2b3950u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2b3954: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x2b3954u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2b3958: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x2b3958u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2b395c: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x2b395cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2b3960: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x2b3960u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b3964: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2b3964u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b3968: 0x3e00008  jr          $ra
    ctx->pc = 0x2B3968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B396Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3968u;
        // 0x2b396c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B3968u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B3970u;
}
