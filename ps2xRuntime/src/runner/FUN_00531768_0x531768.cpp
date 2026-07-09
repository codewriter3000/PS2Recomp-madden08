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

// Function: FUN_00531768
// Address: 0x531768 - 0x531b70
void FUN_00531768_0x531768(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00531768_0x531768");
#endif

    switch (ctx->pc) {
        case 0x5317a4u: goto label_5317a4;
        case 0x5317d4u: goto label_5317d4;
        case 0x5317f0u: goto label_5317f0;
        case 0x531810u: goto label_531810;
        case 0x531818u: goto label_531818;
        case 0x531820u: goto label_531820;
        case 0x531828u: goto label_531828;
        case 0x531834u: goto label_531834;
        case 0x531844u: goto label_531844;
        case 0x531858u: goto label_531858;
        case 0x531874u: goto label_531874;
        case 0x5318a0u: goto label_5318a0;
        case 0x531930u: goto label_531930;
        case 0x5319b0u: goto label_5319b0;
        case 0x5319b8u: goto label_5319b8;
        case 0x5319c0u: goto label_5319c0;
        case 0x531a50u: goto label_531a50;
        case 0x531a88u: goto label_531a88;
        case 0x531ac8u: goto label_531ac8;
        case 0x531b0cu: goto label_531b0c;
        case 0x531b44u: goto label_531b44;
        default: break;
    }

    ctx->pc = 0x531768u;

    // 0x531768: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x531768u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x53176c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x53176cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x531770: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x531770u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x531774: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x531774u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x531778: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x531778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x53177c: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x53177cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x531780: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x531780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x531784: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x531784u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x531788: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x531788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x53178c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x53178cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x531790: 0xe7b50098  swc1        $f21, 0x98($sp)
    ctx->pc = 0x531790u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
    // 0x531794: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x531794u;
    {
        const bool branch_taken_0x531794 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x531798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x531794u;
        // 0x531798: 0xe7b40090  swc1        $f20, 0x90($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x531794) {
            ctx->pc = 0x5317ACu;
            goto label_5317ac;
        }
    }
    ctx->pc = 0x53179Cu;
    // 0x53179c: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x53179Cu;
    SET_GPR_U32(ctx, 31, 0x5317A4u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x53179Cu, 0x5317A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5317A4u;
label_5317a4:
    // 0x5317a4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5317A4u;
    {
        const bool branch_taken_0x5317a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5317A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5317A4u;
        // 0x5317a8: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5317a4) {
            ctx->pc = 0x5317B4u;
            goto label_5317b4;
        }
    }
    ctx->pc = 0x5317ACu;
label_5317ac:
    // 0x5317ac: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5317acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5317b0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5317b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5317b4:
    // 0x5317b4: 0x1440002c  bnez        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x5317B4u;
    {
        const bool branch_taken_0x5317b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5317B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5317B4u;
        // 0x5317b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5317b4) {
            ctx->pc = 0x531868u;
            goto label_531868;
        }
    }
    ctx->pc = 0x5317BCu;
    // 0x5317bc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5317bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5317c0: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x5317c0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E088u));
    // 0x5317c4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5317C4u;
    {
        const bool branch_taken_0x5317c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5317C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5317C4u;
        // 0x5317c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5317c4) {
            ctx->pc = 0x5317DCu;
            goto label_5317dc;
        }
    }
    ctx->pc = 0x5317CCu;
    // 0x5317cc: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x5317CCu;
    SET_GPR_U32(ctx, 31, 0x5317D4u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x5317CCu, 0x5317D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5317D4u;
label_5317d4:
    // 0x5317d4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5317D4u;
    {
        const bool branch_taken_0x5317d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5317D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5317D4u;
        // 0x5317d8: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5317d4) {
            ctx->pc = 0x5317E0u;
            goto label_5317e0;
        }
    }
    ctx->pc = 0x5317DCu;
label_5317dc:
    // 0x5317dc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5317dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5317e0:
    // 0x5317e0: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x5317E0u;
    {
        const bool branch_taken_0x5317e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5317E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5317E0u;
        // 0x5317e4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5317e0) {
            ctx->pc = 0x531868u;
            goto label_531868;
        }
    }
    ctx->pc = 0x5317E8u;
    // 0x5317e8: 0xc14e914  jal         func_53A450
    ctx->pc = 0x5317E8u;
    SET_GPR_U32(ctx, 31, 0x5317F0u);
    ctx->pc = 0x53A450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A450u, 0x5317E8u, 0x5317F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5317F0u;
label_5317f0:
    // 0x5317f0: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x5317F0u;
    {
        const bool branch_taken_0x5317f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5317F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5317F0u;
        // 0x5317f4: 0x3c030092  lui         $v1, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5317f0) {
            ctx->pc = 0x531864u;
            goto label_531864;
        }
    }
    ctx->pc = 0x5317F8u;
    // 0x5317f8: 0x9062bca8  lbu         $v0, -0x4358($v1)
    ctx->pc = 0x5317f8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4294950056)));
    // 0x5317fc: 0x2c420007  sltiu       $v0, $v0, 0x7
    ctx->pc = 0x5317fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x531800: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x531800u;
    {
        const bool branch_taken_0x531800 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x531804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x531800u;
        // 0x531804: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x531800) {
            ctx->pc = 0x531868u;
            goto label_531868;
        }
    }
    ctx->pc = 0x531808u;
    // 0x531808: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x531808u;
    SET_GPR_U32(ctx, 31, 0x531810u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x531808u, 0x531810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x531810u;
label_531810:
    // 0x531810: 0xc14e90c  jal         func_53A430
    ctx->pc = 0x531810u;
    SET_GPR_U32(ctx, 31, 0x531818u);
    ctx->pc = 0x531814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x531810u;
    // 0x531814: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A430u, 0x531810u, 0x531818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x531818u;
label_531818:
    // 0x531818: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x531818u;
    SET_GPR_U32(ctx, 31, 0x531820u);
    ctx->pc = 0x53181Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x531818u;
    // 0x53181c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x531818u, 0x531820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x531820u;
label_531820:
    // 0x531820: 0xc14e90c  jal         func_53A430
    ctx->pc = 0x531820u;
    SET_GPR_U32(ctx, 31, 0x531828u);
    ctx->pc = 0x531824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x531820u;
    // 0x531824: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A430u, 0x531820u, 0x531828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x531828u;
label_531828:
    // 0x531828: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x531828u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53182c: 0xc14c5ca  jal         func_531728
    ctx->pc = 0x53182Cu;
    SET_GPR_U32(ctx, 31, 0x531834u);
    ctx->pc = 0x531830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53182Cu;
    // 0x531830: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x531728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x531728u, 0x53182Cu, 0x531834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x531834u;
label_531834:
    // 0x531834: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x531834u;
    {
        const bool branch_taken_0x531834 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x531838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x531834u;
        // 0x531838: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x531834) {
            ctx->pc = 0x531868u;
            goto label_531868;
        }
    }
    ctx->pc = 0x53183Cu;
    // 0x53183c: 0xc14c5ca  jal         func_531728
    ctx->pc = 0x53183Cu;
    SET_GPR_U32(ctx, 31, 0x531844u);
    ctx->pc = 0x531840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53183Cu;
    // 0x531840: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x531728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x531728u, 0x53183Cu, 0x531844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x531844u;
label_531844:
    // 0x531844: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x531844u;
    {
        const bool branch_taken_0x531844 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x531848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x531844u;
        // 0x531848: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x531844) {
            ctx->pc = 0x531868u;
            goto label_531868;
        }
    }
    ctx->pc = 0x53184Cu;
    // 0x53184c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x53184cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x531850: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x531850u;
    SET_GPR_U32(ctx, 31, 0x531858u);
    ctx->pc = 0x531854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x531850u;
    // 0x531854: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x531850u, 0x531858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x531858u;
label_531858:
    // 0x531858: 0x222800a  movz        $s0, $s1, $v0
    ctx->pc = 0x531858u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 17));
    // 0x53185c: 0x100000b9  b           . + 4 + (0xB9 << 2)
    ctx->pc = 0x53185Cu;
    {
        const bool branch_taken_0x53185c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x531860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53185Cu;
        // 0x531860: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53185c) {
            ctx->pc = 0x531B44u;
            goto label_531b44;
        }
    }
    ctx->pc = 0x531864u;
label_531864:
    // 0x531864: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x531864u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_531868:
    // 0x531868: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x531868u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x53186c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x53186Cu;
    SET_GPR_U32(ctx, 31, 0x531874u);
    ctx->pc = 0x531870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53186Cu;
    // 0x531870: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x53186Cu, 0x531874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x531874u;
label_531874:
    // 0x531874: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x531874u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x531878: 0x8c425ad0  lw          $v0, 0x5AD0($v0)
    ctx->pc = 0x531878u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x905AD0u));
    // 0x53187c: 0x240c0018  addiu       $t4, $zero, 0x18
    ctx->pc = 0x53187cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x531880: 0x240bffff  addiu       $t3, $zero, -0x1
    ctx->pc = 0x531880u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x531884: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x531884u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x531888: 0x3c0900ff  lui         $t1, 0xFF
    ctx->pc = 0x531888u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)255 << 16));
    // 0x53188c: 0x2408000b  addiu       $t0, $zero, 0xB
    ctx->pc = 0x53188cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x531890: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x531890u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x531894: 0x24471d10  addiu       $a3, $v0, 0x1D10
    ctx->pc = 0x531894u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 7440));
    // 0x531898: 0x24461cfc  addiu       $a2, $v0, 0x1CFC
    ctx->pc = 0x531898u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 7420));
    // 0x53189c: 0xac2018  mult        $a0, $a1, $t4
    ctx->pc = 0x53189cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_5318a0:
    // 0x5318a0: 0xc41021  addu        $v0, $a2, $a0
    ctx->pc = 0x5318a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x5318a4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5318a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5318a8: 0x106b0013  beq         $v1, $t3, . + 4 + (0x13 << 2)
    ctx->pc = 0x5318A8u;
    {
        const bool branch_taken_0x5318a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 11));
        ctx->pc = 0x5318ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5318A8u;
        // 0x5318ac: 0xe41021  addu        $v0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5318a8) {
            ctx->pc = 0x5318F8u;
            goto label_5318f8;
        }
    }
    ctx->pc = 0x5318B0u;
    // 0x5318b0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x5318b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5318b4: 0x50400011  beql        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x5318B4u;
    {
        const bool branch_taken_0x5318b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5318b4) {
            ctx->pc = 0x5318B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5318B4u;
            // 0x5318b8: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5318FCu;
            goto label_5318fc;
        }
    }
    ctx->pc = 0x5318BCu;
    // 0x5318bc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5318bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5318c0: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x5318c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x5318c4: 0x144a000d  bne         $v0, $t2, . + 4 + (0xD << 2)
    ctx->pc = 0x5318C4u;
    {
        const bool branch_taken_0x5318c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 10));
        ctx->pc = 0x5318C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5318C4u;
        // 0x5318c8: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5318c4) {
            ctx->pc = 0x5318FCu;
            goto label_5318fc;
        }
    }
    ctx->pc = 0x5318CCu;
    // 0x5318cc: 0x31202  srl         $v0, $v1, 8
    ctx->pc = 0x5318ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x5318d0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5318d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5318d4: 0x691824  and         $v1, $v1, $t1
    ctx->pc = 0x5318d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 9));
    // 0x5318d8: 0x481018  mult        $v0, $v0, $t0
    ctx->pc = 0x5318d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5318dc: 0x31c02  srl         $v1, $v1, 16
    ctx->pc = 0x5318dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 16));
    // 0x5318e0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5318e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5318e4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x5318e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x5318e8: 0x3a32021  addu        $a0, $sp, $v1
    ctx->pc = 0x5318e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 3)));
    // 0x5318ec: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x5318ecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5318f0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5318f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5318f4: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x5318f4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
label_5318f8:
    // 0x5318f8: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x5318f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_5318fc:
    // 0x5318fc: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x5318fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x531900: 0x2ca3001e  sltiu       $v1, $a1, 0x1E
    ctx->pc = 0x531900u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)30) ? 1 : 0);
    // 0x531904: 0x1460ffe6  bnez        $v1, . + 4 + (-0x1A << 2)
    ctx->pc = 0x531904u;
    {
        const bool branch_taken_0x531904 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x531908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x531904u;
        // 0x531908: 0xac2018  mult        $a0, $a1, $t4 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x531904) {
            ctx->pc = 0x5318A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5318a0;
        }
    }
    ctx->pc = 0x53190Cu;
    // 0x53190c: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x53190cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x531910: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x531910u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x531914: 0x244abc88  addiu       $t2, $v0, -0x4378
    ctx->pc = 0x531914u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950024));
    // 0x531918: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x531918u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x53191c: 0x3c0800ff  lui         $t0, 0xFF
    ctx->pc = 0x53191cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)255 << 16));
    // 0x531920: 0x2407000b  addiu       $a3, $zero, 0xB
    ctx->pc = 0x531920u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x531924: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x531924u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x531928: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x531928u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x53192c: 0x0  nop
    ctx->pc = 0x53192cu;
    // NOP
label_531930:
    // 0x531930: 0x4a1021  addu        $v0, $v0, $t2
    ctx->pc = 0x531930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x531934: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x531934u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x531938: 0x5040000f  beql        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x531938u;
    {
        const bool branch_taken_0x531938 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x531938) {
            ctx->pc = 0x53193Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x531938u;
            // 0x53193c: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x531978u;
            goto label_531978;
        }
    }
    ctx->pc = 0x531940u;
    // 0x531940: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x531940u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x531944: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x531944u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x531948: 0x1449000b  bne         $v0, $t1, . + 4 + (0xB << 2)
    ctx->pc = 0x531948u;
    {
        const bool branch_taken_0x531948 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 9));
        ctx->pc = 0x53194Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x531948u;
        // 0x53194c: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x531948) {
            ctx->pc = 0x531978u;
            goto label_531978;
        }
    }
    ctx->pc = 0x531950u;
    // 0x531950: 0x41a02  srl         $v1, $a0, 8
    ctx->pc = 0x531950u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 8));
    // 0x531954: 0x881024  and         $v0, $a0, $t0
    ctx->pc = 0x531954u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 8));
    // 0x531958: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x531958u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x53195c: 0x21402  srl         $v0, $v0, 16
    ctx->pc = 0x53195cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x531960: 0x671818  mult        $v1, $v1, $a3
    ctx->pc = 0x531960u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x531964: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x531964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x531968: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x531968u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x53196c: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x53196cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x531970: 0xa0660000  sb          $a2, 0x0($v1)
    ctx->pc = 0x531970u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x531974: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x531974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_531978:
    // 0x531978: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x531978u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x53197c: 0x2ca30008  sltiu       $v1, $a1, 0x8
    ctx->pc = 0x53197cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x531980: 0x1460ffeb  bnez        $v1, . + 4 + (-0x15 << 2)
    ctx->pc = 0x531980u;
    {
        const bool branch_taken_0x531980 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x531984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x531980u;
        // 0x531984: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x531980) {
            ctx->pc = 0x531930u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_531930;
        }
    }
    ctx->pc = 0x531988u;
    // 0x531988: 0x3c014274  lui         $at, 0x4274
    ctx->pc = 0x531988u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17012 << 16));
    // 0x53198c: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x53198cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x531990: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x531990u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x531994: 0x3c0141fd  lui         $at, 0x41FD
    ctx->pc = 0x531994u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16893 << 16));
    // 0x531998: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x531998u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x53199c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x53199cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5319a0: 0x2413000b  addiu       $s3, $zero, 0xB
    ctx->pc = 0x5319a0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5319a4: 0x2415fffd  addiu       $s5, $zero, -0x3
    ctx->pc = 0x5319a4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x5319a8: 0x2414fffe  addiu       $s4, $zero, -0x2
    ctx->pc = 0x5319a8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x5319ac: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5319acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5319b0:
    // 0x5319b0: 0x26320001  addiu       $s2, $s1, 0x1
    ctx->pc = 0x5319b0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x5319b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5319b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5319b8:
    // 0x5319b8: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5319B8u;
    SET_GPR_U32(ctx, 31, 0x5319C0u);
    ctx->pc = 0x5319BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5319B8u;
    // 0x5319bc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5319B8u, 0x5319C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5319C0u;
label_5319c0:
    // 0x5319c0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5319c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5319c4: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x5319c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x5319c8: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x5319c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x5319cc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5319ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5319d0: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x5319D0u;
    {
        const bool branch_taken_0x5319d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5319d0) {
            ctx->pc = 0x5319D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5319D0u;
            // 0x5319d4: 0xc48001b4  lwc1        $f0, 0x1B4($a0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5319ECu;
            goto label_5319ec;
        }
    }
    ctx->pc = 0x5319D8u;
    // 0x5319d8: 0x2131818  mult        $v1, $s0, $s3
    ctx->pc = 0x5319d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5319dc: 0x711021  addu        $v0, $v1, $s1
    ctx->pc = 0x5319dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x5319e0: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x5319e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x5319e4: 0xa0750000  sb          $s5, 0x0($v1)
    ctx->pc = 0x5319e4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 21));
    // 0x5319e8: 0xc48001b4  lwc1        $f0, 0x1B4($a0)
    ctx->pc = 0x5319e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_5319ec:
    // 0x5319ec: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5319ecu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5319f0: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x5319f0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5319f4: 0x0  nop
    ctx->pc = 0x5319f4u;
    // NOP
    // 0x5319f8: 0x45010007  bc1t        . + 4 + (0x7 << 2)
    ctx->pc = 0x5319F8u;
    {
        const bool branch_taken_0x5319f8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5319FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5319F8u;
        // 0x5319fc: 0x2131818  mult        $v1, $s0, $s3 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5319f8) {
            ctx->pc = 0x531A18u;
            goto label_531a18;
        }
    }
    ctx->pc = 0x531A00u;
    // 0x531a00: 0xc48001b0  lwc1        $f0, 0x1B0($a0)
    ctx->pc = 0x531a00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x531a04: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x531a04u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x531a08: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x531a08u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x531a0c: 0x0  nop
    ctx->pc = 0x531a0cu;
    // NOP
    // 0x531a10: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x531A10u;
    {
        const bool branch_taken_0x531a10 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x531A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x531A10u;
        // 0x531a14: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x531a10) {
            ctx->pc = 0x531A28u;
            goto label_531a28;
        }
    }
    ctx->pc = 0x531A18u;
label_531a18:
    // 0x531a18: 0x711021  addu        $v0, $v1, $s1
    ctx->pc = 0x531a18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x531a1c: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x531a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x531a20: 0xa0740000  sb          $s4, 0x0($v1)
    ctx->pc = 0x531a20u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 20));
    // 0x531a24: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x531a24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_531a28:
    // 0x531a28: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x531a28u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x531a2c: 0x2e030002  sltiu       $v1, $s0, 0x2
    ctx->pc = 0x531a2cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x531a30: 0x1460ffe1  bnez        $v1, . + 4 + (-0x1F << 2)
    ctx->pc = 0x531A30u;
    {
        const bool branch_taken_0x531a30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x531A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x531A30u;
        // 0x531a34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x531a30) {
            ctx->pc = 0x5319B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5319b8;
        }
    }
    ctx->pc = 0x531A38u;
    // 0x531a38: 0x325100ff  andi        $s1, $s2, 0xFF
    ctx->pc = 0x531a38u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x531a3c: 0x2e22000b  sltiu       $v0, $s1, 0xB
    ctx->pc = 0x531a3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x531a40: 0x5440ffdb  bnel        $v0, $zero, . + 4 + (-0x25 << 2)
    ctx->pc = 0x531A40u;
    {
        const bool branch_taken_0x531a40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x531a40) {
            ctx->pc = 0x531A44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x531A40u;
            // 0x531a44: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5319B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5319b0;
        }
    }
    ctx->pc = 0x531A48u;
    // 0x531a48: 0xc1702ce  jal         func_5C0B38
    ctx->pc = 0x531A48u;
    SET_GPR_U32(ctx, 31, 0x531A50u);
    ctx->pc = 0x5C0B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C0B38u, 0x531A48u, 0x531A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x531A50u;
label_531a50:
    // 0x531a50: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x531A50u;
    {
        const bool branch_taken_0x531a50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x531A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x531A50u;
        // 0x531a54: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x531a50) {
            ctx->pc = 0x531A78u;
            goto label_531a78;
        }
    }
    ctx->pc = 0x531A58u;
    // 0x531a58: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x531a58u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x531a5c: 0x90420002  lbu         $v0, 0x2($v0)
    ctx->pc = 0x531a5cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x531a60: 0x2405fffc  addiu       $a1, $zero, -0x4
    ctx->pc = 0x531a60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x531a64: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x531a64u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x531a68: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x531a68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x531a6c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x531a6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x531a70: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x531a70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x531a74: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x531a74u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
label_531a78:
    // 0x531a78: 0x2407fffb  addiu       $a3, $zero, -0x5
    ctx->pc = 0x531a78u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x531a7c: 0x241100ff  addiu       $s1, $zero, 0xFF
    ctx->pc = 0x531a7cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x531a80: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x531a80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x531a84: 0x3a41021  addu        $v0, $sp, $a0
    ctx->pc = 0x531a84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
label_531a88:
    // 0x531a88: 0x80420000  lb          $v0, 0x0($v0)
    ctx->pc = 0x531a88u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x531a8c: 0xe2182a  slt         $v1, $a3, $v0
    ctx->pc = 0x531a8cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x531a90: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x531A90u;
    {
        const bool branch_taken_0x531a90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x531a90) {
            ctx->pc = 0x531A94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x531A90u;
            // 0x531a94: 0x24820001  addiu       $v0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x531AA4u;
            goto label_531aa4;
        }
    }
    ctx->pc = 0x531A98u;
    // 0x531a98: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x531a98u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x531a9c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x531a9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x531aa0: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x531aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_531aa4:
    // 0x531aa4: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x531aa4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x531aa8: 0x2c83000b  sltiu       $v1, $a0, 0xB
    ctx->pc = 0x531aa8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x531aac: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x531AACu;
    {
        const bool branch_taken_0x531aac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x531AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x531AACu;
        // 0x531ab0: 0x3a41021  addu        $v0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x531aac) {
            ctx->pc = 0x531A88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_531a88;
        }
    }
    ctx->pc = 0x531AB4u;
    // 0x531ab4: 0x2406fffb  addiu       $a2, $zero, -0x5
    ctx->pc = 0x531ab4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x531ab8: 0x241000ff  addiu       $s0, $zero, 0xFF
    ctx->pc = 0x531ab8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x531abc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x531abcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x531ac0: 0x2485000b  addiu       $a1, $a0, 0xB
    ctx->pc = 0x531ac0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 11));
    // 0x531ac4: 0x0  nop
    ctx->pc = 0x531ac4u;
    // NOP
label_531ac8:
    // 0x531ac8: 0x3a51021  addu        $v0, $sp, $a1
    ctx->pc = 0x531ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 5)));
    // 0x531acc: 0x80420000  lb          $v0, 0x0($v0)
    ctx->pc = 0x531accu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x531ad0: 0xc2182a  slt         $v1, $a2, $v0
    ctx->pc = 0x531ad0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x531ad4: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x531AD4u;
    {
        const bool branch_taken_0x531ad4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x531ad4) {
            ctx->pc = 0x531AD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x531AD4u;
            // 0x531ad8: 0x24820001  addiu       $v0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x531AE8u;
            goto label_531ae8;
        }
    }
    ctx->pc = 0x531ADCu;
    // 0x531adc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x531adcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x531ae0: 0x30b000ff  andi        $s0, $a1, 0xFF
    ctx->pc = 0x531ae0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x531ae4: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x531ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_531ae8:
    // 0x531ae8: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x531ae8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x531aec: 0x2c83000b  sltiu       $v1, $a0, 0xB
    ctx->pc = 0x531aecu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x531af0: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x531AF0u;
    {
        const bool branch_taken_0x531af0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x531AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x531AF0u;
        // 0x531af4: 0x2485000b  addiu       $a1, $a0, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x531af0) {
            ctx->pc = 0x531AC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_531ac8;
        }
    }
    ctx->pc = 0x531AF8u;
    // 0x531af8: 0x14e60007  bne         $a3, $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x531AF8u;
    {
        const bool branch_taken_0x531af8 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 6));
        ctx->pc = 0x531AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x531AF8u;
        // 0x531afc: 0xc7102a  slt         $v0, $a2, $a3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x531af8) {
            ctx->pc = 0x531B18u;
            goto label_531b18;
        }
    }
    ctx->pc = 0x531B00u;
    // 0x531b00: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x531b00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x531b04: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x531B04u;
    SET_GPR_U32(ctx, 31, 0x531B0Cu);
    ctx->pc = 0x531B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x531B04u;
    // 0x531b08: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x531B04u, 0x531B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x531B0Cu;
label_531b0c:
    // 0x531b0c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x531b0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x531b10: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x531B10u;
    {
        const bool branch_taken_0x531b10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x531B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x531B10u;
        // 0x531b14: 0x202200b  movn        $a0, $s0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x531b10) {
            ctx->pc = 0x531B20u;
            goto label_531b20;
        }
    }
    ctx->pc = 0x531B18u;
label_531b18:
    // 0x531b18: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x531b18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x531b1c: 0x202200a  movz        $a0, $s0, $v0
    ctx->pc = 0x531b1cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 16));
label_531b20:
    // 0x531b20: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x531b20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x531b24: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x531b24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x531b28: 0x82001b  divu        $zero, $a0, $v0
    ctx->pc = 0x531b28u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x531b2c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x531B2Cu;
    {
        const bool branch_taken_0x531b2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x531b2c) {
            ctx->pc = 0x531B30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x531B2Cu;
            // 0x531b30: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x531B34u;
            goto label_531b34;
        }
    }
    ctx->pc = 0x531B34u;
label_531b34:
    // 0x531b34: 0x2012  mflo        $a0
    ctx->pc = 0x531b34u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x531b38: 0x2810  mfhi        $a1
    ctx->pc = 0x531b38u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x531b3c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x531B3Cu;
    SET_GPR_U32(ctx, 31, 0x531B44u);
    ctx->pc = 0x531B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x531B3Cu;
    // 0x531b40: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x531B3Cu, 0x531B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x531B44u;
label_531b44:
    // 0x531b44: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x531b44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x531b48: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x531b48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x531b4c: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x531b4cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x531b50: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x531b50u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x531b54: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x531b54u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x531b58: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x531b58u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x531b5c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x531b5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x531b60: 0xc7b50098  lwc1        $f21, 0x98($sp)
    ctx->pc = 0x531b60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x531b64: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x531b64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x531b68: 0x3e00008  jr          $ra
    ctx->pc = 0x531B68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x531B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x531B68u;
        // 0x531b6c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x531B68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x531B70u;
}
