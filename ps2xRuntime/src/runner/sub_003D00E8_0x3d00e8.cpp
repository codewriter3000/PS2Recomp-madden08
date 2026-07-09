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

// Function: sub_003D00E8
// Address: 0x3d00e8 - 0x3d0258
void sub_003D00E8_0x3d00e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003D00E8_0x3d00e8");
#endif

    switch (ctx->pc) {
        case 0x3d0128u: goto label_3d0128;
        case 0x3d0140u: goto label_3d0140;
        case 0x3d0158u: goto label_3d0158;
        case 0x3d0160u: goto label_3d0160;
        case 0x3d017cu: goto label_3d017c;
        case 0x3d0190u: goto label_3d0190;
        case 0x3d019cu: goto label_3d019c;
        case 0x3d01b8u: goto label_3d01b8;
        case 0x3d01c4u: goto label_3d01c4;
        case 0x3d01e0u: goto label_3d01e0;
        case 0x3d01ecu: goto label_3d01ec;
        case 0x3d020cu: goto label_3d020c;
        default: break;
    }

    ctx->pc = 0x3d00e8u;

    // 0x3d00e8: 0x27bdfd40  addiu       $sp, $sp, -0x2C0
    ctx->pc = 0x3d00e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966592));
    // 0x3d00ec: 0x7fb002b0  sq          $s0, 0x2B0($sp)
    ctx->pc = 0x3d00ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 688), GPR_VEC(ctx, 16));
    // 0x3d00f0: 0x7fb102a0  sq          $s1, 0x2A0($sp)
    ctx->pc = 0x3d00f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 672), GPR_VEC(ctx, 17));
    // 0x3d00f4: 0x7fb30280  sq          $s3, 0x280($sp)
    ctx->pc = 0x3d00f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 640), GPR_VEC(ctx, 19));
    // 0x3d00f8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3d00f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d00fc: 0x7fb40270  sq          $s4, 0x270($sp)
    ctx->pc = 0x3d00fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 624), GPR_VEC(ctx, 20));
    // 0x3d0100: 0x7fbe0230  sq          $fp, 0x230($sp)
    ctx->pc = 0x3d0100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 30));
    // 0x3d0104: 0x7fb20290  sq          $s2, 0x290($sp)
    ctx->pc = 0x3d0104u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 656), GPR_VEC(ctx, 18));
    // 0x3d0108: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x3d0108u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d010c: 0x7fb50260  sq          $s5, 0x260($sp)
    ctx->pc = 0x3d010cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 21));
    // 0x3d0110: 0x7fb60250  sq          $s6, 0x250($sp)
    ctx->pc = 0x3d0110u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 22));
    // 0x3d0114: 0x7fb70240  sq          $s7, 0x240($sp)
    ctx->pc = 0x3d0114u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 23));
    // 0x3d0118: 0xffbf0220  sd          $ra, 0x220($sp)
    ctx->pc = 0x3d0118u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 544), GPR_U64(ctx, 31));
    // 0x3d011c: 0x8ca40004  lw          $a0, 0x4($a1)
    ctx->pc = 0x3d011cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x3d0120: 0xc0f1eb0  jal         func_3C7AC0
    ctx->pc = 0x3D0120u;
    SET_GPR_U32(ctx, 31, 0x3D0128u);
    ctx->pc = 0x3D0124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0120u;
    // 0x3d0124: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C7AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C7AC0u, 0x3D0120u, 0x3D0128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0128u;
label_3d0128:
    // 0x3d0128: 0x24500008  addiu       $s0, $v0, 0x8
    ctx->pc = 0x3d0128u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x3d012c: 0x27b30200  addiu       $s3, $sp, 0x200
    ctx->pc = 0x3d012cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
    // 0x3d0130: 0x8e14000c  lw          $s4, 0xC($s0)
    ctx->pc = 0x3d0130u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x3d0134: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3d0134u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d0138: 0xc0eafda  jal         func_3ABF68
    ctx->pc = 0x3D0138u;
    SET_GPR_U32(ctx, 31, 0x3D0140u);
    ctx->pc = 0x3D013Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0138u;
    // 0x3d013c: 0x142880  sll         $a1, $s4, 2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABF68u, 0x3D0138u, 0x3D0140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0140u;
label_3d0140:
    // 0x3d0140: 0x1a800035  blez        $s4, . + 4 + (0x35 << 2)
    ctx->pc = 0x3D0140u;
    {
        const bool branch_taken_0x3d0140 = (GPR_S32(ctx, 20) <= 0);
        ctx->pc = 0x3D0144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D0140u;
        // 0x3d0144: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d0140) {
            ctx->pc = 0x3D0218u;
            goto label_3d0218;
        }
    }
    ctx->pc = 0x3D0148u;
    // 0x3d0148: 0x24170003  addiu       $s7, $zero, 0x3
    ctx->pc = 0x3d0148u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3d014c: 0x24160002  addiu       $s6, $zero, 0x2
    ctx->pc = 0x3d014cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3d0150: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x3d0150u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3d0154: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3d0154u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3d0158:
    // 0x3d0158: 0xc116efa  jal         func_45BBE8
    ctx->pc = 0x3D0158u;
    SET_GPR_U32(ctx, 31, 0x3D0160u);
    ctx->pc = 0x3D015Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0158u;
    // 0x3d015c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3D0158u, 0x3D0160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0160u;
label_3d0160:
    // 0x3d0160: 0x118080  sll         $s0, $s1, 2
    ctx->pc = 0x3d0160u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x3d0164: 0x8c470008  lw          $a3, 0x8($v0)
    ctx->pc = 0x3d0164u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x3d0168: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3d0168u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d016c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x3d016cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x3d0170: 0x24050200  addiu       $a1, $zero, 0x200
    ctx->pc = 0x3d0170u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x3d0174: 0xc1170f4  jal         func_45C3D0
    ctx->pc = 0x3D0174u;
    SET_GPR_U32(ctx, 31, 0x3D017Cu);
    ctx->pc = 0x3D0178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0174u;
    // 0x3d0178: 0x24462348  addiu       $a2, $v0, 0x2348 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 9032));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3D0174u, 0x3D017Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D017Cu;
label_3d017c:
    // 0x3d017c: 0x27a60210  addiu       $a2, $sp, 0x210
    ctx->pc = 0x3d017cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 528));
    // 0x3d0180: 0xafbd0210  sw          $sp, 0x210($sp)
    ctx->pc = 0x3d0180u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 528), GPR_U32(ctx, 29));
    // 0x3d0184: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3d0184u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d0188: 0xc0eafe8  jal         func_3ABFA0
    ctx->pc = 0x3D0188u;
    SET_GPR_U32(ctx, 31, 0x3D0190u);
    ctx->pc = 0x3D018Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0188u;
    // 0x3d018c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABFA0u, 0x3D0188u, 0x3D0190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0190u;
label_3d0190:
    // 0x3d0190: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3d0190u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d0194: 0xc116efa  jal         func_45BBE8
    ctx->pc = 0x3D0194u;
    SET_GPR_U32(ctx, 31, 0x3D019Cu);
    ctx->pc = 0x3D0198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0194u;
    // 0x3d0198: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3D0194u, 0x3D019Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D019Cu;
label_3d019c:
    // 0x3d019c: 0x2442000c  addiu       $v0, $v0, 0xC
    ctx->pc = 0x3d019cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x3d01a0: 0x27a60214  addiu       $a2, $sp, 0x214
    ctx->pc = 0x3d01a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 532));
    // 0x3d01a4: 0xafa20214  sw          $v0, 0x214($sp)
    ctx->pc = 0x3d01a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 532), GPR_U32(ctx, 2));
    // 0x3d01a8: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x3d01a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d01ac: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3d01acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d01b0: 0xc0eafe8  jal         func_3ABFA0
    ctx->pc = 0x3D01B0u;
    SET_GPR_U32(ctx, 31, 0x3D01B8u);
    ctx->pc = 0x3D01B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D01B0u;
    // 0x3d01b4: 0x26b50004  addiu       $s5, $s5, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABFA0u, 0x3D01B0u, 0x3D01B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D01B8u;
label_3d01b8:
    // 0x3d01b8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3d01b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d01bc: 0xc116efa  jal         func_45BBE8
    ctx->pc = 0x3D01BCu;
    SET_GPR_U32(ctx, 31, 0x3D01C4u);
    ctx->pc = 0x3D01C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D01BCu;
    // 0x3d01c0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3D01BCu, 0x3D01C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D01C4u;
label_3d01c4:
    // 0x3d01c4: 0x24420030  addiu       $v0, $v0, 0x30
    ctx->pc = 0x3d01c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x3d01c8: 0x27a60218  addiu       $a2, $sp, 0x218
    ctx->pc = 0x3d01c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 536));
    // 0x3d01cc: 0xafa20218  sw          $v0, 0x218($sp)
    ctx->pc = 0x3d01ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 536), GPR_U32(ctx, 2));
    // 0x3d01d0: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x3d01d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d01d4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3d01d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d01d8: 0xc0eafe8  jal         func_3ABFA0
    ctx->pc = 0x3D01D8u;
    SET_GPR_U32(ctx, 31, 0x3D01E0u);
    ctx->pc = 0x3D01DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D01D8u;
    // 0x3d01dc: 0x26d60004  addiu       $s6, $s6, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABFA0u, 0x3D01D8u, 0x3D01E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D01E0u;
label_3d01e0:
    // 0x3d01e0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3d01e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d01e4: 0xc116efa  jal         func_45BBE8
    ctx->pc = 0x3D01E4u;
    SET_GPR_U32(ctx, 31, 0x3D01ECu);
    ctx->pc = 0x3D01E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D01E4u;
    // 0x3d01e8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3D01E4u, 0x3D01ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D01ECu;
label_3d01ec:
    // 0x3d01ec: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x3d01ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x3d01f0: 0x24420054  addiu       $v0, $v0, 0x54
    ctx->pc = 0x3d01f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 84));
    // 0x3d01f4: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x3d01f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d01f8: 0xafa2021c  sw          $v0, 0x21C($sp)
    ctx->pc = 0x3d01f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 540), GPR_U32(ctx, 2));
    // 0x3d01fc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3d01fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d0200: 0x27a6021c  addiu       $a2, $sp, 0x21C
    ctx->pc = 0x3d0200u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 540));
    // 0x3d0204: 0xc0eafe8  jal         func_3ABFA0
    ctx->pc = 0x3D0204u;
    SET_GPR_U32(ctx, 31, 0x3D020Cu);
    ctx->pc = 0x3D0208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0204u;
    // 0x3d0208: 0x26f70004  addiu       $s7, $s7, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABFA0u, 0x3D0204u, 0x3D020Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D020Cu;
label_3d020c:
    // 0x3d020c: 0x234102a  slt         $v0, $s1, $s4
    ctx->pc = 0x3d020cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x3d0210: 0x1440ffd1  bnez        $v0, . + 4 + (-0x2F << 2)
    ctx->pc = 0x3D0210u;
    {
        const bool branch_taken_0x3d0210 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3D0214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D0210u;
        // 0x3d0214: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d0210) {
            ctx->pc = 0x3D0158u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d0158;
        }
    }
    ctx->pc = 0x3D0218u;
label_3d0218:
    // 0x3d0218: 0x8fa30200  lw          $v1, 0x200($sp)
    ctx->pc = 0x3d0218u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x3d021c: 0x3c0102d  daddu       $v0, $fp, $zero
    ctx->pc = 0x3d021cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d0220: 0x7bb002b0  lq          $s0, 0x2B0($sp)
    ctx->pc = 0x3d0220u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 688)));
    // 0x3d0224: 0xafc30000  sw          $v1, 0x0($fp)
    ctx->pc = 0x3d0224u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 3));
    // 0x3d0228: 0x7bb102a0  lq          $s1, 0x2A0($sp)
    ctx->pc = 0x3d0228u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 672)));
    // 0x3d022c: 0x7bb20290  lq          $s2, 0x290($sp)
    ctx->pc = 0x3d022cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 656)));
    // 0x3d0230: 0x7bb30280  lq          $s3, 0x280($sp)
    ctx->pc = 0x3d0230u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 640)));
    // 0x3d0234: 0x7bb40270  lq          $s4, 0x270($sp)
    ctx->pc = 0x3d0234u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x3d0238: 0x7bb50260  lq          $s5, 0x260($sp)
    ctx->pc = 0x3d0238u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x3d023c: 0x7bb60250  lq          $s6, 0x250($sp)
    ctx->pc = 0x3d023cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x3d0240: 0x7bb70240  lq          $s7, 0x240($sp)
    ctx->pc = 0x3d0240u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x3d0244: 0x7bbe0230  lq          $fp, 0x230($sp)
    ctx->pc = 0x3d0244u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x3d0248: 0xdfbf0220  ld          $ra, 0x220($sp)
    ctx->pc = 0x3d0248u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x3d024c: 0x3e00008  jr          $ra
    ctx->pc = 0x3D024Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D0250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D024Cu;
        // 0x3d0250: 0x27bd02c0  addiu       $sp, $sp, 0x2C0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 704));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D024Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D0254u;
    // 0x3d0254: 0x0  nop
    ctx->pc = 0x3d0254u;
    // NOP
}
