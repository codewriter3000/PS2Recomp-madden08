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

// Function: sub_001E0450
// Address: 0x1e0450 - 0x1e0710
void sub_001E0450_0x1e0450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E0450_0x1e0450");
#endif

    switch (ctx->pc) {
        case 0x1e0494u: goto label_1e0494;
        case 0x1e04b0u: goto label_1e04b0;
        case 0x1e04e8u: goto label_1e04e8;
        case 0x1e050cu: goto label_1e050c;
        case 0x1e0540u: goto label_1e0540;
        case 0x1e0558u: goto label_1e0558;
        case 0x1e0594u: goto label_1e0594;
        case 0x1e05c0u: goto label_1e05c0;
        case 0x1e0620u: goto label_1e0620;
        case 0x1e0630u: goto label_1e0630;
        case 0x1e0650u: goto label_1e0650;
        case 0x1e0668u: goto label_1e0668;
        case 0x1e06acu: goto label_1e06ac;
        case 0x1e06c4u: goto label_1e06c4;
        case 0x1e06dcu: goto label_1e06dc;
        default: break;
    }

    ctx->pc = 0x1e0450u;

    // 0x1e0450: 0x27bdfe60  addiu       $sp, $sp, -0x1A0
    ctx->pc = 0x1e0450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966880));
    // 0x1e0454: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x1e0454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1e0458: 0x7fb10180  sq          $s1, 0x180($sp)
    ctx->pc = 0x1e0458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 17));
    // 0x1e045c: 0x7fb30160  sq          $s3, 0x160($sp)
    ctx->pc = 0x1e045cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 19));
    // 0x1e0460: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x1e0460u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
    // 0x1e0464: 0x7fb00190  sq          $s0, 0x190($sp)
    ctx->pc = 0x1e0464u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 16));
    // 0x1e0468: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1e0468u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e046c: 0x7fb20170  sq          $s2, 0x170($sp)
    ctx->pc = 0x1e046cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 18));
    // 0x1e0470: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x1e0470u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x1e0474: 0x7fb40150  sq          $s4, 0x150($sp)
    ctx->pc = 0x1e0474u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 20));
    // 0x1e0478: 0x7fb50140  sq          $s5, 0x140($sp)
    ctx->pc = 0x1e0478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 21));
    // 0x1e047c: 0x7fb60130  sq          $s6, 0x130($sp)
    ctx->pc = 0x1e047cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 22));
    // 0x1e0480: 0x7fb70120  sq          $s7, 0x120($sp)
    ctx->pc = 0x1e0480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 23));
    // 0x1e0484: 0xffbf0110  sd          $ra, 0x110($sp)
    ctx->pc = 0x1e0484u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 31));
    // 0x1e0488: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x1e0488u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x1e048c: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1E048Cu;
    SET_GPR_U32(ctx, 31, 0x1E0494u);
    ctx->pc = 0x1E0490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E048Cu;
    // 0x1e0490: 0xafb100e0  sw          $s1, 0xE0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1E048Cu, 0x1E0494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0494u;
label_1e0494:
    // 0x1e0494: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e0494u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1e0498: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e0498u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e049c: 0x24a59908  addiu       $a1, $a1, -0x66F8
    ctx->pc = 0x1e049cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940936));
    // 0x1e04a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e04a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e04a4: 0x27a600d4  addiu       $a2, $sp, 0xD4
    ctx->pc = 0x1e04a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x1e04a8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E04A8u;
    SET_GPR_U32(ctx, 31, 0x1E04B0u);
    ctx->pc = 0x1E04ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E04A8u;
    // 0x1e04ac: 0x27a700d8  addiu       $a3, $sp, 0xD8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E04A8u, 0x1E04B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E04B0u;
label_1e04b0:
    // 0x1e04b0: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1E04B0u;
    {
        const bool branch_taken_0x1e04b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e04b0) {
            ctx->pc = 0x1E04B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E04B0u;
            // 0x1e04b4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E04B8u;
            goto label_1e04b8;
        }
    }
    ctx->pc = 0x1E04B8u;
label_1e04b8:
    // 0x1e04b8: 0x240301ff  addiu       $v1, $zero, 0x1FF
    ctx->pc = 0x1e04b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x1e04bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e04bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e04c0: 0x16000086  bnez        $s0, . + 4 + (0x86 << 2)
    ctx->pc = 0x1E04C0u;
    {
        const bool branch_taken_0x1e04c0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E04C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E04C0u;
        // 0x1e04c4: 0xafa300dc  sw          $v1, 0xDC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e04c0) {
            ctx->pc = 0x1E06DCu;
            goto label_1e06dc;
        }
    }
    ctx->pc = 0x1E04C8u;
    // 0x1e04c8: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e04c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1e04cc: 0x8fa800d8  lw          $t0, 0xD8($sp)
    ctx->pc = 0x1e04ccu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x1e04d0: 0x24a59940  addiu       $a1, $a1, -0x66C0
    ctx->pc = 0x1e04d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940992));
    // 0x1e04d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e04d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e04d8: 0x27a600dc  addiu       $a2, $sp, 0xDC
    ctx->pc = 0x1e04d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 220));
    // 0x1e04dc: 0x27a700e0  addiu       $a3, $sp, 0xE0
    ctx->pc = 0x1e04dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1e04e0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E04E0u;
    SET_GPR_U32(ctx, 31, 0x1E04E8u);
    ctx->pc = 0x1E04E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E04E0u;
    // 0x1e04e4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E04E0u, 0x1E04E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E04E8u;
label_1e04e8:
    // 0x1e04e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e04e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e04ec: 0x1600007c  bnez        $s0, . + 4 + (0x7C << 2)
    ctx->pc = 0x1E04ECu;
    {
        const bool branch_taken_0x1e04ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E04F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E04ECu;
        // 0x1e04f0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e04ec) {
            ctx->pc = 0x1E06E0u;
            goto label_1e06e0;
        }
    }
    ctx->pc = 0x1E04F4u;
    // 0x1e04f4: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x1e04f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1e04f8: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x1e04f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1e04fc: 0x8fa400dc  lw          $a0, 0xDC($sp)
    ctx->pc = 0x1e04fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x1e0500: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x1e0500u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0504: 0xc0678a6  jal         func_19E298
    ctx->pc = 0x1E0504u;
    SET_GPR_U32(ctx, 31, 0x1E050Cu);
    ctx->pc = 0x1E0508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0504u;
    // 0x1e0508: 0xc0b02d  daddu       $s6, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E298u, 0x1E0504u, 0x1E050Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E050Cu;
label_1e050c:
    // 0x1e050c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e050cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0510: 0x16000073  bnez        $s0, . + 4 + (0x73 << 2)
    ctx->pc = 0x1E0510u;
    {
        const bool branch_taken_0x1e0510 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E0514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0510u;
        // 0x1e0514: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0510) {
            ctx->pc = 0x1E06E0u;
            goto label_1e06e0;
        }
    }
    ctx->pc = 0x1E0518u;
    // 0x1e0518: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e0518u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1e051c: 0x8fa700d8  lw          $a3, 0xD8($sp)
    ctx->pc = 0x1e051cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x1e0520: 0xafb10028  sw          $s1, 0x28($sp)
    ctx->pc = 0x1e0520u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 17));
    // 0x1e0524: 0x24a59998  addiu       $a1, $a1, -0x6668
    ctx->pc = 0x1e0524u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941080));
    // 0x1e0528: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x1e0528u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x1e052c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e052cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0530: 0xa7a00024  sh          $zero, 0x24($sp)
    ctx->pc = 0x1e0530u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 36), (uint16_t)GPR_U32(ctx, 0));
    // 0x1e0534: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1e0534u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1e0538: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E0538u;
    SET_GPR_U32(ctx, 31, 0x1E0540u);
    ctx->pc = 0x1E053Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0538u;
    // 0x1e053c: 0xafa0002c  sw          $zero, 0x2C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E0538u, 0x1E0540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0540u;
label_1e0540:
    // 0x1e0540: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e0540u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0544: 0x16000048  bnez        $s0, . + 4 + (0x48 << 2)
    ctx->pc = 0x1E0544u;
    {
        const bool branch_taken_0x1e0544 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E0548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0544u;
        // 0x1e0548: 0x27b200fc  addiu       $s2, $sp, 0xFC (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 252));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0544) {
            ctx->pc = 0x1E0668u;
            goto label_1e0668;
        }
    }
    ctx->pc = 0x1E054Cu;
    // 0x1e054c: 0x3c150012  lui         $s5, 0x12
    ctx->pc = 0x1e054cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)18 << 16));
    // 0x1e0550: 0x3c140088  lui         $s4, 0x88
    ctx->pc = 0x1e0550u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)136 << 16));
    // 0x1e0554: 0x0  nop
    ctx->pc = 0x1e0554u;
    // NOP
label_1e0558:
    // 0x1e0558: 0x27a500f8  addiu       $a1, $sp, 0xF8
    ctx->pc = 0x1e0558u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x1e055c: 0x27a200f0  addiu       $v0, $sp, 0xF0
    ctx->pc = 0x1e055cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1e0560: 0x27a300f4  addiu       $v1, $sp, 0xF4
    ctx->pc = 0x1e0560u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
    // 0x1e0564: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x1e0564u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    // 0x1e0568: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1e0568u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1e056c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e056cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0570: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1e0570u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x1e0574: 0x26a50260  addiu       $a1, $s5, 0x260
    ctx->pc = 0x1e0574u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 608));
    // 0x1e0578: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1e0578u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1e057c: 0x27a700d0  addiu       $a3, $sp, 0xD0
    ctx->pc = 0x1e057cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1e0580: 0x27a800d2  addiu       $t0, $sp, 0xD2
    ctx->pc = 0x1e0580u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 210));
    // 0x1e0584: 0x27a900e4  addiu       $t1, $sp, 0xE4
    ctx->pc = 0x1e0584u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    // 0x1e0588: 0x27aa00e8  addiu       $t2, $sp, 0xE8
    ctx->pc = 0x1e0588u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x1e058c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E058Cu;
    SET_GPR_U32(ctx, 31, 0x1E0594u);
    ctx->pc = 0x1E0590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E058Cu;
    // 0x1e0590: 0x27ab00ec  addiu       $t3, $sp, 0xEC (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 236));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E058Cu, 0x1E0594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0594u;
label_1e0594:
    // 0x1e0594: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e0594u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0598: 0x16000033  bnez        $s0, . + 4 + (0x33 << 2)
    ctx->pc = 0x1E0598u;
    {
        const bool branch_taken_0x1e0598 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E059Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0598u;
        // 0x1e059c: 0x8fa400e8  lw          $a0, 0xE8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0598) {
            ctx->pc = 0x1E0668u;
            goto label_1e0668;
        }
    }
    ctx->pc = 0x1E05A0u;
    // 0x1e05a0: 0x2e0482d  daddu       $t1, $s7, $zero
    ctx->pc = 0x1e05a0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e05a4: 0x8fa500ec  lw          $a1, 0xEC($sp)
    ctx->pc = 0x1e05a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x1e05a8: 0x2c0502d  daddu       $t2, $s6, $zero
    ctx->pc = 0x1e05a8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e05ac: 0x8fa600f0  lw          $a2, 0xF0($sp)
    ctx->pc = 0x1e05acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1e05b0: 0x24117fff  addiu       $s1, $zero, 0x7FFF
    ctx->pc = 0x1e05b0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1e05b4: 0x8fa700f4  lw          $a3, 0xF4($sp)
    ctx->pc = 0x1e05b4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
    // 0x1e05b8: 0xc077aae  jal         func_1DEAB8
    ctx->pc = 0x1E05B8u;
    SET_GPR_U32(ctx, 31, 0x1E05C0u);
    ctx->pc = 0x1E05BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E05B8u;
    // 0x1e05bc: 0x8fa800f8  lw          $t0, 0xF8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DEAB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DEAB8u, 0x1E05B8u, 0x1E05C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E05C0u;
label_1e05c0:
    // 0x1e05c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e05c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e05c4: 0x16000017  bnez        $s0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1E05C4u;
    {
        const bool branch_taken_0x1e05c4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E05C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E05C4u;
        // 0x1e05c8: 0xafb10100  sw          $s1, 0x100($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e05c4) {
            ctx->pc = 0x1E0624u;
            goto label_1e0624;
        }
    }
    ctx->pc = 0x1E05CCu;
    // 0x1e05cc: 0x8fa500e4  lw          $a1, 0xE4($sp)
    ctx->pc = 0x1e05ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x1e05d0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1e05d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1e05d4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1e05d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e05d8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1e05d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e05dc: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x1e05dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1e05e0: 0x24a30007  addiu       $v1, $a1, 0x7
    ctx->pc = 0x1e05e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 7));
    // 0x1e05e4: 0xa2180b  movn        $v1, $a1, $v0
    ctx->pc = 0x1e05e4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 5));
    // 0x1e05e8: 0x24080006  addiu       $t0, $zero, 0x6
    ctx->pc = 0x1e05e8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1e05ec: 0x318c3  sra         $v1, $v1, 3
    ctx->pc = 0x1e05ecu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 3));
    // 0x1e05f0: 0x27a90100  addiu       $t1, $sp, 0x100
    ctx->pc = 0x1e05f0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1e05f4: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x1e05f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1e05f8: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x1e05f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x1e05fc: 0xa42823  subu        $a1, $a1, $a0
    ctx->pc = 0x1e05fcu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1e0600: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x1e0600u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1e0604: 0xa63004  sllv        $a2, $a2, $a1
    ctx->pc = 0x1e0604u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), GPR_U32(ctx, 5) & 0x1F));
    // 0x1e0608: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x1e0608u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x1e060c: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x1e060cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1e0610: 0x8fa400d8  lw          $a0, 0xD8($sp)
    ctx->pc = 0x1e0610u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x1e0614: 0x8fa500d4  lw          $a1, 0xD4($sp)
    ctx->pc = 0x1e0614u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x1e0618: 0xc077db0  jal         func_1DF6C0
    ctx->pc = 0x1E0618u;
    SET_GPR_U32(ctx, 31, 0x1E0620u);
    ctx->pc = 0x1E061Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0618u;
    // 0x1e061c: 0x8fa600e0  lw          $a2, 0xE0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DF6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF6C0u, 0x1E0618u, 0x1E0620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0620u;
label_1e0620:
    // 0x1e0620: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e0620u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e0624:
    // 0x1e0624: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1e0624u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0628: 0xc077684  jal         func_1DDA10
    ctx->pc = 0x1E0628u;
    SET_GPR_U32(ctx, 31, 0x1E0630u);
    ctx->pc = 0x1E062Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0628u;
    // 0x1e062c: 0x26843d58  addiu       $a0, $s4, 0x3D58 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 15704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DDA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DDA10u, 0x1E0628u, 0x1E0630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0630u;
label_1e0630:
    // 0x1e0630: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e0630u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0634: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x1E0634u;
    {
        const bool branch_taken_0x1e0634 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E0638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0634u;
        // 0x1e0638: 0x8fa20100  lw          $v0, 0x100($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0634) {
            ctx->pc = 0x1E0668u;
            goto label_1e0668;
        }
    }
    ctx->pc = 0x1E063Cu;
    // 0x1e063c: 0x1451001d  bne         $v0, $s1, . + 4 + (0x1D << 2)
    ctx->pc = 0x1E063Cu;
    {
        const bool branch_taken_0x1e063c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x1E0640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E063Cu;
        // 0x1e0640: 0x8fa400d8  lw          $a0, 0xD8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e063c) {
            ctx->pc = 0x1E06B4u;
            goto label_1e06b4;
        }
    }
    ctx->pc = 0x1E0644u;
    // 0x1e0644: 0x97a500d0  lhu         $a1, 0xD0($sp)
    ctx->pc = 0x1e0644u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1e0648: 0xc078920  jal         func_1E2480
    ctx->pc = 0x1E0648u;
    SET_GPR_U32(ctx, 31, 0x1E0650u);
    ctx->pc = 0x1E064Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0648u;
    // 0x1e064c: 0x97a600d2  lhu         $a2, 0xD2($sp) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 210)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2480u, 0x1E0648u, 0x1E0650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0650u;
label_1e0650:
    // 0x1e0650: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e0650u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0654: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E0654u;
    {
        const bool branch_taken_0x1e0654 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E0658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0654u;
        // 0x1e0658: 0x97a20024  lhu         $v0, 0x24($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0654) {
            ctx->pc = 0x1E0668u;
            goto label_1e0668;
        }
    }
    ctx->pc = 0x1E065Cu;
    // 0x1e065c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1e065cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1e0660: 0x1000ffbd  b           . + 4 + (-0x43 << 2)
    ctx->pc = 0x1E0660u;
    {
        const bool branch_taken_0x1e0660 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0660u;
        // 0x1e0664: 0xa7a20024  sh          $v0, 0x24($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 36), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0660) {
            ctx->pc = 0x1E0558u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1e0558;
        }
    }
    ctx->pc = 0x1E0668u;
label_1e0668:
    // 0x1e0668: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E0668u;
    {
        const bool branch_taken_0x1e0668 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E066Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0668u;
        // 0x1e066c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0668) {
            ctx->pc = 0x1E068Cu;
            goto label_1e068c;
        }
    }
    ctx->pc = 0x1E0670u;
    // 0x1e0670: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1e0670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1e0674: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E0674u;
    {
        const bool branch_taken_0x1e0674 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E0678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0674u;
        // 0x1e0678: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0674) {
            ctx->pc = 0x1E068Cu;
            goto label_1e068c;
        }
    }
    ctx->pc = 0x1E067Cu;
    // 0x1e067c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E067Cu;
    {
        const bool branch_taken_0x1e067c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E0680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E067Cu;
        // 0x1e0680: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e067c) {
            ctx->pc = 0x1E068Cu;
            goto label_1e068c;
        }
    }
    ctx->pc = 0x1E0684u;
    // 0x1e0684: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E0684u;
    {
        const bool branch_taken_0x1e0684 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E0688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0684u;
        // 0x1e0688: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0684) {
            ctx->pc = 0x1E0694u;
            goto label_1e0694;
        }
    }
    ctx->pc = 0x1E068Cu;
label_1e068c:
    // 0x1e068c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e068cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e0690: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e0690u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e0694:
    // 0x1e0694: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1E0694u;
    {
        const bool branch_taken_0x1e0694 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E0698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0694u;
        // 0x1e0698: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0694) {
            ctx->pc = 0x1E06CCu;
            goto label_1e06cc;
        }
    }
    ctx->pc = 0x1E069Cu;
    // 0x1e069c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1E069Cu;
    {
        const bool branch_taken_0x1e069c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E06A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E069Cu;
        // 0x1e06a0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e069c) {
            ctx->pc = 0x1E06DCu;
            goto label_1e06dc;
        }
    }
    ctx->pc = 0x1E06A4u;
    // 0x1e06a4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1E06A4u;
    SET_GPR_U32(ctx, 31, 0x1E06ACu);
    ctx->pc = 0x1E06A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E06A4u;
    // 0x1e06a8: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1E06A4u, 0x1E06ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E06ACu;
label_1e06ac:
    // 0x1e06ac: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1E06ACu;
    {
        const bool branch_taken_0x1e06ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E06B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E06ACu;
        // 0x1e06b0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e06ac) {
            ctx->pc = 0x1E06DCu;
            goto label_1e06dc;
        }
    }
    ctx->pc = 0x1E06B4u;
label_1e06b4:
    // 0x1e06b4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1e06b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e06b8: 0x97a500d0  lhu         $a1, 0xD0($sp)
    ctx->pc = 0x1e06b8u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1e06bc: 0xc07892c  jal         func_1E24B0
    ctx->pc = 0x1E06BCu;
    SET_GPR_U32(ctx, 31, 0x1E06C4u);
    ctx->pc = 0x1E06C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E06BCu;
    // 0x1e06c0: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E24B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E24B0u, 0x1E06BCu, 0x1E06C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E06C4u;
label_1e06c4:
    // 0x1e06c4: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x1E06C4u;
    {
        const bool branch_taken_0x1e06c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E06C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E06C4u;
        // 0x1e06c8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e06c4) {
            ctx->pc = 0x1E0668u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1e0668;
        }
    }
    ctx->pc = 0x1E06CCu;
label_1e06cc:
    // 0x1e06cc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E06CCu;
    {
        const bool branch_taken_0x1e06cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E06D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E06CCu;
        // 0x1e06d0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e06cc) {
            ctx->pc = 0x1E06E0u;
            goto label_1e06e0;
        }
    }
    ctx->pc = 0x1E06D4u;
    // 0x1e06d4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1E06D4u;
    SET_GPR_U32(ctx, 31, 0x1E06DCu);
    ctx->pc = 0x1E06D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E06D4u;
    // 0x1e06d8: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1E06D4u, 0x1E06DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E06DCu;
label_1e06dc:
    // 0x1e06dc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1e06dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1e06e0:
    // 0x1e06e0: 0x7bb10180  lq          $s1, 0x180($sp)
    ctx->pc = 0x1e06e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x1e06e4: 0x7bb00190  lq          $s0, 0x190($sp)
    ctx->pc = 0x1e06e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x1e06e8: 0x7bb20170  lq          $s2, 0x170($sp)
    ctx->pc = 0x1e06e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x1e06ec: 0x7bb30160  lq          $s3, 0x160($sp)
    ctx->pc = 0x1e06ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x1e06f0: 0x7bb40150  lq          $s4, 0x150($sp)
    ctx->pc = 0x1e06f0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x1e06f4: 0x7bb50140  lq          $s5, 0x140($sp)
    ctx->pc = 0x1e06f4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x1e06f8: 0x7bb60130  lq          $s6, 0x130($sp)
    ctx->pc = 0x1e06f8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x1e06fc: 0x7bb70120  lq          $s7, 0x120($sp)
    ctx->pc = 0x1e06fcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1e0700: 0xdfbf0110  ld          $ra, 0x110($sp)
    ctx->pc = 0x1e0700u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1e0704: 0x3e00008  jr          $ra
    ctx->pc = 0x1E0704u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E0708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0704u;
        // 0x1e0708: 0x27bd01a0  addiu       $sp, $sp, 0x1A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E0704u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E070Cu;
    // 0x1e070c: 0x0  nop
    ctx->pc = 0x1e070cu;
    // NOP
}
