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

// Function: FUN_003270a8
// Address: 0x3270a8 - 0x327488
void FUN_003270a8_0x3270a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003270a8_0x3270a8");
#endif

    switch (ctx->pc) {
        case 0x327138u: goto label_327138;
        case 0x32714cu: goto label_32714c;
        case 0x327168u: goto label_327168;
        case 0x327180u: goto label_327180;
        case 0x327194u: goto label_327194;
        case 0x3271e0u: goto label_3271e0;
        case 0x3271ecu: goto label_3271ec;
        case 0x327220u: goto label_327220;
        case 0x327234u: goto label_327234;
        case 0x327250u: goto label_327250;
        case 0x327268u: goto label_327268;
        case 0x32727cu: goto label_32727c;
        case 0x3272f8u: goto label_3272f8;
        case 0x327310u: goto label_327310;
        case 0x32731cu: goto label_32731c;
        case 0x327350u: goto label_327350;
        case 0x327364u: goto label_327364;
        case 0x32739cu: goto label_32739c;
        case 0x3273c0u: goto label_3273c0;
        case 0x3273ccu: goto label_3273cc;
        case 0x3273dcu: goto label_3273dc;
        case 0x3273ecu: goto label_3273ec;
        case 0x327408u: goto label_327408;
        case 0x32741cu: goto label_32741c;
        case 0x327458u: goto label_327458;
        default: break;
    }

    ctx->pc = 0x3270a8u;

label_3270a8:
    // 0x3270a8: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x3270a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x3270ac: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x3270acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x3270b0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x3270b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x3270b4: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x3270b4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3270b8: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x3270b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x3270bc: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x3270bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x3270c0: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x3270c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x3270c4: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x3270c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x3270c8: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x3270c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x3270cc: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x3270ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x3270d0: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x3270d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x3270d4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x3270d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x3270d8: 0xafa50014  sw          $a1, 0x14($sp)
    ctx->pc = 0x3270d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 5));
    // 0x3270dc: 0xafa60018  sw          $a2, 0x18($sp)
    ctx->pc = 0x3270dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 6));
    // 0x3270e0: 0x8cd40000  lw          $s4, 0x0($a2)
    ctx->pc = 0x3270e0u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x3270e4: 0x8cb00000  lw          $s0, 0x0($a1)
    ctx->pc = 0x3270e4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x3270e8: 0x2901023  subu        $v0, $s4, $s0
    ctx->pc = 0x3270e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    // 0x3270ec: 0x218c3  sra         $v1, $v0, 3
    ctx->pc = 0x3270ecu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 3));
    // 0x3270f0: 0x106000d9  beqz        $v1, . + 4 + (0xD9 << 2)
    ctx->pc = 0x3270F0u;
    {
        const bool branch_taken_0x3270f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3270F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3270F0u;
        // 0x3270f4: 0x80b02d  daddu       $s6, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3270f0) {
            ctx->pc = 0x327458u;
            goto label_327458;
        }
    }
    ctx->pc = 0x3270F8u;
    // 0x3270f8: 0x8ec50000  lw          $a1, 0x0($s6)
    ctx->pc = 0x3270f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x3270fc: 0x8ec60004  lw          $a2, 0x4($s6)
    ctx->pc = 0x3270fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
    // 0x327100: 0xa3b821  addu        $s7, $a1, $v1
    ctx->pc = 0x327100u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x327104: 0x2e6102a  slt         $v0, $s7, $a2
    ctx->pc = 0x327104u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x327108: 0x1040005e  beqz        $v0, . + 4 + (0x5E << 2)
    ctx->pc = 0x327108u;
    {
        const bool branch_taken_0x327108 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x32710Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327108u;
        // 0x32710c: 0x510c0  sll         $v0, $a1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x327108) {
            ctx->pc = 0x327284u;
            goto label_327284;
        }
    }
    ctx->pc = 0x327110u;
    // 0x327110: 0x8ec40008  lw          $a0, 0x8($s6)
    ctx->pc = 0x327110u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
    // 0x327114: 0x8e710000  lw          $s1, 0x0($s3)
    ctx->pc = 0x327114u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x327118: 0x442821  addu        $a1, $v0, $a0
    ctx->pc = 0x327118u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x32711c: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x32711cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x327120: 0x1625001e  bne         $s1, $a1, . + 4 + (0x1E << 2)
    ctx->pc = 0x327120u;
    {
        const bool branch_taken_0x327120 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 5));
        ctx->pc = 0x327124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327120u;
        // 0x327124: 0xafa50004  sw          $a1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x327120) {
            ctx->pc = 0x32719Cu;
            goto label_32719c;
        }
    }
    ctx->pc = 0x327128u;
    // 0x327128: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x327128u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32712c: 0x220982d  daddu       $s3, $s1, $zero
    ctx->pc = 0x32712cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x327130: 0x1254000b  beq         $s2, $s4, . + 4 + (0xB << 2)
    ctx->pc = 0x327130u;
    {
        const bool branch_taken_0x327130 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 20));
        ctx->pc = 0x327134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327130u;
        // 0x327134: 0x17a8c0  sll         $s5, $s7, 3 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)SLL32(GPR_U32(ctx, 23), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x327130) {
            ctx->pc = 0x327160u;
            goto label_327160;
        }
    }
    ctx->pc = 0x327138u;
label_327138:
    // 0x327138: 0x260882d  daddu       $s1, $s3, $zero
    ctx->pc = 0x327138u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32713c: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x32713cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x327140: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x327140u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x327144: 0xc0c9d5e  jal         func_327578
    ctx->pc = 0x327144u;
    SET_GPR_U32(ctx, 31, 0x32714Cu);
    ctx->pc = 0x327148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327144u;
    // 0x327148: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x327144u, 0x32714Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32714Cu;
label_32714c:
    // 0x32714c: 0x26520008  addiu       $s2, $s2, 0x8
    ctx->pc = 0x32714cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x327150: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x327150u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x327154: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x327154u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x327158: 0x1654fff7  bne         $s2, $s4, . + 4 + (-0x9 << 2)
    ctx->pc = 0x327158u;
    {
        const bool branch_taken_0x327158 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 20));
        ctx->pc = 0x32715Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327158u;
        // 0x32715c: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x327158) {
            ctx->pc = 0x327138u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_327138;
        }
    }
    ctx->pc = 0x327160u;
label_327160:
    // 0x327160: 0xc0c9d28  jal         func_3274A0
    ctx->pc = 0x327160u;
    SET_GPR_U32(ctx, 31, 0x327168u);
    ctx->pc = 0x327164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327160u;
    // 0x327164: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274A0u, 0x327160u, 0x327168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327168u;
label_327168:
    // 0x327168: 0x8ed00008  lw          $s0, 0x8($s6)
    ctx->pc = 0x327168u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
    // 0x32716c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x32716cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x327170: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x327170u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x327174: 0x2b08021  addu        $s0, $s5, $s0
    ctx->pc = 0x327174u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
    // 0x327178: 0xc0c9d5e  jal         func_327578
    ctx->pc = 0x327178u;
    SET_GPR_U32(ctx, 31, 0x327180u);
    ctx->pc = 0x32717Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327178u;
    // 0x32717c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x327178u, 0x327180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327180u;
label_327180:
    // 0x327180: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x327180u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x327184: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x327184u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x327188: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x327188u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x32718c: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x32718Cu;
    SET_GPR_U32(ctx, 31, 0x327194u);
    ctx->pc = 0x327190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32718Cu;
    // 0x327190: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x32718Cu, 0x327194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327194u;
label_327194:
    // 0x327194: 0x100000b0  b           . + 4 + (0xB0 << 2)
    ctx->pc = 0x327194u;
    {
        const bool branch_taken_0x327194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x327198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327194u;
        // 0x327198: 0xaed70000  sw          $s7, 0x0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x327194) {
            ctx->pc = 0x327458u;
            goto label_327458;
        }
    }
    ctx->pc = 0x32719Cu;
label_32719c:
    // 0x32719c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x32719cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x3271a0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3271a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3271a4: 0x2511823  subu        $v1, $s2, $s1
    ctx->pc = 0x3271a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x3271a8: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x3271a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x3271ac: 0x518821  addu        $s1, $v0, $s1
    ctx->pc = 0x3271acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x3271b0: 0x380c3  sra         $s0, $v1, 3
    ctx->pc = 0x3271b0u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 3), 3));
    // 0x3271b4: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x3271b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x3271b8: 0xafa50004  sw          $a1, 0x4($sp)
    ctx->pc = 0x3271b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
    // 0x3271bc: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x3271bcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x3271c0: 0x2652fff8  addiu       $s2, $s2, -0x8
    ctx->pc = 0x3271c0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967288));
    // 0x3271c4: 0x2631fff8  addiu       $s1, $s1, -0x8
    ctx->pc = 0x3271c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967288));
    // 0x3271c8: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x3271c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x3271cc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3271ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3271d0: 0x1202000c  beq         $s0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x3271D0u;
    {
        const bool branch_taken_0x3271d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x3271D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3271D0u;
        // 0x3271d4: 0x17a8c0  sll         $s5, $s7, 3 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)SLL32(GPR_U32(ctx, 23), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3271d0) {
            ctx->pc = 0x327204u;
            goto label_327204;
        }
    }
    ctx->pc = 0x3271D8u;
    // 0x3271d8: 0x2414ffff  addiu       $s4, $zero, -0x1
    ctx->pc = 0x3271d8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3271dc: 0x0  nop
    ctx->pc = 0x3271dcu;
    // NOP
label_3271e0:
    // 0x3271e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3271e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3271e4: 0xc0c9d5e  jal         func_327578
    ctx->pc = 0x3271E4u;
    SET_GPR_U32(ctx, 31, 0x3271ECu);
    ctx->pc = 0x3271E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3271E4u;
    // 0x3271e8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x3271E4u, 0x3271ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3271ECu;
label_3271ec:
    // 0x3271ec: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x3271ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x3271f0: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x3271f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x3271f4: 0x2652fff8  addiu       $s2, $s2, -0x8
    ctx->pc = 0x3271f4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967288));
    // 0x3271f8: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3271f8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3271fc: 0x1614fff8  bne         $s0, $s4, . + 4 + (-0x8 << 2)
    ctx->pc = 0x3271FCu;
    {
        const bool branch_taken_0x3271fc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 20));
        ctx->pc = 0x327200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3271FCu;
        // 0x327200: 0x2631fff8  addiu       $s1, $s1, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3271fc) {
            ctx->pc = 0x3271E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3271e0;
        }
    }
    ctx->pc = 0x327204u;
label_327204:
    // 0x327204: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x327204u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x327208: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x327208u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x32720c: 0x8c520000  lw          $s2, 0x0($v0)
    ctx->pc = 0x32720cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x327210: 0x8c940000  lw          $s4, 0x0($a0)
    ctx->pc = 0x327210u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x327214: 0x1254000c  beq         $s2, $s4, . + 4 + (0xC << 2)
    ctx->pc = 0x327214u;
    {
        const bool branch_taken_0x327214 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 20));
        ctx->pc = 0x327218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327214u;
        // 0x327218: 0x8e730000  lw          $s3, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x327214) {
            ctx->pc = 0x327248u;
            goto label_327248;
        }
    }
    ctx->pc = 0x32721Cu;
    // 0x32721c: 0x0  nop
    ctx->pc = 0x32721cu;
    // NOP
label_327220:
    // 0x327220: 0x260882d  daddu       $s1, $s3, $zero
    ctx->pc = 0x327220u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x327224: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x327224u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x327228: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x327228u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32722c: 0xc0c9d5e  jal         func_327578
    ctx->pc = 0x32722Cu;
    SET_GPR_U32(ctx, 31, 0x327234u);
    ctx->pc = 0x327230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32722Cu;
    // 0x327230: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x32722Cu, 0x327234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327234u;
label_327234:
    // 0x327234: 0x26520008  addiu       $s2, $s2, 0x8
    ctx->pc = 0x327234u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x327238: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x327238u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x32723c: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x32723cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x327240: 0x1654fff7  bne         $s2, $s4, . + 4 + (-0x9 << 2)
    ctx->pc = 0x327240u;
    {
        const bool branch_taken_0x327240 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 20));
        ctx->pc = 0x327244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327240u;
        // 0x327244: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x327240) {
            ctx->pc = 0x327220u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_327220;
        }
    }
    ctx->pc = 0x327248u;
label_327248:
    // 0x327248: 0xc0c9d28  jal         func_3274A0
    ctx->pc = 0x327248u;
    SET_GPR_U32(ctx, 31, 0x327250u);
    ctx->pc = 0x32724Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327248u;
    // 0x32724c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274A0u, 0x327248u, 0x327250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327250u;
label_327250:
    // 0x327250: 0x8ed00008  lw          $s0, 0x8($s6)
    ctx->pc = 0x327250u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
    // 0x327254: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x327254u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x327258: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x327258u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x32725c: 0x2b08021  addu        $s0, $s5, $s0
    ctx->pc = 0x32725cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
    // 0x327260: 0xc0c9d5e  jal         func_327578
    ctx->pc = 0x327260u;
    SET_GPR_U32(ctx, 31, 0x327268u);
    ctx->pc = 0x327264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327260u;
    // 0x327264: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x327260u, 0x327268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327268u;
label_327268:
    // 0x327268: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x327268u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x32726c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x32726cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x327270: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x327270u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x327274: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x327274u;
    SET_GPR_U32(ctx, 31, 0x32727Cu);
    ctx->pc = 0x327278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327274u;
    // 0x327278: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x327274u, 0x32727Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32727Cu;
label_32727c:
    // 0x32727c: 0x10000076  b           . + 4 + (0x76 << 2)
    ctx->pc = 0x32727Cu;
    {
        const bool branch_taken_0x32727c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x327280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32727Cu;
        // 0x327280: 0xaed70000  sw          $s7, 0x0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32727c) {
            ctx->pc = 0x327458u;
            goto label_327458;
        }
    }
    ctx->pc = 0x327284u;
label_327284:
    // 0x327284: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x327284u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x327288: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x327288u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x32728c: 0x8ec40008  lw          $a0, 0x8($s6)
    ctx->pc = 0x32728cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
    // 0x327290: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x327290u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x327294: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x327294u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x327298: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x327298u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x32729c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x32729cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x3272a0: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x3272a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x3272a4: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x3272a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x3272a8: 0x318c3  sra         $v1, $v1, 3
    ctx->pc = 0x3272a8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 3));
    // 0x3272ac: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x3272acu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x3272b0: 0x44150800  mfc1        $s5, $f1
    ctx->pc = 0x3272b0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 21, bits); }
    // 0x3272b4: 0xafa3001c  sw          $v1, 0x1C($sp)
    ctx->pc = 0x3272b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 3));
    // 0x3272b8: 0x2b7102a  slt         $v0, $s5, $s7
    ctx->pc = 0x3272b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
    // 0x3272bc: 0x2e2a80b  movn        $s5, $s7, $v0
    ctx->pc = 0x3272bcu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 23));
    // 0x3272c0: 0xd5182a  slt         $v1, $a2, $s5
    ctx->pc = 0x3272c0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x3272c4: 0x10600055  beqz        $v1, . + 4 + (0x55 << 2)
    ctx->pc = 0x3272C4u;
    {
        const bool branch_taken_0x3272c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3272C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3272C4u;
        // 0x3272c8: 0x27be0010  addiu       $fp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3272c4) {
            ctx->pc = 0x32741Cu;
            goto label_32741c;
        }
    }
    ctx->pc = 0x3272CCu;
    // 0x3272cc: 0x2aa20002  slti        $v0, $s5, 0x2
    ctx->pc = 0x3272ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x3272d0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3272D0u;
    {
        const bool branch_taken_0x3272d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3272D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3272D0u;
        // 0x3272d4: 0x26b00001  addiu       $s0, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3272d0) {
            ctx->pc = 0x3272E0u;
            goto label_3272e0;
        }
    }
    ctx->pc = 0x3272D8u;
    // 0x3272d8: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x3272D8u;
    {
        const bool branch_taken_0x3272d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3272DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3272D8u;
        // 0x3272dc: 0xaed50004  sw          $s5, 0x4($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 4), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3272d8) {
            ctx->pc = 0x32741Cu;
            goto label_32741c;
        }
    }
    ctx->pc = 0x3272E0u;
label_3272e0:
    // 0x3272e0: 0x26c2000c  addiu       $v0, $s6, 0xC
    ctx->pc = 0x3272e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 12));
    // 0x3272e4: 0x1020c0  sll         $a0, $s0, 3
    ctx->pc = 0x3272e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x3272e8: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x3272e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x3272ec: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x3272ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x3272f0: 0xc1f2036  jal         func_7C80D8
    ctx->pc = 0x3272F0u;
    SET_GPR_U32(ctx, 31, 0x3272F8u);
    ctx->pc = 0x3272F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3272F0u;
    // 0x3272f4: 0x2a0882d  daddu       $s1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80D8u, 0x3272F0u, 0x3272F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3272F8u;
label_3272f8:
    // 0x3272f8: 0x24570010  addiu       $s7, $v0, 0x10
    ctx->pc = 0x3272f8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x3272fc: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x3272fcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
    // 0x327300: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x327300u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x327304: 0x12a30008  beq         $s5, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x327304u;
    {
        const bool branch_taken_0x327304 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 3));
        ctx->pc = 0x327308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327304u;
        // 0x327308: 0x2e0802d  daddu       $s0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x327304) {
            ctx->pc = 0x327328u;
            goto label_327328;
        }
    }
    ctx->pc = 0x32730Cu;
    // 0x32730c: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x32730cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_327310:
    // 0x327310: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x327310u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x327314: 0xc0c9d28  jal         func_3274A0
    ctx->pc = 0x327314u;
    SET_GPR_U32(ctx, 31, 0x32731Cu);
    ctx->pc = 0x327318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327314u;
    // 0x327318: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274A0u, 0x327314u, 0x32731Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32731Cu;
label_32731c:
    // 0x32731c: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x32731cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x327320: 0x1632fffb  bne         $s1, $s2, . + 4 + (-0x5 << 2)
    ctx->pc = 0x327320u;
    {
        const bool branch_taken_0x327320 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 18));
        ctx->pc = 0x327324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327320u;
        // 0x327324: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x327320) {
            ctx->pc = 0x327310u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_327310;
        }
    }
    ctx->pc = 0x327328u;
label_327328:
    // 0x327328: 0x8ec20000  lw          $v0, 0x0($s6)
    ctx->pc = 0x327328u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x32732c: 0x2e0982d  daddu       $s3, $s7, $zero
    ctx->pc = 0x32732cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x327330: 0x8ec30008  lw          $v1, 0x8($s6)
    ctx->pc = 0x327330u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
    // 0x327334: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x327334u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x327338: 0x43a021  addu        $s4, $v0, $v1
    ctx->pc = 0x327338u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x32733c: 0x60902d  daddu       $s2, $v1, $zero
    ctx->pc = 0x32733cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x327340: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x327340u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x327344: 0x1254000c  beq         $s2, $s4, . + 4 + (0xC << 2)
    ctx->pc = 0x327344u;
    {
        const bool branch_taken_0x327344 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 20));
        ctx->pc = 0x327348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327344u;
        // 0x327348: 0xafb40004  sw          $s4, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x327344) {
            ctx->pc = 0x327378u;
            goto label_327378;
        }
    }
    ctx->pc = 0x32734Cu;
    // 0x32734c: 0x0  nop
    ctx->pc = 0x32734cu;
    // NOP
label_327350:
    // 0x327350: 0x260882d  daddu       $s1, $s3, $zero
    ctx->pc = 0x327350u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x327354: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x327354u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x327358: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x327358u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32735c: 0xc0c9d5e  jal         func_327578
    ctx->pc = 0x32735Cu;
    SET_GPR_U32(ctx, 31, 0x327364u);
    ctx->pc = 0x327360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32735Cu;
    // 0x327360: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x32735Cu, 0x327364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327364u;
label_327364:
    // 0x327364: 0x26520008  addiu       $s2, $s2, 0x8
    ctx->pc = 0x327364u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x327368: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x327368u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x32736c: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x32736cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x327370: 0x1654fff7  bne         $s2, $s4, . + 4 + (-0x9 << 2)
    ctx->pc = 0x327370u;
    {
        const bool branch_taken_0x327370 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 20));
        ctx->pc = 0x327374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327370u;
        // 0x327374: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x327370) {
            ctx->pc = 0x327350u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_327350;
        }
    }
    ctx->pc = 0x327378u;
label_327378:
    // 0x327378: 0xaed50004  sw          $s5, 0x4($s6)
    ctx->pc = 0x327378u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 4), GPR_U32(ctx, 21));
    // 0x32737c: 0x8ed10008  lw          $s1, 0x8($s6)
    ctx->pc = 0x32737cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
    // 0x327380: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x327380u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x327384: 0x52240016  beql        $s1, $a0, . + 4 + (0x16 << 2)
    ctx->pc = 0x327384u;
    {
        const bool branch_taken_0x327384 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 4));
        if (branch_taken_0x327384) {
            ctx->pc = 0x327388u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x327384u;
            // 0x327388: 0xaed70008  sw          $s7, 0x8($s6) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 23));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3273E0u;
            goto label_3273e0;
        }
    }
    ctx->pc = 0x32738Cu;
    // 0x32738c: 0x56200006  bnel        $s1, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x32738Cu;
    {
        const bool branch_taken_0x32738c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x32738c) {
            ctx->pc = 0x327390u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32738Cu;
            // 0x327390: 0x8e22fff0  lw          $v0, -0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294967280)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3273A8u;
            goto label_3273a8;
        }
    }
    ctx->pc = 0x327394u;
    // 0x327394: 0xc1f2036  jal         func_7C80D8
    ctx->pc = 0x327394u;
    SET_GPR_U32(ctx, 31, 0x32739Cu);
    ctx->pc = 0x327398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327394u;
    // 0x327398: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80D8u, 0x327394u, 0x32739Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32739Cu;
label_32739c:
    // 0x32739c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x32739Cu;
    {
        const bool branch_taken_0x32739c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3273A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32739Cu;
        // 0x3273a0: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32739c) {
            ctx->pc = 0x3273DCu;
            goto label_3273dc;
        }
    }
    ctx->pc = 0x3273A4u;
    // 0x3273a4: 0x0  nop
    ctx->pc = 0x3273a4u;
    // NOP
label_3273a8:
    // 0x3273a8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x3273a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x3273ac: 0x2228021  addu        $s0, $s1, $v0
    ctx->pc = 0x3273acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x3273b0: 0x12300008  beq         $s1, $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3273B0u;
    {
        const bool branch_taken_0x3273b0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 16));
        ctx->pc = 0x3273B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3273B0u;
        // 0x3273b4: 0x2632fff0  addiu       $s2, $s1, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3273b0) {
            ctx->pc = 0x3273D4u;
            goto label_3273d4;
        }
    }
    ctx->pc = 0x3273B8u;
    // 0x3273b8: 0x2610fff8  addiu       $s0, $s0, -0x8
    ctx->pc = 0x3273b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
    // 0x3273bc: 0x0  nop
    ctx->pc = 0x3273bcu;
    // NOP
label_3273c0:
    // 0x3273c0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x3273c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3273c4: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x3273C4u;
    SET_GPR_U32(ctx, 31, 0x3273CCu);
    ctx->pc = 0x3273C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3273C4u;
    // 0x3273c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3273C4u, 0x3273CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3273CCu;
label_3273cc:
    // 0x3273cc: 0x1630fffc  bne         $s1, $s0, . + 4 + (-0x4 << 2)
    ctx->pc = 0x3273CCu;
    {
        const bool branch_taken_0x3273cc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 16));
        ctx->pc = 0x3273D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3273CCu;
        // 0x3273d0: 0x2610fff8  addiu       $s0, $s0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3273cc) {
            ctx->pc = 0x3273C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3273c0;
        }
    }
    ctx->pc = 0x3273D4u;
label_3273d4:
    // 0x3273d4: 0xc1f2046  jal         func_7C8118
    ctx->pc = 0x3273D4u;
    SET_GPR_U32(ctx, 31, 0x3273DCu);
    ctx->pc = 0x3273D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3273D4u;
    // 0x3273d8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8118u, 0x3273D4u, 0x3273DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3273DCu;
label_3273dc:
    // 0x3273dc: 0xaed70008  sw          $s7, 0x8($s6)
    ctx->pc = 0x3273dcu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 23));
label_3273e0:
    // 0x3273e0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3273e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3273e4: 0xc0c9d28  jal         func_3274A0
    ctx->pc = 0x3273E4u;
    SET_GPR_U32(ctx, 31, 0x3273ECu);
    ctx->pc = 0x3273E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3273E4u;
    // 0x3273e8: 0x8ed00000  lw          $s0, 0x0($s6) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274A0u, 0x3273E4u, 0x3273ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3273ECu;
label_3273ec:
    // 0x3273ec: 0x8ec30008  lw          $v1, 0x8($s6)
    ctx->pc = 0x3273ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
    // 0x3273f0: 0x1080c0  sll         $s0, $s0, 3
    ctx->pc = 0x3273f0u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x3273f4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3273f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3273f8: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x3273f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x3273fc: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x3273fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x327400: 0xc0c9d5e  jal         func_327578
    ctx->pc = 0x327400u;
    SET_GPR_U32(ctx, 31, 0x327408u);
    ctx->pc = 0x327404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327400u;
    // 0x327404: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x327400u, 0x327408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327408u;
label_327408:
    // 0x327408: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x327408u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x32740c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x32740cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x327410: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x327410u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x327414: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x327414u;
    SET_GPR_U32(ctx, 31, 0x32741Cu);
    ctx->pc = 0x327418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327414u;
    // 0x327418: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x327414u, 0x32741Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32741Cu;
label_32741c:
    // 0x32741c: 0x8ec20000  lw          $v0, 0x0($s6)
    ctx->pc = 0x32741cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x327420: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x327420u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x327424: 0x8fa4001c  lw          $a0, 0x1C($sp)
    ctx->pc = 0x327424u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x327428: 0x8ec80008  lw          $t0, 0x8($s6)
    ctx->pc = 0x327428u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
    // 0x32742c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x32742cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x327430: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x327430u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x327434: 0x8fa50014  lw          $a1, 0x14($sp)
    ctx->pc = 0x327434u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x327438: 0x1031821  addu        $v1, $t0, $v1
    ctx->pc = 0x327438u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x32743c: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x32743cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x327440: 0x8fa60018  lw          $a2, 0x18($sp)
    ctx->pc = 0x327440u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x327444: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x327444u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x327448: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x327448u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x32744c: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x32744cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x327450: 0xc0c9c2a  jal         func_3270A8
    ctx->pc = 0x327450u;
    SET_GPR_U32(ctx, 31, 0x327458u);
    ctx->pc = 0x327454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327450u;
    // 0x327454: 0xafa80000  sw          $t0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3270A8u;
    goto label_3270a8;
    ctx->pc = 0x327458u;
label_327458:
    // 0x327458: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x327458u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x32745c: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x32745cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x327460: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x327460u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x327464: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x327464u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x327468: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x327468u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x32746c: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x32746cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x327470: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x327470u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x327474: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x327474u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x327478: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x327478u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x32747c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x32747cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x327480: 0x3e00008  jr          $ra
    ctx->pc = 0x327480u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x327484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327480u;
        // 0x327484: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x327480u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x327488u;
}
