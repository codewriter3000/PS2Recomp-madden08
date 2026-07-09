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

// Function: sub_00522748
// Address: 0x522748 - 0x522930
void sub_00522748_0x522748(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00522748_0x522748");
#endif

    switch (ctx->pc) {
        case 0x5227a0u: goto label_5227a0;
        case 0x5227bcu: goto label_5227bc;
        case 0x5227e8u: goto label_5227e8;
        case 0x5227f8u: goto label_5227f8;
        case 0x522814u: goto label_522814;
        case 0x522844u: goto label_522844;
        case 0x522850u: goto label_522850;
        case 0x52287cu: goto label_52287c;
        case 0x5228a4u: goto label_5228a4;
        case 0x5228bcu: goto label_5228bc;
        default: break;
    }

    ctx->pc = 0x522748u;

    // 0x522748: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x522748u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x52274c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x52274cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x522750: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x522750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x522754: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x522754u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x522758: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x522758u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52275c: 0xe7b50068  swc1        $f21, 0x68($sp)
    ctx->pc = 0x52275cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x522760: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x522760u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x522764: 0x8e220094  lw          $v0, 0x94($s1)
    ctx->pc = 0x522764u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 148)));
    // 0x522768: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x522768u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x52276c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x52276Cu;
    {
        const bool branch_taken_0x52276c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x522770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52276Cu;
        // 0x522770: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52276c) {
            ctx->pc = 0x522780u;
            goto label_522780;
        }
    }
    ctx->pc = 0x522774u;
    // 0x522774: 0x8e2400a8  lw          $a0, 0xA8($s1)
    ctx->pc = 0x522774u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 168)));
    // 0x522778: 0x54800016  bnel        $a0, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x522778u;
    {
        const bool branch_taken_0x522778 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x522778) {
            ctx->pc = 0x52277Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x522778u;
            // 0x52277c: 0x8e220098  lw          $v0, 0x98($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 152)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5227D4u;
            goto label_5227d4;
        }
    }
    ctx->pc = 0x522780u;
label_522780:
    // 0x522780: 0x8e2200d0  lw          $v0, 0xD0($s1)
    ctx->pc = 0x522780u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 208)));
    // 0x522784: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x522784u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x522788: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x522788u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x52278c: 0x8e2300d4  lw          $v1, 0xD4($s1)
    ctx->pc = 0x52278cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 212)));
    // 0x522790: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x522790u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x522794: 0x8e2200d8  lw          $v0, 0xD8($s1)
    ctx->pc = 0x522794u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 216)));
    // 0x522798: 0xc148ab6  jal         func_522AD8
    ctx->pc = 0x522798u;
    SET_GPR_U32(ctx, 31, 0x5227A0u);
    ctx->pc = 0x52279Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x522798u;
    // 0x52279c: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522AD8u, 0x522798u, 0x5227A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5227A0u;
label_5227a0:
    // 0x5227a0: 0x5040005c  beql        $v0, $zero, . + 4 + (0x5C << 2)
    ctx->pc = 0x5227A0u;
    {
        const bool branch_taken_0x5227a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5227a0) {
            ctx->pc = 0x5227A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5227A0u;
            // 0x5227a4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x522914u;
            goto label_522914;
        }
    }
    ctx->pc = 0x5227A8u;
    // 0x5227a8: 0x8e220098  lw          $v0, 0x98($s1)
    ctx->pc = 0x5227a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 152)));
    // 0x5227ac: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x5227ACu;
    {
        const bool branch_taken_0x5227ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5227ac) {
            ctx->pc = 0x5227B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5227ACu;
            // 0x5227b0: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5227C4u;
            goto label_5227c4;
        }
    }
    ctx->pc = 0x5227B4u;
    // 0x5227b4: 0xc148acc  jal         func_522B30
    ctx->pc = 0x5227B4u;
    SET_GPR_U32(ctx, 31, 0x5227BCu);
    ctx->pc = 0x5227B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5227B4u;
    // 0x5227b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522B30u, 0x5227B4u, 0x5227BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5227BCu;
label_5227bc:
    // 0x5227bc: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x5227BCu;
    {
        const bool branch_taken_0x5227bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5227C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5227BCu;
        // 0x5227c0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5227bc) {
            ctx->pc = 0x522914u;
            goto label_522914;
        }
    }
    ctx->pc = 0x5227C4u;
label_5227c4:
    // 0x5227c4: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x5227c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x5227c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5227c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5227cc: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x5227CCu;
    {
        const bool branch_taken_0x5227cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5227D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5227CCu;
        // 0x5227d0: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5227cc) {
            ctx->pc = 0x522910u;
            goto label_522910;
        }
    }
    ctx->pc = 0x5227D4u;
label_5227d4:
    // 0x5227d4: 0x5440002e  bnel        $v0, $zero, . + 4 + (0x2E << 2)
    ctx->pc = 0x5227D4u;
    {
        const bool branch_taken_0x5227d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5227d4) {
            ctx->pc = 0x5227D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5227D4u;
            // 0x5227d8: 0x8e2500ac  lw          $a1, 0xAC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 172)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x522890u;
            goto label_522890;
        }
    }
    ctx->pc = 0x5227DCu;
    // 0x5227dc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5227dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5227e0: 0xc148900  jal         func_522400
    ctx->pc = 0x5227E0u;
    SET_GPR_U32(ctx, 31, 0x5227E8u);
    ctx->pc = 0x5227E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5227E0u;
    // 0x5227e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522400u, 0x5227E0u, 0x5227E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5227E8u;
label_5227e8:
    // 0x5227e8: 0x8e2500ac  lw          $a1, 0xAC($s1)
    ctx->pc = 0x5227e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 172)));
    // 0x5227ec: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x5227ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5227f0: 0xc148928  jal         func_5224A0
    ctx->pc = 0x5227F0u;
    SET_GPR_U32(ctx, 31, 0x5227F8u);
    ctx->pc = 0x5227F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5227F0u;
    // 0x5227f4: 0x8e2400a8  lw          $a0, 0xA8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 168)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5224A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5224A0u, 0x5227F0u, 0x5227F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5227F8u;
label_5227f8:
    // 0x5227f8: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x5227f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5227fc: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x5227fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x522800: 0xc7ac0000  lwc1        $f12, 0x0($sp)
    ctx->pc = 0x522800u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x522804: 0xc7ad0004  lwc1        $f13, 0x4($sp)
    ctx->pc = 0x522804u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x522808: 0x460c0b01  sub.s       $f12, $f1, $f12
    ctx->pc = 0x522808u;
    ctx->f[12] = FPU_SUB_S(ctx->f[1], ctx->f[12]);
    // 0x52280c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x52280Cu;
    SET_GPR_U32(ctx, 31, 0x522814u);
    ctx->pc = 0x522810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52280Cu;
    // 0x522810: 0x460d0341  sub.s       $f13, $f0, $f13 (Delay Slot)
    ctx->f[13] = FPU_SUB_S(ctx->f[0], ctx->f[13]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x52280Cu, 0x522814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x522814u;
label_522814:
    // 0x522814: 0xc7b50018  lwc1        $f21, 0x18($sp)
    ctx->pc = 0x522814u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x522818: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x522818u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x52281c: 0x8e2300d8  lw          $v1, 0xD8($s1)
    ctx->pc = 0x52281cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 216)));
    // 0x522820: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x522820u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x522824: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x522824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x522828: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x522828u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x52282c: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x52282cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x522830: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x522830u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x522834: 0x4600ad41  sub.s       $f21, $f21, $f0
    ctx->pc = 0x522834u;
    ctx->f[21] = FPU_SUB_S(ctx->f[21], ctx->f[0]);
    // 0x522838: 0x8e2200d4  lw          $v0, 0xD4($s1)
    ctx->pc = 0x522838u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 212)));
    // 0x52283c: 0xc1f0e06  jal         func_7C3818
    ctx->pc = 0x52283Cu;
    SET_GPR_U32(ctx, 31, 0x522844u);
    ctx->pc = 0x522840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52283Cu;
    // 0x522840: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3818u, 0x52283Cu, 0x522844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x522844u;
label_522844:
    // 0x522844: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x522844u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x522848: 0xc1f0dd2  jal         func_7C3748
    ctx->pc = 0x522848u;
    SET_GPR_U32(ctx, 31, 0x522850u);
    ctx->pc = 0x52284Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x522848u;
    // 0x52284c: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3748u, 0x522848u, 0x522850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x522850u;
label_522850:
    // 0x522850: 0xc7a20014  lwc1        $f2, 0x14($sp)
    ctx->pc = 0x522850u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x522854: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x522854u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x522858: 0xc7a40004  lwc1        $f4, 0x4($sp)
    ctx->pc = 0x522858u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x52285c: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x52285cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x522860: 0xc7a30000  lwc1        $f3, 0x0($sp)
    ctx->pc = 0x522860u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x522864: 0x46041081  sub.s       $f2, $f2, $f4
    ctx->pc = 0x522864u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[4]);
    // 0x522868: 0x46030841  sub.s       $f1, $f1, $f3
    ctx->pc = 0x522868u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x52286c: 0x4602a502  mul.s       $f20, $f20, $f2
    ctx->pc = 0x52286cu;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[2]);
    // 0x522870: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x522870u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x522874: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x522874u;
    SET_GPR_U32(ctx, 31, 0x52287Cu);
    ctx->pc = 0x522878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x522874u;
    // 0x522878: 0x4600a340  add.s       $f13, $f20, $f0 (Delay Slot)
    ctx->f[13] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x522874u, 0x52287Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52287Cu;
label_52287c:
    // 0x52287c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x52287cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x522880: 0x8e2300d0  lw          $v1, 0xD0($s1)
    ctx->pc = 0x522880u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 208)));
    // 0x522884: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x522884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x522888: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x522888u;
    {
        const bool branch_taken_0x522888 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52288Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x522888u;
        // 0x52288c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x522888) {
            ctx->pc = 0x5228FCu;
            goto label_5228fc;
        }
    }
    ctx->pc = 0x522890u;
label_522890:
    // 0x522890: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x522890u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x522894: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x522894u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x522898: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x522898u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x52289c: 0xc1489b8  jal         func_5226E0
    ctx->pc = 0x52289Cu;
    SET_GPR_U32(ctx, 31, 0x5228A4u);
    ctx->pc = 0x5228A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52289Cu;
    // 0x5228a0: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5226E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5226E0u, 0x52289Cu, 0x5228A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5228A4u;
label_5228a4:
    // 0x5228a4: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x5228a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5228a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5228a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5228ac: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x5228acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x5228b0: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x5228b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x5228b4: 0xc148ab6  jal         func_522AD8
    ctx->pc = 0x5228B4u;
    SET_GPR_U32(ctx, 31, 0x5228BCu);
    ctx->pc = 0x5228B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5228B4u;
    // 0x5228b8: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522AD8u, 0x5228B4u, 0x5228BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5228BCu;
label_5228bc:
    // 0x5228bc: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5228BCu;
    {
        const bool branch_taken_0x5228bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5228C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5228BCu;
        // 0x5228c0: 0x8e2300d0  lw          $v1, 0xD0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5228bc) {
            ctx->pc = 0x5228E0u;
            goto label_5228e0;
        }
    }
    ctx->pc = 0x5228C4u;
    // 0x5228c4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x5228c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5228c8: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x5228c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x5228cc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5228ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5228d0: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x5228d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x5228d4: 0x8e2300d4  lw          $v1, 0xD4($s1)
    ctx->pc = 0x5228d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 212)));
    // 0x5228d8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5228D8u;
    {
        const bool branch_taken_0x5228d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5228DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5228D8u;
        // 0x5228dc: 0x832023  subu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5228d8) {
            ctx->pc = 0x5228F8u;
            goto label_5228f8;
        }
    }
    ctx->pc = 0x5228E0u;
label_5228e0:
    // 0x5228e0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x5228e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5228e4: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x5228e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x5228e8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5228e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5228ec: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x5228ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x5228f0: 0x8e2300d4  lw          $v1, 0xD4($s1)
    ctx->pc = 0x5228f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 212)));
    // 0x5228f4: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x5228f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_5228f8:
    // 0x5228f8: 0xae040004  sw          $a0, 0x4($s0)
    ctx->pc = 0x5228f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
label_5228fc:
    // 0x5228fc: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x5228fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x522900: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x522900u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x522904: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x522904u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x522908: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x522908u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x52290c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x52290cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_522910:
    // 0x522910: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x522910u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_522914:
    // 0x522914: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x522914u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x522918: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x522918u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x52291c: 0xc7b50068  lwc1        $f21, 0x68($sp)
    ctx->pc = 0x52291cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x522920: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x522920u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x522924: 0x3e00008  jr          $ra
    ctx->pc = 0x522924u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x522928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x522924u;
        // 0x522928: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x522924u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52292Cu;
    // 0x52292c: 0x0  nop
    ctx->pc = 0x52292cu;
    // NOP
}
