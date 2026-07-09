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

// Function: sub_00195740
// Address: 0x195740 - 0x195a78
void sub_00195740_0x195740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00195740_0x195740");
#endif

    switch (ctx->pc) {
        case 0x195790u: goto label_195790;
        case 0x1957b0u: goto label_1957b0;
        case 0x1957c4u: goto label_1957c4;
        case 0x1957e0u: goto label_1957e0;
        case 0x195804u: goto label_195804;
        case 0x195840u: goto label_195840;
        case 0x19586cu: goto label_19586c;
        case 0x195920u: goto label_195920;
        case 0x1959c8u: goto label_1959c8;
        case 0x195a24u: goto label_195a24;
        case 0x195a3cu: goto label_195a3c;
        default: break;
    }

    ctx->pc = 0x195740u;

    // 0x195740: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x195740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x195744: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x195744u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x195748: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x195748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x19574c: 0xafa50028  sw          $a1, 0x28($sp)
    ctx->pc = 0x19574cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 5));
    // 0x195750: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x195750u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195754: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x195754u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x195758: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x195758u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19575c: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x19575cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x195760: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x195760u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195764: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x195764u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x195768: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x195768u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19576c: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x19576cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x195770: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x195770u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195774: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x195774u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x195778: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x195778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x19577c: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x19577cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x195780: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x195780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x195784: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x195784u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x195788: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x195788u;
    SET_GPR_U32(ctx, 31, 0x195790u);
    ctx->pc = 0x19578Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195788u;
    // 0x19578c: 0xafa0002c  sw          $zero, 0x2C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x195788u, 0x195790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195790u;
label_195790:
    // 0x195790: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x195790u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x195794: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x195794u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x195798: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x195798u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x19579c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19579cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1957a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1957a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1957a4: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1957a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1957a8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1957A8u;
    SET_GPR_U32(ctx, 31, 0x1957B0u);
    ctx->pc = 0x1957ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1957A8u;
    // 0x1957ac: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1957A8u, 0x1957B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1957B0u;
label_1957b0:
    // 0x1957b0: 0x3c054450  lui         $a1, 0x4450
    ctx->pc = 0x1957b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17488 << 16));
    // 0x1957b4: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x1957b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x1957b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1957b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1957bc: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1957BCu;
    SET_GPR_U32(ctx, 31, 0x1957C4u);
    ctx->pc = 0x1957C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1957BCu;
    // 0x1957c0: 0x34a54d52  ori         $a1, $a1, 0x4D52 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19794);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1957BCu, 0x1957C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1957C4u;
label_1957c4:
    // 0x1957c4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1957C4u;
    {
        const bool branch_taken_0x1957c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1957C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1957C4u;
        // 0x1957c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1957c4) {
            ctx->pc = 0x1957E4u;
            goto label_1957e4;
        }
    }
    ctx->pc = 0x1957CCu;
    // 0x1957cc: 0x3c054450  lui         $a1, 0x4450
    ctx->pc = 0x1957ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17488 << 16));
    // 0x1957d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1957d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1957d4: 0x34a54d52  ori         $a1, $a1, 0x4D52
    ctx->pc = 0x1957d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19794);
    // 0x1957d8: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x1957D8u;
    SET_GPR_U32(ctx, 31, 0x1957E0u);
    ctx->pc = 0x1957DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1957D8u;
    // 0x1957dc: 0xafa20030  sw          $v0, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x1957D8u, 0x1957E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1957E0u;
label_1957e0:
    // 0x1957e0: 0xafa2002c  sw          $v0, 0x2C($sp)
    ctx->pc = 0x1957e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 2));
label_1957e4:
    // 0x1957e4: 0x8fa4002c  lw          $a0, 0x2C($sp)
    ctx->pc = 0x1957e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1957e8: 0x14800009  bnez        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1957E8u;
    {
        const bool branch_taken_0x1957e8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1957ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1957E8u;
        // 0x1957ec: 0x26e7fffe  addiu       $a3, $s7, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1957e8) {
            ctx->pc = 0x195810u;
            goto label_195810;
        }
    }
    ctx->pc = 0x1957F0u;
    // 0x1957f0: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1957f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1957f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1957f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1957f8: 0x24a560f8  addiu       $a1, $a1, 0x60F8
    ctx->pc = 0x1957f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24824));
    // 0x1957fc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1957FCu;
    SET_GPR_U32(ctx, 31, 0x195804u);
    ctx->pc = 0x195800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1957FCu;
    // 0x195800: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1957FCu, 0x195804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195804u;
label_195804:
    // 0x195804: 0x97b70010  lhu         $s7, 0x10($sp)
    ctx->pc = 0x195804u;
    SET_GPR_U32(ctx, 23, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x195808: 0xafa2002c  sw          $v0, 0x2C($sp)
    ctx->pc = 0x195808u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 2));
    // 0x19580c: 0x26e7fffe  addiu       $a3, $s7, -0x2
    ctx->pc = 0x19580cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967294));
label_195810:
    // 0x195810: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x195810u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x195814: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x195814u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195818: 0x12e00036  beqz        $s7, . + 4 + (0x36 << 2)
    ctx->pc = 0x195818u;
    {
        const bool branch_taken_0x195818 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x19581Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195818u;
        // 0x19581c: 0xafa70034  sw          $a3, 0x34($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195818) {
            ctx->pc = 0x1958F4u;
            goto label_1958f4;
        }
    }
    ctx->pc = 0x195820u;
    // 0x195820: 0x3c140001  lui         $s4, 0x1
    ctx->pc = 0x195820u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)1 << 16));
    // 0x195824: 0x3c130001  lui         $s3, 0x1
    ctx->pc = 0x195824u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)1 << 16));
    // 0x195828: 0x36940003  ori         $s4, $s4, 0x3
    ctx->pc = 0x195828u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)3);
    // 0x19582c: 0x241e0006  addiu       $fp, $zero, 0x6
    ctx->pc = 0x19582cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x195830: 0x24160003  addiu       $s6, $zero, 0x3
    ctx->pc = 0x195830u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x195834: 0x2a0802d  daddu       $s0, $s5, $zero
    ctx->pc = 0x195834u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195838: 0x36730002  ori         $s3, $s3, 0x2
    ctx->pc = 0x195838u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)2);
    // 0x19583c: 0x2408001f  addiu       $t0, $zero, 0x1F
    ctx->pc = 0x19583cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_195840:
    // 0x195840: 0x8fa2002c  lw          $v0, 0x2C($sp)
    ctx->pc = 0x195840u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x195844: 0xafa80020  sw          $t0, 0x20($sp)
    ctx->pc = 0x195844u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 8));
    // 0x195848: 0x14400026  bnez        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x195848u;
    {
        const bool branch_taken_0x195848 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19584Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195848u;
        // 0x19584c: 0xafa00024  sw          $zero, 0x24($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195848) {
            ctx->pc = 0x1958E4u;
            goto label_1958e4;
        }
    }
    ctx->pc = 0x195850u;
    // 0x195850: 0x3c070011  lui         $a3, 0x11
    ctx->pc = 0x195850u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)17 << 16));
    // 0x195854: 0x27a80024  addiu       $t0, $sp, 0x24
    ctx->pc = 0x195854u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x195858: 0x24e56128  addiu       $a1, $a3, 0x6128
    ctx->pc = 0x195858u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 24872));
    // 0x19585c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19585cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195860: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x195860u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195864: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x195864u;
    SET_GPR_U32(ctx, 31, 0x19586Cu);
    ctx->pc = 0x195868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195864u;
    // 0x195868: 0x27a70020  addiu       $a3, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x195864u, 0x19586Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19586Cu;
label_19586c:
    // 0x19586c: 0x26520002  addiu       $s2, $s2, 0x2
    ctx->pc = 0x19586cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 2));
    // 0x195870: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x195870u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x195874: 0x3408a890  ori         $t0, $zero, 0xA890
    ctx->pc = 0x195874u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)43152);
    // 0x195878: 0x84438  dsll        $t0, $t0, 16
    ctx->pc = 0x195878u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 16);
    // 0x19587c: 0x35088688  ori         $t0, $t0, 0x8688
    ctx->pc = 0x19587cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)34440);
    // 0x195880: 0x84438  dsll        $t0, $t0, 16
    ctx->pc = 0x195880u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 16);
    // 0x195884: 0x3508a69e  ori         $t0, $t0, 0xA69E
    ctx->pc = 0x195884u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)42654);
    // 0x195888: 0x843f8  dsll        $t0, $t0, 15
    ctx->pc = 0x195888u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 15);
    // 0x19588c: 0x35085050  ori         $t0, $t0, 0x5050
    ctx->pc = 0x19588cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)20560);
    // 0x195890: 0xafa2002c  sw          $v0, 0x2C($sp)
    ctx->pc = 0x195890u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 2));
    // 0x195894: 0xae140020  sw          $s4, 0x20($s0)
    ctx->pc = 0x195894u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 20));
    // 0x195898: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x195898u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
    // 0x19589c: 0xae1e0000  sw          $fp, 0x0($s0)
    ctx->pc = 0x19589cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 30));
    // 0x1958a0: 0xfe080008  sd          $t0, 0x8($s0)
    ctx->pc = 0x1958a0u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 8));
    // 0x1958a4: 0xae160010  sw          $s6, 0x10($s0)
    ctx->pc = 0x1958a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 22));
    // 0x1958a8: 0x26100028  addiu       $s0, $s0, 0x28
    ctx->pc = 0x1958a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x1958ac: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x1958acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1958b0: 0xae130020  sw          $s3, 0x20($s0)
    ctx->pc = 0x1958b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 19));
    // 0x1958b4: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x1958b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x1958b8: 0x3402a890  ori         $v0, $zero, 0xA890
    ctx->pc = 0x1958b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)43152);
    // 0x1958bc: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x1958bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x1958c0: 0x34428688  ori         $v0, $v0, 0x8688
    ctx->pc = 0x1958c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34440);
    // 0x1958c4: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x1958c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x1958c8: 0x3442e0ca  ori         $v0, $v0, 0xE0CA
    ctx->pc = 0x1958c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57546);
    // 0x1958cc: 0x213f8  dsll        $v0, $v0, 15
    ctx->pc = 0x1958ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 15);
    // 0x1958d0: 0x34426464  ori         $v0, $v0, 0x6464
    ctx->pc = 0x1958d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25700);
    // 0x1958d4: 0xae1e0000  sw          $fp, 0x0($s0)
    ctx->pc = 0x1958d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 30));
    // 0x1958d8: 0xfe020008  sd          $v0, 0x8($s0)
    ctx->pc = 0x1958d8u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 2));
    // 0x1958dc: 0xae160010  sw          $s6, 0x10($s0)
    ctx->pc = 0x1958dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 22));
    // 0x1958e0: 0x26100028  addiu       $s0, $s0, 0x28
    ctx->pc = 0x1958e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
label_1958e4:
    // 0x1958e4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1958e4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1958e8: 0x237102b  sltu        $v0, $s1, $s7
    ctx->pc = 0x1958e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
    // 0x1958ec: 0x1440ffd4  bnez        $v0, . + 4 + (-0x2C << 2)
    ctx->pc = 0x1958ECu;
    {
        const bool branch_taken_0x1958ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1958F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1958ECu;
        // 0x1958f0: 0x2408001f  addiu       $t0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1958ec) {
            ctx->pc = 0x195840u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_195840;
        }
    }
    ctx->pc = 0x1958F4u;
label_1958f4:
    // 0x1958f4: 0x240502d  daddu       $t2, $s2, $zero
    ctx->pc = 0x1958f4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1958f8: 0x12e00015  beqz        $s7, . + 4 + (0x15 << 2)
    ctx->pc = 0x1958F8u;
    {
        const bool branch_taken_0x1958f8 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x1958FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1958F8u;
        // 0x1958fc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1958f8) {
            ctx->pc = 0x195950u;
            goto label_195950;
        }
    }
    ctx->pc = 0x195900u;
    // 0x195900: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x195900u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x195904: 0x3c060002  lui         $a2, 0x2
    ctx->pc = 0x195904u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)2 << 16));
    // 0x195908: 0x2422018  mult        $a0, $s2, $v0
    ctx->pc = 0x195908u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x19590c: 0x34c60009  ori         $a2, $a2, 0x9
    ctx->pc = 0x19590cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)9);
    // 0x195910: 0x2407000b  addiu       $a3, $zero, 0xB
    ctx->pc = 0x195910u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x195914: 0x26a50028  addiu       $a1, $s5, 0x28
    ctx->pc = 0x195914u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 40));
    // 0x195918: 0x951821  addu        $v1, $a0, $s5
    ctx->pc = 0x195918u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 21)));
    // 0x19591c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x19591cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_195920:
    // 0x195920: 0xac640008  sw          $a0, 0x8($v1)
    ctx->pc = 0x195920u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 4));
    // 0x195924: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x195924u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x195928: 0xac650018  sw          $a1, 0x18($v1)
    ctx->pc = 0x195928u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 5));
    // 0x19592c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x19592cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x195930: 0xac660020  sw          $a2, 0x20($v1)
    ctx->pc = 0x195930u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 6));
    // 0x195934: 0x24a50050  addiu       $a1, $a1, 0x50
    ctx->pc = 0x195934u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 80));
    // 0x195938: 0xac670000  sw          $a3, 0x0($v1)
    ctx->pc = 0x195938u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 7));
    // 0x19593c: 0x24840050  addiu       $a0, $a0, 0x50
    ctx->pc = 0x19593cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 80));
    // 0x195940: 0xac670010  sw          $a3, 0x10($v1)
    ctx->pc = 0x195940u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 7));
    // 0x195944: 0x237102b  sltu        $v0, $s1, $s7
    ctx->pc = 0x195944u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
    // 0x195948: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x195948u;
    {
        const bool branch_taken_0x195948 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19594Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195948u;
        // 0x19594c: 0x24630028  addiu       $v1, $v1, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195948) {
            ctx->pc = 0x195920u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_195920;
        }
    }
    ctx->pc = 0x195950u;
label_195950:
    // 0x195950: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x195950u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x195954: 0x140382d  daddu       $a3, $t2, $zero
    ctx->pc = 0x195954u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195958: 0xe31018  mult        $v0, $a3, $v1
    ctx->pc = 0x195958u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x19595c: 0xe34018  mult        $t0, $a3, $v1
    ctx->pc = 0x19595cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x195960: 0x2406000b  addiu       $a2, $zero, 0xB
    ctx->pc = 0x195960u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x195964: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x195964u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195968: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x195968u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x19596c: 0x2431018  mult        $v0, $s2, $v1
    ctx->pc = 0x19596cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x195970: 0x2a52821  addu        $a1, $s5, $a1
    ctx->pc = 0x195970u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 5)));
    // 0x195974: 0x1151821  addu        $v1, $t0, $s5
    ctx->pc = 0x195974u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 21)));
    // 0x195978: 0x552021  addu        $a0, $v0, $s5
    ctx->pc = 0x195978u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x19597c: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x19597cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x195980: 0xac850018  sw          $a1, 0x18($a0)
    ctx->pc = 0x195980u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 5));
    // 0x195984: 0x3442000a  ori         $v0, $v0, 0xA
    ctx->pc = 0x195984u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)10);
    // 0x195988: 0xac830008  sw          $v1, 0x8($a0)
    ctx->pc = 0x195988u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
    // 0x19598c: 0xac860010  sw          $a2, 0x10($a0)
    ctx->pc = 0x19598cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 6));
    // 0x195990: 0xac860000  sw          $a2, 0x0($a0)
    ctx->pc = 0x195990u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 6));
    // 0x195994: 0xac820020  sw          $v0, 0x20($a0)
    ctx->pc = 0x195994u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 2));
    // 0x195998: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x195998u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x19599c: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x19599Cu;
    {
        const bool branch_taken_0x19599c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1959A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19599Cu;
        // 0x1959a0: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19599c) {
            ctx->pc = 0x195A08u;
            goto label_195a08;
        }
    }
    ctx->pc = 0x1959A4u;
    // 0x1959a4: 0x24090028  addiu       $t1, $zero, 0x28
    ctx->pc = 0x1959a4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x1959a8: 0x3c060002  lui         $a2, 0x2
    ctx->pc = 0x1959a8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)2 << 16));
    // 0x1959ac: 0x2491818  mult        $v1, $s2, $t1
    ctx->pc = 0x1959acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1959b0: 0x34c6000a  ori         $a2, $a2, 0xA
    ctx->pc = 0x1959b0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)10);
    // 0x1959b4: 0x2408000b  addiu       $t0, $zero, 0xB
    ctx->pc = 0x1959b4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1959b8: 0x2462ffd8  addiu       $v0, $v1, -0x28
    ctx->pc = 0x1959b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967256));
    // 0x1959bc: 0x752021  addu        $a0, $v1, $s5
    ctx->pc = 0x1959bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x1959c0: 0x552821  addu        $a1, $v0, $s5
    ctx->pc = 0x1959c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x1959c4: 0x0  nop
    ctx->pc = 0x1959c4u;
    // NOP
label_1959c8:
    // 0x1959c8: 0x22a1021  addu        $v0, $s1, $t2
    ctx->pc = 0x1959c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 10)));
    // 0x1959cc: 0xac850018  sw          $a1, 0x18($a0)
    ctx->pc = 0x1959ccu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 5));
    // 0x1959d0: 0x24470002  addiu       $a3, $v0, 0x2
    ctx->pc = 0x1959d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x1959d4: 0xac860020  sw          $a2, 0x20($a0)
    ctx->pc = 0x1959d4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 6));
    // 0x1959d8: 0xe91018  mult        $v0, $a3, $t1
    ctx->pc = 0x1959d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1959dc: 0xac880000  sw          $t0, 0x0($a0)
    ctx->pc = 0x1959dcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 8));
    // 0x1959e0: 0xac880010  sw          $t0, 0x10($a0)
    ctx->pc = 0x1959e0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 8));
    // 0x1959e4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1959e4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1959e8: 0x24a50028  addiu       $a1, $a1, 0x28
    ctx->pc = 0x1959e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 40));
    // 0x1959ec: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1959ecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1959f0: 0x8fa70034  lw          $a3, 0x34($sp)
    ctx->pc = 0x1959f0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x1959f4: 0x551821  addu        $v1, $v0, $s5
    ctx->pc = 0x1959f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x1959f8: 0xac830008  sw          $v1, 0x8($a0)
    ctx->pc = 0x1959f8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
    // 0x1959fc: 0x227102b  sltu        $v0, $s1, $a3
    ctx->pc = 0x1959fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x195a00: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x195A00u;
    {
        const bool branch_taken_0x195a00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x195A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195A00u;
        // 0x195a04: 0x24840028  addiu       $a0, $a0, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195a00) {
            ctx->pc = 0x1959C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1959c8;
        }
    }
    ctx->pc = 0x195A08u;
label_195a08:
    // 0x195a08: 0x8fa80028  lw          $t0, 0x28($sp)
    ctx->pc = 0x195a08u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x195a0c: 0x2642ffff  addiu       $v0, $s2, -0x1
    ctx->pc = 0x195a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x195a10: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x195a10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x195a14: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x195A14u;
    {
        const bool branch_taken_0x195a14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x195A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195A14u;
        // 0x195a18: 0xad020000  sw          $v0, 0x0($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195a14) {
            ctx->pc = 0x195A24u;
            goto label_195a24;
        }
    }
    ctx->pc = 0x195A1Cu;
    // 0x195a1c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x195A1Cu;
    SET_GPR_U32(ctx, 31, 0x195A24u);
    ctx->pc = 0x195A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195A1Cu;
    // 0x195a20: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x195A1Cu, 0x195A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195A24u;
label_195a24:
    // 0x195a24: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x195a24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x195a28: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x195A28u;
    {
        const bool branch_taken_0x195a28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x195A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195A28u;
        // 0x195a2c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195a28) {
            ctx->pc = 0x195A40u;
            goto label_195a40;
        }
    }
    ctx->pc = 0x195A30u;
    // 0x195a30: 0x3c054450  lui         $a1, 0x4450
    ctx->pc = 0x195a30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17488 << 16));
    // 0x195a34: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x195A34u;
    SET_GPR_U32(ctx, 31, 0x195A3Cu);
    ctx->pc = 0x195A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195A34u;
    // 0x195a38: 0x34a54d52  ori         $a1, $a1, 0x4D52 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19794);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x195A34u, 0x195A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195A3Cu;
label_195a3c:
    // 0x195a3c: 0xafa2002c  sw          $v0, 0x2C($sp)
    ctx->pc = 0x195a3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 2));
label_195a40:
    // 0x195a40: 0x8fa2002c  lw          $v0, 0x2C($sp)
    ctx->pc = 0x195a40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x195a44: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x195a44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x195a48: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x195a48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x195a4c: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x195a4cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x195a50: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x195a50u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x195a54: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x195a54u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x195a58: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x195a58u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x195a5c: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x195a5cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x195a60: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x195a60u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x195a64: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x195a64u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x195a68: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x195a68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x195a6c: 0x3e00008  jr          $ra
    ctx->pc = 0x195A6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x195A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195A6Cu;
        // 0x195a70: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x195A6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x195A74u;
    // 0x195a74: 0x0  nop
    ctx->pc = 0x195a74u;
    // NOP
}
