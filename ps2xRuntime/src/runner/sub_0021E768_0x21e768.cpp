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

// Function: sub_0021E768
// Address: 0x21e768 - 0x21e938
void sub_0021E768_0x21e768(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021E768_0x21e768");
#endif

    switch (ctx->pc) {
        case 0x21e838u: goto label_21e838;
        case 0x21e86cu: goto label_21e86c;
        case 0x21e904u: goto label_21e904;
        default: break;
    }

    ctx->pc = 0x21e768u;

    // 0x21e768: 0x27bdfea0  addiu       $sp, $sp, -0x160
    ctx->pc = 0x21e768u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966944));
    // 0x21e76c: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x21e76cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x21e770: 0x7fb700e0  sq          $s7, 0xE0($sp)
    ctx->pc = 0x21e770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 23));
    // 0x21e774: 0x27a60088  addiu       $a2, $sp, 0x88
    ctx->pc = 0x21e774u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x21e778: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x21e778u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e77c: 0x7fb10140  sq          $s1, 0x140($sp)
    ctx->pc = 0x21e77cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 17));
    // 0x21e780: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x21e780u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e784: 0x27a40084  addiu       $a0, $sp, 0x84
    ctx->pc = 0x21e784u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x21e788: 0x27a7008c  addiu       $a3, $sp, 0x8C
    ctx->pc = 0x21e788u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    // 0x21e78c: 0x27a80090  addiu       $t0, $sp, 0x90
    ctx->pc = 0x21e78cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x21e790: 0x27a90094  addiu       $t1, $sp, 0x94
    ctx->pc = 0x21e790u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x21e794: 0x27aa0098  addiu       $t2, $sp, 0x98
    ctx->pc = 0x21e794u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x21e798: 0x27ab009c  addiu       $t3, $sp, 0x9C
    ctx->pc = 0x21e798u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    // 0x21e79c: 0x7fb00150  sq          $s0, 0x150($sp)
    ctx->pc = 0x21e79cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 16));
    // 0x21e7a0: 0x27a30080  addiu       $v1, $sp, 0x80
    ctx->pc = 0x21e7a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x21e7a4: 0x27ac00a0  addiu       $t4, $sp, 0xA0
    ctx->pc = 0x21e7a4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x21e7a8: 0x27ad00a4  addiu       $t5, $sp, 0xA4
    ctx->pc = 0x21e7a8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x21e7ac: 0x27ae00a8  addiu       $t6, $sp, 0xA8
    ctx->pc = 0x21e7acu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x21e7b0: 0x27af00ac  addiu       $t7, $sp, 0xAC
    ctx->pc = 0x21e7b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    // 0x21e7b4: 0x27b000b0  addiu       $s0, $sp, 0xB0
    ctx->pc = 0x21e7b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x21e7b8: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x21e7b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x21e7bc: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21e7bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21e7c0: 0xafa60010  sw          $a2, 0x10($sp)
    ctx->pc = 0x21e7c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
    // 0x21e7c4: 0x24a50a20  addiu       $a1, $a1, 0xA20
    ctx->pc = 0x21e7c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2592));
    // 0x21e7c8: 0xafa70018  sw          $a3, 0x18($sp)
    ctx->pc = 0x21e7c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 7));
    // 0x21e7cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21e7ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e7d0: 0xafa80020  sw          $t0, 0x20($sp)
    ctx->pc = 0x21e7d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 8));
    // 0x21e7d4: 0x27a600c0  addiu       $a2, $sp, 0xC0
    ctx->pc = 0x21e7d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x21e7d8: 0xafa90028  sw          $t1, 0x28($sp)
    ctx->pc = 0x21e7d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 9));
    // 0x21e7dc: 0x27a700c4  addiu       $a3, $sp, 0xC4
    ctx->pc = 0x21e7dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
    // 0x21e7e0: 0xafaa0030  sw          $t2, 0x30($sp)
    ctx->pc = 0x21e7e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 10));
    // 0x21e7e4: 0x27a80070  addiu       $t0, $sp, 0x70
    ctx->pc = 0x21e7e4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x21e7e8: 0xafab0038  sw          $t3, 0x38($sp)
    ctx->pc = 0x21e7e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 11));
    // 0x21e7ec: 0x27a90074  addiu       $t1, $sp, 0x74
    ctx->pc = 0x21e7ecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x21e7f0: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x21e7f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x21e7f4: 0x27aa0078  addiu       $t2, $sp, 0x78
    ctx->pc = 0x21e7f4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x21e7f8: 0x7fb20130  sq          $s2, 0x130($sp)
    ctx->pc = 0x21e7f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 18));
    // 0x21e7fc: 0x27ab007c  addiu       $t3, $sp, 0x7C
    ctx->pc = 0x21e7fcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    // 0x21e800: 0x7fb30120  sq          $s3, 0x120($sp)
    ctx->pc = 0x21e800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 19));
    // 0x21e804: 0x7fb40110  sq          $s4, 0x110($sp)
    ctx->pc = 0x21e804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 20));
    // 0x21e808: 0x7fb50100  sq          $s5, 0x100($sp)
    ctx->pc = 0x21e808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 21));
    // 0x21e80c: 0x7fb600f0  sq          $s6, 0xF0($sp)
    ctx->pc = 0x21e80cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 22));
    // 0x21e810: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x21e810u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
    // 0x21e814: 0xafa200c4  sw          $v0, 0xC4($sp)
    ctx->pc = 0x21e814u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 2));
    // 0x21e818: 0xafac0040  sw          $t4, 0x40($sp)
    ctx->pc = 0x21e818u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 12));
    // 0x21e81c: 0xafad0048  sw          $t5, 0x48($sp)
    ctx->pc = 0x21e81cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 13));
    // 0x21e820: 0xafae0050  sw          $t6, 0x50($sp)
    ctx->pc = 0x21e820u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 14));
    // 0x21e824: 0xafaf0058  sw          $t7, 0x58($sp)
    ctx->pc = 0x21e824u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 15));
    // 0x21e828: 0xafb00060  sw          $s0, 0x60($sp)
    ctx->pc = 0x21e828u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 16));
    // 0x21e82c: 0xafa000c0  sw          $zero, 0xC0($sp)
    ctx->pc = 0x21e82cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 0));
    // 0x21e830: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21E830u;
    SET_GPR_U32(ctx, 31, 0x21E838u);
    ctx->pc = 0x21E834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21E830u;
    // 0x21e834: 0xafb70068  sw          $s7, 0x68($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21E830u, 0x21E838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E838u;
label_21e838:
    // 0x21e838: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x21e838u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e83c: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x21e83cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x21e840: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x21e840u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x21e844: 0x2442fff4  addiu       $v0, $v0, -0xC
    ctx->pc = 0x21e844u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
    // 0x21e848: 0x2c420058  sltiu       $v0, $v0, 0x58
    ctx->pc = 0x21e848u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)88) ? 1 : 0);
    // 0x21e84c: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x21E84Cu;
    {
        const bool branch_taken_0x21e84c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E84Cu;
        // 0x21e850: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e84c) {
            ctx->pc = 0x21E908u;
            goto label_21e908;
        }
    }
    ctx->pc = 0x21E854u;
    // 0x21e854: 0x1460002c  bnez        $v1, . + 4 + (0x2C << 2)
    ctx->pc = 0x21E854u;
    {
        const bool branch_taken_0x21e854 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x21E858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E854u;
        // 0x21e858: 0x8fa400c4  lw          $a0, 0xC4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e854) {
            ctx->pc = 0x21E908u;
            goto label_21e908;
        }
    }
    ctx->pc = 0x21E85Cu;
    // 0x21e85c: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x21e85cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x21e860: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x21e860u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e864: 0xc18e20a  jal         func_638828
    ctx->pc = 0x21E864u;
    SET_GPR_U32(ctx, 31, 0x21E86Cu);
    ctx->pc = 0x21E868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21E864u;
    // 0x21e868: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x638828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x638828u, 0x21E864u, 0x21E86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E86Cu;
label_21e86c:
    // 0x21e86c: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x21e86cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x21e870: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21e870u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21e874: 0x8fb60084  lw          $s6, 0x84($sp)
    ctx->pc = 0x21e874u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x21e878: 0x24a50b98  addiu       $a1, $a1, 0xB98
    ctx->pc = 0x21e878u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2968));
    // 0x21e87c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x21e87cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x21e880: 0x8fb50088  lw          $s5, 0x88($sp)
    ctx->pc = 0x21e880u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x21e884: 0x8fb4008c  lw          $s4, 0x8C($sp)
    ctx->pc = 0x21e884u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x21e888: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x21e888u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e88c: 0x8fb30090  lw          $s3, 0x90($sp)
    ctx->pc = 0x21e88cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x21e890: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21e890u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e894: 0x8fa30094  lw          $v1, 0x94($sp)
    ctx->pc = 0x21e894u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x21e898: 0x8fac0098  lw          $t4, 0x98($sp)
    ctx->pc = 0x21e898u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x21e89c: 0x8fad009c  lw          $t5, 0x9C($sp)
    ctx->pc = 0x21e89cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x21e8a0: 0x8fae00a0  lw          $t6, 0xA0($sp)
    ctx->pc = 0x21e8a0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x21e8a4: 0x8faf00a4  lw          $t7, 0xA4($sp)
    ctx->pc = 0x21e8a4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x21e8a8: 0x8fb000a8  lw          $s0, 0xA8($sp)
    ctx->pc = 0x21e8a8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x21e8ac: 0x8fb100ac  lw          $s1, 0xAC($sp)
    ctx->pc = 0x21e8acu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x21e8b0: 0x8fb200b0  lw          $s2, 0xB0($sp)
    ctx->pc = 0x21e8b0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x21e8b4: 0x8fa70070  lw          $a3, 0x70($sp)
    ctx->pc = 0x21e8b4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x21e8b8: 0x8fa80074  lw          $t0, 0x74($sp)
    ctx->pc = 0x21e8b8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x21e8bc: 0x8fa90078  lw          $t1, 0x78($sp)
    ctx->pc = 0x21e8bcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x21e8c0: 0x8faa007c  lw          $t2, 0x7C($sp)
    ctx->pc = 0x21e8c0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x21e8c4: 0x8fab0080  lw          $t3, 0x80($sp)
    ctx->pc = 0x21e8c4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x21e8c8: 0xafb60000  sw          $s6, 0x0($sp)
    ctx->pc = 0x21e8c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 22));
    // 0x21e8cc: 0xafb50008  sw          $s5, 0x8($sp)
    ctx->pc = 0x21e8ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 21));
    // 0x21e8d0: 0xafb40010  sw          $s4, 0x10($sp)
    ctx->pc = 0x21e8d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 20));
    // 0x21e8d4: 0xafb30018  sw          $s3, 0x18($sp)
    ctx->pc = 0x21e8d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 19));
    // 0x21e8d8: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x21e8d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x21e8dc: 0xafac0028  sw          $t4, 0x28($sp)
    ctx->pc = 0x21e8dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 12));
    // 0x21e8e0: 0xafad0030  sw          $t5, 0x30($sp)
    ctx->pc = 0x21e8e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 13));
    // 0x21e8e4: 0xafae0038  sw          $t6, 0x38($sp)
    ctx->pc = 0x21e8e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 14));
    // 0x21e8e8: 0xafaf0040  sw          $t7, 0x40($sp)
    ctx->pc = 0x21e8e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 15));
    // 0x21e8ec: 0xafb00048  sw          $s0, 0x48($sp)
    ctx->pc = 0x21e8ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 16));
    // 0x21e8f0: 0xafb10050  sw          $s1, 0x50($sp)
    ctx->pc = 0x21e8f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 17));
    // 0x21e8f4: 0xafb20058  sw          $s2, 0x58($sp)
    ctx->pc = 0x21e8f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 18));
    // 0x21e8f8: 0xafb70060  sw          $s7, 0x60($sp)
    ctx->pc = 0x21e8f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 23));
    // 0x21e8fc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21E8FCu;
    SET_GPR_U32(ctx, 31, 0x21E904u);
    ctx->pc = 0x21E900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21E8FCu;
    // 0x21e900: 0xafa200c0  sw          $v0, 0xC0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21E8FCu, 0x21E904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E904u;
label_21e904:
    // 0x21e904: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x21e904u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_21e908:
    // 0x21e908: 0x7bb00150  lq          $s0, 0x150($sp)
    ctx->pc = 0x21e908u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x21e90c: 0x7bb10140  lq          $s1, 0x140($sp)
    ctx->pc = 0x21e90cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x21e910: 0x7bb20130  lq          $s2, 0x130($sp)
    ctx->pc = 0x21e910u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x21e914: 0x7bb30120  lq          $s3, 0x120($sp)
    ctx->pc = 0x21e914u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x21e918: 0x7bb40110  lq          $s4, 0x110($sp)
    ctx->pc = 0x21e918u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x21e91c: 0x7bb50100  lq          $s5, 0x100($sp)
    ctx->pc = 0x21e91cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x21e920: 0x7bb600f0  lq          $s6, 0xF0($sp)
    ctx->pc = 0x21e920u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21e924: 0x7bb700e0  lq          $s7, 0xE0($sp)
    ctx->pc = 0x21e924u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x21e928: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x21e928u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x21e92c: 0x3e00008  jr          $ra
    ctx->pc = 0x21E92Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21E930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E92Cu;
        // 0x21e930: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21E92Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21E934u;
    // 0x21e934: 0x0  nop
    ctx->pc = 0x21e934u;
    // NOP
}
