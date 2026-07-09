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

// Function: sub_00191678
// Address: 0x191678 - 0x191818
void sub_00191678_0x191678(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00191678_0x191678");
#endif

    switch (ctx->pc) {
        case 0x19174cu: goto label_19174c;
        case 0x191760u: goto label_191760;
        case 0x191778u: goto label_191778;
        case 0x191798u: goto label_191798;
        case 0x1917b4u: goto label_1917b4;
        case 0x1917d4u: goto label_1917d4;
        case 0x1917dcu: goto label_1917dc;
        case 0x1917f8u: goto label_1917f8;
        default: break;
    }

    ctx->pc = 0x191678u;

    // 0x191678: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x191678u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x19167c: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x19167cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x191680: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x191680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x191684: 0xafa30024  sw          $v1, 0x24($sp)
    ctx->pc = 0x191684u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
    // 0x191688: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x191688u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19168c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x19168cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x191690: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x191690u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x191694: 0x8f82d6c8  lw          $v0, -0x2938($gp)
    ctx->pc = 0x191694u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956744)));
    // 0x191698: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x191698u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x19169c: 0x10830030  beq         $a0, $v1, . + 4 + (0x30 << 2)
    ctx->pc = 0x19169Cu;
    {
        const bool branch_taken_0x19169c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x1916A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19169Cu;
        // 0x1916a0: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19169c) {
            ctx->pc = 0x191760u;
            goto label_191760;
        }
    }
    ctx->pc = 0x1916A4u;
    // 0x1916a4: 0x2c820065  sltiu       $v0, $a0, 0x65
    ctx->pc = 0x1916a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)101) ? 1 : 0);
    // 0x1916a8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1916A8u;
    {
        const bool branch_taken_0x1916a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1916ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1916A8u;
        // 0x1916ac: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1916a8) {
            ctx->pc = 0x1916D8u;
            goto label_1916d8;
        }
    }
    ctx->pc = 0x1916B0u;
    // 0x1916b0: 0x1082001e  beq         $a0, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x1916B0u;
    {
        const bool branch_taken_0x1916b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x1916B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1916B0u;
        // 0x1916b4: 0x2c82001a  sltiu       $v0, $a0, 0x1A (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1916b0) {
            ctx->pc = 0x19172Cu;
            goto label_19172c;
        }
    }
    ctx->pc = 0x1916B8u;
    // 0x1916b8: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x1916B8u;
    {
        const bool branch_taken_0x1916b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1916BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1916B8u;
        // 0x1916bc: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1916b8) {
            ctx->pc = 0x191764u;
            goto label_191764;
        }
    }
    ctx->pc = 0x1916C0u;
    // 0x1916c0: 0x10800018  beqz        $a0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1916C0u;
    {
        const bool branch_taken_0x1916c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1916C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1916C0u;
        // 0x1916c4: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1916c0) {
            ctx->pc = 0x191724u;
            goto label_191724;
        }
    }
    ctx->pc = 0x1916C8u;
    // 0x1916c8: 0x10820018  beq         $a0, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1916C8u;
    {
        const bool branch_taken_0x1916c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x1916CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1916C8u;
        // 0x1916cc: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1916c8) {
            ctx->pc = 0x19172Cu;
            goto label_19172c;
        }
    }
    ctx->pc = 0x1916D0u;
    // 0x1916d0: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x1916D0u;
    {
        const bool branch_taken_0x1916d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1916D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1916D0u;
        // 0x1916d4: 0x2c420003  sltiu       $v0, $v0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1916d0) {
            ctx->pc = 0x191768u;
            goto label_191768;
        }
    }
    ctx->pc = 0x1916D8u;
label_1916d8:
    // 0x1916d8: 0x240200af  addiu       $v0, $zero, 0xAF
    ctx->pc = 0x1916d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 175));
    // 0x1916dc: 0x1082001d  beq         $a0, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1916DCu;
    {
        const bool branch_taken_0x1916dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x1916E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1916DCu;
        // 0x1916e0: 0x2c8200b0  sltiu       $v0, $a0, 0xB0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)176) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1916dc) {
            ctx->pc = 0x191754u;
            goto label_191754;
        }
    }
    ctx->pc = 0x1916E4u;
    // 0x1916e4: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x1916E4u;
    {
        const bool branch_taken_0x1916e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1916E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1916E4u;
        // 0x1916e8: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1916e4) {
            ctx->pc = 0x191764u;
            goto label_191764;
        }
    }
    ctx->pc = 0x1916ECu;
    // 0x1916ec: 0x240200cd  addiu       $v0, $zero, 0xCD
    ctx->pc = 0x1916ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 205));
    // 0x1916f0: 0x10820018  beq         $a0, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1916F0u;
    {
        const bool branch_taken_0x1916f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x1916F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1916F0u;
        // 0x1916f4: 0x2c8200ce  sltiu       $v0, $a0, 0xCE (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)206) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1916f0) {
            ctx->pc = 0x191754u;
            goto label_191754;
        }
    }
    ctx->pc = 0x1916F8u;
    // 0x1916f8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1916F8u;
    {
        const bool branch_taken_0x1916f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1916FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1916F8u;
        // 0x1916fc: 0x240200c8  addiu       $v0, $zero, 0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1916f8) {
            ctx->pc = 0x191710u;
            goto label_191710;
        }
    }
    ctx->pc = 0x191700u;
    // 0x191700: 0x10820014  beq         $a0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x191700u;
    {
        const bool branch_taken_0x191700 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x191704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191700u;
        // 0x191704: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191700) {
            ctx->pc = 0x191754u;
            goto label_191754;
        }
    }
    ctx->pc = 0x191708u;
    // 0x191708: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x191708u;
    {
        const bool branch_taken_0x191708 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19170Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191708u;
        // 0x19170c: 0x2c420003  sltiu       $v0, $v0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x191708) {
            ctx->pc = 0x191768u;
            goto label_191768;
        }
    }
    ctx->pc = 0x191710u;
label_191710:
    // 0x191710: 0x240200d3  addiu       $v0, $zero, 0xD3
    ctx->pc = 0x191710u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 211));
    // 0x191714: 0x1082000f  beq         $a0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x191714u;
    {
        const bool branch_taken_0x191714 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x191718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191714u;
        // 0x191718: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191714) {
            ctx->pc = 0x191754u;
            goto label_191754;
        }
    }
    ctx->pc = 0x19171Cu;
    // 0x19171c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x19171Cu;
    {
        const bool branch_taken_0x19171c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x191720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19171Cu;
        // 0x191720: 0x2c420003  sltiu       $v0, $v0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19171c) {
            ctx->pc = 0x191768u;
            goto label_191768;
        }
    }
    ctx->pc = 0x191724u;
label_191724:
    // 0x191724: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x191724u;
    {
        const bool branch_taken_0x191724 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x191728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191724u;
        // 0x191728: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191724) {
            ctx->pc = 0x191744u;
            goto label_191744;
        }
    }
    ctx->pc = 0x19172Cu;
label_19172c:
    // 0x19172c: 0x8f83d6c8  lw          $v1, -0x2938($gp)
    ctx->pc = 0x19172cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956744)));
    // 0x191730: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x191730u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x191734: 0x2c420007  sltiu       $v0, $v0, 0x7
    ctx->pc = 0x191734u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x191738: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x191738u;
    {
        const bool branch_taken_0x191738 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19173Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191738u;
        // 0x19173c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191738) {
            ctx->pc = 0x191744u;
            goto label_191744;
        }
    }
    ctx->pc = 0x191740u;
    // 0x191740: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x191740u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_191744:
    // 0x191744: 0xc0643e8  jal         func_190FA0
    ctx->pc = 0x191744u;
    SET_GPR_U32(ctx, 31, 0x19174Cu);
    ctx->pc = 0x191748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191744u;
    // 0x191748: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x190FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190FA0u, 0x191744u, 0x19174Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19174Cu;
label_19174c:
    // 0x19174c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x19174Cu;
    {
        const bool branch_taken_0x19174c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x191750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19174Cu;
        // 0x191750: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19174c) {
            ctx->pc = 0x191764u;
            goto label_191764;
        }
    }
    ctx->pc = 0x191754u;
label_191754:
    // 0x191754: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x191754u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x191758: 0xc0643e8  jal         func_190FA0
    ctx->pc = 0x191758u;
    SET_GPR_U32(ctx, 31, 0x191760u);
    ctx->pc = 0x19175Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191758u;
    // 0x19175c: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x190FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190FA0u, 0x191758u, 0x191760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191760u;
label_191760:
    // 0x191760: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x191760u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_191764:
    // 0x191764: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x191764u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_191768:
    // 0x191768: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x191768u;
    {
        const bool branch_taken_0x191768 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19176Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191768u;
        // 0x19176c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191768) {
            ctx->pc = 0x191780u;
            goto label_191780;
        }
    }
    ctx->pc = 0x191770u;
    // 0x191770: 0xc0642dc  jal         func_190B70
    ctx->pc = 0x191770u;
    SET_GPR_U32(ctx, 31, 0x191778u);
    ctx->pc = 0x191774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191770u;
    // 0x191774: 0x27a40024  addiu       $a0, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x190B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190B70u, 0x191770u, 0x191778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191778u;
label_191778:
    // 0x191778: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x191778u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19177c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19177cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_191780:
    // 0x191780: 0x16020018  bne         $s0, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x191780u;
    {
        const bool branch_taken_0x191780 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x191784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191780u;
        // 0x191784: 0x8f84d6c8  lw          $a0, -0x2938($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956744)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191780) {
            ctx->pc = 0x1917E4u;
            goto label_1917e4;
        }
    }
    ctx->pc = 0x191788u;
    // 0x191788: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x191788u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x19178c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x19178cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191790: 0xc1b8f54  jal         func_6E3D50
    ctx->pc = 0x191790u;
    SET_GPR_U32(ctx, 31, 0x191798u);
    ctx->pc = 0x191794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191790u;
    // 0x191794: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3D50u, 0x191790u, 0x191798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191798u;
label_191798:
    // 0x191798: 0x8f84d6c8  lw          $a0, -0x2938($gp)
    ctx->pc = 0x191798u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956744)));
    // 0x19179c: 0x3c060011  lui         $a2, 0x11
    ctx->pc = 0x19179cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17 << 16));
    // 0x1917a0: 0x24050101  addiu       $a1, $zero, 0x101
    ctx->pc = 0x1917a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 257));
    // 0x1917a4: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x1917a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1917a8: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x1917a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x1917ac: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x1917ACu;
    SET_GPR_U32(ctx, 31, 0x1917B4u);
    ctx->pc = 0x1917B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1917ACu;
    // 0x1917b0: 0x24c64da0  addiu       $a2, $a2, 0x4DA0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 19872));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x1917ACu, 0x1917B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1917B4u;
label_1917b4:
    // 0x1917b4: 0x8f83d6c8  lw          $v1, -0x2938($gp)
    ctx->pc = 0x1917b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956744)));
    // 0x1917b8: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x1917b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1917bc: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1917bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1917c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1917c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1917c4: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x1917c4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    // 0x1917c8: 0x24a54dd8  addiu       $a1, $a1, 0x4DD8
    ctx->pc = 0x1917c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19928));
    // 0x1917cc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1917CCu;
    SET_GPR_U32(ctx, 31, 0x1917D4u);
    ctx->pc = 0x1917D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1917CCu;
    // 0x1917d0: 0x8fa60024  lw          $a2, 0x24($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1917CCu, 0x1917D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1917D4u;
label_1917d4:
    // 0x1917d4: 0xc1b85a8  jal         func_6E16A0
    ctx->pc = 0x1917D4u;
    SET_GPR_U32(ctx, 31, 0x1917DCu);
    ctx->pc = 0x6E16A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E16A0u, 0x1917D4u, 0x1917DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1917DCu;
label_1917dc:
    // 0x1917dc: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1917DCu;
    {
        const bool branch_taken_0x1917dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1917E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1917DCu;
        // 0x1917e0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1917dc) {
            ctx->pc = 0x191808u;
            goto label_191808;
        }
    }
    ctx->pc = 0x1917E4u;
label_1917e4:
    // 0x1917e4: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1917e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1917e8: 0x24a54df8  addiu       $a1, $a1, 0x4DF8
    ctx->pc = 0x1917e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19960));
    // 0x1917ec: 0x24060101  addiu       $a2, $zero, 0x101
    ctx->pc = 0x1917ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 257));
    // 0x1917f0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x1917F0u;
    SET_GPR_U32(ctx, 31, 0x1917F8u);
    ctx->pc = 0x1917F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1917F0u;
    // 0x1917f4: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x1917F0u, 0x1917F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1917F8u;
label_1917f8:
    // 0x1917f8: 0x8f83d6c8  lw          $v1, -0x2938($gp)
    ctx->pc = 0x1917f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956744)));
    // 0x1917fc: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x1917fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x191800: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x191800u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    // 0x191804: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x191804u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_191808:
    // 0x191808: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x191808u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19180c: 0x3e00008  jr          $ra
    ctx->pc = 0x19180Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x191810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19180Cu;
        // 0x191810: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19180Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x191814u;
    // 0x191814: 0x0  nop
    ctx->pc = 0x191814u;
    // NOP
}
