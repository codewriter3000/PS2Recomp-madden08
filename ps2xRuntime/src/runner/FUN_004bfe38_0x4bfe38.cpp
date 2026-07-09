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

// Function: FUN_004bfe38
// Address: 0x4bfe38 - 0x4c01bc
void FUN_004bfe38_0x4bfe38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004bfe38_0x4bfe38");
#endif

    switch (ctx->pc) {
        case 0x4bfe5cu: goto label_4bfe5c;
        case 0x4bfe64u: goto label_4bfe64;
        case 0x4bfe80u: goto label_4bfe80;
        case 0x4bfe90u: goto label_4bfe90;
        case 0x4bfea4u: goto label_4bfea4;
        case 0x4bfeb8u: goto label_4bfeb8;
        case 0x4bffb0u: goto label_4bffb0;
        case 0x4c0014u: goto label_4c0014;
        case 0x4c00acu: goto label_4c00ac;
        case 0x4c00c8u: goto label_4c00c8;
        case 0x4c00e0u: goto label_4c00e0;
        case 0x4c00f4u: goto label_4c00f4;
        case 0x4c0104u: goto label_4c0104;
        case 0x4c0114u: goto label_4c0114;
        case 0x4c0128u: goto label_4c0128;
        case 0x4c0144u: goto label_4c0144;
        case 0x4c016cu: goto label_4c016c;
        case 0x4c0194u: goto label_4c0194;
        default: break;
    }

    ctx->pc = 0x4bfe38u;

    // 0x4bfe38: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4bfe38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4bfe3c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4bfe3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4bfe40: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4bfe40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bfe44: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4bfe44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4bfe48: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4bfe48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4bfe4c: 0xe7b50048  swc1        $f21, 0x48($sp)
    ctx->pc = 0x4bfe4cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x4bfe50: 0x26110150  addiu       $s1, $s0, 0x150
    ctx->pc = 0x4bfe50u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x4bfe54: 0xc17073c  jal         func_5C1CF0
    ctx->pc = 0x4BFE54u;
    SET_GPR_U32(ctx, 31, 0x4BFE5Cu);
    ctx->pc = 0x4BFE58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BFE54u;
    // 0x4bfe58: 0xe7b40040  swc1        $f20, 0x40($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C1CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C1CF0u, 0x4BFE54u, 0x4BFE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BFE5Cu;
label_4bfe5c:
    // 0x4bfe5c: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4BFE5Cu;
    SET_GPR_U32(ctx, 31, 0x4BFE64u);
    ctx->pc = 0x4BFE60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BFE5Cu;
    // 0x4bfe60: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4BFE5Cu, 0x4BFE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BFE64u;
label_4bfe64:
    // 0x4bfe64: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4bfe64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4bfe68: 0x24030073  addiu       $v1, $zero, 0x73
    ctx->pc = 0x4bfe68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x4bfe6c: 0x104300cb  beq         $v0, $v1, . + 4 + (0xCB << 2)
    ctx->pc = 0x4BFE6Cu;
    {
        const bool branch_taken_0x4bfe6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4BFE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BFE6Cu;
        // 0x4bfe70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bfe6c) {
            ctx->pc = 0x4C019Cu;
            goto label_4c019c;
        }
    }
    ctx->pc = 0x4BFE74u;
    // 0x4bfe74: 0x8e0501c8  lw          $a1, 0x1C8($s0)
    ctx->pc = 0x4bfe74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x4bfe78: 0xc185dfc  jal         func_6177F0
    ctx->pc = 0x4BFE78u;
    SET_GPR_U32(ctx, 31, 0x4BFE80u);
    ctx->pc = 0x4BFE7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BFE78u;
    // 0x4bfe7c: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6177F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6177F0u, 0x4BFE78u, 0x4BFE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BFE80u;
label_4bfe80:
    // 0x4bfe80: 0x144000c7  bnez        $v0, . + 4 + (0xC7 << 2)
    ctx->pc = 0x4BFE80u;
    {
        const bool branch_taken_0x4bfe80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4BFE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BFE80u;
        // 0x4bfe84: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bfe80) {
            ctx->pc = 0x4C01A0u;
            goto label_4c01a0;
        }
    }
    ctx->pc = 0x4BFE88u;
    // 0x4bfe88: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4BFE88u;
    SET_GPR_U32(ctx, 31, 0x4BFE90u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4BFE88u, 0x4BFE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BFE90u;
label_4bfe90:
    // 0x4bfe90: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x4bfe90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4bfe94: 0x5043000c  beql        $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x4BFE94u;
    {
        const bool branch_taken_0x4bfe94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4bfe94) {
            ctx->pc = 0x4BFE98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BFE94u;
            // 0x4bfe98: 0x92230004  lbu         $v1, 0x4($s1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BFEC8u;
            goto label_4bfec8;
        }
    }
    ctx->pc = 0x4BFE9Cu;
    // 0x4bfe9c: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4BFE9Cu;
    SET_GPR_U32(ctx, 31, 0x4BFEA4u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4BFE9Cu, 0x4BFEA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BFEA4u;
label_4bfea4:
    // 0x4bfea4: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x4bfea4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x4bfea8: 0x50430007  beql        $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x4BFEA8u;
    {
        const bool branch_taken_0x4bfea8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4bfea8) {
            ctx->pc = 0x4BFEACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BFEA8u;
            // 0x4bfeac: 0x92230004  lbu         $v1, 0x4($s1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BFEC8u;
            goto label_4bfec8;
        }
    }
    ctx->pc = 0x4BFEB0u;
    // 0x4bfeb0: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4BFEB0u;
    SET_GPR_U32(ctx, 31, 0x4BFEB8u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4BFEB0u, 0x4BFEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BFEB8u;
label_4bfeb8:
    // 0x4bfeb8: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x4bfeb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4bfebc: 0x144300ae  bne         $v0, $v1, . + 4 + (0xAE << 2)
    ctx->pc = 0x4BFEBCu;
    {
        const bool branch_taken_0x4bfebc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4BFEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BFEBCu;
        // 0x4bfec0: 0x2402000e  addiu       $v0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bfebc) {
            ctx->pc = 0x4C0178u;
            goto label_4c0178;
        }
    }
    ctx->pc = 0x4BFEC4u;
    // 0x4bfec4: 0x92230004  lbu         $v1, 0x4($s1)
    ctx->pc = 0x4bfec4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
label_4bfec8:
    // 0x4bfec8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4bfec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4bfecc: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4BFECCu;
    {
        const bool branch_taken_0x4bfecc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4BFED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BFECCu;
        // 0x4bfed0: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bfecc) {
            ctx->pc = 0x4BFEFCu;
            goto label_4bfefc;
        }
    }
    ctx->pc = 0x4BFED4u;
    // 0x4bfed4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4BFED4u;
    {
        const bool branch_taken_0x4bfed4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BFED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BFED4u;
        // 0x4bfed8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bfed4) {
            ctx->pc = 0x4BFEECu;
            goto label_4bfeec;
        }
    }
    ctx->pc = 0x4BFEDCu;
    // 0x4bfedc: 0x50600064  beql        $v1, $zero, . + 4 + (0x64 << 2)
    ctx->pc = 0x4BFEDCu;
    {
        const bool branch_taken_0x4bfedc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4bfedc) {
            ctx->pc = 0x4BFEE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BFEDCu;
            // 0x4bfee0: 0x92220004  lbu         $v0, 0x4($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C0070u;
            goto label_4c0070;
        }
    }
    ctx->pc = 0x4BFEE4u;
    // 0x4bfee4: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x4BFEE4u;
    {
        const bool branch_taken_0x4bfee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BFEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BFEE4u;
        // 0x4bfee8: 0xa2200004  sb          $zero, 0x4($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bfee4) {
            ctx->pc = 0x4C006Cu;
            goto label_4c006c;
        }
    }
    ctx->pc = 0x4BFEECu;
label_4bfeec:
    // 0x4bfeec: 0x5062000e  beql        $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4BFEECu;
    {
        const bool branch_taken_0x4bfeec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x4bfeec) {
            ctx->pc = 0x4BFEF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BFEECu;
            // 0x4bfef0: 0x92220005  lbu         $v0, 0x5($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BFF28u;
            goto label_4bff28;
        }
    }
    ctx->pc = 0x4BFEF4u;
    // 0x4bfef4: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x4BFEF4u;
    {
        const bool branch_taken_0x4bfef4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BFEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BFEF4u;
        // 0x4bfef8: 0xa2200004  sb          $zero, 0x4($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bfef4) {
            ctx->pc = 0x4C006Cu;
            goto label_4c006c;
        }
    }
    ctx->pc = 0x4BFEFCu;
label_4bfefc:
    // 0x4bfefc: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x4bfefcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4bff00: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x4bff00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4bff04: 0x21c00  sll         $v1, $v0, 16
    ctx->pc = 0x4bff04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x4bff08: 0x1c600058  bgtz        $v1, . + 4 + (0x58 << 2)
    ctx->pc = 0x4BFF08u;
    {
        const bool branch_taken_0x4bff08 = (GPR_S32(ctx, 3) > 0);
        ctx->pc = 0x4BFF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BFF08u;
        // 0x4bff0c: 0xa6220000  sh          $v0, 0x0($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bff08) {
            ctx->pc = 0x4C006Cu;
            goto label_4c006c;
        }
    }
    ctx->pc = 0x4BFF10u;
    // 0x4bff10: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4bff10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4bff14: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x4bff14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x4bff18: 0x50400055  beql        $v0, $zero, . + 4 + (0x55 << 2)
    ctx->pc = 0x4BFF18u;
    {
        const bool branch_taken_0x4bff18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4bff18) {
            ctx->pc = 0x4BFF1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BFF18u;
            // 0x4bff1c: 0x92220004  lbu         $v0, 0x4($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C0070u;
            goto label_4c0070;
        }
    }
    ctx->pc = 0x4BFF20u;
    // 0x4bff20: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x4BFF20u;
    {
        const bool branch_taken_0x4bff20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BFF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BFF20u;
        // 0x4bff24: 0xa2200005  sb          $zero, 0x5($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 5), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bff20) {
            ctx->pc = 0x4C0068u;
            goto label_4c0068;
        }
    }
    ctx->pc = 0x4BFF28u;
label_4bff28:
    // 0x4bff28: 0x3c013e16  lui         $at, 0x3E16
    ctx->pc = 0x4bff28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15894 << 16));
    // 0x4bff2c: 0x34214fda  ori         $at, $at, 0x4FDA
    ctx->pc = 0x4bff2cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20442);
    // 0x4bff30: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4bff30u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4bff34: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x4BFF34u;
    {
        const bool branch_taken_0x4bff34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4BFF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BFF34u;
        // 0x4bff38: 0xc780c884  lwc1        $f0, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bff34) {
            ctx->pc = 0x4BFF40u;
            goto label_4bff40;
        }
    }
    ctx->pc = 0x4BFF3Cu;
    // 0x4bff3c: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x4bff3cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_4bff40:
    // 0x4bff40: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4bff40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4bff44: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4bff44u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4bff48: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4bff48u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4bff4c: 0xc60101cc  lwc1        $f1, 0x1CC($s0)
    ctx->pc = 0x4bff4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4bff50: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x4bff50u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x4bff54: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x4bff54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x4bff58: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x4bff58u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x4bff5c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4bff5cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4bff60: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x4bff60u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x4bff64: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x4bff64u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4bff68: 0x0  nop
    ctx->pc = 0x4bff68u;
    // NOP
    // 0x4bff6c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4BFF6Cu;
    {
        const bool branch_taken_0x4bff6c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4bff6c) {
            ctx->pc = 0x4BFF70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BFF6Cu;
            // 0x4bff70: 0xae0001cc  sw          $zero, 0x1CC($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 460), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BFF74u;
            goto label_4bff74;
        }
    }
    ctx->pc = 0x4BFF74u;
label_4bff74:
    // 0x4bff74: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4bff74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4bff78: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x4bff78u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4bff7c: 0xc60101cc  lwc1        $f1, 0x1CC($s0)
    ctx->pc = 0x4bff7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4bff80: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x4bff80u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x4bff84: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x4bff84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x4bff88: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4bff88u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4bff8c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4bff8cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4bff90: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x4bff90u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x4bff94: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x4bff94u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4bff98: 0x0  nop
    ctx->pc = 0x4bff98u;
    // NOP
    // 0x4bff9c: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x4BFF9Cu;
    {
        const bool branch_taken_0x4bff9c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4BFFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BFF9Cu;
        // 0x4bffa0: 0xc781c884  lwc1        $f1, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bff9c) {
            ctx->pc = 0x4BFFE0u;
            goto label_4bffe0;
        }
    }
    ctx->pc = 0x4BFFA4u;
    // 0x4bffa4: 0x8e0401c8  lw          $a0, 0x1C8($s0)
    ctx->pc = 0x4bffa4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x4bffa8: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4BFFA8u;
    SET_GPR_U32(ctx, 31, 0x4BFFB0u);
    ctx->pc = 0x4BFFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BFFA8u;
    // 0x4bffac: 0x8e0501d0  lw          $a1, 0x1D0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4BFFA8u, 0x4BFFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BFFB0u;
label_4bffb0:
    // 0x4bffb0: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x4bffb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x4bffb4: 0x34635554  ori         $v1, $v1, 0x5554
    ctx->pc = 0x4bffb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21844);
    // 0x4bffb8: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4bffb8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4bffbc: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x4BFFBCu;
    {
        const bool branch_taken_0x4bffbc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4BFFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BFFBCu;
        // 0x4bffc0: 0xc781c884  lwc1        $f1, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bffbc) {
            ctx->pc = 0x4BFFE0u;
            goto label_4bffe0;
        }
    }
    ctx->pc = 0x4BFFC4u;
    // 0x4bffc4: 0x8e0301c8  lw          $v1, 0x1C8($s0)
    ctx->pc = 0x4bffc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x4bffc8: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x4bffc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x4bffcc: 0xa2020214  sb          $v0, 0x214($s0)
    ctx->pc = 0x4bffccu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x4bffd0: 0xae03020c  sw          $v1, 0x20C($s0)
    ctx->pc = 0x4bffd0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 3));
    // 0x4bffd4: 0xe6140208  swc1        $f20, 0x208($s0)
    ctx->pc = 0x4bffd4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x4bffd8: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x4BFFD8u;
    {
        const bool branch_taken_0x4bffd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BFFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BFFD8u;
        // 0x4bffdc: 0xae030210  sw          $v1, 0x210($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bffd8) {
            ctx->pc = 0x4C006Cu;
            goto label_4c006c;
        }
    }
    ctx->pc = 0x4BFFE0u;
label_4bffe0:
    // 0x4bffe0: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4bffe0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4bffe4: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4bffe4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4bffe8: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x4bffe8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x4bffec: 0xc60001cc  lwc1        $f0, 0x1CC($s0)
    ctx->pc = 0x4bffecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4bfff0: 0x46150842  mul.s       $f1, $f1, $f21
    ctx->pc = 0x4bfff0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[21]);
    // 0x4bfff4: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x4bfff4u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x4bfff8: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4bfff8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4bfffc: 0x0  nop
    ctx->pc = 0x4bfffcu;
    // NOP
    // 0x4c0000: 0x45020019  bc1fl       . + 4 + (0x19 << 2)
    ctx->pc = 0x4C0000u;
    {
        const bool branch_taken_0x4c0000 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c0000) {
            ctx->pc = 0x4C0004u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C0000u;
            // 0x4c0004: 0xa2200005  sb          $zero, 0x5($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 5), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C0068u;
            goto label_4c0068;
        }
    }
    ctx->pc = 0x4C0008u;
    // 0x4c0008: 0x8e0401c8  lw          $a0, 0x1C8($s0)
    ctx->pc = 0x4c0008u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x4c000c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4C000Cu;
    SET_GPR_U32(ctx, 31, 0x4C0014u);
    ctx->pc = 0x4C0010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C000Cu;
    // 0x4c0010: 0x8e0501d0  lw          $a1, 0x1D0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4C000Cu, 0x4C0014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C0014u;
label_4c0014:
    // 0x4c0014: 0x3c03003f  lui         $v1, 0x3F
    ctx->pc = 0x4c0014u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)63 << 16));
    // 0x4c0018: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4c0018u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4c001c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4c001cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4c0020: 0x54600011  bnel        $v1, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x4C0020u;
    {
        const bool branch_taken_0x4c0020 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c0020) {
            ctx->pc = 0x4C0024u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C0020u;
            // 0x4c0024: 0xa2200005  sb          $zero, 0x5($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 5), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C0068u;
            goto label_4c0068;
        }
    }
    ctx->pc = 0x4C0028u;
    // 0x4c0028: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x4c0028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x4c002c: 0xc60101cc  lwc1        $f1, 0x1CC($s0)
    ctx->pc = 0x4c002cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c0030: 0xa2020214  sb          $v0, 0x214($s0)
    ctx->pc = 0x4c0030u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x4c0034: 0x3c013ca3  lui         $at, 0x3CA3
    ctx->pc = 0x4c0034u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15523 << 16));
    // 0x4c0038: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x4c0038u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x4c003c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4c003cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4c0040: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4c0040u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4c0044: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x4c0044u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c0048: 0x8e0201c8  lw          $v0, 0x1C8($s0)
    ctx->pc = 0x4c0048u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x4c004c: 0x46150002  mul.s       $f0, $f0, $f21
    ctx->pc = 0x4c004cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    // 0x4c0050: 0xae02020c  sw          $v0, 0x20C($s0)
    ctx->pc = 0x4c0050u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
    // 0x4c0054: 0xae020210  sw          $v0, 0x210($s0)
    ctx->pc = 0x4c0054u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 2));
    // 0x4c0058: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x4c0058u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x4c005c: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x4c005cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x4c0060: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4C0060u;
    {
        const bool branch_taken_0x4c0060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C0064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0060u;
        // 0x4c0064: 0xe6010208  swc1        $f1, 0x208($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c0060) {
            ctx->pc = 0x4C006Cu;
            goto label_4c006c;
        }
    }
    ctx->pc = 0x4C0068u;
label_4c0068:
    // 0x4c0068: 0xa2200004  sb          $zero, 0x4($s1)
    ctx->pc = 0x4c0068u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 0));
label_4c006c:
    // 0x4c006c: 0x92220004  lbu         $v0, 0x4($s1)
    ctx->pc = 0x4c006cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
label_4c0070:
    // 0x4c0070: 0x1440004b  bnez        $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x4C0070u;
    {
        const bool branch_taken_0x4c0070 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C0074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0070u;
        // 0x4c0074: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c0070) {
            ctx->pc = 0x4C01A0u;
            goto label_4c01a0;
        }
    }
    ctx->pc = 0x4C0078u;
    // 0x4c0078: 0x3c01c61c  lui         $at, 0xC61C
    ctx->pc = 0x4c0078u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)50716 << 16));
    // 0x4c007c: 0x34214000  ori         $at, $at, 0x4000
    ctx->pc = 0x4c007cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)16384);
    // 0x4c0080: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c0080u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c0084: 0x92220006  lbu         $v0, 0x6($s1)
    ctx->pc = 0x4c0084u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x4c0088: 0xe620000c  swc1        $f0, 0xC($s1)
    ctx->pc = 0x4c0088u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
    // 0x4c008c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4C008Cu;
    {
        const bool branch_taken_0x4c008c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C0090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C008Cu;
        // 0x4c0090: 0xe6200008  swc1        $f0, 0x8($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c008c) {
            ctx->pc = 0x4C00A0u;
            goto label_4c00a0;
        }
    }
    ctx->pc = 0x4C0094u;
    // 0x4c0094: 0xa2220005  sb          $v0, 0x5($s1)
    ctx->pc = 0x4c0094u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 5), (uint8_t)GPR_U32(ctx, 2));
    // 0x4c0098: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4C0098u;
    {
        const bool branch_taken_0x4c0098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C009Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0098u;
        // 0x4c009c: 0xa2200006  sb          $zero, 0x6($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 6), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c0098) {
            ctx->pc = 0x4C00B0u;
            goto label_4c00b0;
        }
    }
    ctx->pc = 0x4C00A0u;
label_4c00a0:
    // 0x4c00a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4c00a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c00a4: 0xc12fd9c  jal         func_4BF670
    ctx->pc = 0x4C00A4u;
    SET_GPR_U32(ctx, 31, 0x4C00ACu);
    ctx->pc = 0x4C00A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C00A4u;
    // 0x4c00a8: 0x26250008  addiu       $a1, $s1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BF670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BF670u, 0x4C00A4u, 0x4C00ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C00ACu;
label_4c00ac:
    // 0x4c00ac: 0xa2220005  sb          $v0, 0x5($s1)
    ctx->pc = 0x4c00acu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 5), (uint8_t)GPR_U32(ctx, 2));
label_4c00b0:
    // 0x4c00b0: 0x92230005  lbu         $v1, 0x5($s1)
    ctx->pc = 0x4c00b0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
    // 0x4c00b4: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x4c00b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x4c00b8: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4C00B8u;
    {
        const bool branch_taken_0x4c00b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4C00BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C00B8u;
        // 0x4c00bc: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c00b8) {
            ctx->pc = 0x4C00D0u;
            goto label_4c00d0;
        }
    }
    ctx->pc = 0x4C00C0u;
    // 0x4c00c0: 0xc170da2  jal         func_5C3688
    ctx->pc = 0x4C00C0u;
    SET_GPR_U32(ctx, 31, 0x4C00C8u);
    ctx->pc = 0x4C00C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C00C0u;
    // 0x4c00c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C3688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C3688u, 0x4C00C0u, 0x4C00C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C00C8u;
label_4c00c8:
    // 0x4c00c8: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x4C00C8u;
    {
        const bool branch_taken_0x4c00c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C00CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C00C8u;
        // 0x4c00cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c00c8) {
            ctx->pc = 0x4C01A0u;
            goto label_4c01a0;
        }
    }
    ctx->pc = 0x4C00D0u;
label_4c00d0:
    // 0x4c00d0: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4C00D0u;
    {
        const bool branch_taken_0x4c00d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4c00d0) {
            ctx->pc = 0x4C00D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C00D0u;
            // 0x4c00d4: 0x92250005  lbu         $a1, 0x5($s1) (Delay Slot)
            SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C00E8u;
            goto label_4c00e8;
        }
    }
    ctx->pc = 0x4C00D8u;
    // 0x4c00d8: 0xc17279a  jal         func_5C9E68
    ctx->pc = 0x4C00D8u;
    SET_GPR_U32(ctx, 31, 0x4C00E0u);
    ctx->pc = 0x4C00DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C00D8u;
    // 0x4c00dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C9E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C9E68u, 0x4C00D8u, 0x4C00E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C00E0u;
label_4c00e0:
    // 0x4c00e0: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x4C00E0u;
    {
        const bool branch_taken_0x4c00e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C00E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C00E0u;
        // 0x4c00e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c00e0) {
            ctx->pc = 0x4C01A0u;
            goto label_4c01a0;
        }
    }
    ctx->pc = 0x4C00E8u;
label_4c00e8:
    // 0x4c00e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4c00e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c00ec: 0xc12fdd8  jal         func_4BF760
    ctx->pc = 0x4C00ECu;
    SET_GPR_U32(ctx, 31, 0x4C00F4u);
    ctx->pc = 0x4C00F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C00ECu;
    // 0x4c00f0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BF760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BF760u, 0x4C00ECu, 0x4C00F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C00F4u;
label_4c00f4:
    // 0x4c00f4: 0x1440002a  bnez        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x4C00F4u;
    {
        const bool branch_taken_0x4c00f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C00F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C00F4u;
        // 0x4c00f8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c00f4) {
            ctx->pc = 0x4C01A0u;
            goto label_4c01a0;
        }
    }
    ctx->pc = 0x4C00FCu;
    // 0x4c00fc: 0xc12fe04  jal         func_4BF810
    ctx->pc = 0x4C00FCu;
    SET_GPR_U32(ctx, 31, 0x4C0104u);
    ctx->pc = 0x4C0100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C00FCu;
    // 0x4c0100: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BF810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BF810u, 0x4C00FCu, 0x4C0104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C0104u;
label_4c0104:
    // 0x4c0104: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4C0104u;
    {
        const bool branch_taken_0x4c0104 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C0108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0104u;
        // 0x4c0108: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c0104) {
            ctx->pc = 0x4C0120u;
            goto label_4c0120;
        }
    }
    ctx->pc = 0x4C010Cu;
    // 0x4c010c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4C010Cu;
    SET_GPR_U32(ctx, 31, 0x4C0114u);
    ctx->pc = 0x4C0110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C010Cu;
    // 0x4c0110: 0x24050078  addiu       $a1, $zero, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4C010Cu, 0x4C0114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C0114u;
label_4c0114:
    // 0x4c0114: 0x24422710  addiu       $v0, $v0, 0x2710
    ctx->pc = 0x4c0114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10000));
    // 0x4c0118: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x4C0118u;
    {
        const bool branch_taken_0x4c0118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C011Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0118u;
        // 0x4c011c: 0xa6220000  sh          $v0, 0x0($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c0118) {
            ctx->pc = 0x4C019Cu;
            goto label_4c019c;
        }
    }
    ctx->pc = 0x4C0120u;
label_4c0120:
    // 0x4c0120: 0xc12fe06  jal         func_4BF818
    ctx->pc = 0x4C0120u;
    SET_GPR_U32(ctx, 31, 0x4C0128u);
    ctx->pc = 0x4C0124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C0120u;
    // 0x4c0124: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BF818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BF818u, 0x4C0120u, 0x4C0128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C0128u;
label_4c0128:
    // 0x4c0128: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4C0128u;
    {
        const bool branch_taken_0x4c0128 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C012Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0128u;
        // 0x4c012c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c0128) {
            ctx->pc = 0x4C0138u;
            goto label_4c0138;
        }
    }
    ctx->pc = 0x4C0130u;
    // 0x4c0130: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x4C0130u;
    {
        const bool branch_taken_0x4c0130 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C0134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0130u;
        // 0x4c0134: 0xa2220004  sb          $v0, 0x4($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c0130) {
            ctx->pc = 0x4C019Cu;
            goto label_4c019c;
        }
    }
    ctx->pc = 0x4C0138u;
label_4c0138:
    // 0x4c0138: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4c0138u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c013c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4C013Cu;
    SET_GPR_U32(ctx, 31, 0x4C0144u);
    ctx->pc = 0x4C0140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C013Cu;
    // 0x4c0140: 0x2405001e  addiu       $a1, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4C013Cu, 0x4C0144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C0144u;
label_4c0144:
    // 0x4c0144: 0x2442001e  addiu       $v0, $v0, 0x1E
    ctx->pc = 0x4c0144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30));
    // 0x4c0148: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x4c0148u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x4c014c: 0xa6220000  sh          $v0, 0x0($s1)
    ctx->pc = 0x4c014cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x4c0150: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4c0150u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c0154: 0xae0303fc  sw          $v1, 0x3FC($s0)
    ctx->pc = 0x4c0154u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1020), GPR_U32(ctx, 3));
    // 0x4c0158: 0x24050052  addiu       $a1, $zero, 0x52
    ctx->pc = 0x4c0158u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    // 0x4c015c: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x4c015cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4c0160: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x4c0160u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4c0164: 0xc12fd5e  jal         func_4BF578
    ctx->pc = 0x4C0164u;
    SET_GPR_U32(ctx, 31, 0x4C016Cu);
    ctx->pc = 0x4C0168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C0164u;
    // 0x4c0168: 0x240800ff  addiu       $t0, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BF578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BF578u, 0x4C0164u, 0x4C016Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C016Cu;
label_4c016c:
    // 0x4c016c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4c016cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c0170: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x4C0170u;
    {
        const bool branch_taken_0x4c0170 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C0174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0170u;
        // 0x4c0174: 0xa2220004  sb          $v0, 0x4($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c0170) {
            ctx->pc = 0x4C019Cu;
            goto label_4c019c;
        }
    }
    ctx->pc = 0x4C0178u;
label_4c0178:
    // 0x4c0178: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4c0178u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c017c: 0xae0203fc  sw          $v0, 0x3FC($s0)
    ctx->pc = 0x4c017cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1020), GPR_U32(ctx, 2));
    // 0x4c0180: 0x24050052  addiu       $a1, $zero, 0x52
    ctx->pc = 0x4c0180u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    // 0x4c0184: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x4c0184u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4c0188: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x4c0188u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4c018c: 0xc12fd5e  jal         func_4BF578
    ctx->pc = 0x4C018Cu;
    SET_GPR_U32(ctx, 31, 0x4C0194u);
    ctx->pc = 0x4C0190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C018Cu;
    // 0x4c0190: 0x240800ff  addiu       $t0, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BF578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BF578u, 0x4C018Cu, 0x4C0194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C0194u;
label_4c0194:
    // 0x4c0194: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4C0194u;
    {
        const bool branch_taken_0x4c0194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C0198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0194u;
        // 0x4c0198: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c0194) {
            ctx->pc = 0x4C01A0u;
            goto label_4c01a0;
        }
    }
    ctx->pc = 0x4C019Cu;
label_4c019c:
    // 0x4c019c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4c019cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4c01a0:
    // 0x4c01a0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4c01a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4c01a4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4c01a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4c01a8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4c01a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4c01ac: 0xc7b50048  lwc1        $f21, 0x48($sp)
    ctx->pc = 0x4c01acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4c01b0: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x4c01b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4c01b4: 0x3e00008  jr          $ra
    ctx->pc = 0x4C01B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4C01B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C01B4u;
        // 0x4c01b8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C01B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4C01BCu;
}
