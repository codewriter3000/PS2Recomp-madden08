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

// Function: sub_00284140
// Address: 0x284140 - 0x2846c0
void sub_00284140_0x284140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00284140_0x284140");
#endif

    switch (ctx->pc) {
        case 0x2841d4u: goto label_2841d4;
        case 0x284230u: goto label_284230;
        case 0x2842bcu: goto label_2842bc;
        case 0x2842f0u: goto label_2842f0;
        case 0x284318u: goto label_284318;
        case 0x284344u: goto label_284344;
        case 0x284370u: goto label_284370;
        case 0x284378u: goto label_284378;
        case 0x284478u: goto label_284478;
        case 0x2844b4u: goto label_2844b4;
        case 0x2844d8u: goto label_2844d8;
        case 0x2844e4u: goto label_2844e4;
        case 0x284520u: goto label_284520;
        case 0x284530u: goto label_284530;
        case 0x284540u: goto label_284540;
        case 0x284550u: goto label_284550;
        case 0x284598u: goto label_284598;
        case 0x2845a8u: goto label_2845a8;
        case 0x2845b8u: goto label_2845b8;
        case 0x2845c8u: goto label_2845c8;
        case 0x2845d8u: goto label_2845d8;
        case 0x2845e8u: goto label_2845e8;
        case 0x2845fcu: goto label_2845fc;
        case 0x284618u: goto label_284618;
        case 0x284628u: goto label_284628;
        case 0x284638u: goto label_284638;
        case 0x284648u: goto label_284648;
        case 0x284658u: goto label_284658;
        case 0x284668u: goto label_284668;
        case 0x28467cu: goto label_28467c;
        case 0x28468cu: goto label_28468c;
        default: break;
    }

    ctx->pc = 0x284140u;

    // 0x284140: 0x27bdfe40  addiu       $sp, $sp, -0x1C0
    ctx->pc = 0x284140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966848));
    // 0x284144: 0x97a201c8  lhu         $v0, 0x1C8($sp)
    ctx->pc = 0x284144u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 456)));
    // 0x284148: 0x97a301d8  lhu         $v1, 0x1D8($sp)
    ctx->pc = 0x284148u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 472)));
    // 0x28414c: 0xafa20108  sw          $v0, 0x108($sp)
    ctx->pc = 0x28414cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 2));
    // 0x284150: 0xafa3010c  sw          $v1, 0x10C($sp)
    ctx->pc = 0x284150u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 268), GPR_U32(ctx, 3));
    // 0x284154: 0x97a201e8  lhu         $v0, 0x1E8($sp)
    ctx->pc = 0x284154u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x284158: 0x97a301f8  lhu         $v1, 0x1F8($sp)
    ctx->pc = 0x284158u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 504)));
    // 0x28415c: 0x7fb50160  sq          $s5, 0x160($sp)
    ctx->pc = 0x28415cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 21));
    // 0x284160: 0x7fb70140  sq          $s7, 0x140($sp)
    ctx->pc = 0x284160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 23));
    // 0x284164: 0x30b5ffff  andi        $s5, $a1, 0xFFFF
    ctx->pc = 0x284164u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x284168: 0xafa20110  sw          $v0, 0x110($sp)
    ctx->pc = 0x284168u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 2));
    // 0x28416c: 0x100b82d  daddu       $s7, $t0, $zero
    ctx->pc = 0x28416cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x284170: 0xafa30114  sw          $v1, 0x114($sp)
    ctx->pc = 0x284170u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 276), GPR_U32(ctx, 3));
    // 0x284174: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x284174u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x284178: 0x97a30218  lhu         $v1, 0x218($sp)
    ctx->pc = 0x284178u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 536)));
    // 0x28417c: 0x24a54160  addiu       $a1, $a1, 0x4160
    ctx->pc = 0x28417cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16736));
    // 0x284180: 0x7fb20190  sq          $s2, 0x190($sp)
    ctx->pc = 0x284180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 18));
    // 0x284184: 0x7fb40170  sq          $s4, 0x170($sp)
    ctx->pc = 0x284184u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 20));
    // 0x284188: 0x30f2ffff  andi        $s2, $a3, 0xFFFF
    ctx->pc = 0x284188u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
    // 0x28418c: 0x7fb60150  sq          $s6, 0x150($sp)
    ctx->pc = 0x28418cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 22));
    // 0x284190: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x284190u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x284194: 0x97a20208  lhu         $v0, 0x208($sp)
    ctx->pc = 0x284194u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 520)));
    // 0x284198: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x284198u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28419c: 0x7fb30180  sq          $s3, 0x180($sp)
    ctx->pc = 0x28419cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 19));
    // 0x2841a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2841a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2841a4: 0x7fbe0130  sq          $fp, 0x130($sp)
    ctx->pc = 0x2841a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 30));
    // 0x2841a8: 0x140982d  daddu       $s3, $t2, $zero
    ctx->pc = 0x2841a8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2841ac: 0x8f88f5b0  lw          $t0, -0xA50($gp)
    ctx->pc = 0x2841acu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964656)));
    // 0x2841b0: 0x317effff  andi        $fp, $t3, 0xFFFF
    ctx->pc = 0x2841b0u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)65535);
    // 0x2841b4: 0xafa3011c  sw          $v1, 0x11C($sp)
    ctx->pc = 0x2841b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 284), GPR_U32(ctx, 3));
    // 0x2841b8: 0x27a600e4  addiu       $a2, $sp, 0xE4
    ctx->pc = 0x2841b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    // 0x2841bc: 0x7fb001b0  sq          $s0, 0x1B0($sp)
    ctx->pc = 0x2841bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 16));
    // 0x2841c0: 0x27a700e8  addiu       $a3, $sp, 0xE8
    ctx->pc = 0x2841c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x2841c4: 0x7fb101a0  sq          $s1, 0x1A0($sp)
    ctx->pc = 0x2841c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 17));
    // 0x2841c8: 0xffbf0120  sd          $ra, 0x120($sp)
    ctx->pc = 0x2841c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 31));
    // 0x2841cc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2841CCu;
    SET_GPR_U32(ctx, 31, 0x2841D4u);
    ctx->pc = 0x2841D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2841CCu;
    // 0x2841d0: 0xafa20118  sw          $v0, 0x118($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2841CCu, 0x2841D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2841D4u;
label_2841d4:
    // 0x2841d4: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x2841d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2841d8: 0x8f83f5a0  lw          $v1, -0xA60($gp)
    ctx->pc = 0x2841d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964640)));
    // 0x2841dc: 0xafa200f4  sw          $v0, 0xF4($sp)
    ctx->pc = 0x2841dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 2));
    // 0x2841e0: 0xafa000ec  sw          $zero, 0xEC($sp)
    ctx->pc = 0x2841e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 0));
    // 0x2841e4: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x2841e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x2841e8: 0x104000a3  beqz        $v0, . + 4 + (0xA3 << 2)
    ctx->pc = 0x2841E8u;
    {
        const bool branch_taken_0x2841e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2841ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2841E8u;
        // 0x2841ec: 0xafa000f0  sw          $zero, 0xF0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2841e8) {
            ctx->pc = 0x284478u;
            goto label_284478;
        }
    }
    ctx->pc = 0x2841F0u;
    // 0x2841f0: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x2841f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x2841f4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2841f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2841f8: 0x24424330  addiu       $v0, $v0, 0x4330
    ctx->pc = 0x2841f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17200));
    // 0x2841fc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2841fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x284200: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x284200u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x284204: 0x800008  jr          $a0
    ctx->pc = 0x284204u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x28420Cu: goto label_28420c;
            case 0x284238u: goto label_284238;
            case 0x2842F8u: goto label_2842f8;
            case 0x284320u: goto label_284320;
            case 0x28434Cu: goto label_28434c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x284204u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x28420Cu;
label_28420c:
    // 0x28420c: 0x8f84f5ac  lw          $a0, -0xA54($gp)
    ctx->pc = 0x28420cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964652)));
    // 0x284210: 0x24061fff  addiu       $a2, $zero, 0x1FFF
    ctx->pc = 0x284210u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8191));
    // 0x284214: 0x8f85f5b0  lw          $a1, -0xA50($gp)
    ctx->pc = 0x284214u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964656)));
    // 0x284218: 0x2407000f  addiu       $a3, $zero, 0xF
    ctx->pc = 0x284218u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x28421c: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x28421cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x284220: 0x27a900ec  addiu       $t1, $sp, 0xEC
    ctx->pc = 0x284220u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 236));
    // 0x284224: 0x27aa00f0  addiu       $t2, $sp, 0xF0
    ctx->pc = 0x284224u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x284228: 0xc079ab8  jal         func_1E6AE0
    ctx->pc = 0x284228u;
    SET_GPR_U32(ctx, 31, 0x284230u);
    ctx->pc = 0x28422Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x284228u;
    // 0x28422c: 0x27ab00f4  addiu       $t3, $sp, 0xF4 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6AE0u, 0x284228u, 0x284230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x284230u;
label_284230:
    // 0x284230: 0x10000092  b           . + 4 + (0x92 << 2)
    ctx->pc = 0x284230u;
    {
        const bool branch_taken_0x284230 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x284234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284230u;
        // 0x284234: 0x8fa200ec  lw          $v0, 0xEC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284230) {
            ctx->pc = 0x28447Cu;
            goto label_28447c;
        }
    }
    ctx->pc = 0x284238u;
label_284238:
    // 0x284238: 0x27a400b8  addiu       $a0, $sp, 0xB8
    ctx->pc = 0x284238u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x28423c: 0x27a600c4  addiu       $a2, $sp, 0xC4
    ctx->pc = 0x28423cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
    // 0x284240: 0x27a700c8  addiu       $a3, $sp, 0xC8
    ctx->pc = 0x284240u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x284244: 0x27a800cc  addiu       $t0, $sp, 0xCC
    ctx->pc = 0x284244u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 204));
    // 0x284248: 0x27a900d0  addiu       $t1, $sp, 0xD0
    ctx->pc = 0x284248u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x28424c: 0x27aa00d4  addiu       $t2, $sp, 0xD4
    ctx->pc = 0x28424cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x284250: 0x27ab00d8  addiu       $t3, $sp, 0xD8
    ctx->pc = 0x284250u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x284254: 0x8f8cf5ac  lw          $t4, -0xA54($gp)
    ctx->pc = 0x284254u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964652)));
    // 0x284258: 0x27b000a0  addiu       $s0, $sp, 0xA0
    ctx->pc = 0x284258u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x28425c: 0x27b100c0  addiu       $s1, $sp, 0xC0
    ctx->pc = 0x28425cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x284260: 0x27a300b4  addiu       $v1, $sp, 0xB4
    ctx->pc = 0x284260u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    // 0x284264: 0x27a200b0  addiu       $v0, $sp, 0xB0
    ctx->pc = 0x284264u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x284268: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x284268u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x28426c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x28426cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x284270: 0xafa60020  sw          $a2, 0x20($sp)
    ctx->pc = 0x284270u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 6));
    // 0x284274: 0x24a541a8  addiu       $a1, $a1, 0x41A8
    ctx->pc = 0x284274u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16808));
    // 0x284278: 0xafa70028  sw          $a3, 0x28($sp)
    ctx->pc = 0x284278u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 7));
    // 0x28427c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x28427cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x284280: 0xafa80030  sw          $t0, 0x30($sp)
    ctx->pc = 0x284280u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 8));
    // 0x284284: 0x27a600f8  addiu       $a2, $sp, 0xF8
    ctx->pc = 0x284284u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x284288: 0xafa90038  sw          $t1, 0x38($sp)
    ctx->pc = 0x284288u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 9));
    // 0x28428c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x28428cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x284290: 0xafaa0040  sw          $t2, 0x40($sp)
    ctx->pc = 0x284290u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 10));
    // 0x284294: 0x27a700fc  addiu       $a3, $sp, 0xFC
    ctx->pc = 0x284294u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 252));
    // 0x284298: 0xafab0048  sw          $t3, 0x48($sp)
    ctx->pc = 0x284298u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 11));
    // 0x28429c: 0x27a900a4  addiu       $t1, $sp, 0xA4
    ctx->pc = 0x28429cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x2842a0: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x2842a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x2842a4: 0x27aa00a8  addiu       $t2, $sp, 0xA8
    ctx->pc = 0x2842a4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x2842a8: 0xafb10018  sw          $s1, 0x18($sp)
    ctx->pc = 0x2842a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 17));
    // 0x2842ac: 0x27ab00ac  addiu       $t3, $sp, 0xAC
    ctx->pc = 0x2842acu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    // 0x2842b0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2842b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x2842b4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2842B4u;
    SET_GPR_U32(ctx, 31, 0x2842BCu);
    ctx->pc = 0x2842B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2842B4u;
    // 0x2842b8: 0xafac0050  sw          $t4, 0x50($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2842B4u, 0x2842BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2842BCu;
label_2842bc:
    // 0x2842bc: 0x8fa300fc  lw          $v1, 0xFC($sp)
    ctx->pc = 0x2842bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
    // 0x2842c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2842c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2842c4: 0xafa200f4  sw          $v0, 0xF4($sp)
    ctx->pc = 0x2842c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 2));
    // 0x2842c8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2842c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2842cc: 0xafa000f0  sw          $zero, 0xF0($sp)
    ctx->pc = 0x2842ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 0));
    // 0x2842d0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2842d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2842d4: 0x8fa400f8  lw          $a0, 0xF8($sp)
    ctx->pc = 0x2842d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x2842d8: 0x2238821  addu        $s1, $s1, $v1
    ctx->pc = 0x2842d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x2842dc: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x2842dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x2842e0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2842e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2842e4: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x2842e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2842e8: 0xc079a2e  jal         func_1E68B8
    ctx->pc = 0x2842E8u;
    SET_GPR_U32(ctx, 31, 0x2842F0u);
    ctx->pc = 0x2842ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2842E8u;
    // 0x2842ec: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E68B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E68B8u, 0x2842E8u, 0x2842F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2842F0u;
label_2842f0:
    // 0x2842f0: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x2842F0u;
    {
        const bool branch_taken_0x2842f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2842F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2842F0u;
        // 0x2842f4: 0xafa200ec  sw          $v0, 0xEC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2842f0) {
            ctx->pc = 0x284478u;
            goto label_284478;
        }
    }
    ctx->pc = 0x2842F8u;
label_2842f8:
    // 0x2842f8: 0x8f84f5ac  lw          $a0, -0xA54($gp)
    ctx->pc = 0x2842f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964652)));
    // 0x2842fc: 0x24051fff  addiu       $a1, $zero, 0x1FFF
    ctx->pc = 0x2842fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8191));
    // 0x284300: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x284300u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x284304: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x284304u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x284308: 0x27a800ec  addiu       $t0, $sp, 0xEC
    ctx->pc = 0x284308u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 236));
    // 0x28430c: 0x27a900f0  addiu       $t1, $sp, 0xF0
    ctx->pc = 0x28430cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x284310: 0xc0786a0  jal         func_1E1A80
    ctx->pc = 0x284310u;
    SET_GPR_U32(ctx, 31, 0x284318u);
    ctx->pc = 0x284314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x284310u;
    // 0x284314: 0x27aa00f4  addiu       $t2, $sp, 0xF4 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E1A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E1A80u, 0x284310u, 0x284318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x284318u;
label_284318:
    // 0x284318: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x284318u;
    {
        const bool branch_taken_0x284318 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28431Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284318u;
        // 0x28431c: 0x8fa200ec  lw          $v0, 0xEC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284318) {
            ctx->pc = 0x28447Cu;
            goto label_28447c;
        }
    }
    ctx->pc = 0x284320u;
label_284320:
    // 0x284320: 0x8f84f5ac  lw          $a0, -0xA54($gp)
    ctx->pc = 0x284320u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964652)));
    // 0x284324: 0x24051fff  addiu       $a1, $zero, 0x1FFF
    ctx->pc = 0x284324u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8191));
    // 0x284328: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x284328u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x28432c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x28432cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x284330: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x284330u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x284334: 0x27a900ec  addiu       $t1, $sp, 0xEC
    ctx->pc = 0x284334u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 236));
    // 0x284338: 0x27aa00f0  addiu       $t2, $sp, 0xF0
    ctx->pc = 0x284338u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x28433c: 0xc0719a4  jal         func_1C6690
    ctx->pc = 0x28433Cu;
    SET_GPR_U32(ctx, 31, 0x284344u);
    ctx->pc = 0x284340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28433Cu;
    // 0x284340: 0x27ab00f4  addiu       $t3, $sp, 0xF4 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C6690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C6690u, 0x28433Cu, 0x284344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x284344u;
label_284344:
    // 0x284344: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x284344u;
    {
        const bool branch_taken_0x284344 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x284348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284344u;
        // 0x284348: 0x8fa200ec  lw          $v0, 0xEC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284344) {
            ctx->pc = 0x28447Cu;
            goto label_28447c;
        }
    }
    ctx->pc = 0x28434Cu;
label_28434c:
    // 0x28434c: 0x8f84f5ac  lw          $a0, -0xA54($gp)
    ctx->pc = 0x28434cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964652)));
    // 0x284350: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x284350u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x284354: 0x27ab00f4  addiu       $t3, $sp, 0xF4
    ctx->pc = 0x284354u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
    // 0x284358: 0x24051fff  addiu       $a1, $zero, 0x1FFF
    ctx->pc = 0x284358u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8191));
    // 0x28435c: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x28435cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x284360: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x284360u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x284364: 0x27a900ec  addiu       $t1, $sp, 0xEC
    ctx->pc = 0x284364u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 236));
    // 0x284368: 0xc0719a4  jal         func_1C6690
    ctx->pc = 0x284368u;
    SET_GPR_U32(ctx, 31, 0x284370u);
    ctx->pc = 0x28436Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x284368u;
    // 0x28436c: 0x27aa00f0  addiu       $t2, $sp, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C6690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C6690u, 0x284368u, 0x284370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x284370u;
label_284370:
    // 0x284370: 0xc19471a  jal         func_651C68
    ctx->pc = 0x284370u;
    SET_GPR_U32(ctx, 31, 0x284378u);
    ctx->pc = 0x284374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x284370u;
    // 0x284374: 0x8f84f5b0  lw          $a0, -0xA50($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964656)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x284370u, 0x284378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x284378u;
label_284378:
    // 0x284378: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x284378u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28437c: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x28437cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x284380: 0x2d03000a  sltiu       $v1, $t0, 0xA
    ctx->pc = 0x284380u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x284384: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x284384u;
    {
        const bool branch_taken_0x284384 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x284388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284384u;
        // 0x284388: 0x244b42f0  addiu       $t3, $v0, 0x42F0 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 17136));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284384) {
            ctx->pc = 0x284398u;
            goto label_284398;
        }
    }
    ctx->pc = 0x28438Cu;
    // 0x28438c: 0x25020030  addiu       $v0, $t0, 0x30
    ctx->pc = 0x28438cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 48));
    // 0x284390: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x284390u;
    {
        const bool branch_taken_0x284390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x284394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284390u;
        // 0x284394: 0x24e00  sll         $t1, $v0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284390) {
            ctx->pc = 0x2843C0u;
            goto label_2843c0;
        }
    }
    ctx->pc = 0x284398u;
label_284398:
    // 0x284398: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x284398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x28439c: 0x3c035446  lui         $v1, 0x5446
    ctx->pc = 0x28439cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21574 << 16));
    // 0x2843a0: 0x102001b  divu        $zero, $t0, $v0
    ctx->pc = 0x2843a0u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 8) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 8) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,8); } }
    // 0x2843a4: 0x34630030  ori         $v1, $v1, 0x30
    ctx->pc = 0x2843a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)48);
    // 0x2843a8: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2843A8u;
    {
        const bool branch_taken_0x2843a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2843a8) {
            ctx->pc = 0x2843ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2843A8u;
            // 0x2843ac: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2843B0u;
            goto label_2843b0;
        }
    }
    ctx->pc = 0x2843B0u;
label_2843b0:
    // 0x2843b0: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x2843b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2843b4: 0x2010  mfhi        $a0
    ctx->pc = 0x2843b4u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x2843b8: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x2843b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x2843bc: 0x44e00  sll         $t1, $a0, 24
    ctx->pc = 0x2843bcu;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
label_2843c0:
    // 0x2843c0: 0x2d0a000a  sltiu       $t2, $t0, 0xA
    ctx->pc = 0x2843c0u;
    SET_GPR_U64(ctx, 10, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x2843c4: 0x11400009  beqz        $t2, . + 4 + (0x9 << 2)
    ctx->pc = 0x2843C4u;
    {
        const bool branch_taken_0x2843c4 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x2843C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2843C4u;
        // 0x2843c8: 0x25020030  addiu       $v0, $t0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2843c4) {
            ctx->pc = 0x2843ECu;
            goto label_2843ec;
        }
    }
    ctx->pc = 0x2843CCu;
    // 0x2843cc: 0x3c035446  lui         $v1, 0x5446
    ctx->pc = 0x2843ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21574 << 16));
    // 0x2843d0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2843d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2843d4: 0x34633000  ori         $v1, $v1, 0x3000
    ctx->pc = 0x2843d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)12288);
    // 0x2843d8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x2843d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x2843dc: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x2843dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x2843e0: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x2843e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x2843e4: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2843E4u;
    {
        const bool branch_taken_0x2843e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2843E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2843E4u;
        // 0x2843e8: 0x441024  and         $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2843e4) {
            ctx->pc = 0x284430u;
            goto label_284430;
        }
    }
    ctx->pc = 0x2843ECu;
label_2843ec:
    // 0x2843ec: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x2843ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2843f0: 0x3c055446  lui         $a1, 0x5446
    ctx->pc = 0x2843f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21574 << 16));
    // 0x2843f4: 0x104001b  divu        $zero, $t0, $a0
    ctx->pc = 0x2843f4u;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 8) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 8) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,8); } }
    // 0x2843f8: 0x34a50030  ori         $a1, $a1, 0x30
    ctx->pc = 0x2843f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)48);
    // 0x2843fc: 0x3c0700ff  lui         $a3, 0xFF
    ctx->pc = 0x2843fcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)255 << 16));
    // 0x284400: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x284400u;
    {
        const bool branch_taken_0x284400 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x284400) {
            ctx->pc = 0x284404u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x284400u;
            // 0x284404: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x284408u;
            goto label_284408;
        }
    }
    ctx->pc = 0x284408u;
label_284408:
    // 0x284408: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x284408u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x28440c: 0x1012  mflo        $v0
    ctx->pc = 0x28440cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x284410: 0x3010  mfhi        $a2
    ctx->pc = 0x284410u;
    SET_GPR_U64(ctx, 6, ctx->hi);
    // 0x284414: 0x24420030  addiu       $v0, $v0, 0x30
    ctx->pc = 0x284414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x284418: 0xc53025  or          $a2, $a2, $a1
    ctx->pc = 0x284418u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 5));
    // 0x28441c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x28441cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x284420: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x284420u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x284424: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x284424u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x284428: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x284428u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x28442c: 0x471024  and         $v0, $v0, $a3
    ctx->pc = 0x28442cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 7));
label_284430:
    // 0x284430: 0x15400005  bnez        $t2, . + 4 + (0x5 << 2)
    ctx->pc = 0x284430u;
    {
        const bool branch_taken_0x284430 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x284434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284430u;
        // 0x284434: 0x1222025  or          $a0, $t1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 9) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284430) {
            ctx->pc = 0x284448u;
            goto label_284448;
        }
    }
    ctx->pc = 0x284438u;
    // 0x284438: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x284438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x28443c: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x28443cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x284440: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x284440u;
    {
        const bool branch_taken_0x284440 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x284440) {
            ctx->pc = 0x284444u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x284440u;
            // 0x284444: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x284448u;
            goto label_284448;
        }
    }
    ctx->pc = 0x284448u;
label_284448:
    // 0x284448: 0x15400005  bnez        $t2, . + 4 + (0x5 << 2)
    ctx->pc = 0x284448u;
    {
        const bool branch_taken_0x284448 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x28444Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284448u;
        // 0x28444c: 0x34844600  ori         $a0, $a0, 0x4600 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17920);
        ctx->in_delay_slot = false;
        if (branch_taken_0x284448) {
            ctx->pc = 0x284460u;
            goto label_284460;
        }
    }
    ctx->pc = 0x284450u;
    // 0x284450: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x284450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x284454: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x284454u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x284458: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x284458u;
    {
        const bool branch_taken_0x284458 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x284458) {
            ctx->pc = 0x28445Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x284458u;
            // 0x28445c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x284460u;
            goto label_284460;
        }
    }
    ctx->pc = 0x284460u;
label_284460:
    // 0x284460: 0x34860054  ori         $a2, $a0, 0x54
    ctx->pc = 0x284460u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)84);
    // 0x284464: 0x8f88f5ac  lw          $t0, -0xA54($gp)
    ctx->pc = 0x284464u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964652)));
    // 0x284468: 0x160282d  daddu       $a1, $t3, $zero
    ctx->pc = 0x284468u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28446c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x28446cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x284470: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x284470u;
    SET_GPR_U32(ctx, 31, 0x284478u);
    ctx->pc = 0x284474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x284470u;
    // 0x284474: 0x27a700e0  addiu       $a3, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x284470u, 0x284478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x284478u;
label_284478:
    // 0x284478: 0x8fa200ec  lw          $v0, 0xEC($sp)
    ctx->pc = 0x284478u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
label_28447c:
    // 0x28447c: 0x9383f5a8  lbu         $v1, -0xA58($gp)
    ctx->pc = 0x28447cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294964648)));
    // 0x284480: 0xaf82f5b4  sw          $v0, -0xA4C($gp)
    ctx->pc = 0x284480u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294964660), GPR_U32(ctx, 2));
    // 0x284484: 0xafa00100  sw          $zero, 0x100($sp)
    ctx->pc = 0x284484u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 0));
    // 0x284488: 0x14600013  bnez        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x284488u;
    {
        const bool branch_taken_0x284488 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x28448Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284488u;
        // 0x28448c: 0xafa00104  sw          $zero, 0x104($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 260), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284488) {
            ctx->pc = 0x2844D8u;
            goto label_2844d8;
        }
    }
    ctx->pc = 0x284490u;
    // 0x284490: 0x8f84f5b0  lw          $a0, -0xA50($gp)
    ctx->pc = 0x284490u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964656)));
    // 0x284494: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x284494u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x284498: 0x8f85f5ac  lw          $a1, -0xA54($gp)
    ctx->pc = 0x284498u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964652)));
    // 0x28449c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x28449cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2844a0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2844a0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2844a4: 0x27a90100  addiu       $t1, $sp, 0x100
    ctx->pc = 0x2844a4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x2844a8: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x2844a8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2844ac: 0xc06a850  jal         func_1AA140
    ctx->pc = 0x2844ACu;
    SET_GPR_U32(ctx, 31, 0x2844B4u);
    ctx->pc = 0x2844B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2844ACu;
    // 0x2844b0: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AA140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AA140u, 0x2844ACu, 0x2844B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2844B4u;
label_2844b4:
    // 0x2844b4: 0x8f84f5b0  lw          $a0, -0xA50($gp)
    ctx->pc = 0x2844b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964656)));
    // 0x2844b8: 0x27a90104  addiu       $t1, $sp, 0x104
    ctx->pc = 0x2844b8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 260));
    // 0x2844bc: 0x8f85f5ac  lw          $a1, -0xA54($gp)
    ctx->pc = 0x2844bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964652)));
    // 0x2844c0: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x2844c0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2844c4: 0x8f86f5c0  lw          $a2, -0xA40($gp)
    ctx->pc = 0x2844c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964672)));
    // 0x2844c8: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x2844c8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2844cc: 0x8f87f5cc  lw          $a3, -0xA34($gp)
    ctx->pc = 0x2844ccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964684)));
    // 0x2844d0: 0xc06a850  jal         func_1AA140
    ctx->pc = 0x2844D0u;
    SET_GPR_U32(ctx, 31, 0x2844D8u);
    ctx->pc = 0x2844D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2844D0u;
    // 0x2844d4: 0x8f88f5d8  lw          $t0, -0xA28($gp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964696)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AA140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AA140u, 0x2844D0u, 0x2844D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2844D8u;
label_2844d8:
    // 0x2844d8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2844d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2844dc: 0xc1b7210  jal         func_6DC840
    ctx->pc = 0x2844DCu;
    SET_GPR_U32(ctx, 31, 0x2844E4u);
    ctx->pc = 0x2844E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2844DCu;
    // 0x2844e0: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC840u, 0x2844DCu, 0x2844E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2844E4u;
label_2844e4:
    // 0x2844e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2844e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2844e8: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x2844E8u;
    {
        const bool branch_taken_0x2844e8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2844ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2844E8u;
        // 0x2844ec: 0x8fa400e4  lw          $a0, 0xE4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2844e8) {
            ctx->pc = 0x284514u;
            goto label_284514;
        }
    }
    ctx->pc = 0x2844F0u;
    // 0x2844f0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2844f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2844f4: 0x2443cda8  addiu       $v1, $v0, -0x3258
    ctx->pc = 0x2844f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954408));
    // 0x2844f8: 0x8c44cda8  lw          $a0, -0x3258($v0)
    ctx->pc = 0x2844f8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x90CDA8u));
    // 0x2844fc: 0x90650006  lbu         $a1, 0x6($v1)
    ctx->pc = 0x2844fcu;
    SET_GPR_U32(ctx, 5, (uint8_t)FAST_READ8(0x90CDAEu));
    // 0x284500: 0x94620004  lhu         $v0, 0x4($v1)
    ctx->pc = 0x284500u;
    SET_GPR_U32(ctx, 2, (uint16_t)FAST_READ16(0x90CDACu));
    // 0x284504: 0xafa40060  sw          $a0, 0x60($sp)
    ctx->pc = 0x284504u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 4));
    // 0x284508: 0xa7a20064  sh          $v0, 0x64($sp)
    ctx->pc = 0x284508u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 100), (uint16_t)GPR_U32(ctx, 2));
    // 0x28450c: 0xa3a50066  sb          $a1, 0x66($sp)
    ctx->pc = 0x28450cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 102), (uint8_t)GPR_U32(ctx, 5));
    // 0x284510: 0x8fa400e4  lw          $a0, 0xE4($sp)
    ctx->pc = 0x284510u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
label_284514:
    // 0x284514: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x284514u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x284518: 0xc1b701e  jal         func_6DC078
    ctx->pc = 0x284518u;
    SET_GPR_U32(ctx, 31, 0x284520u);
    ctx->pc = 0x28451Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x284518u;
    // 0x28451c: 0x24060032  addiu       $a2, $zero, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC078u, 0x284518u, 0x284520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x284520u;
label_284520:
    // 0x284520: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x284520u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x284524: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x284524u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x284528: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x284528u;
    SET_GPR_U32(ctx, 31, 0x284530u);
    ctx->pc = 0x28452Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x284528u;
    // 0x28452c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x284528u, 0x284530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x284530u;
label_284530:
    // 0x284530: 0x8fa400e8  lw          $a0, 0xE8($sp)
    ctx->pc = 0x284530u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x284534: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x284534u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x284538: 0xc1b701e  jal         func_6DC078
    ctx->pc = 0x284538u;
    SET_GPR_U32(ctx, 31, 0x284540u);
    ctx->pc = 0x28453Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x284538u;
    // 0x28453c: 0x24060032  addiu       $a2, $zero, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC078u, 0x284538u, 0x284540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x284540u;
label_284540:
    // 0x284540: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x284540u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x284544: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x284544u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x284548: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x284548u;
    SET_GPR_U32(ctx, 31, 0x284550u);
    ctx->pc = 0x28454Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x284548u;
    // 0x28454c: 0x27a50060  addiu       $a1, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x284548u, 0x284550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x284550u;
label_284550:
    // 0x284550: 0x56000009  bnel        $s0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x284550u;
    {
        const bool branch_taken_0x284550 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x284550) {
            ctx->pc = 0x284554u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x284550u;
            // 0x284554: 0x8fa400e4  lw          $a0, 0xE4($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x284578u;
            goto label_284578;
        }
    }
    ctx->pc = 0x284558u;
    // 0x284558: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x284558u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x28455c: 0x2446cdb0  addiu       $a2, $v0, -0x3250
    ctx->pc = 0x28455cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954416));
    // 0x284560: 0x88c30003  lwl         $v1, 0x3($a2)
    ctx->pc = 0x284560u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x284564: 0x98c30000  lwr         $v1, 0x0($a2)
    ctx->pc = 0x284564u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x284568: 0xaa630003  swl         $v1, 0x3($s3)
    ctx->pc = 0x284568u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x28456c: 0xba630000  swr         $v1, 0x0($s3)
    ctx->pc = 0x28456cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x284570: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x284570u;
    {
        const bool branch_taken_0x284570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x284574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284570u;
        // 0x284574: 0x8fa400ec  lw          $a0, 0xEC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284570) {
            ctx->pc = 0x2845ACu;
            goto label_2845ac;
        }
    }
    ctx->pc = 0x284578u;
label_284578:
    // 0x284578: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x284578u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x28457c: 0x8fa30100  lw          $v1, 0x100($sp)
    ctx->pc = 0x28457cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x284580: 0x24060032  addiu       $a2, $zero, 0x32
    ctx->pc = 0x284580u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x284584: 0x8fa20104  lw          $v0, 0x104($sp)
    ctx->pc = 0x284584u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
    // 0x284588: 0x832023  subu        $a0, $a0, $v1
    ctx->pc = 0x284588u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x28458c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x28458cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x284590: 0xc1b707e  jal         func_6DC1F8
    ctx->pc = 0x284590u;
    SET_GPR_U32(ctx, 31, 0x284598u);
    ctx->pc = 0x284594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x284590u;
    // 0x284594: 0x2042023  subu        $a0, $s0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC1F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC1F8u, 0x284590u, 0x284598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x284598u;
label_284598:
    // 0x284598: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x284598u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28459c: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x28459cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2845a0: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x2845A0u;
    SET_GPR_U32(ctx, 31, 0x2845A8u);
    ctx->pc = 0x2845A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2845A0u;
    // 0x2845a4: 0x27a50060  addiu       $a1, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x2845A0u, 0x2845A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2845A8u;
label_2845a8:
    // 0x2845a8: 0x8fa400ec  lw          $a0, 0xEC($sp)
    ctx->pc = 0x2845a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
label_2845ac:
    // 0x2845ac: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x2845acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x2845b0: 0xc1b701e  jal         func_6DC078
    ctx->pc = 0x2845B0u;
    SET_GPR_U32(ctx, 31, 0x2845B8u);
    ctx->pc = 0x2845B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2845B0u;
    // 0x2845b4: 0x24060032  addiu       $a2, $zero, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC078u, 0x2845B0u, 0x2845B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2845B8u;
label_2845b8:
    // 0x2845b8: 0x8fa401c0  lw          $a0, 0x1C0($sp)
    ctx->pc = 0x2845b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x2845bc: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x2845bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x2845c0: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x2845C0u;
    SET_GPR_U32(ctx, 31, 0x2845C8u);
    ctx->pc = 0x2845C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2845C0u;
    // 0x2845c4: 0x8fa60108  lw          $a2, 0x108($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x2845C0u, 0x2845C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2845C8u;
label_2845c8:
    // 0x2845c8: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x2845c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2845cc: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x2845ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x2845d0: 0xc1b701e  jal         func_6DC078
    ctx->pc = 0x2845D0u;
    SET_GPR_U32(ctx, 31, 0x2845D8u);
    ctx->pc = 0x2845D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2845D0u;
    // 0x2845d4: 0x24060032  addiu       $a2, $zero, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC078u, 0x2845D0u, 0x2845D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2845D8u;
label_2845d8:
    // 0x2845d8: 0x8fa401d0  lw          $a0, 0x1D0($sp)
    ctx->pc = 0x2845d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x2845dc: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x2845dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x2845e0: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x2845E0u;
    SET_GPR_U32(ctx, 31, 0x2845E8u);
    ctx->pc = 0x2845E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2845E0u;
    // 0x2845e4: 0x8fa6010c  lw          $a2, 0x10C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x2845E0u, 0x2845E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2845E8u;
label_2845e8:
    // 0x2845e8: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2845e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2845ec: 0x8fa600f4  lw          $a2, 0xF4($sp)
    ctx->pc = 0x2845ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
    // 0x2845f0: 0x24a54320  addiu       $a1, $a1, 0x4320
    ctx->pc = 0x2845f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17184));
    // 0x2845f4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2845F4u;
    SET_GPR_U32(ctx, 31, 0x2845FCu);
    ctx->pc = 0x2845F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2845F4u;
    // 0x2845f8: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2845F4u, 0x2845FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2845FCu;
label_2845fc:
    // 0x2845fc: 0x8fa300f4  lw          $v1, 0xF4($sp)
    ctx->pc = 0x2845fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
    // 0x284600: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x284600u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x284604: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x284604u;
    {
        const bool branch_taken_0x284604 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x284608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x284604u;
        // 0x284608: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x284604) {
            ctx->pc = 0x284618u;
            goto label_284618;
        }
    }
    ctx->pc = 0x28460Cu;
    // 0x28460c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x28460cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x284610: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x284610u;
    SET_GPR_U32(ctx, 31, 0x284618u);
    ctx->pc = 0x284614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x284610u;
    // 0x284614: 0x24a5cdb8  addiu       $a1, $a1, -0x3248 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x284610u, 0x284618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x284618u;
label_284618:
    // 0x284618: 0x8fa401e0  lw          $a0, 0x1E0($sp)
    ctx->pc = 0x284618u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x28461c: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x28461cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x284620: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x284620u;
    SET_GPR_U32(ctx, 31, 0x284628u);
    ctx->pc = 0x284624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x284620u;
    // 0x284624: 0x8fa60110  lw          $a2, 0x110($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x284620u, 0x284628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x284628u;
label_284628:
    // 0x284628: 0x8f84f5c0  lw          $a0, -0xA40($gp)
    ctx->pc = 0x284628u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964672)));
    // 0x28462c: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x28462cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x284630: 0xc1b707e  jal         func_6DC1F8
    ctx->pc = 0x284630u;
    SET_GPR_U32(ctx, 31, 0x284638u);
    ctx->pc = 0x284634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x284630u;
    // 0x284634: 0x24060032  addiu       $a2, $zero, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC1F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC1F8u, 0x284630u, 0x284638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x284638u;
label_284638:
    // 0x284638: 0x8fa401f0  lw          $a0, 0x1F0($sp)
    ctx->pc = 0x284638u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x28463c: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x28463cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x284640: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x284640u;
    SET_GPR_U32(ctx, 31, 0x284648u);
    ctx->pc = 0x284644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x284640u;
    // 0x284644: 0x8fa60114  lw          $a2, 0x114($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x284640u, 0x284648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x284648u;
label_284648:
    // 0x284648: 0x8f84f5cc  lw          $a0, -0xA34($gp)
    ctx->pc = 0x284648u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964684)));
    // 0x28464c: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x28464cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x284650: 0xc1b701e  jal         func_6DC078
    ctx->pc = 0x284650u;
    SET_GPR_U32(ctx, 31, 0x284658u);
    ctx->pc = 0x284654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x284650u;
    // 0x284654: 0x24060032  addiu       $a2, $zero, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC078u, 0x284650u, 0x284658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x284658u;
label_284658:
    // 0x284658: 0x8fa40200  lw          $a0, 0x200($sp)
    ctx->pc = 0x284658u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x28465c: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x28465cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x284660: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x284660u;
    SET_GPR_U32(ctx, 31, 0x284668u);
    ctx->pc = 0x284664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x284660u;
    // 0x284664: 0x8fa60118  lw          $a2, 0x118($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x284660u, 0x284668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x284668u;
label_284668:
    // 0x284668: 0x8f86f5d8  lw          $a2, -0xA28($gp)
    ctx->pc = 0x284668u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964696)));
    // 0x28466c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x28466cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x284670: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x284670u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x284674: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x284674u;
    SET_GPR_U32(ctx, 31, 0x28467Cu);
    ctx->pc = 0x284678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x284674u;
    // 0x284678: 0x24a5cdc0  addiu       $a1, $a1, -0x3240 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x284674u, 0x28467Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28467Cu;
label_28467c:
    // 0x28467c: 0x8fa40210  lw          $a0, 0x210($sp)
    ctx->pc = 0x28467cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x284680: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x284680u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x284684: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x284684u;
    SET_GPR_U32(ctx, 31, 0x28468Cu);
    ctx->pc = 0x284688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x284684u;
    // 0x284688: 0x8fa6011c  lw          $a2, 0x11C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x284684u, 0x28468Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28468Cu;
label_28468c:
    // 0x28468c: 0x7bb001b0  lq          $s0, 0x1B0($sp)
    ctx->pc = 0x28468cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x284690: 0x7bb101a0  lq          $s1, 0x1A0($sp)
    ctx->pc = 0x284690u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x284694: 0x7bb20190  lq          $s2, 0x190($sp)
    ctx->pc = 0x284694u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x284698: 0x7bb30180  lq          $s3, 0x180($sp)
    ctx->pc = 0x284698u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x28469c: 0x7bb40170  lq          $s4, 0x170($sp)
    ctx->pc = 0x28469cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x2846a0: 0x7bb50160  lq          $s5, 0x160($sp)
    ctx->pc = 0x2846a0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x2846a4: 0x7bb60150  lq          $s6, 0x150($sp)
    ctx->pc = 0x2846a4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x2846a8: 0x7bb70140  lq          $s7, 0x140($sp)
    ctx->pc = 0x2846a8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x2846ac: 0x7bbe0130  lq          $fp, 0x130($sp)
    ctx->pc = 0x2846acu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x2846b0: 0xdfbf0120  ld          $ra, 0x120($sp)
    ctx->pc = 0x2846b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x2846b4: 0x3e00008  jr          $ra
    ctx->pc = 0x2846B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2846B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2846B4u;
        // 0x2846b8: 0x27bd01c0  addiu       $sp, $sp, 0x1C0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2846B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2846BCu;
    // 0x2846bc: 0x0  nop
    ctx->pc = 0x2846bcu;
    // NOP
}
