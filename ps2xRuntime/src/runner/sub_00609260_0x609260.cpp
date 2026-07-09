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

// Function: sub_00609260
// Address: 0x609260 - 0x609438
void sub_00609260_0x609260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00609260_0x609260");
#endif

    switch (ctx->pc) {
        case 0x6092c4u: goto label_6092c4;
        case 0x6092e8u: goto label_6092e8;
        case 0x6092fcu: goto label_6092fc;
        case 0x609308u: goto label_609308;
        case 0x609318u: goto label_609318;
        case 0x609348u: goto label_609348;
        case 0x6093b8u: goto label_6093b8;
        case 0x609404u: goto label_609404;
        default: break;
    }

    ctx->pc = 0x609260u;

    // 0x609260: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x609260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x609264: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x609264u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x609268: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x609268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x60926c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x60926cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x609270: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x609270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x609274: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x609274u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x609278: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x609278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x60927c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x60927cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x609280: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x609280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x609284: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x609284u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x609288: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x609288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x60928c: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x60928cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x609290: 0x100b82d  daddu       $s7, $t0, $zero
    ctx->pc = 0x609290u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x609294: 0x3c014188  lui         $at, 0x4188
    ctx->pc = 0x609294u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16776 << 16));
    // 0x609298: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x609298u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x60929c: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x60929cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x6092a0: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x6092a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x6092a4: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x6092a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x6092a8: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x6092a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x6092ac: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6092acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6092b0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x6092b0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6092b4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x6092b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x6092b8: 0x2e0482d  daddu       $t1, $s7, $zero
    ctx->pc = 0x6092b8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6092bc: 0xc181f16  jal         func_607C58
    ctx->pc = 0x6092BCu;
    SET_GPR_U32(ctx, 31, 0x6092C4u);
    ctx->pc = 0x6092C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6092BCu;
    // 0x6092c0: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x607C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x607C58u, 0x6092BCu, 0x6092C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6092C4u;
label_6092c4:
    // 0x6092c4: 0x3c037fff  lui         $v1, 0x7FFF
    ctx->pc = 0x6092c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32767 << 16));
    // 0x6092c8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x6092c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x6092cc: 0x1443004e  bne         $v0, $v1, . + 4 + (0x4E << 2)
    ctx->pc = 0x6092CCu;
    {
        const bool branch_taken_0x6092cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x6092D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6092CCu;
        // 0x6092d0: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6092cc) {
            ctx->pc = 0x609408u;
            goto label_609408;
        }
    }
    ctx->pc = 0x6092D4u;
    // 0x6092d4: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x6092d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6092d8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6092d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6092dc: 0x8e3e01c8  lw          $fp, 0x1C8($s1)
    ctx->pc = 0x6092dcu;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x6092e0: 0xc1475a8  jal         func_51D6A0
    ctx->pc = 0x6092E0u;
    SET_GPR_U32(ctx, 31, 0x6092E8u);
    ctx->pc = 0x6092E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6092E0u;
    // 0x6092e4: 0x3c13000a  lui         $s3, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)10 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D6A0u, 0x6092E0u, 0x6092E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6092E8u;
label_6092e8:
    // 0x6092e8: 0x3673aaaa  ori         $s3, $s3, 0xAAAA
    ctx->pc = 0x6092e8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)43690);
    // 0x6092ec: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x6092ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6092f0: 0x262601b0  addiu       $a2, $s1, 0x1B0
    ctx->pc = 0x6092f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x6092f4: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x6092F4u;
    SET_GPR_U32(ctx, 31, 0x6092FCu);
    ctx->pc = 0x6092F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6092F4u;
    // 0x6092f8: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x6092F4u, 0x6092FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6092FCu;
label_6092fc:
    // 0x6092fc: 0xc7ad0010  lwc1        $f13, 0x10($sp)
    ctx->pc = 0x6092fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x609300: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x609300u;
    SET_GPR_U32(ctx, 31, 0x609308u);
    ctx->pc = 0x609304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x609300u;
    // 0x609304: 0xc7ac0014  lwc1        $f12, 0x14($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x609300u, 0x609308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x609308u;
label_609308:
    // 0x609308: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x609308u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60930c: 0x8e2401c8  lw          $a0, 0x1C8($s1)
    ctx->pc = 0x60930cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x609310: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x609310u;
    SET_GPR_U32(ctx, 31, 0x609318u);
    ctx->pc = 0x609314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x609310u;
    // 0x609314: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x609310u, 0x609318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x609318u;
label_609318:
    // 0x609318: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x609318u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x60931c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x60931Cu;
    {
        const bool branch_taken_0x60931c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x60931c) {
            ctx->pc = 0x609320u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60931Cu;
            // 0x609320: 0x8e2501c8  lw          $a1, 0x1C8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x609338u;
            goto label_609338;
        }
    }
    ctx->pc = 0x609324u;
    // 0x609324: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x609324u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x609328: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x609328u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x60932c: 0x2421024  and         $v0, $s2, $v0
    ctx->pc = 0x60932cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & GPR_U64(ctx, 2));
    // 0x609330: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x609330u;
    {
        const bool branch_taken_0x609330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x609334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x609330u;
        // 0x609334: 0xae2201c8  sw          $v0, 0x1C8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 456), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x609330) {
            ctx->pc = 0x609378u;
            goto label_609378;
        }
    }
    ctx->pc = 0x609338u;
label_609338:
    // 0x609338: 0x3c100040  lui         $s0, 0x40
    ctx->pc = 0x609338u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)64 << 16));
    // 0x60933c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x60933cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x609340: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x609340u;
    SET_GPR_U32(ctx, 31, 0x609348u);
    ctx->pc = 0x609344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x609340u;
    // 0x609344: 0xb02821  addu        $a1, $a1, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x609340u, 0x609348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x609348u;
label_609348:
    // 0x609348: 0x202802a  slt         $s0, $s0, $v0
    ctx->pc = 0x609348u;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x60934c: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x60934Cu;
    {
        const bool branch_taken_0x60934c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x609350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60934Cu;
        // 0x609350: 0x8e2301c8  lw          $v1, 0x1C8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60934c) {
            ctx->pc = 0x609364u;
            goto label_609364;
        }
    }
    ctx->pc = 0x609354u;
    // 0x609354: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x609354u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x609358: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x609358u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x60935c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x60935Cu;
    {
        const bool branch_taken_0x60935c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x609360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60935Cu;
        // 0x609360: 0x731821  addu        $v1, $v1, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60935c) {
            ctx->pc = 0x609370u;
            goto label_609370;
        }
    }
    ctx->pc = 0x609364u;
label_609364:
    // 0x609364: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x609364u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x609368: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x609368u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x60936c: 0x731823  subu        $v1, $v1, $s3
    ctx->pc = 0x60936cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
label_609370:
    // 0x609370: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x609370u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x609374: 0xae2301c8  sw          $v1, 0x1C8($s1)
    ctx->pc = 0x609374u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 456), GPR_U32(ctx, 3));
label_609378:
    // 0x609378: 0x8e230328  lw          $v1, 0x328($s1)
    ctx->pc = 0x609378u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x60937c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x60937cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x609380: 0x8e2201c8  lw          $v0, 0x1C8($s1)
    ctx->pc = 0x609380u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x609384: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x609384u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x609388: 0x3c014188  lui         $at, 0x4188
    ctx->pc = 0x609388u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16776 << 16));
    // 0x60938c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x60938cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x609390: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x609390u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x609394: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x609394u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
    // 0x609398: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x609398u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60939c: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x60939cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x6093a0: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x6093a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6093a4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x6093a4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6093a8: 0x2e0482d  daddu       $t1, $s7, $zero
    ctx->pc = 0x6093a8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6093ac: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x6093acu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6093b0: 0xc181f16  jal         func_607C58
    ctx->pc = 0x6093B0u;
    SET_GPR_U32(ctx, 31, 0x6093B8u);
    ctx->pc = 0x6093B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6093B0u;
    // 0x6093b4: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x607C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x607C58u, 0x6093B0u, 0x6093B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6093B8u;
label_6093b8:
    // 0x6093b8: 0x3c037fff  lui         $v1, 0x7FFF
    ctx->pc = 0x6093b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32767 << 16));
    // 0x6093bc: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x6093bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x6093c0: 0x54430011  bnel        $v0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x6093C0u;
    {
        const bool branch_taken_0x6093c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x6093c0) {
            ctx->pc = 0x6093C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6093C0u;
            // 0x6093c4: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x609408u;
            goto label_609408;
        }
    }
    ctx->pc = 0x6093C8u;
    // 0x6093c8: 0x8e220328  lw          $v0, 0x328($s1)
    ctx->pc = 0x6093c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x6093cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6093ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6093d0: 0xae3e01c8  sw          $fp, 0x1C8($s1)
    ctx->pc = 0x6093d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 456), GPR_U32(ctx, 30));
    // 0x6093d4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x6093d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6093d8: 0xac5e0008  sw          $fp, 0x8($v0)
    ctx->pc = 0x6093d8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 30));
    // 0x6093dc: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x6093dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6093e0: 0x3c0142f0  lui         $at, 0x42F0
    ctx->pc = 0x6093e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17136 << 16));
    // 0x6093e4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x6093e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x6093e8: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x6093e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6093ec: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x6093ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x6093f0: 0x2e0482d  daddu       $t1, $s7, $zero
    ctx->pc = 0x6093f0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6093f4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x6093f4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6093f8: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x6093f8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6093fc: 0xc181f16  jal         func_607C58
    ctx->pc = 0x6093FCu;
    SET_GPR_U32(ctx, 31, 0x609404u);
    ctx->pc = 0x609400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6093FCu;
    // 0x609400: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x607C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x607C58u, 0x6093FCu, 0x609404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x609404u;
label_609404:
    // 0x609404: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x609404u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_609408:
    // 0x609408: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x609408u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x60940c: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x60940cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x609410: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x609410u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x609414: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x609414u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x609418: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x609418u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x60941c: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x60941cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x609420: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x609420u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x609424: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x609424u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x609428: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x609428u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x60942c: 0x3e00008  jr          $ra
    ctx->pc = 0x60942Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x609430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60942Cu;
        // 0x609430: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x60942Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x609434u;
    // 0x609434: 0x0  nop
    ctx->pc = 0x609434u;
    // NOP
}
