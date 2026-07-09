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

// Function: FUN_005d1698
// Address: 0x5d1698 - 0x5d17e8
void FUN_005d1698_0x5d1698(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005d1698_0x5d1698");
#endif

    switch (ctx->pc) {
        case 0x5d16b8u: goto label_5d16b8;
        case 0x5d16dcu: goto label_5d16dc;
        case 0x5d16f4u: goto label_5d16f4;
        case 0x5d1704u: goto label_5d1704;
        case 0x5d1714u: goto label_5d1714;
        case 0x5d1724u: goto label_5d1724;
        case 0x5d1764u: goto label_5d1764;
        case 0x5d1774u: goto label_5d1774;
        case 0x5d1784u: goto label_5d1784;
        case 0x5d1798u: goto label_5d1798;
        case 0x5d17acu: goto label_5d17ac;
        default: break;
    }

    ctx->pc = 0x5d1698u;

    // 0x5d1698: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5d1698u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5d169c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5d169cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5d16a0: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x5d16a0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x5d16a4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5d16a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5d16a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5d16a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5d16ac: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x5d16acu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5d16b0: 0xc12cdae  jal         func_4B36B8
    ctx->pc = 0x5D16B0u;
    SET_GPR_U32(ctx, 31, 0x5D16B8u);
    ctx->pc = 0x5D16B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D16B0u;
    // 0x5d16b4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B36B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B36B8u, 0x5D16B0u, 0x5D16B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D16B8u;
label_5d16b8:
    // 0x5d16b8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5D16B8u;
    {
        const bool branch_taken_0x5d16b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D16BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D16B8u;
        // 0x5d16bc: 0x92020b30  lbu         $v0, 0xB30($s0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d16b8) {
            ctx->pc = 0x5D16CCu;
            goto label_5d16cc;
        }
    }
    ctx->pc = 0x5D16C0u;
    // 0x5d16c0: 0x3c013ca3  lui         $at, 0x3CA3
    ctx->pc = 0x5d16c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15523 << 16));
    // 0x5d16c4: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x5d16c4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x5d16c8: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5d16c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_5d16cc:
    // 0x5d16cc: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x5D16CCu;
    {
        const bool branch_taken_0x5d16cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5d16cc) {
            ctx->pc = 0x5D175Cu;
            goto label_5d175c;
        }
    }
    ctx->pc = 0x5D16D4u;
    // 0x5d16d4: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5D16D4u;
    SET_GPR_U32(ctx, 31, 0x5D16DCu);
    ctx->pc = 0x5D16D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D16D4u;
    // 0x5d16d8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5D16D4u, 0x5D16DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D16DCu;
label_5d16dc:
    // 0x5d16dc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5d16dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d16e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5d16e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5d16e4: 0x1622001d  bne         $s1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x5D16E4u;
    {
        const bool branch_taken_0x5d16e4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x5d16e4) {
            ctx->pc = 0x5D175Cu;
            goto label_5d175c;
        }
    }
    ctx->pc = 0x5D16ECu;
    // 0x5d16ec: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x5D16ECu;
    SET_GPR_U32(ctx, 31, 0x5D16F4u);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x5D16ECu, 0x5D16F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D16F4u;
label_5d16f4:
    // 0x5d16f4: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x5D16F4u;
    {
        const bool branch_taken_0x5d16f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d16f4) {
            ctx->pc = 0x5D175Cu;
            goto label_5d175c;
        }
    }
    ctx->pc = 0x5D16FCu;
    // 0x5d16fc: 0xc16d9fc  jal         func_5B67F0
    ctx->pc = 0x5D16FCu;
    SET_GPR_U32(ctx, 31, 0x5D1704u);
    ctx->pc = 0x5B67F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B67F0u, 0x5D16FCu, 0x5D1704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D1704u;
label_5d1704:
    // 0x5d1704: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x5D1704u;
    {
        const bool branch_taken_0x5d1704 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5d1704) {
            ctx->pc = 0x5D175Cu;
            goto label_5d175c;
        }
    }
    ctx->pc = 0x5D170Cu;
    // 0x5d170c: 0xc16da10  jal         func_5B6840
    ctx->pc = 0x5D170Cu;
    SET_GPR_U32(ctx, 31, 0x5D1714u);
    ctx->pc = 0x5B6840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6840u, 0x5D170Cu, 0x5D1714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D1714u;
label_5d1714:
    // 0x5d1714: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x5D1714u;
    {
        const bool branch_taken_0x5d1714 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5d1714) {
            ctx->pc = 0x5D175Cu;
            goto label_5d175c;
        }
    }
    ctx->pc = 0x5D171Cu;
    // 0x5d171c: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5D171Cu;
    SET_GPR_U32(ctx, 31, 0x5D1724u);
    ctx->pc = 0x5D1720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D171Cu;
    // 0x5d1720: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5D171Cu, 0x5D1724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D1724u;
label_5d1724:
    // 0x5d1724: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x5d1724u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5d1728: 0x1043000c  beq         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x5D1728u;
    {
        const bool branch_taken_0x5d1728 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x5d1728) {
            ctx->pc = 0x5D175Cu;
            goto label_5d175c;
        }
    }
    ctx->pc = 0x5D1730u;
    // 0x5d1730: 0x92020b33  lbu         $v0, 0xB33($s0)
    ctx->pc = 0x5d1730u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2867)));
    // 0x5d1734: 0x3c013e38  lui         $at, 0x3E38
    ctx->pc = 0x5d1734u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15928 << 16));
    // 0x5d1738: 0x342151ec  ori         $at, $at, 0x51EC
    ctx->pc = 0x5d1738u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20972);
    // 0x5d173c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5d173cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5d1740: 0x54510006  bnel        $v0, $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x5D1740u;
    {
        const bool branch_taken_0x5d1740 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x5d1740) {
            ctx->pc = 0x5D1744u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D1740u;
            // 0x5d1744: 0x4600a500  add.s       $f20, $f20, $f0 (Delay Slot)
            ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D175Cu;
            goto label_5d175c;
        }
    }
    ctx->pc = 0x5D1748u;
    // 0x5d1748: 0x3c013da3  lui         $at, 0x3DA3
    ctx->pc = 0x5d1748u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15779 << 16));
    // 0x5d174c: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x5d174cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x5d1750: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5d1750u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5d1754: 0x0  nop
    ctx->pc = 0x5d1754u;
    // NOP
    // 0x5d1758: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x5d1758u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
label_5d175c:
    // 0x5d175c: 0xc16d9b0  jal         func_5B66C0
    ctx->pc = 0x5D175Cu;
    SET_GPR_U32(ctx, 31, 0x5D1764u);
    ctx->pc = 0x5B66C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B66C0u, 0x5D175Cu, 0x5D1764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D1764u;
label_5d1764:
    // 0x5d1764: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x5D1764u;
    {
        const bool branch_taken_0x5d1764 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D1768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D1764u;
        // 0x5d1768: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d1764) {
            ctx->pc = 0x5D17D0u;
            goto label_5d17d0;
        }
    }
    ctx->pc = 0x5D176Cu;
    // 0x5d176c: 0xc147480  jal         func_51D200
    ctx->pc = 0x5D176Cu;
    SET_GPR_U32(ctx, 31, 0x5D1774u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5D176Cu, 0x5D1774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D1774u;
label_5d1774:
    // 0x5d1774: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x5D1774u;
    {
        const bool branch_taken_0x5d1774 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D1778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D1774u;
        // 0x5d1778: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d1774) {
            ctx->pc = 0x5D17D0u;
            goto label_5d17d0;
        }
    }
    ctx->pc = 0x5D177Cu;
    // 0x5d177c: 0xc147480  jal         func_51D200
    ctx->pc = 0x5D177Cu;
    SET_GPR_U32(ctx, 31, 0x5D1784u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5D177Cu, 0x5D1784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D1784u;
label_5d1784:
    // 0x5d1784: 0x8c45031c  lw          $a1, 0x31C($v0)
    ctx->pc = 0x5d1784u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 796)));
    // 0x5d1788: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5d1788u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d178c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x5d178cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5d1790: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5D1790u;
    SET_GPR_U32(ctx, 31, 0x5D1798u);
    ctx->pc = 0x5D1794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D1790u;
    // 0x5d1794: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5D1790u, 0x5D1798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D1798u;
label_5d1798:
    // 0x5d1798: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x5d1798u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5d179c: 0x1043000c  beq         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x5D179Cu;
    {
        const bool branch_taken_0x5d179c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5D17A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D179Cu;
        // 0x5d17a0: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d179c) {
            ctx->pc = 0x5D17D0u;
            goto label_5d17d0;
        }
    }
    ctx->pc = 0x5D17A4u;
    // 0x5d17a4: 0xc147480  jal         func_51D200
    ctx->pc = 0x5D17A4u;
    SET_GPR_U32(ctx, 31, 0x5D17ACu);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5D17A4u, 0x5D17ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D17ACu;
label_5d17ac:
    // 0x5d17ac: 0x90430b30  lbu         $v1, 0xB30($v0)
    ctx->pc = 0x5d17acu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2864)));
    // 0x5d17b0: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x5D17B0u;
    {
        const bool branch_taken_0x5d17b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D17B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D17B0u;
        // 0x5d17b4: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d17b0) {
            ctx->pc = 0x5D17D0u;
            goto label_5d17d0;
        }
    }
    ctx->pc = 0x5D17B8u;
    // 0x5d17b8: 0x3c013e19  lui         $at, 0x3E19
    ctx->pc = 0x5d17b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15897 << 16));
    // 0x5d17bc: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x5d17bcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x5d17c0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5d17c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5d17c4: 0x0  nop
    ctx->pc = 0x5d17c4u;
    // NOP
    // 0x5d17c8: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x5d17c8u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x5d17cc: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x5d17ccu;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
label_5d17d0:
    // 0x5d17d0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5d17d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5d17d4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5d17d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5d17d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5d17d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5d17dc: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x5d17dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5d17e0: 0x3e00008  jr          $ra
    ctx->pc = 0x5D17E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D17E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D17E0u;
        // 0x5d17e4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D17E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D17E8u;
}
