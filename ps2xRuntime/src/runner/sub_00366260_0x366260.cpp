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

// Function: sub_00366260
// Address: 0x366260 - 0x3663f8
void sub_00366260_0x366260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00366260_0x366260");
#endif

    switch (ctx->pc) {
        case 0x366260u: goto label_366260;
        case 0x366264u: goto label_366264;
        case 0x366268u: goto label_366268;
        case 0x36626cu: goto label_36626c;
        case 0x366270u: goto label_366270;
        case 0x366274u: goto label_366274;
        case 0x366278u: goto label_366278;
        case 0x36627cu: goto label_36627c;
        case 0x366280u: goto label_366280;
        case 0x366284u: goto label_366284;
        case 0x366288u: goto label_366288;
        case 0x36628cu: goto label_36628c;
        case 0x366290u: goto label_366290;
        case 0x366294u: goto label_366294;
        case 0x366298u: goto label_366298;
        case 0x36629cu: goto label_36629c;
        case 0x3662a0u: goto label_3662a0;
        case 0x3662a4u: goto label_3662a4;
        case 0x3662a8u: goto label_3662a8;
        case 0x3662acu: goto label_3662ac;
        case 0x3662b0u: goto label_3662b0;
        case 0x3662b4u: goto label_3662b4;
        case 0x3662b8u: goto label_3662b8;
        case 0x3662bcu: goto label_3662bc;
        case 0x3662c0u: goto label_3662c0;
        case 0x3662c4u: goto label_3662c4;
        case 0x3662c8u: goto label_3662c8;
        case 0x3662ccu: goto label_3662cc;
        case 0x3662d0u: goto label_3662d0;
        case 0x3662d4u: goto label_3662d4;
        case 0x3662d8u: goto label_3662d8;
        case 0x3662dcu: goto label_3662dc;
        case 0x3662e0u: goto label_3662e0;
        case 0x3662e4u: goto label_3662e4;
        case 0x3662e8u: goto label_3662e8;
        case 0x3662ecu: goto label_3662ec;
        case 0x3662f0u: goto label_3662f0;
        case 0x3662f4u: goto label_3662f4;
        case 0x3662f8u: goto label_3662f8;
        case 0x3662fcu: goto label_3662fc;
        case 0x366300u: goto label_366300;
        case 0x366304u: goto label_366304;
        case 0x366308u: goto label_366308;
        case 0x36630cu: goto label_36630c;
        case 0x366310u: goto label_366310;
        case 0x366314u: goto label_366314;
        case 0x366318u: goto label_366318;
        case 0x36631cu: goto label_36631c;
        case 0x366320u: goto label_366320;
        case 0x366324u: goto label_366324;
        case 0x366328u: goto label_366328;
        case 0x36632cu: goto label_36632c;
        case 0x366330u: goto label_366330;
        case 0x366334u: goto label_366334;
        case 0x366338u: goto label_366338;
        case 0x36633cu: goto label_36633c;
        case 0x366340u: goto label_366340;
        case 0x366344u: goto label_366344;
        case 0x366348u: goto label_366348;
        case 0x36634cu: goto label_36634c;
        case 0x366350u: goto label_366350;
        case 0x366354u: goto label_366354;
        case 0x366358u: goto label_366358;
        case 0x36635cu: goto label_36635c;
        case 0x366360u: goto label_366360;
        case 0x366364u: goto label_366364;
        case 0x366368u: goto label_366368;
        case 0x36636cu: goto label_36636c;
        case 0x366370u: goto label_366370;
        case 0x366374u: goto label_366374;
        case 0x366378u: goto label_366378;
        case 0x36637cu: goto label_36637c;
        case 0x366380u: goto label_366380;
        case 0x366384u: goto label_366384;
        case 0x366388u: goto label_366388;
        case 0x36638cu: goto label_36638c;
        case 0x366390u: goto label_366390;
        case 0x366394u: goto label_366394;
        case 0x366398u: goto label_366398;
        case 0x36639cu: goto label_36639c;
        case 0x3663a0u: goto label_3663a0;
        case 0x3663a4u: goto label_3663a4;
        case 0x3663a8u: goto label_3663a8;
        case 0x3663acu: goto label_3663ac;
        case 0x3663b0u: goto label_3663b0;
        case 0x3663b4u: goto label_3663b4;
        case 0x3663b8u: goto label_3663b8;
        case 0x3663bcu: goto label_3663bc;
        case 0x3663c0u: goto label_3663c0;
        case 0x3663c4u: goto label_3663c4;
        case 0x3663c8u: goto label_3663c8;
        case 0x3663ccu: goto label_3663cc;
        case 0x3663d0u: goto label_3663d0;
        case 0x3663d4u: goto label_3663d4;
        case 0x3663d8u: goto label_3663d8;
        case 0x3663dcu: goto label_3663dc;
        case 0x3663e0u: goto label_3663e0;
        case 0x3663e4u: goto label_3663e4;
        case 0x3663e8u: goto label_3663e8;
        case 0x3663ecu: goto label_3663ec;
        case 0x3663f0u: goto label_3663f0;
        case 0x3663f4u: goto label_3663f4;
        default: break;
    }

    ctx->pc = 0x366260u;

label_366260:
    // 0x366260: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x366260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_366264:
    // 0x366264: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x366264u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_366268:
    // 0x366268: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x366268u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36626c:
    // 0x36626c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x36626cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_366270:
    // 0x366270: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x366270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_366274:
    // 0x366274: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x366274u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_366278:
    // 0x366278: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x366278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_36627c:
    // 0x36627c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x36627cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_366280:
    // 0x366280: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x366280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_366284:
    // 0x366284: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x366284u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_366288:
    // 0x366288: 0xc115cd0  jal         func_457340
label_36628c:
    if (ctx->pc == 0x36628Cu) {
        ctx->pc = 0x36628Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366288u;
        // 0x36628c: 0xc0a02d  daddu       $s4, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366290u;
        goto label_366290;
    }
    ctx->pc = 0x366288u;
    SET_GPR_U32(ctx, 31, 0x366290u);
    ctx->pc = 0x36628Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x366288u;
    // 0x36628c: 0xc0a02d  daddu       $s4, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x366288u, 0x366290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x366290u;
label_366290:
    // 0x366290: 0xc1197a4  jal         func_465E90
label_366294:
    if (ctx->pc == 0x366294u) {
        ctx->pc = 0x366294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366290u;
        // 0x366294: 0x26240008  addiu       $a0, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366298u;
        goto label_366298;
    }
    ctx->pc = 0x366290u;
    SET_GPR_U32(ctx, 31, 0x366298u);
    ctx->pc = 0x366294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x366290u;
    // 0x366294: 0x26240008  addiu       $a0, $s1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465E90u, 0x366290u, 0x366298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x366298u;
label_366298:
    // 0x366298: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x366298u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_36629c:
    // 0x36629c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x36629cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3662a0:
    // 0x3662a0: 0x2463ab50  addiu       $v1, $v1, -0x54B0
    ctx->pc = 0x3662a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945616));
label_3662a4:
    // 0x3662a4: 0x2442ab80  addiu       $v0, $v0, -0x5480
    ctx->pc = 0x3662a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945664));
label_3662a8:
    // 0x3662a8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3662a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3662ac:
    // 0x3662ac: 0xae30000c  sw          $s0, 0xC($s1)
    ctx->pc = 0x3662acu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 16));
label_3662b0:
    // 0x3662b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3662b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3662b4:
    // 0x3662b4: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x3662b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
label_3662b8:
    // 0x3662b8: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3662b8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_3662bc:
    // 0x3662bc: 0xc115d28  jal         func_4574A0
label_3662c0:
    if (ctx->pc == 0x3662C0u) {
        ctx->pc = 0x3662C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3662BCu;
        // 0x3662c0: 0xae250010  sw          $a1, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3662C4u;
        goto label_3662c4;
    }
    ctx->pc = 0x3662BCu;
    SET_GPR_U32(ctx, 31, 0x3662C4u);
    ctx->pc = 0x3662C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3662BCu;
    // 0x3662c0: 0xae250010  sw          $a1, 0x10($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x3662BCu, 0x3662C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3662C4u;
label_3662c4:
    // 0x3662c4: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x3662c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3662c8:
    // 0x3662c8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3662c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3662cc:
    // 0x3662cc: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x3662ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_3662d0:
    // 0x3662d0: 0x8c430030  lw          $v1, 0x30($v0)
    ctx->pc = 0x3662d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
label_3662d4:
    // 0x3662d4: 0x8c7000ac  lw          $s0, 0xAC($v1)
    ctx->pc = 0x3662d4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
label_3662d8:
    // 0x3662d8: 0xc0fa7a4  jal         func_3E9E90
label_3662dc:
    if (ctx->pc == 0x3662DCu) {
        ctx->pc = 0x3662DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3662D8u;
        // 0x3662dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3662E0u;
        goto label_3662e0;
    }
    ctx->pc = 0x3662D8u;
    SET_GPR_U32(ctx, 31, 0x3662E0u);
    ctx->pc = 0x3662DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3662D8u;
    // 0x3662dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9E90u, 0x3662D8u, 0x3662E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3662E0u;
label_3662e0:
    // 0x3662e0: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_3662e4:
    if (ctx->pc == 0x3662E4u) {
        ctx->pc = 0x3662E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3662E0u;
        // 0x3662e4: 0x3c070036  lui         $a3, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3662E8u;
        goto label_3662e8;
    }
    ctx->pc = 0x3662E0u;
    {
        const bool branch_taken_0x3662e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3662E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3662E0u;
        // 0x3662e4: 0x3c070036  lui         $a3, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3662e0) {
            ctx->pc = 0x366320u;
            goto label_366320;
        }
    }
    ctx->pc = 0x3662E8u;
label_3662e8:
    // 0x3662e8: 0xc0fa5f8  jal         func_3E97E0
label_3662ec:
    if (ctx->pc == 0x3662ECu) {
        ctx->pc = 0x3662ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3662E8u;
        // 0x3662ec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3662F0u;
        goto label_3662f0;
    }
    ctx->pc = 0x3662E8u;
    SET_GPR_U32(ctx, 31, 0x3662F0u);
    ctx->pc = 0x3662ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3662E8u;
    // 0x3662ec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E97E0u, 0x3662E8u, 0x3662F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3662F0u;
label_3662f0:
    // 0x3662f0: 0x1840000a  blez        $v0, . + 4 + (0xA << 2)
label_3662f4:
    if (ctx->pc == 0x3662F4u) {
        ctx->pc = 0x3662F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3662F0u;
        // 0x3662f4: 0x3c080036  lui         $t0, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3662F8u;
        goto label_3662f8;
    }
    ctx->pc = 0x3662F0u;
    {
        const bool branch_taken_0x3662f0 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x3662F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3662F0u;
        // 0x3662f4: 0x3c080036  lui         $t0, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3662f0) {
            ctx->pc = 0x36631Cu;
            goto label_36631c;
        }
    }
    ctx->pc = 0x3662F8u;
label_3662f8:
    // 0x3662f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3662f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3662fc:
    // 0x3662fc: 0x250863f8  addiu       $t0, $t0, 0x63F8
    ctx->pc = 0x3662fcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 25592));
label_366300:
    // 0x366300: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x366300u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_366304:
    // 0x366304: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x366304u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_366308:
    // 0x366308: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x366308u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_36630c:
    // 0x36630c: 0xc0fa98c  jal         func_3EA630
label_366310:
    if (ctx->pc == 0x366310u) {
        ctx->pc = 0x366310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36630Cu;
        // 0x366310: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366314u;
        goto label_366314;
    }
    ctx->pc = 0x36630Cu;
    SET_GPR_U32(ctx, 31, 0x366314u);
    ctx->pc = 0x366310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36630Cu;
    // 0x366310: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EA630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EA630u, 0x36630Cu, 0x366314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x366314u;
label_366314:
    // 0x366314: 0x10000009  b           . + 4 + (0x9 << 2)
label_366318:
    if (ctx->pc == 0x366318u) {
        ctx->pc = 0x366318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366314u;
        // 0x366318: 0xae220014  sw          $v0, 0x14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36631Cu;
        goto label_36631c;
    }
    ctx->pc = 0x366314u;
    {
        const bool branch_taken_0x366314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x366318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366314u;
        // 0x366318: 0xae220014  sw          $v0, 0x14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x366314) {
            ctx->pc = 0x36633Cu;
            goto label_36633c;
        }
    }
    ctx->pc = 0x36631Cu;
label_36631c:
    // 0x36631c: 0x3c070036  lui         $a3, 0x36
    ctx->pc = 0x36631cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)54 << 16));
label_366320:
    // 0x366320: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x366320u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_366324:
    // 0x366324: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x366324u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_366328:
    // 0x366328: 0x24e763f8  addiu       $a3, $a3, 0x63F8
    ctx->pc = 0x366328u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 25592));
label_36632c:
    // 0x36632c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x36632cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_366330:
    // 0x366330: 0xc0faa94  jal         func_3EAA50
label_366334:
    if (ctx->pc == 0x366334u) {
        ctx->pc = 0x366334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366330u;
        // 0x366334: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366338u;
        goto label_366338;
    }
    ctx->pc = 0x366330u;
    SET_GPR_U32(ctx, 31, 0x366338u);
    ctx->pc = 0x366334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x366330u;
    // 0x366334: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EAA50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EAA50u, 0x366330u, 0x366338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x366338u;
label_366338:
    // 0x366338: 0xae220014  sw          $v0, 0x14($s1)
    ctx->pc = 0x366338u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
label_36633c:
    // 0x36633c: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x36633cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_366340:
    // 0x366340: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x366340u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_366344:
    // 0x366344: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x366344u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_366348:
    // 0x366348: 0x8c640010  lw          $a0, 0x10($v1)
    ctx->pc = 0x366348u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_36634c:
    // 0x36634c: 0x24930008  addiu       $s3, $a0, 0x8
    ctx->pc = 0x36634cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_366350:
    // 0x366350: 0x8e72000c  lw          $s2, 0xC($s3)
    ctx->pc = 0x366350u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_366354:
    // 0x366354: 0x1240000f  beqz        $s2, . + 4 + (0xF << 2)
label_366358:
    if (ctx->pc == 0x366358u) {
        ctx->pc = 0x366358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366354u;
        // 0x366358: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36635Cu;
        goto label_36635c;
    }
    ctx->pc = 0x366354u;
    {
        const bool branch_taken_0x366354 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x366358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366354u;
        // 0x366358: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x366354) {
            ctx->pc = 0x366394u;
            goto label_366394;
        }
    }
    ctx->pc = 0x36635Cu;
label_36635c:
    // 0x36635c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x36635cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_366360:
    // 0x366360: 0xc117016  jal         func_45C058
label_366364:
    if (ctx->pc == 0x366364u) {
        ctx->pc = 0x366364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366360u;
        // 0x366364: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366368u;
        goto label_366368;
    }
    ctx->pc = 0x366360u;
    SET_GPR_U32(ctx, 31, 0x366368u);
    ctx->pc = 0x366364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x366360u;
    // 0x366364: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x366360u, 0x366368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x366368u;
label_366368:
    // 0x366368: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x366368u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_36636c:
    // 0x36636c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x36636cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_366370:
    // 0x366370: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x366370u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_366374:
    // 0x366374: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x366374u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_366378:
    // 0x366378: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x366378u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_36637c:
    // 0x36637c: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x36637cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_366380:
    // 0x366380: 0x60f809  jalr        $v1
label_366384:
    if (ctx->pc == 0x366384u) {
        ctx->pc = 0x366384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366380u;
        // 0x366384: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366388u;
        goto label_366388;
    }
    ctx->pc = 0x366380u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x366388u);
        ctx->pc = 0x366384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366380u;
        // 0x366384: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x366380u, 0x366388u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x366388u;
label_366388:
    // 0x366388: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x366388u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_36638c:
    // 0x36638c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
label_366390:
    if (ctx->pc == 0x366390u) {
        ctx->pc = 0x366390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36638Cu;
        // 0x366390: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366394u;
        goto label_366394;
    }
    ctx->pc = 0x36638Cu;
    {
        const bool branch_taken_0x36638c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x366390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36638Cu;
        // 0x366390: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36638c) {
            ctx->pc = 0x366360u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_366360;
        }
    }
    ctx->pc = 0x366394u;
label_366394:
    // 0x366394: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x366394u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_366398:
    // 0x366398: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x366398u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_36639c:
    // 0x36639c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x36639cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3663a0:
    // 0x3663a0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3663a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3663a4:
    // 0x3663a4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3663a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3663a8:
    // 0x3663a8: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x3663a8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3663ac:
    // 0x3663ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3663acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3663b0:
    // 0x3663b0: 0x3e00008  jr          $ra
label_3663b4:
    if (ctx->pc == 0x3663B4u) {
        ctx->pc = 0x3663B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3663B0u;
        // 0x3663b4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3663B8u;
        goto label_3663b8;
    }
    ctx->pc = 0x3663B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3663B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3663B0u;
        // 0x3663b4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3663B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3663B8u;
label_3663b8:
    // 0x3663b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3663b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3663bc:
    // 0x3663bc: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x3663bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3663c0:
    // 0x3663c0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3663c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3663c4:
    // 0x3663c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3663c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3663c8:
    // 0x3663c8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3663c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3663cc:
    // 0x3663cc: 0x8ca20018  lw          $v0, 0x18($a1)
    ctx->pc = 0x3663ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
label_3663d0:
    // 0x3663d0: 0x8c430030  lw          $v1, 0x30($v0)
    ctx->pc = 0x3663d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
label_3663d4:
    // 0x3663d4: 0xc0fa544  jal         func_3E9510
label_3663d8:
    if (ctx->pc == 0x3663D8u) {
        ctx->pc = 0x3663D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3663D4u;
        // 0x3663d8: 0x8c6400ac  lw          $a0, 0xAC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3663DCu;
        goto label_3663dc;
    }
    ctx->pc = 0x3663D4u;
    SET_GPR_U32(ctx, 31, 0x3663DCu);
    ctx->pc = 0x3663D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3663D4u;
    // 0x3663d8: 0x8c6400ac  lw          $a0, 0xAC($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9510u, 0x3663D4u, 0x3663DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3663DCu;
label_3663dc:
    // 0x3663dc: 0xc115d3c  jal         func_4574F0
label_3663e0:
    if (ctx->pc == 0x3663E0u) {
        ctx->pc = 0x3663E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3663DCu;
        // 0x3663e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3663E4u;
        goto label_3663e4;
    }
    ctx->pc = 0x3663DCu;
    SET_GPR_U32(ctx, 31, 0x3663E4u);
    ctx->pc = 0x3663E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3663DCu;
    // 0x3663e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3663DCu, 0x3663E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3663E4u;
label_3663e4:
    // 0x3663e4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3663e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3663e8:
    // 0x3663e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3663e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3663ec:
    // 0x3663ec: 0x3e00008  jr          $ra
label_3663f0:
    if (ctx->pc == 0x3663F0u) {
        ctx->pc = 0x3663F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3663ECu;
        // 0x3663f0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3663F4u;
        goto label_3663f4;
    }
    ctx->pc = 0x3663ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3663F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3663ECu;
        // 0x3663f0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3663ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3663F4u;
label_3663f4:
    // 0x3663f4: 0x0  nop
    ctx->pc = 0x3663f4u;
    // NOP
}
