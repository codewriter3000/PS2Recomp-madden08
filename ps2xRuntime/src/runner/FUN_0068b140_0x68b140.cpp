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

// Function: FUN_0068b140
// Address: 0x68b140 - 0x68b268
void FUN_0068b140_0x68b140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0068b140_0x68b140");
#endif

    switch (ctx->pc) {
        case 0x68b15cu: goto label_68b15c;
        case 0x68b194u: goto label_68b194;
        case 0x68b1a4u: goto label_68b1a4;
        case 0x68b1bcu: goto label_68b1bc;
        case 0x68b24cu: goto label_68b24c;
        case 0x68b254u: goto label_68b254;
        default: break;
    }

    ctx->pc = 0x68b140u;

    // 0x68b140: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x68b140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x68b144: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x68b144u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x68b148: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x68b148u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x68b14c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x68b14cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x68b150: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x68b150u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x68b154: 0xc1ba544  jal         func_6E9510
    ctx->pc = 0x68B154u;
    SET_GPR_U32(ctx, 31, 0x68B15Cu);
    ctx->pc = 0x68B158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68B154u;
    // 0x68b158: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9510u, 0x68B154u, 0x68B15Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68B15Cu;
label_68b15c:
    // 0x68b15c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x68b15cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x68b160: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x68b160u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x68b164: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x68B164u;
    {
        const bool branch_taken_0x68b164 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x68B168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68B164u;
        // 0x68b168: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68b164) {
            ctx->pc = 0x68B174u;
            goto label_68b174;
        }
    }
    ctx->pc = 0x68B16Cu;
    // 0x68b16c: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x68b16cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x68b170: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x68b170u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_68b174:
    // 0x68b174: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x68B174u;
    {
        const bool branch_taken_0x68b174 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x68B178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68B174u;
        // 0x68b178: 0x8f821438  lw          $v0, 0x1438($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68b174) {
            ctx->pc = 0x68B184u;
            goto label_68b184;
        }
    }
    ctx->pc = 0x68B17Cu;
    // 0x68b17c: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x68b17cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x68b180: 0x3800a  movz        $s0, $zero, $v1
    ctx->pc = 0x68b180u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_68b184:
    // 0x68b184: 0x12000034  beqz        $s0, . + 4 + (0x34 << 2)
    ctx->pc = 0x68B184u;
    {
        const bool branch_taken_0x68b184 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x68B188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68B184u;
        // 0x68b188: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68b184) {
            ctx->pc = 0x68B258u;
            goto label_68b258;
        }
    }
    ctx->pc = 0x68B18Cu;
    // 0x68b18c: 0xc1a2e66  jal         func_68B998
    ctx->pc = 0x68B18Cu;
    SET_GPR_U32(ctx, 31, 0x68B194u);
    ctx->pc = 0x68B190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68B18Cu;
    // 0x68b190: 0x3c100087  lui         $s0, 0x87 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68B998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68B998u, 0x68B18Cu, 0x68B194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68B194u;
label_68b194:
    // 0x68b194: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x68b194u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68b198: 0x2610b5e0  addiu       $s0, $s0, -0x4A20
    ctx->pc = 0x68b198u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294948320));
    // 0x68b19c: 0xc1a2d0e  jal         func_68B438
    ctx->pc = 0x68B19Cu;
    SET_GPR_U32(ctx, 31, 0x68B1A4u);
    ctx->pc = 0x68B1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68B19Cu;
    // 0x68b1a0: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68B438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68B438u, 0x68B19Cu, 0x68B1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68B1A4u;
label_68b1a4:
    // 0x68b1a4: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x68b1a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x68b1a8: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x68b1a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x68b1ac: 0x14830014  bne         $a0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x68B1ACu;
    {
        const bool branch_taken_0x68b1ac = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x68B1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68B1ACu;
        // 0x68b1b0: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68b1ac) {
            ctx->pc = 0x68B200u;
            goto label_68b200;
        }
    }
    ctx->pc = 0x68B1B4u;
    // 0x68b1b4: 0xc1f8314  jal         func_7E0C50
    ctx->pc = 0x68B1B4u;
    SET_GPR_U32(ctx, 31, 0x68B1BCu);
    ctx->pc = 0x68B1B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68B1B4u;
    // 0x68b1b8: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0C50u, 0x68B1B4u, 0x68B1BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68B1BCu;
label_68b1bc:
    // 0x68b1bc: 0x93a30022  lbu         $v1, 0x22($sp)
    ctx->pc = 0x68b1bcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 34)));
    // 0x68b1c0: 0x2462fffb  addiu       $v0, $v1, -0x5
    ctx->pc = 0x68b1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967291));
    // 0x68b1c4: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x68b1c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x68b1c8: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x68B1C8u;
    {
        const bool branch_taken_0x68b1c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x68B1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68B1C8u;
        // 0x68b1cc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68b1c8) {
            ctx->pc = 0x68B204u;
            goto label_68b204;
        }
    }
    ctx->pc = 0x68B1D0u;
    // 0x68b1d0: 0x2462fff3  addiu       $v0, $v1, -0xD
    ctx->pc = 0x68b1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967283));
    // 0x68b1d4: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x68b1d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x68b1d8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x68B1D8u;
    {
        const bool branch_taken_0x68b1d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x68B1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68B1D8u;
        // 0x68b1dc: 0x2462fff1  addiu       $v0, $v1, -0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967281));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68b1d8) {
            ctx->pc = 0x68B1E8u;
            goto label_68b1e8;
        }
    }
    ctx->pc = 0x68B1E0u;
    // 0x68b1e0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x68B1E0u;
    {
        const bool branch_taken_0x68b1e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68B1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68B1E0u;
        // 0x68b1e4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68b1e0) {
            ctx->pc = 0x68B204u;
            goto label_68b204;
        }
    }
    ctx->pc = 0x68B1E8u;
label_68b1e8:
    // 0x68b1e8: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x68b1e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x68b1ec: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x68b1ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x68b1f0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x68b1f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x68b1f4: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x68b1f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x68b1f8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x68B1F8u;
    {
        const bool branch_taken_0x68b1f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68B1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68B1F8u;
        // 0x68b1fc: 0x62280a  movz        $a1, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68b1f8) {
            ctx->pc = 0x68B204u;
            goto label_68b204;
        }
    }
    ctx->pc = 0x68B200u;
label_68b200:
    // 0x68b200: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x68b200u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_68b204:
    // 0x68b204: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x68b204u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x68b208: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x68b208u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x68b20c: 0x2463b610  addiu       $v1, $v1, -0x49F0
    ctx->pc = 0x68b20cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294948368));
    // 0x68b210: 0x2624b5e0  addiu       $a0, $s1, -0x4A20
    ctx->pc = 0x68b210u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4294948320));
    // 0x68b214: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x68b214u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x68b218: 0x8c85001c  lw          $a1, 0x1C($a0)
    ctx->pc = 0x68b218u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x68b21c: 0x94470000  lhu         $a3, 0x0($v0)
    ctx->pc = 0x68b21cu;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x68b220: 0x3c030168  lui         $v1, 0x168
    ctx->pc = 0x68b220u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)360 << 16));
    // 0x68b224: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x68b224u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x68b228: 0xa32825  or          $a1, $a1, $v1
    ctx->pc = 0x68b228u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x68b22c: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x68b22cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x68b230: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x68b230u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68b234: 0xafa70004  sw          $a3, 0x4($sp)
    ctx->pc = 0x68b234u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 7));
    // 0x68b238: 0xafa60008  sw          $a2, 0x8($sp)
    ctx->pc = 0x68b238u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
    // 0x68b23c: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x68b23cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x68b240: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x68b240u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    // 0x68b244: 0xc1935e2  jal         func_64D788
    ctx->pc = 0x68B244u;
    SET_GPR_U32(ctx, 31, 0x68B24Cu);
    ctx->pc = 0x68B248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68B244u;
    // 0x68b248: 0xa3a00014  sb          $zero, 0x14($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 20), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64D788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D788u, 0x68B244u, 0x68B24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68B24Cu;
label_68b24c:
    // 0x68b24c: 0xc1a2c2e  jal         func_68B0B8
    ctx->pc = 0x68B24Cu;
    SET_GPR_U32(ctx, 31, 0x68B254u);
    ctx->pc = 0x68B0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68B0B8u, 0x68B24Cu, 0x68B254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68B254u;
label_68b254:
    // 0x68b254: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x68b254u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_68b258:
    // 0x68b258: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x68b258u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x68b25c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x68b25cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x68b260: 0x3e00008  jr          $ra
    ctx->pc = 0x68B260u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68B264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68B260u;
        // 0x68b264: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68B260u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68B268u;
}
