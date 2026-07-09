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

// Function: FUN_00634120
// Address: 0x634120 - 0x634600
void FUN_00634120_0x634120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00634120_0x634120");
#endif

    switch (ctx->pc) {
        case 0x634154u: goto label_634154;
        case 0x634188u: goto label_634188;
        case 0x634198u: goto label_634198;
        case 0x634248u: goto label_634248;
        case 0x634260u: goto label_634260;
        case 0x634368u: goto label_634368;
        case 0x634370u: goto label_634370;
        case 0x634380u: goto label_634380;
        case 0x63441cu: goto label_63441c;
        case 0x634490u: goto label_634490;
        case 0x634564u: goto label_634564;
        case 0x6345b4u: goto label_6345b4;
        case 0x6345ccu: goto label_6345cc;
        default: break;
    }

    ctx->pc = 0x634120u;

    // 0x634120: 0x27bdfe50  addiu       $sp, $sp, -0x1B0
    ctx->pc = 0x634120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966864));
    // 0x634124: 0x7fb001a0  sq          $s0, 0x1A0($sp)
    ctx->pc = 0x634124u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 16));
    // 0x634128: 0x7fb60140  sq          $s6, 0x140($sp)
    ctx->pc = 0x634128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 22));
    // 0x63412c: 0x7fb10190  sq          $s1, 0x190($sp)
    ctx->pc = 0x63412cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 17));
    // 0x634130: 0x7fb20180  sq          $s2, 0x180($sp)
    ctx->pc = 0x634130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 18));
    // 0x634134: 0x7fb30170  sq          $s3, 0x170($sp)
    ctx->pc = 0x634134u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 19));
    // 0x634138: 0x7fb40160  sq          $s4, 0x160($sp)
    ctx->pc = 0x634138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 20));
    // 0x63413c: 0x7fb50150  sq          $s5, 0x150($sp)
    ctx->pc = 0x63413cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 21));
    // 0x634140: 0x7fb70130  sq          $s7, 0x130($sp)
    ctx->pc = 0x634140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 23));
    // 0x634144: 0x7fbe0120  sq          $fp, 0x120($sp)
    ctx->pc = 0x634144u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 30));
    // 0x634148: 0xffbf0110  sd          $ra, 0x110($sp)
    ctx->pc = 0x634148u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 31));
    // 0x63414c: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x63414Cu;
    SET_GPR_U32(ctx, 31, 0x634154u);
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x63414Cu, 0x634154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x634154u;
label_634154:
    // 0x634154: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x634154u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x634158: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x634158u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x63415c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x63415cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x634160: 0x24a51c90  addiu       $a1, $a1, 0x1C90
    ctx->pc = 0x634160u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7312));
    // 0x634164: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x634164u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x634168: 0xafa00090  sw          $zero, 0x90($sp)
    ctx->pc = 0x634168u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 0));
    // 0x63416c: 0xafa20098  sw          $v0, 0x98($sp)
    ctx->pc = 0x63416cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 2));
    // 0x634170: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x634170u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x634174: 0xa7a00094  sh          $zero, 0x94($sp)
    ctx->pc = 0x634174u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 148), (uint16_t)GPR_U32(ctx, 0));
    // 0x634178: 0x27a60090  addiu       $a2, $sp, 0x90
    ctx->pc = 0x634178u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x63417c: 0xafa0009c  sw          $zero, 0x9C($sp)
    ctx->pc = 0x63417cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 0));
    // 0x634180: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x634180u;
    SET_GPR_U32(ctx, 31, 0x634188u);
    ctx->pc = 0x634184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x634180u;
    // 0x634184: 0x240703f7  addiu       $a3, $zero, 0x3F7 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1015));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x634180u, 0x634188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x634188u;
label_634188:
    // 0x634188: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x634188u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63418c: 0x160000f8  bnez        $s0, . + 4 + (0xF8 << 2)
    ctx->pc = 0x63418Cu;
    {
        const bool branch_taken_0x63418c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x634190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63418Cu;
        // 0x634190: 0x27a200a4  addiu       $v0, $sp, 0xA4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63418c) {
            ctx->pc = 0x634570u;
            goto label_634570;
        }
    }
    ctx->pc = 0x634194u;
    // 0x634194: 0x27b700a0  addiu       $s7, $sp, 0xA0
    ctx->pc = 0x634194u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
label_634198:
    // 0x634198: 0x27a500ac  addiu       $a1, $sp, 0xAC
    ctx->pc = 0x634198u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    // 0x63419c: 0x27a600b0  addiu       $a2, $sp, 0xB0
    ctx->pc = 0x63419cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x6341a0: 0x27a700b4  addiu       $a3, $sp, 0xB4
    ctx->pc = 0x6341a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    // 0x6341a4: 0x27a800b8  addiu       $t0, $sp, 0xB8
    ctx->pc = 0x6341a4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x6341a8: 0x27a900bc  addiu       $t1, $sp, 0xBC
    ctx->pc = 0x6341a8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    // 0x6341ac: 0x27aa00c0  addiu       $t2, $sp, 0xC0
    ctx->pc = 0x6341acu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x6341b0: 0x27ab00c4  addiu       $t3, $sp, 0xC4
    ctx->pc = 0x6341b0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
    // 0x6341b4: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x6341b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x6341b8: 0x27b000d8  addiu       $s0, $sp, 0xD8
    ctx->pc = 0x6341b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x6341bc: 0x27a300a8  addiu       $v1, $sp, 0xA8
    ctx->pc = 0x6341bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x6341c0: 0x27ac00c8  addiu       $t4, $sp, 0xC8
    ctx->pc = 0x6341c0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x6341c4: 0x27ad00cc  addiu       $t5, $sp, 0xCC
    ctx->pc = 0x6341c4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 204));
    // 0x6341c8: 0x27ae00d0  addiu       $t6, $sp, 0xD0
    ctx->pc = 0x6341c8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x6341cc: 0x27af00d4  addiu       $t7, $sp, 0xD4
    ctx->pc = 0x6341ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x6341d0: 0x27b100dc  addiu       $s1, $sp, 0xDC
    ctx->pc = 0x6341d0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 220));
    // 0x6341d4: 0x27b200e0  addiu       $s2, $sp, 0xE0
    ctx->pc = 0x6341d4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x6341d8: 0x27b300e4  addiu       $s3, $sp, 0xE4
    ctx->pc = 0x6341d8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    // 0x6341dc: 0xafa50018  sw          $a1, 0x18($sp)
    ctx->pc = 0x6341dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 5));
    // 0x6341e0: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x6341e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x6341e4: 0xafa60020  sw          $a2, 0x20($sp)
    ctx->pc = 0x6341e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 6));
    // 0x6341e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6341e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6341ec: 0xafa70028  sw          $a3, 0x28($sp)
    ctx->pc = 0x6341ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 7));
    // 0x6341f0: 0x24451cd0  addiu       $a1, $v0, 0x1CD0
    ctx->pc = 0x6341f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 7376));
    // 0x6341f4: 0xafa80030  sw          $t0, 0x30($sp)
    ctx->pc = 0x6341f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 8));
    // 0x6341f8: 0x27a60090  addiu       $a2, $sp, 0x90
    ctx->pc = 0x6341f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x6341fc: 0xafa90038  sw          $t1, 0x38($sp)
    ctx->pc = 0x6341fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 9));
    // 0x634200: 0x27a700f0  addiu       $a3, $sp, 0xF0
    ctx->pc = 0x634200u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x634204: 0xafaa0040  sw          $t2, 0x40($sp)
    ctx->pc = 0x634204u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 10));
    // 0x634208: 0x27a800f4  addiu       $t0, $sp, 0xF4
    ctx->pc = 0x634208u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
    // 0x63420c: 0xafab0048  sw          $t3, 0x48($sp)
    ctx->pc = 0x63420cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 11));
    // 0x634210: 0x27a900f8  addiu       $t1, $sp, 0xF8
    ctx->pc = 0x634210u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x634214: 0xafb00070  sw          $s0, 0x70($sp)
    ctx->pc = 0x634214u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 16));
    // 0x634218: 0x27aa00fc  addiu       $t2, $sp, 0xFC
    ctx->pc = 0x634218u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 252));
    // 0x63421c: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x63421cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x634220: 0x27ab0100  addiu       $t3, $sp, 0x100
    ctx->pc = 0x634220u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x634224: 0xafac0050  sw          $t4, 0x50($sp)
    ctx->pc = 0x634224u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 12));
    // 0x634228: 0xafad0058  sw          $t5, 0x58($sp)
    ctx->pc = 0x634228u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 13));
    // 0x63422c: 0xafae0060  sw          $t6, 0x60($sp)
    ctx->pc = 0x63422cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 14));
    // 0x634230: 0xafaf0068  sw          $t7, 0x68($sp)
    ctx->pc = 0x634230u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 15));
    // 0x634234: 0xafb10078  sw          $s1, 0x78($sp)
    ctx->pc = 0x634234u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 17));
    // 0x634238: 0xafb20080  sw          $s2, 0x80($sp)
    ctx->pc = 0x634238u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 18));
    // 0x63423c: 0xafb30088  sw          $s3, 0x88($sp)
    ctx->pc = 0x63423cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 19));
    // 0x634240: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x634240u;
    SET_GPR_U32(ctx, 31, 0x634248u);
    ctx->pc = 0x634244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x634240u;
    // 0x634244: 0xafb70000  sw          $s7, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x634240u, 0x634248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x634248u;
label_634248:
    // 0x634248: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x634248u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63424c: 0x160000c8  bnez        $s0, . + 4 + (0xC8 << 2)
    ctx->pc = 0x63424Cu;
    {
        const bool branch_taken_0x63424c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x634250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63424Cu;
        // 0x634250: 0x8fa500f4  lw          $a1, 0xF4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63424c) {
            ctx->pc = 0x634570u;
            goto label_634570;
        }
    }
    ctx->pc = 0x634254u;
    // 0x634254: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x634254u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x634258: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x634258u;
    SET_GPR_U32(ctx, 31, 0x634260u);
    ctx->pc = 0x63425Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x634258u;
    // 0x63425c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x634258u, 0x634260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x634260u;
label_634260:
    // 0x634260: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x634260u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x634264: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x634264u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x634268: 0x8fa200f8  lw          $v0, 0xF8($sp)
    ctx->pc = 0x634268u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x63426c: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x63426Cu;
    {
        const bool branch_taken_0x63426c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x634270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63426Cu;
        // 0x634270: 0x8fa200fc  lw          $v0, 0xFC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63426c) {
            ctx->pc = 0x634288u;
            goto label_634288;
        }
    }
    ctx->pc = 0x634274u;
    // 0x634274: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x634274u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x634278: 0x2c42000b  sltiu       $v0, $v0, 0xB
    ctx->pc = 0x634278u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x63427c: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x63427Cu;
    {
        const bool branch_taken_0x63427c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x634280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63427Cu;
        // 0x634280: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63427c) {
            ctx->pc = 0x6342C0u;
            goto label_6342c0;
        }
    }
    ctx->pc = 0x634284u;
    // 0x634284: 0x8fa200fc  lw          $v0, 0xFC($sp)
    ctx->pc = 0x634284u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
label_634288:
    // 0x634288: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x634288u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x63428c: 0x52c00001  beql        $s6, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x63428Cu;
    {
        const bool branch_taken_0x63428c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x63428c) {
            ctx->pc = 0x634290u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63428Cu;
            // 0x634290: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x634294u;
            goto label_634294;
        }
    }
    ctx->pc = 0x634294u;
label_634294:
    // 0x634294: 0x431818  mult        $v1, $v0, $v1
    ctx->pc = 0x634294u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x634298: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x634298u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63429c: 0x76001b  divu        $zero, $v1, $s6
    ctx->pc = 0x63429cu;
    { uint32_t divisor = GPR_U32(ctx, 22); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x6342a0: 0x1812  mflo        $v1
    ctx->pc = 0x6342a0u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x6342a4: 0x2c620010  sltiu       $v0, $v1, 0x10
    ctx->pc = 0x6342a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x6342a8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6342A8u;
    {
        const bool branch_taken_0x6342a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6342ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6342A8u;
        // 0x6342ac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6342a8) {
            ctx->pc = 0x6342D0u;
            goto label_6342d0;
        }
    }
    ctx->pc = 0x6342B0u;
    // 0x6342b0: 0x8fa300f8  lw          $v1, 0xF8($sp)
    ctx->pc = 0x6342b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x6342b4: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6342B4u;
    {
        const bool branch_taken_0x6342b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6342B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6342B4u;
        // 0x6342b8: 0x247efffe  addiu       $fp, $v1, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6342b4) {
            ctx->pc = 0x6342C8u;
            goto label_6342c8;
        }
    }
    ctx->pc = 0x6342BCu;
    // 0x6342bc: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x6342bcu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6342c0:
    // 0x6342c0: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x6342C0u;
    {
        const bool branch_taken_0x6342c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6342C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6342C0u;
        // 0x6342c4: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6342c0) {
            ctx->pc = 0x634328u;
            goto label_634328;
        }
    }
    ctx->pc = 0x6342C8u;
label_6342c8:
    // 0x6342c8: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x6342C8u;
    {
        const bool branch_taken_0x6342c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6342CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6342C8u;
        // 0x6342cc: 0x2473ffff  addiu       $s3, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6342c8) {
            ctx->pc = 0x634328u;
            goto label_634328;
        }
    }
    ctx->pc = 0x6342D0u;
label_6342d0:
    // 0x6342d0: 0x52c00001  beql        $s6, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6342D0u;
    {
        const bool branch_taken_0x6342d0 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x6342d0) {
            ctx->pc = 0x6342D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6342D0u;
            // 0x6342d4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6342D8u;
            goto label_6342d8;
        }
    }
    ctx->pc = 0x6342D8u;
label_6342d8:
    // 0x6342d8: 0x2c620058  sltiu       $v0, $v1, 0x58
    ctx->pc = 0x6342d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)88) ? 1 : 0);
    // 0x6342dc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6342DCu;
    {
        const bool branch_taken_0x6342dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6342E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6342DCu;
        // 0x6342e0: 0x8fa200f8  lw          $v0, 0xF8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6342dc) {
            ctx->pc = 0x6342F4u;
            goto label_6342f4;
        }
    }
    ctx->pc = 0x6342E4u;
    // 0x6342e4: 0x2453ffff  addiu       $s3, $v0, -0x1
    ctx->pc = 0x6342e4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x6342e8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6342e8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6342ec: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x6342ECu;
    {
        const bool branch_taken_0x6342ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6342F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6342ECu;
        // 0x6342f0: 0x260f02d  daddu       $fp, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6342ec) {
            ctx->pc = 0x634328u;
            goto label_634328;
        }
    }
    ctx->pc = 0x6342F4u;
label_6342f4:
    // 0x6342f4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6342f4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6342f8: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x6342f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x6342fc: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6342FCu;
    {
        const bool branch_taken_0x6342fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x634300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6342FCu;
        // 0x634300: 0x2c620007  sltiu       $v0, $v1, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6342fc) {
            ctx->pc = 0x634320u;
            goto label_634320;
        }
    }
    ctx->pc = 0x634304u;
    // 0x634304: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x634304u;
    {
        const bool branch_taken_0x634304 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x634308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x634304u;
        // 0x634308: 0x247effff  addiu       $fp, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x634304) {
            ctx->pc = 0x634314u;
            goto label_634314;
        }
    }
    ctx->pc = 0x63430Cu;
    // 0x63430c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x63430Cu;
    {
        const bool branch_taken_0x63430c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x634310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63430Cu;
        // 0x634310: 0x60982d  daddu       $s3, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63430c) {
            ctx->pc = 0x634328u;
            goto label_634328;
        }
    }
    ctx->pc = 0x634314u;
label_634314:
    // 0x634314: 0x241e0006  addiu       $fp, $zero, 0x6
    ctx->pc = 0x634314u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x634318: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x634318u;
    {
        const bool branch_taken_0x634318 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63431Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x634318u;
        // 0x63431c: 0x24130006  addiu       $s3, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x634318) {
            ctx->pc = 0x634328u;
            goto label_634328;
        }
    }
    ctx->pc = 0x634320u;
label_634320:
    // 0x634320: 0x241e0007  addiu       $fp, $zero, 0x7
    ctx->pc = 0x634320u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x634324: 0x24130007  addiu       $s3, $zero, 0x7
    ctx->pc = 0x634324u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_634328:
    // 0x634328: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x634328u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x63432c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x63432Cu;
    {
        const bool branch_taken_0x63432c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x634330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63432Cu;
        // 0x634330: 0x2462ffff  addiu       $v0, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63432c) {
            ctx->pc = 0x634344u;
            goto label_634344;
        }
    }
    ctx->pc = 0x634334u;
    // 0x634334: 0x561018  mult        $v0, $v0, $s6
    ctx->pc = 0x634334u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x634338: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x634338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x63433c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x63433Cu;
    {
        const bool branch_taken_0x63433c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x634340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63433Cu;
        // 0x634340: 0x441021  addu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63433c) {
            ctx->pc = 0x634350u;
            goto label_634350;
        }
    }
    ctx->pc = 0x634344u;
label_634344:
    // 0x634344: 0x1610c0  sll         $v0, $s6, 3
    ctx->pc = 0x634344u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 3));
    // 0x634348: 0x561023  subu        $v0, $v0, $s6
    ctx->pc = 0x634348u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x63434c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x63434cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_634350:
    // 0x634350: 0xafa200fc  sw          $v0, 0xFC($sp)
    ctx->pc = 0x634350u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 252), GPR_U32(ctx, 2));
    // 0x634354: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x634354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x634358: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x634358u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63435c: 0xa2a018  mult        $s4, $a1, $v0
    ctx->pc = 0x63435cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 20, (int32_t)result); }
    // 0x634360: 0x24050065  addiu       $a1, $zero, 0x65
    ctx->pc = 0x634360u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    // 0x634364: 0x0  nop
    ctx->pc = 0x634364u;
    // NOP
label_634368:
    // 0x634368: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x634368u;
    SET_GPR_U32(ctx, 31, 0x634370u);
    ctx->pc = 0x63436Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x634368u;
    // 0x63436c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x634368u, 0x634370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x634370u;
label_634370:
    // 0x634370: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x634370u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x634374: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x634374u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x634378: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x634378u;
    {
        const bool branch_taken_0x634378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63437Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x634378u;
        // 0x63437c: 0x26120001  addiu       $s2, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x634378) {
            ctx->pc = 0x634384u;
            goto label_634384;
        }
    }
    ctx->pc = 0x634380u;
label_634380:
    // 0x634380: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x634380u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_634384:
    // 0x634384: 0x97829ea4  lhu         $v0, -0x615C($gp)
    ctx->pc = 0x634384u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294942372)));
    // 0x634388: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x634388u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x63438c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x63438Cu;
    {
        const bool branch_taken_0x63438c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x634390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63438Cu;
        // 0x634390: 0x8f849e9c  lw          $a0, -0x6164($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942364)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63438c) {
            ctx->pc = 0x6343C8u;
            goto label_6343c8;
        }
    }
    ctx->pc = 0x634394u;
    // 0x634394: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x634394u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x634398: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x634398u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x63439c: 0x2e31821  addu        $v1, $s7, $v1
    ctx->pc = 0x63439cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 3)));
    // 0x6343a0: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x6343a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6343a4: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x6343a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6343a8: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x6343a8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6343ac: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x6343acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x6343b0: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x6343B0u;
    {
        const bool branch_taken_0x6343b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6343B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6343B0u;
        // 0x6343b4: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6343b0) {
            ctx->pc = 0x634380u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_634380;
        }
    }
    ctx->pc = 0x6343B8u;
    // 0x6343b8: 0x90820001  lbu         $v0, 0x1($a0)
    ctx->pc = 0x6343b8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x6343bc: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x6343bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x6343c0: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x6343C0u;
    {
        const bool branch_taken_0x6343c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6343C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6343C0u;
        // 0x6343c4: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6343c0) {
            ctx->pc = 0x634380u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_634380;
        }
    }
    ctx->pc = 0x6343C8u;
label_6343c8:
    // 0x6343c8: 0x2141821  addu        $v1, $s0, $s4
    ctx->pc = 0x6343c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x6343cc: 0x8f849e98  lw          $a0, -0x6168($gp)
    ctx->pc = 0x6343ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942360)));
    // 0x6343d0: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x6343d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x6343d4: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x6343d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6343d8: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x6343d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6343dc: 0x2241821  addu        $v1, $s1, $a0
    ctx->pc = 0x6343dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x6343e0: 0x90640001  lbu         $a0, 0x1($v1)
    ctx->pc = 0x6343e0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x6343e4: 0x86102b  sltu        $v0, $a0, $a2
    ctx->pc = 0x6343e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x6343e8: 0x54400012  bnel        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x6343E8u;
    {
        const bool branch_taken_0x6343e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6343e8) {
            ctx->pc = 0x6343ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6343E8u;
            // 0x6343ec: 0x90620002  lbu         $v0, 0x2($v1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x634434u;
            goto label_634434;
        }
    }
    ctx->pc = 0x6343F0u;
    // 0x6343f0: 0x10a0002e  beqz        $a1, . + 4 + (0x2E << 2)
    ctx->pc = 0x6343F0u;
    {
        const bool branch_taken_0x6343f0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x6343F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6343F0u;
        // 0x6343f4: 0x8f849e9c  lw          $a0, -0x6164($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942364)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6343f0) {
            ctx->pc = 0x6344ACu;
            goto label_6344ac;
        }
    }
    ctx->pc = 0x6343F8u;
    // 0x6343f8: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x6343f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x6343fc: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x6343fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x634400: 0x2e38021  addu        $s0, $s7, $v1
    ctx->pc = 0x634400u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 3)));
    // 0x634404: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x634404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x634408: 0x93839ea6  lbu         $v1, -0x615A($gp)
    ctx->pc = 0x634408u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942374)));
    // 0x63440c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x63440cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x634410: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x634410u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x634414: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x634414u;
    SET_GPR_U32(ctx, 31, 0x63441Cu);
    ctx->pc = 0x634418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x634414u;
    // 0x634418: 0x832023  subu        $a0, $a0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x634414u, 0x63441Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63441Cu;
label_63441c:
    // 0x63441c: 0x8f839e98  lw          $v1, -0x6168($gp)
    ctx->pc = 0x63441cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942360)));
    // 0x634420: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x634420u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x634424: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x634424u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x634428: 0x90630003  lbu         $v1, 0x3($v1)
    ctx->pc = 0x634428u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x63442c: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x63442Cu;
    {
        const bool branch_taken_0x63442c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x634430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63442Cu;
        // 0x634430: 0x43102a  slt         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x63442c) {
            ctx->pc = 0x6344A4u;
            goto label_6344a4;
        }
    }
    ctx->pc = 0x634434u;
label_634434:
    // 0x634434: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x634434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x634438: 0x46102b  sltu        $v0, $v0, $a2
    ctx->pc = 0x634438u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x63443c: 0x5440001c  bnel        $v0, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x63443Cu;
    {
        const bool branch_taken_0x63443c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x63443c) {
            ctx->pc = 0x634440u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63443Cu;
            // 0x634440: 0x3250ffff  andi        $s0, $s2, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 16, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6344B0u;
            goto label_6344b0;
        }
    }
    ctx->pc = 0x634444u;
    // 0x634444: 0x97829ea4  lhu         $v0, -0x615C($gp)
    ctx->pc = 0x634444u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294942372)));
    // 0x634448: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x634448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x63444c: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x63444cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x634450: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x634450u;
    {
        const bool branch_taken_0x634450 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x634454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x634450u;
        // 0x634454: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x634450) {
            ctx->pc = 0x6344ACu;
            goto label_6344ac;
        }
    }
    ctx->pc = 0x634458u;
    // 0x634458: 0x8f849e9c  lw          $a0, -0x6164($gp)
    ctx->pc = 0x634458u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942364)));
    // 0x63445c: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x63445cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x634460: 0x2e28021  addu        $s0, $s7, $v0
    ctx->pc = 0x634460u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x634464: 0x93859ea6  lbu         $a1, -0x615A($gp)
    ctx->pc = 0x634464u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942374)));
    // 0x634468: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x634468u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x63446c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x63446cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x634470: 0x90640002  lbu         $a0, 0x2($v1)
    ctx->pc = 0x634470u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x634474: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x634474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x634478: 0x24450001  addiu       $a1, $v0, 0x1
    ctx->pc = 0x634478u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x63447c: 0x85182a  slt         $v1, $a0, $a1
    ctx->pc = 0x63447cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x634480: 0x5060000b  beql        $v1, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x634480u;
    {
        const bool branch_taken_0x634480 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x634480) {
            ctx->pc = 0x634484u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x634480u;
            // 0x634484: 0x3250ffff  andi        $s0, $s2, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 16, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6344B0u;
            goto label_6344b0;
        }
    }
    ctx->pc = 0x634488u;
    // 0x634488: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x634488u;
    SET_GPR_U32(ctx, 31, 0x634490u);
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x634488u, 0x634490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x634490u;
label_634490:
    // 0x634490: 0x8f839e98  lw          $v1, -0x6168($gp)
    ctx->pc = 0x634490u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942360)));
    // 0x634494: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x634494u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x634498: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x634498u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x63449c: 0x90630004  lbu         $v1, 0x4($v1)
    ctx->pc = 0x63449cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x6344a0: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x6344a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_6344a4:
    // 0x6344a4: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6344A4u;
    {
        const bool branch_taken_0x6344a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6344a4) {
            ctx->pc = 0x6344A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6344A4u;
            // 0x6344a8: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6344ACu;
            goto label_6344ac;
        }
    }
    ctx->pc = 0x6344ACu;
label_6344ac:
    // 0x6344ac: 0x3250ffff  andi        $s0, $s2, 0xFFFF
    ctx->pc = 0x6344acu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
label_6344b0:
    // 0x6344b0: 0x2e020012  sltiu       $v0, $s0, 0x12
    ctx->pc = 0x6344b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)18) ? 1 : 0);
    // 0x6344b4: 0x1440ffac  bnez        $v0, . + 4 + (-0x54 << 2)
    ctx->pc = 0x6344B4u;
    {
        const bool branch_taken_0x6344b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6344B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6344B4u;
        // 0x6344b8: 0x24050065  addiu       $a1, $zero, 0x65 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6344b4) {
            ctx->pc = 0x634368u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_634368;
        }
    }
    ctx->pc = 0x6344BCu;
    // 0x6344bc: 0x3c03008c  lui         $v1, 0x8C
    ctx->pc = 0x6344bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)140 << 16));
    // 0x6344c0: 0x8fa600c0  lw          $a2, 0xC0($sp)
    ctx->pc = 0x6344c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x6344c4: 0x8fa700c4  lw          $a3, 0xC4($sp)
    ctx->pc = 0x6344c4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x6344c8: 0x24651e78  addiu       $a1, $v1, 0x1E78
    ctx->pc = 0x6344c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 7800));
    // 0x6344cc: 0x8faa00c8  lw          $t2, 0xC8($sp)
    ctx->pc = 0x6344ccu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x6344d0: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x6344d0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6344d4: 0x8fab00cc  lw          $t3, 0xCC($sp)
    ctx->pc = 0x6344d4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
    // 0x6344d8: 0x3c0402d  daddu       $t0, $fp, $zero
    ctx->pc = 0x6344d8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6344dc: 0x8fb000e0  lw          $s0, 0xE0($sp)
    ctx->pc = 0x6344dcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x6344e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6344e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6344e4: 0x8fb500a8  lw          $s5, 0xA8($sp)
    ctx->pc = 0x6344e4u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x6344e8: 0x8fb400ac  lw          $s4, 0xAC($sp)
    ctx->pc = 0x6344e8u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x6344ec: 0x8fb200b0  lw          $s2, 0xB0($sp)
    ctx->pc = 0x6344ecu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6344f0: 0x8fb100b4  lw          $s1, 0xB4($sp)
    ctx->pc = 0x6344f0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x6344f4: 0x8fa200b8  lw          $v0, 0xB8($sp)
    ctx->pc = 0x6344f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x6344f8: 0x8fa300bc  lw          $v1, 0xBC($sp)
    ctx->pc = 0x6344f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x6344fc: 0x8fac00d0  lw          $t4, 0xD0($sp)
    ctx->pc = 0x6344fcu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x634500: 0x8fad00d4  lw          $t5, 0xD4($sp)
    ctx->pc = 0x634500u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x634504: 0x8fae00d8  lw          $t6, 0xD8($sp)
    ctx->pc = 0x634504u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x634508: 0x8faf00dc  lw          $t7, 0xDC($sp)
    ctx->pc = 0x634508u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x63450c: 0xafa60030  sw          $a2, 0x30($sp)
    ctx->pc = 0x63450cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 6));
    // 0x634510: 0xafa70038  sw          $a3, 0x38($sp)
    ctx->pc = 0x634510u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 7));
    // 0x634514: 0x8fb300e4  lw          $s3, 0xE4($sp)
    ctx->pc = 0x634514u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x634518: 0xafaa0040  sw          $t2, 0x40($sp)
    ctx->pc = 0x634518u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 10));
    // 0x63451c: 0xafab0048  sw          $t3, 0x48($sp)
    ctx->pc = 0x63451cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 11));
    // 0x634520: 0xafb00070  sw          $s0, 0x70($sp)
    ctx->pc = 0x634520u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 16));
    // 0x634524: 0xafb50000  sw          $s5, 0x0($sp)
    ctx->pc = 0x634524u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 21));
    // 0x634528: 0xafb40008  sw          $s4, 0x8($sp)
    ctx->pc = 0x634528u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 20));
    // 0x63452c: 0xafb20010  sw          $s2, 0x10($sp)
    ctx->pc = 0x63452cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 18));
    // 0x634530: 0xafb10018  sw          $s1, 0x18($sp)
    ctx->pc = 0x634530u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 17));
    // 0x634534: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x634534u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x634538: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x634538u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
    // 0x63453c: 0xafac0050  sw          $t4, 0x50($sp)
    ctx->pc = 0x63453cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 12));
    // 0x634540: 0xafad0058  sw          $t5, 0x58($sp)
    ctx->pc = 0x634540u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 13));
    // 0x634544: 0xafae0060  sw          $t6, 0x60($sp)
    ctx->pc = 0x634544u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 14));
    // 0x634548: 0xafaf0068  sw          $t7, 0x68($sp)
    ctx->pc = 0x634548u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 15));
    // 0x63454c: 0x8fa600f0  lw          $a2, 0xF0($sp)
    ctx->pc = 0x63454cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x634550: 0x8fa700fc  lw          $a3, 0xFC($sp)
    ctx->pc = 0x634550u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
    // 0x634554: 0xafb30078  sw          $s3, 0x78($sp)
    ctx->pc = 0x634554u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 19));
    // 0x634558: 0x8faa00a0  lw          $t2, 0xA0($sp)
    ctx->pc = 0x634558u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x63455c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x63455Cu;
    SET_GPR_U32(ctx, 31, 0x634564u);
    ctx->pc = 0x634560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63455Cu;
    // 0x634560: 0x8fab00a4  lw          $t3, 0xA4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x63455Cu, 0x634564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x634564u;
label_634564:
    // 0x634564: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x634564u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x634568: 0x1200ff0b  beqz        $s0, . + 4 + (-0xF5 << 2)
    ctx->pc = 0x634568u;
    {
        const bool branch_taken_0x634568 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x63456Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x634568u;
        // 0x63456c: 0x27a200a4  addiu       $v0, $sp, 0xA4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
        ctx->in_delay_slot = false;
        if (branch_taken_0x634568) {
            ctx->pc = 0x634198u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_634198;
        }
    }
    ctx->pc = 0x634570u;
label_634570:
    // 0x634570: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x634570u;
    {
        const bool branch_taken_0x634570 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x634574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x634570u;
        // 0x634574: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x634570) {
            ctx->pc = 0x634594u;
            goto label_634594;
        }
    }
    ctx->pc = 0x634578u;
    // 0x634578: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x634578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x63457c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x63457Cu;
    {
        const bool branch_taken_0x63457c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x634580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63457Cu;
        // 0x634580: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63457c) {
            ctx->pc = 0x634594u;
            goto label_634594;
        }
    }
    ctx->pc = 0x634584u;
    // 0x634584: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x634584u;
    {
        const bool branch_taken_0x634584 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x634588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x634584u;
        // 0x634588: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x634584) {
            ctx->pc = 0x634594u;
            goto label_634594;
        }
    }
    ctx->pc = 0x63458Cu;
    // 0x63458c: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x63458Cu;
    {
        const bool branch_taken_0x63458c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x634590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63458Cu;
        // 0x634590: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63458c) {
            ctx->pc = 0x63459Cu;
            goto label_63459c;
        }
    }
    ctx->pc = 0x634594u;
label_634594:
    // 0x634594: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x634594u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x634598: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x634598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_63459c:
    // 0x63459c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x63459Cu;
    {
        const bool branch_taken_0x63459c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6345A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63459Cu;
        // 0x6345a0: 0x8fa20090  lw          $v0, 0x90($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63459c) {
            ctx->pc = 0x6345BCu;
            goto label_6345bc;
        }
    }
    ctx->pc = 0x6345A4u;
    // 0x6345a4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6345A4u;
    {
        const bool branch_taken_0x6345a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6345A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6345A4u;
        // 0x6345a8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6345a4) {
            ctx->pc = 0x6345CCu;
            goto label_6345cc;
        }
    }
    ctx->pc = 0x6345ACu;
    // 0x6345ac: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6345ACu;
    SET_GPR_U32(ctx, 31, 0x6345B4u);
    ctx->pc = 0x6345B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6345ACu;
    // 0x6345b0: 0x27a40090  addiu       $a0, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6345ACu, 0x6345B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6345B4u;
label_6345b4:
    // 0x6345b4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6345B4u;
    {
        const bool branch_taken_0x6345b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6345B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6345B4u;
        // 0x6345b8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6345b4) {
            ctx->pc = 0x6345CCu;
            goto label_6345cc;
        }
    }
    ctx->pc = 0x6345BCu;
label_6345bc:
    // 0x6345bc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6345BCu;
    {
        const bool branch_taken_0x6345bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6345C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6345BCu;
        // 0x6345c0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6345bc) {
            ctx->pc = 0x6345D0u;
            goto label_6345d0;
        }
    }
    ctx->pc = 0x6345C4u;
    // 0x6345c4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6345C4u;
    SET_GPR_U32(ctx, 31, 0x6345CCu);
    ctx->pc = 0x6345C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6345C4u;
    // 0x6345c8: 0x27a40090  addiu       $a0, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6345C4u, 0x6345CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6345CCu;
label_6345cc:
    // 0x6345cc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6345ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6345d0:
    // 0x6345d0: 0x7bb10190  lq          $s1, 0x190($sp)
    ctx->pc = 0x6345d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x6345d4: 0x7bb001a0  lq          $s0, 0x1A0($sp)
    ctx->pc = 0x6345d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x6345d8: 0x7bb20180  lq          $s2, 0x180($sp)
    ctx->pc = 0x6345d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x6345dc: 0x7bb30170  lq          $s3, 0x170($sp)
    ctx->pc = 0x6345dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x6345e0: 0x7bb40160  lq          $s4, 0x160($sp)
    ctx->pc = 0x6345e0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x6345e4: 0x7bb50150  lq          $s5, 0x150($sp)
    ctx->pc = 0x6345e4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x6345e8: 0x7bb60140  lq          $s6, 0x140($sp)
    ctx->pc = 0x6345e8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x6345ec: 0x7bb70130  lq          $s7, 0x130($sp)
    ctx->pc = 0x6345ecu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x6345f0: 0x7bbe0120  lq          $fp, 0x120($sp)
    ctx->pc = 0x6345f0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x6345f4: 0xdfbf0110  ld          $ra, 0x110($sp)
    ctx->pc = 0x6345f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x6345f8: 0x3e00008  jr          $ra
    ctx->pc = 0x6345F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6345FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6345F8u;
        // 0x6345fc: 0x27bd01b0  addiu       $sp, $sp, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6345F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x634600u;
}
