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

// Function: sub_00546C90
// Address: 0x546c90 - 0x546fd8
void sub_00546C90_0x546c90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00546C90_0x546c90");
#endif

    switch (ctx->pc) {
        case 0x546ca8u: goto label_546ca8;
        case 0x546cb0u: goto label_546cb0;
        case 0x546cc0u: goto label_546cc0;
        case 0x546d10u: goto label_546d10;
        case 0x546d80u: goto label_546d80;
        case 0x546d98u: goto label_546d98;
        case 0x546dacu: goto label_546dac;
        case 0x546dc0u: goto label_546dc0;
        case 0x546dd0u: goto label_546dd0;
        case 0x546e10u: goto label_546e10;
        case 0x546e28u: goto label_546e28;
        case 0x546e40u: goto label_546e40;
        case 0x546e7cu: goto label_546e7c;
        case 0x546ea0u: goto label_546ea0;
        case 0x546eb8u: goto label_546eb8;
        case 0x546ef4u: goto label_546ef4;
        case 0x546f18u: goto label_546f18;
        case 0x546f30u: goto label_546f30;
        case 0x546f54u: goto label_546f54;
        case 0x546f64u: goto label_546f64;
        case 0x546f80u: goto label_546f80;
        case 0x546f94u: goto label_546f94;
        case 0x546fc0u: goto label_546fc0;
        default: break;
    }

    ctx->pc = 0x546c90u;

    // 0x546c90: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x546c90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x546c94: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x546c94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x546c98: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x546c98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x546c9c: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x546c9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x546ca0: 0xc1517c0  jal         func_545F00
    ctx->pc = 0x546CA0u;
    SET_GPR_U32(ctx, 31, 0x546CA8u);
    ctx->pc = 0x546CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x546CA0u;
    // 0x546ca4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545F00u, 0x546CA0u, 0x546CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x546CA8u;
label_546ca8:
    // 0x546ca8: 0xc147480  jal         func_51D200
    ctx->pc = 0x546CA8u;
    SET_GPR_U32(ctx, 31, 0x546CB0u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x546CA8u, 0x546CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x546CB0u;
label_546cb0:
    // 0x546cb0: 0x14500022  bne         $v0, $s0, . + 4 + (0x22 << 2)
    ctx->pc = 0x546CB0u;
    {
        const bool branch_taken_0x546cb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x546CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x546CB0u;
        // 0x546cb4: 0x93a20060  lbu         $v0, 0x60($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x546cb0) {
            ctx->pc = 0x546D3Cu;
            goto label_546d3c;
        }
    }
    ctx->pc = 0x546CB8u;
    // 0x546cb8: 0xc144490  jal         func_511240
    ctx->pc = 0x546CB8u;
    SET_GPR_U32(ctx, 31, 0x546CC0u);
    ctx->pc = 0x546CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x546CB8u;
    // 0x546cbc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x511240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x511240u, 0x546CB8u, 0x546CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x546CC0u;
label_546cc0:
    // 0x546cc0: 0x544000bc  bnel        $v0, $zero, . + 4 + (0xBC << 2)
    ctx->pc = 0x546CC0u;
    {
        const bool branch_taken_0x546cc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x546cc0) {
            ctx->pc = 0x546CC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x546CC0u;
            // 0x546cc4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x546FB4u;
            goto label_546fb4;
        }
    }
    ctx->pc = 0x546CC8u;
    // 0x546cc8: 0x93a2005a  lbu         $v0, 0x5A($sp)
    ctx->pc = 0x546cc8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 90)));
    // 0x546ccc: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x546cccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x546cd0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x546CD0u;
    {
        const bool branch_taken_0x546cd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x546CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x546CD0u;
        // 0x546cd4: 0x93a2005a  lbu         $v0, 0x5A($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 90)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x546cd0) {
            ctx->pc = 0x546CE8u;
            goto label_546ce8;
        }
    }
    ctx->pc = 0x546CD8u;
    // 0x546cd8: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x546cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x546cdc: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x546cdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x546ce0: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x546ce0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x546ce4: 0x93a2005a  lbu         $v0, 0x5A($sp)
    ctx->pc = 0x546ce4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 90)));
label_546ce8:
    // 0x546ce8: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x546ce8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x546cec: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x546CECu;
    {
        const bool branch_taken_0x546cec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x546cec) {
            ctx->pc = 0x546CF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x546CECu;
            // 0x546cf0: 0x92020b30  lbu         $v0, 0xB30($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x546D14u;
            goto label_546d14;
        }
    }
    ctx->pc = 0x546CF4u;
    // 0x546cf4: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x546cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x546cf8: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x546cf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x546cfc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x546CFCu;
    {
        const bool branch_taken_0x546cfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x546D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x546CFCu;
        // 0x546d00: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x546cfc) {
            ctx->pc = 0x546D10u;
            goto label_546d10;
        }
    }
    ctx->pc = 0x546D04u;
    // 0x546d04: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x546d04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x546d08: 0xc16e3f8  jal         func_5B8FE0
    ctx->pc = 0x546D08u;
    SET_GPR_U32(ctx, 31, 0x546D10u);
    ctx->pc = 0x546D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x546D08u;
    // 0x546d0c: 0xa2020215  sb          $v0, 0x215($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 533), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B8FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B8FE0u, 0x546D08u, 0x546D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x546D10u;
label_546d10:
    // 0x546d10: 0x92020b30  lbu         $v0, 0xB30($s0)
    ctx->pc = 0x546d10u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
label_546d14:
    // 0x546d14: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x546D14u;
    {
        const bool branch_taken_0x546d14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x546D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x546D14u;
        // 0x546d18: 0x93a2005a  lbu         $v0, 0x5A($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 90)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x546d14) {
            ctx->pc = 0x546D80u;
            goto label_546d80;
        }
    }
    ctx->pc = 0x546D1Cu;
    // 0x546d1c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x546d1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x546d20: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x546D20u;
    {
        const bool branch_taken_0x546d20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x546D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x546D20u;
        // 0x546d24: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x546d20) {
            ctx->pc = 0x546D80u;
            goto label_546d80;
        }
    }
    ctx->pc = 0x546D28u;
    // 0x546d28: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x546d28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x546d2c: 0xa2030215  sb          $v1, 0x215($s0)
    ctx->pc = 0x546d2cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 533), (uint8_t)GPR_U32(ctx, 3));
    // 0x546d30: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x546d30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x546d34: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x546D34u;
    {
        const bool branch_taken_0x546d34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x546D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x546D34u;
        // 0x546d38: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x546d34) {
            ctx->pc = 0x546D80u;
            goto label_546d80;
        }
    }
    ctx->pc = 0x546D3Cu;
label_546d3c:
    // 0x546d3c: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x546d3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x546d40: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x546D40u;
    {
        const bool branch_taken_0x546d40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x546D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x546D40u;
        // 0x546d44: 0x93a20060  lbu         $v0, 0x60($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x546d40) {
            ctx->pc = 0x546D58u;
            goto label_546d58;
        }
    }
    ctx->pc = 0x546D48u;
    // 0x546d48: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x546d48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x546d4c: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x546d4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x546d50: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x546d50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x546d54: 0x93a20060  lbu         $v0, 0x60($sp)
    ctx->pc = 0x546d54u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
label_546d58:
    // 0x546d58: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x546d58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x546d5c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x546D5Cu;
    {
        const bool branch_taken_0x546d5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x546D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x546D5Cu;
        // 0x546d60: 0x93a20058  lbu         $v0, 0x58($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x546d5c) {
            ctx->pc = 0x546D84u;
            goto label_546d84;
        }
    }
    ctx->pc = 0x546D64u;
    // 0x546d64: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x546d64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x546d68: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x546d68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x546d6c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x546D6Cu;
    {
        const bool branch_taken_0x546d6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x546D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x546D6Cu;
        // 0x546d70: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x546d6c) {
            ctx->pc = 0x546D80u;
            goto label_546d80;
        }
    }
    ctx->pc = 0x546D74u;
    // 0x546d74: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x546d74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x546d78: 0xc16e3f8  jal         func_5B8FE0
    ctx->pc = 0x546D78u;
    SET_GPR_U32(ctx, 31, 0x546D80u);
    ctx->pc = 0x546D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x546D78u;
    // 0x546d7c: 0xa2020215  sb          $v0, 0x215($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 533), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B8FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B8FE0u, 0x546D78u, 0x546D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x546D80u;
label_546d80:
    // 0x546d80: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x546d80u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
label_546d84:
    // 0x546d84: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x546d84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x546d88: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x546D88u;
    {
        const bool branch_taken_0x546d88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x546D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x546D88u;
        // 0x546d8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x546d88) {
            ctx->pc = 0x546DA0u;
            goto label_546da0;
        }
    }
    ctx->pc = 0x546D90u;
    // 0x546d90: 0xc138ede  jal         func_4E3B78
    ctx->pc = 0x546D90u;
    SET_GPR_U32(ctx, 31, 0x546D98u);
    ctx->pc = 0x546D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x546D90u;
    // 0x546d94: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E3B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E3B78u, 0x546D90u, 0x546D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x546D98u;
label_546d98:
    // 0x546d98: 0x54400081  bnel        $v0, $zero, . + 4 + (0x81 << 2)
    ctx->pc = 0x546D98u;
    {
        const bool branch_taken_0x546d98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x546d98) {
            ctx->pc = 0x546D9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x546D98u;
            // 0x546d9c: 0x8e03000c  lw          $v1, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x546FA0u;
            goto label_546fa0;
        }
    }
    ctx->pc = 0x546DA0u;
label_546da0:
    // 0x546da0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x546da0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x546da4: 0xc15211a  jal         func_548468
    ctx->pc = 0x546DA4u;
    SET_GPR_U32(ctx, 31, 0x546DACu);
    ctx->pc = 0x546DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x546DA4u;
    // 0x546da8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x548468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x548468u, 0x546DA4u, 0x546DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x546DACu;
label_546dac:
    // 0x546dac: 0x14400085  bnez        $v0, . + 4 + (0x85 << 2)
    ctx->pc = 0x546DACu;
    {
        const bool branch_taken_0x546dac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x546DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x546DACu;
        // 0x546db0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x546dac) {
            ctx->pc = 0x546FC4u;
            goto label_546fc4;
        }
    }
    ctx->pc = 0x546DB4u;
    // 0x546db4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x546db4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x546db8: 0xc15131e  jal         func_544C78
    ctx->pc = 0x546DB8u;
    SET_GPR_U32(ctx, 31, 0x546DC0u);
    ctx->pc = 0x546DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x546DB8u;
    // 0x546dbc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x544C78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x544C78u, 0x546DB8u, 0x546DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x546DC0u;
label_546dc0:
    // 0x546dc0: 0x14400080  bnez        $v0, . + 4 + (0x80 << 2)
    ctx->pc = 0x546DC0u;
    {
        const bool branch_taken_0x546dc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x546DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x546DC0u;
        // 0x546dc4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x546dc0) {
            ctx->pc = 0x546FC4u;
            goto label_546fc4;
        }
    }
    ctx->pc = 0x546DC8u;
    // 0x546dc8: 0xc147480  jal         func_51D200
    ctx->pc = 0x546DC8u;
    SET_GPR_U32(ctx, 31, 0x546DD0u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x546DC8u, 0x546DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x546DD0u;
label_546dd0:
    // 0x546dd0: 0x1450005a  bne         $v0, $s0, . + 4 + (0x5A << 2)
    ctx->pc = 0x546DD0u;
    {
        const bool branch_taken_0x546dd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x546DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x546DD0u;
        // 0x546dd4: 0x93a20059  lbu         $v0, 0x59($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 89)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x546dd0) {
            ctx->pc = 0x546F3Cu;
            goto label_546f3c;
        }
    }
    ctx->pc = 0x546DD8u;
    // 0x546dd8: 0x93a2005f  lbu         $v0, 0x5F($sp)
    ctx->pc = 0x546dd8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 95)));
    // 0x546ddc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x546ddcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x546de0: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x546DE0u;
    {
        const bool branch_taken_0x546de0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x546DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x546DE0u;
        // 0x546de4: 0x24040012  addiu       $a0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x546de0) {
            ctx->pc = 0x546E48u;
            goto label_546e48;
        }
    }
    ctx->pc = 0x546DE8u;
    // 0x546de8: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x546de8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x546dec: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x546decu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x546df0: 0x14640011  bne         $v1, $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x546DF0u;
    {
        const bool branch_taken_0x546df0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x546DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x546DF0u;
        // 0x546df4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x546df0) {
            ctx->pc = 0x546E38u;
            goto label_546e38;
        }
    }
    ctx->pc = 0x546DF8u;
    // 0x546df8: 0x92030318  lbu         $v1, 0x318($s0)
    ctx->pc = 0x546df8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 792)));
    // 0x546dfc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x546dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x546e00: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x546E00u;
    {
        const bool branch_taken_0x546e00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x546e00) {
            ctx->pc = 0x546E20u;
            goto label_546e20;
        }
    }
    ctx->pc = 0x546E08u;
    // 0x546e08: 0xc144a80  jal         func_512A00
    ctx->pc = 0x546E08u;
    SET_GPR_U32(ctx, 31, 0x546E10u);
    ctx->pc = 0x546E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x546E08u;
    // 0x546e0c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x512A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x512A00u, 0x546E08u, 0x546E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x546E10u;
label_546e10:
    // 0x546e10: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x546E10u;
    {
        const bool branch_taken_0x546e10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x546E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x546E10u;
        // 0x546e14: 0x93a2005f  lbu         $v0, 0x5F($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 95)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x546e10) {
            ctx->pc = 0x546E4Cu;
            goto label_546e4c;
        }
    }
    ctx->pc = 0x546E18u;
    // 0x546e18: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x546E18u;
    {
        const bool branch_taken_0x546e18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x546E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x546E18u;
        // 0x546e1c: 0x8e03000c  lw          $v1, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x546e18) {
            ctx->pc = 0x546FA0u;
            goto label_546fa0;
        }
    }
    ctx->pc = 0x546E20u;
label_546e20:
    // 0x546e20: 0xc144a80  jal         func_512A00
    ctx->pc = 0x546E20u;
    SET_GPR_U32(ctx, 31, 0x546E28u);
    ctx->pc = 0x546E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x546E20u;
    // 0x546e24: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x512A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x512A00u, 0x546E20u, 0x546E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x546E28u;
label_546e28:
    // 0x546e28: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x546E28u;
    {
        const bool branch_taken_0x546e28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x546E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x546E28u;
        // 0x546e2c: 0x93a2005f  lbu         $v0, 0x5F($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 95)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x546e28) {
            ctx->pc = 0x546E4Cu;
            goto label_546e4c;
        }
    }
    ctx->pc = 0x546E30u;
    // 0x546e30: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x546E30u;
    {
        const bool branch_taken_0x546e30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x546E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x546E30u;
        // 0x546e34: 0x8e03000c  lw          $v1, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x546e30) {
            ctx->pc = 0x546FA0u;
            goto label_546fa0;
        }
    }
    ctx->pc = 0x546E38u;
label_546e38:
    // 0x546e38: 0xc144a80  jal         func_512A00
    ctx->pc = 0x546E38u;
    SET_GPR_U32(ctx, 31, 0x546E40u);
    ctx->pc = 0x546E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x546E38u;
    // 0x546e3c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x512A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x512A00u, 0x546E38u, 0x546E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x546E40u;
label_546e40:
    // 0x546e40: 0x54400057  bnel        $v0, $zero, . + 4 + (0x57 << 2)
    ctx->pc = 0x546E40u;
    {
        const bool branch_taken_0x546e40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x546e40) {
            ctx->pc = 0x546E44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x546E40u;
            // 0x546e44: 0x8e03000c  lw          $v1, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x546FA0u;
            goto label_546fa0;
        }
    }
    ctx->pc = 0x546E48u;
label_546e48:
    // 0x546e48: 0x93a2005f  lbu         $v0, 0x5F($sp)
    ctx->pc = 0x546e48u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 95)));
label_546e4c:
    // 0x546e4c: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x546e4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x546e50: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x546E50u;
    {
        const bool branch_taken_0x546e50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x546E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x546E50u;
        // 0x546e54: 0x24040012  addiu       $a0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x546e50) {
            ctx->pc = 0x546EC0u;
            goto label_546ec0;
        }
    }
    ctx->pc = 0x546E58u;
    // 0x546e58: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x546e58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x546e5c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x546e5cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x546e60: 0x1464000a  bne         $v1, $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x546E60u;
    {
        const bool branch_taken_0x546e60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x546E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x546E60u;
        // 0x546e64: 0x92030318  lbu         $v1, 0x318($s0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 792)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x546e60) {
            ctx->pc = 0x546E8Cu;
            goto label_546e8c;
        }
    }
    ctx->pc = 0x546E68u;
    // 0x546e68: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x546e68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x546e6c: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x546E6Cu;
    {
        const bool branch_taken_0x546e6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x546E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x546E6Cu;
        // 0x546e70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x546e6c) {
            ctx->pc = 0x546EB0u;
            goto label_546eb0;
        }
    }
    ctx->pc = 0x546E74u;
    // 0x546e74: 0xc144a80  jal         func_512A00
    ctx->pc = 0x546E74u;
    SET_GPR_U32(ctx, 31, 0x546E7Cu);
    ctx->pc = 0x546E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x546E74u;
    // 0x546e78: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x512A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x512A00u, 0x546E74u, 0x546E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x546E7Cu;
label_546e7c:
    // 0x546e7c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x546E7Cu;
    {
        const bool branch_taken_0x546e7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x546E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x546E7Cu;
        // 0x546e80: 0x93a2005f  lbu         $v0, 0x5F($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 95)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x546e7c) {
            ctx->pc = 0x546EC4u;
            goto label_546ec4;
        }
    }
    ctx->pc = 0x546E84u;
    // 0x546e84: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x546E84u;
    {
        const bool branch_taken_0x546e84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x546E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x546E84u;
        // 0x546e88: 0x8e03000c  lw          $v1, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x546e84) {
            ctx->pc = 0x546FA0u;
            goto label_546fa0;
        }
    }
    ctx->pc = 0x546E8Cu;
label_546e8c:
    // 0x546e8c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x546e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x546e90: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x546E90u;
    {
        const bool branch_taken_0x546e90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x546E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x546E90u;
        // 0x546e94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x546e90) {
            ctx->pc = 0x546EB0u;
            goto label_546eb0;
        }
    }
    ctx->pc = 0x546E98u;
    // 0x546e98: 0xc144c5c  jal         func_513170
    ctx->pc = 0x546E98u;
    SET_GPR_U32(ctx, 31, 0x546EA0u);
    ctx->pc = 0x546E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x546E98u;
    // 0x546e9c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x513170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x513170u, 0x546E98u, 0x546EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x546EA0u;
label_546ea0:
    // 0x546ea0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x546EA0u;
    {
        const bool branch_taken_0x546ea0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x546EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x546EA0u;
        // 0x546ea4: 0x93a2005f  lbu         $v0, 0x5F($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 95)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x546ea0) {
            ctx->pc = 0x546EC4u;
            goto label_546ec4;
        }
    }
    ctx->pc = 0x546EA8u;
    // 0x546ea8: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x546EA8u;
    {
        const bool branch_taken_0x546ea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x546EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x546EA8u;
        // 0x546eac: 0x8e03000c  lw          $v1, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x546ea8) {
            ctx->pc = 0x546FA0u;
            goto label_546fa0;
        }
    }
    ctx->pc = 0x546EB0u;
label_546eb0:
    // 0x546eb0: 0xc144a80  jal         func_512A00
    ctx->pc = 0x546EB0u;
    SET_GPR_U32(ctx, 31, 0x546EB8u);
    ctx->pc = 0x546EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x546EB0u;
    // 0x546eb4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x512A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x512A00u, 0x546EB0u, 0x546EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x546EB8u;
label_546eb8:
    // 0x546eb8: 0x54400039  bnel        $v0, $zero, . + 4 + (0x39 << 2)
    ctx->pc = 0x546EB8u;
    {
        const bool branch_taken_0x546eb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x546eb8) {
            ctx->pc = 0x546EBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x546EB8u;
            // 0x546ebc: 0x8e03000c  lw          $v1, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x546FA0u;
            goto label_546fa0;
        }
    }
    ctx->pc = 0x546EC0u;
label_546ec0:
    // 0x546ec0: 0x93a2005f  lbu         $v0, 0x5F($sp)
    ctx->pc = 0x546ec0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 95)));
label_546ec4:
    // 0x546ec4: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x546ec4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x546ec8: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x546EC8u;
    {
        const bool branch_taken_0x546ec8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x546ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x546EC8u;
        // 0x546ecc: 0x24040012  addiu       $a0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x546ec8) {
            ctx->pc = 0x546F38u;
            goto label_546f38;
        }
    }
    ctx->pc = 0x546ED0u;
    // 0x546ed0: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x546ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x546ed4: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x546ed4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x546ed8: 0x1464000a  bne         $v1, $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x546ED8u;
    {
        const bool branch_taken_0x546ed8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x546EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x546ED8u;
        // 0x546edc: 0x92030318  lbu         $v1, 0x318($s0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 792)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x546ed8) {
            ctx->pc = 0x546F04u;
            goto label_546f04;
        }
    }
    ctx->pc = 0x546EE0u;
    // 0x546ee0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x546ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x546ee4: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x546EE4u;
    {
        const bool branch_taken_0x546ee4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x546EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x546EE4u;
        // 0x546ee8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x546ee4) {
            ctx->pc = 0x546F28u;
            goto label_546f28;
        }
    }
    ctx->pc = 0x546EECu;
    // 0x546eec: 0xc144a80  jal         func_512A00
    ctx->pc = 0x546EECu;
    SET_GPR_U32(ctx, 31, 0x546EF4u);
    ctx->pc = 0x546EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x546EECu;
    // 0x546ef0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x512A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x512A00u, 0x546EECu, 0x546EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x546EF4u;
label_546ef4:
    // 0x546ef4: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x546EF4u;
    {
        const bool branch_taken_0x546ef4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x546EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x546EF4u;
        // 0x546ef8: 0x93a20059  lbu         $v0, 0x59($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 89)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x546ef4) {
            ctx->pc = 0x546F3Cu;
            goto label_546f3c;
        }
    }
    ctx->pc = 0x546EFCu;
    // 0x546efc: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x546EFCu;
    {
        const bool branch_taken_0x546efc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x546F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x546EFCu;
        // 0x546f00: 0x8e03000c  lw          $v1, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x546efc) {
            ctx->pc = 0x546FA0u;
            goto label_546fa0;
        }
    }
    ctx->pc = 0x546F04u;
label_546f04:
    // 0x546f04: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x546f04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x546f08: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x546F08u;
    {
        const bool branch_taken_0x546f08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x546F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x546F08u;
        // 0x546f0c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x546f08) {
            ctx->pc = 0x546F28u;
            goto label_546f28;
        }
    }
    ctx->pc = 0x546F10u;
    // 0x546f10: 0xc144c5c  jal         func_513170
    ctx->pc = 0x546F10u;
    SET_GPR_U32(ctx, 31, 0x546F18u);
    ctx->pc = 0x546F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x546F10u;
    // 0x546f14: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x513170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x513170u, 0x546F10u, 0x546F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x546F18u;
label_546f18:
    // 0x546f18: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x546F18u;
    {
        const bool branch_taken_0x546f18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x546F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x546F18u;
        // 0x546f1c: 0x93a20059  lbu         $v0, 0x59($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 89)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x546f18) {
            ctx->pc = 0x546F3Cu;
            goto label_546f3c;
        }
    }
    ctx->pc = 0x546F20u;
    // 0x546f20: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x546F20u;
    {
        const bool branch_taken_0x546f20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x546F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x546F20u;
        // 0x546f24: 0x8e03000c  lw          $v1, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x546f20) {
            ctx->pc = 0x546FA0u;
            goto label_546fa0;
        }
    }
    ctx->pc = 0x546F28u;
label_546f28:
    // 0x546f28: 0xc144a80  jal         func_512A00
    ctx->pc = 0x546F28u;
    SET_GPR_U32(ctx, 31, 0x546F30u);
    ctx->pc = 0x546F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x546F28u;
    // 0x546f2c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x512A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x512A00u, 0x546F28u, 0x546F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x546F30u;
label_546f30:
    // 0x546f30: 0x5440001b  bnel        $v0, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x546F30u;
    {
        const bool branch_taken_0x546f30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x546f30) {
            ctx->pc = 0x546F34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x546F30u;
            // 0x546f34: 0x8e03000c  lw          $v1, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x546FA0u;
            goto label_546fa0;
        }
    }
    ctx->pc = 0x546F38u;
label_546f38:
    // 0x546f38: 0x93a20059  lbu         $v0, 0x59($sp)
    ctx->pc = 0x546f38u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 89)));
label_546f3c:
    // 0x546f3c: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x546f3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x546f40: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x546F40u;
    {
        const bool branch_taken_0x546f40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x546F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x546F40u;
        // 0x546f44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x546f40) {
            ctx->pc = 0x546F5Cu;
            goto label_546f5c;
        }
    }
    ctx->pc = 0x546F48u;
    // 0x546f48: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x546f48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x546f4c: 0xc14480a  jal         func_512028
    ctx->pc = 0x546F4Cu;
    SET_GPR_U32(ctx, 31, 0x546F54u);
    ctx->pc = 0x546F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x546F4Cu;
    // 0x546f50: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x512028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x512028u, 0x546F4Cu, 0x546F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x546F54u;
label_546f54:
    // 0x546f54: 0x54400012  bnel        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x546F54u;
    {
        const bool branch_taken_0x546f54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x546f54) {
            ctx->pc = 0x546F58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x546F54u;
            // 0x546f58: 0x8e03000c  lw          $v1, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x546FA0u;
            goto label_546fa0;
        }
    }
    ctx->pc = 0x546F5Cu;
label_546f5c:
    // 0x546f5c: 0xc147480  jal         func_51D200
    ctx->pc = 0x546F5Cu;
    SET_GPR_U32(ctx, 31, 0x546F64u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x546F5Cu, 0x546F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x546F64u;
label_546f64:
    // 0x546f64: 0x10500012  beq         $v0, $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x546F64u;
    {
        const bool branch_taken_0x546f64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x546F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x546F64u;
        // 0x546f68: 0x93a20058  lbu         $v0, 0x58($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x546f64) {
            ctx->pc = 0x546FB0u;
            goto label_546fb0;
        }
    }
    ctx->pc = 0x546F6Cu;
    // 0x546f6c: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x546f6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x546f70: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x546F70u;
    {
        const bool branch_taken_0x546f70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x546F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x546F70u;
        // 0x546f74: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x546f70) {
            ctx->pc = 0x546FB0u;
            goto label_546fb0;
        }
    }
    ctx->pc = 0x546F78u;
    // 0x546f78: 0xc138ea4  jal         func_4E3A90
    ctx->pc = 0x546F78u;
    SET_GPR_U32(ctx, 31, 0x546F80u);
    ctx->pc = 0x546F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x546F78u;
    // 0x546f7c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E3A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E3A90u, 0x546F78u, 0x546F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x546F80u;
label_546f80:
    // 0x546f80: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x546F80u;
    {
        const bool branch_taken_0x546f80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x546f80) {
            ctx->pc = 0x546F84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x546F80u;
            // 0x546f84: 0x8e03000c  lw          $v1, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x546FA0u;
            goto label_546fa0;
        }
    }
    ctx->pc = 0x546F88u;
    // 0x546f88: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x546f88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x546f8c: 0xc12fbcc  jal         func_4BEF30
    ctx->pc = 0x546F8Cu;
    SET_GPR_U32(ctx, 31, 0x546F94u);
    ctx->pc = 0x546F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x546F8Cu;
    // 0x546f90: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BEF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BEF30u, 0x546F8Cu, 0x546F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x546F94u;
label_546f94:
    // 0x546f94: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x546F94u;
    {
        const bool branch_taken_0x546f94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x546F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x546F94u;
        // 0x546f98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x546f94) {
            ctx->pc = 0x546FB4u;
            goto label_546fb4;
        }
    }
    ctx->pc = 0x546F9Cu;
    // 0x546f9c: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x546f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_546fa0:
    // 0x546fa0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x546fa0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x546fa4: 0x34634000  ori         $v1, $v1, 0x4000
    ctx->pc = 0x546fa4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16384);
    // 0x546fa8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x546FA8u;
    {
        const bool branch_taken_0x546fa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x546FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x546FA8u;
        // 0x546fac: 0xae03000c  sw          $v1, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x546fa8) {
            ctx->pc = 0x546FC4u;
            goto label_546fc4;
        }
    }
    ctx->pc = 0x546FB0u;
label_546fb0:
    // 0x546fb0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x546fb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_546fb4:
    // 0x546fb4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x546fb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x546fb8: 0xc151888  jal         func_546220
    ctx->pc = 0x546FB8u;
    SET_GPR_U32(ctx, 31, 0x546FC0u);
    ctx->pc = 0x546FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x546FB8u;
    // 0x546fbc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x546220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x546220u, 0x546FB8u, 0x546FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x546FC0u;
label_546fc0:
    // 0x546fc0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x546fc0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_546fc4:
    // 0x546fc4: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x546fc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x546fc8: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x546fc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x546fcc: 0x3e00008  jr          $ra
    ctx->pc = 0x546FCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x546FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x546FCCu;
        // 0x546fd0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x546FCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x546FD4u;
    // 0x546fd4: 0x0  nop
    ctx->pc = 0x546fd4u;
    // NOP
}
