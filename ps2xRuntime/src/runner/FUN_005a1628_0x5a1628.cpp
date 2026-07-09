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

// Function: FUN_005a1628
// Address: 0x5a1628 - 0x5a1768
void FUN_005a1628_0x5a1628(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005a1628_0x5a1628");
#endif

    switch (ctx->pc) {
        case 0x5a1680u: goto label_5a1680;
        case 0x5a1688u: goto label_5a1688;
        case 0x5a16bcu: goto label_5a16bc;
        case 0x5a16ccu: goto label_5a16cc;
        case 0x5a16d8u: goto label_5a16d8;
        case 0x5a16e0u: goto label_5a16e0;
        case 0x5a1714u: goto label_5a1714;
        case 0x5a1724u: goto label_5a1724;
        default: break;
    }

    ctx->pc = 0x5a1628u;

    // 0x5a1628: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x5a1628u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x5a162c: 0xe7b60090  swc1        $f22, 0x90($sp)
    ctx->pc = 0x5a162cu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x5a1630: 0xe7b50088  swc1        $f21, 0x88($sp)
    ctx->pc = 0x5a1630u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    // 0x5a1634: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x5a1634u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x5a1638: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x5a1638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x5a163c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5a163cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a1640: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x5a1640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x5a1644: 0x309200ff  andi        $s2, $a0, 0xFF
    ctx->pc = 0x5a1644u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5a1648: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x5a1648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x5a164c: 0x24130033  addiu       $s3, $zero, 0x33
    ctx->pc = 0x5a164cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x5a1650: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x5a1650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x5a1654: 0x2414004f  addiu       $s4, $zero, 0x4F
    ctx->pc = 0x5a1654u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
    // 0x5a1658: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x5a1658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x5a165c: 0x24150007  addiu       $s5, $zero, 0x7
    ctx->pc = 0x5a165cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x5a1660: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5a1660u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5a1664: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x5a1664u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x5a1668: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x5a1668u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x5a166c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5a166cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5a1670: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x5a1670u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x5a1674: 0x3c014200  lui         $at, 0x4200
    ctx->pc = 0x5a1674u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16896 << 16));
    // 0x5a1678: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x5a1678u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x5a167c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5a167cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_5a1680:
    // 0x5a1680: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5A1680u;
    SET_GPR_U32(ctx, 31, 0x5A1688u);
    ctx->pc = 0x5A1684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A1680u;
    // 0x5a1684: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5A1680u, 0x5A1688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A1688u;
label_5a1688:
    // 0x5a1688: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5a1688u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a168c: 0x92020bfc  lbu         $v0, 0xBFC($s0)
    ctx->pc = 0x5a168cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3068)));
    // 0x5a1690: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5a1690u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a1694: 0x10550007  beq         $v0, $s5, . + 4 + (0x7 << 2)
    ctx->pc = 0x5A1694u;
    {
        const bool branch_taken_0x5a1694 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 21));
        ctx->pc = 0x5A1698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A1694u;
        // 0x5a1698: 0x28430008  slti        $v1, $v0, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a1694) {
            ctx->pc = 0x5A16B4u;
            goto label_5a16b4;
        }
    }
    ctx->pc = 0x5A169Cu;
    // 0x5a169c: 0x54600022  bnel        $v1, $zero, . + 4 + (0x22 << 2)
    ctx->pc = 0x5A169Cu;
    {
        const bool branch_taken_0x5a169c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5a169c) {
            ctx->pc = 0x5A16A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5A169Cu;
            // 0x5a16a0: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5A1728u;
            goto label_5a1728;
        }
    }
    ctx->pc = 0x5A16A4u;
    // 0x5a16a4: 0x1054001d  beq         $v0, $s4, . + 4 + (0x1D << 2)
    ctx->pc = 0x5A16A4u;
    {
        const bool branch_taken_0x5a16a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        ctx->pc = 0x5A16A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A16A4u;
        // 0x5a16a8: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a16a4) {
            ctx->pc = 0x5A171Cu;
            goto label_5a171c;
        }
    }
    ctx->pc = 0x5A16ACu;
    // 0x5a16ac: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x5A16ACu;
    {
        const bool branch_taken_0x5a16ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A16B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A16ACu;
        // 0x5a16b0: 0x305100ff  andi        $s1, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a16ac) {
            ctx->pc = 0x5A172Cu;
            goto label_5a172c;
        }
    }
    ctx->pc = 0x5A16B4u;
label_5a16b4:
    // 0x5a16b4: 0xc13a462  jal         func_4E9188
    ctx->pc = 0x5A16B4u;
    SET_GPR_U32(ctx, 31, 0x5A16BCu);
    ctx->pc = 0x4E9188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E9188u, 0x5A16B4u, 0x5A16BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A16BCu;
label_5a16bc:
    // 0x5a16bc: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x5a16bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5a16c0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5a16c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a16c4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5A16C4u;
    SET_GPR_U32(ctx, 31, 0x5A16CCu);
    ctx->pc = 0x5A16C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A16C4u;
    // 0x5a16c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5A16C4u, 0x5A16CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A16CCu;
label_5a16cc:
    // 0x5a16cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5a16ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a16d0: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x5A16D0u;
    SET_GPR_U32(ctx, 31, 0x5A16D8u);
    ctx->pc = 0x5A16D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A16D0u;
    // 0x5a16d4: 0xa3b30000  sb          $s3, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x5A16D0u, 0x5A16D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A16D8u;
label_5a16d8:
    // 0x5a16d8: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x5A16D8u;
    SET_GPR_U32(ctx, 31, 0x5A16E0u);
    ctx->pc = 0x5A16DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A16D8u;
    // 0x5a16dc: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x5A16D8u, 0x5A16E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A16E0u;
label_5a16e0:
    // 0x5a16e0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x5a16e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a16e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5a16e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a16e8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5A16E8u;
    {
        const bool branch_taken_0x5a16e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A16ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A16E8u;
        // 0x5a16ec: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a16e8) {
            ctx->pc = 0x5A16F8u;
            goto label_5a16f8;
        }
    }
    ctx->pc = 0x5A16F0u;
    // 0x5a16f0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5A16F0u;
    {
        const bool branch_taken_0x5a16f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A16F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A16F0u;
        // 0x5a16f4: 0x4614a500  add.s       $f20, $f20, $f20 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a16f0) {
            ctx->pc = 0x5A16FCu;
            goto label_5a16fc;
        }
    }
    ctx->pc = 0x5A16F8u;
label_5a16f8:
    // 0x5a16f8: 0x4616a502  mul.s       $f20, $f20, $f22
    ctx->pc = 0x5a16f8u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[22]);
label_5a16fc:
    // 0x5a16fc: 0x4615a002  mul.s       $f0, $f20, $f21
    ctx->pc = 0x5a16fcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[21]);
    // 0x5a1700: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5a1700u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5a1704: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x5a1704u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x5a1708: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x5a1708u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x5a170c: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x5A170Cu;
    SET_GPR_U32(ctx, 31, 0x5A1714u);
    ctx->pc = 0x5A1710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A170Cu;
    // 0x5a1710: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x5A170Cu, 0x5A1714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A1714u;
label_5a1714:
    // 0x5a1714: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5A1714u;
    {
        const bool branch_taken_0x5a1714 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A1718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A1714u;
        // 0x5a1718: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a1714) {
            ctx->pc = 0x5A1728u;
            goto label_5a1728;
        }
    }
    ctx->pc = 0x5A171Cu;
label_5a171c:
    // 0x5a171c: 0xc13b0a4  jal         func_4EC290
    ctx->pc = 0x5A171Cu;
    SET_GPR_U32(ctx, 31, 0x5A1724u);
    ctx->pc = 0x4EC290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4EC290u, 0x5A171Cu, 0x5A1724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A1724u;
label_5a1724:
    // 0x5a1724: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x5a1724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_5a1728:
    // 0x5a1728: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x5a1728u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5a172c:
    // 0x5a172c: 0x2e23000b  sltiu       $v1, $s1, 0xB
    ctx->pc = 0x5a172cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5a1730: 0x1460ffd3  bnez        $v1, . + 4 + (-0x2D << 2)
    ctx->pc = 0x5A1730u;
    {
        const bool branch_taken_0x5a1730 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A1734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A1730u;
        // 0x5a1734: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a1730) {
            ctx->pc = 0x5A1680u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5a1680;
        }
    }
    ctx->pc = 0x5A1738u;
    // 0x5a1738: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x5a1738u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5a173c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x5a173cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5a1740: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x5a1740u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5a1744: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x5a1744u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5a1748: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x5a1748u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5a174c: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x5a174cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5a1750: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5a1750u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5a1754: 0xc7b60090  lwc1        $f22, 0x90($sp)
    ctx->pc = 0x5a1754u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x5a1758: 0xc7b50088  lwc1        $f21, 0x88($sp)
    ctx->pc = 0x5a1758u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x5a175c: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x5a175cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5a1760: 0x3e00008  jr          $ra
    ctx->pc = 0x5A1760u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A1764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A1760u;
        // 0x5a1764: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A1760u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A1768u;
}
