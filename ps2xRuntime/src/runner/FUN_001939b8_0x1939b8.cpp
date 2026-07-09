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

// Function: FUN_001939b8
// Address: 0x1939b8 - 0x193d88
void FUN_001939b8_0x1939b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001939b8_0x1939b8");
#endif

    switch (ctx->pc) {
        case 0x1939e8u: goto label_1939e8;
        case 0x193a40u: goto label_193a40;
        case 0x193a5cu: goto label_193a5c;
        case 0x193a84u: goto label_193a84;
        case 0x193aa0u: goto label_193aa0;
        case 0x193ac8u: goto label_193ac8;
        case 0x193ae4u: goto label_193ae4;
        case 0x193b0cu: goto label_193b0c;
        case 0x193b28u: goto label_193b28;
        case 0x193b50u: goto label_193b50;
        case 0x193b6cu: goto label_193b6c;
        case 0x193b94u: goto label_193b94;
        case 0x193bb0u: goto label_193bb0;
        case 0x193bc4u: goto label_193bc4;
        case 0x193be0u: goto label_193be0;
        case 0x193c08u: goto label_193c08;
        case 0x193c24u: goto label_193c24;
        case 0x193c4cu: goto label_193c4c;
        case 0x193c68u: goto label_193c68;
        case 0x193c90u: goto label_193c90;
        case 0x193cacu: goto label_193cac;
        case 0x193cd4u: goto label_193cd4;
        case 0x193cf0u: goto label_193cf0;
        case 0x193d18u: goto label_193d18;
        case 0x193d34u: goto label_193d34;
        case 0x193d54u: goto label_193d54;
        default: break;
    }

    ctx->pc = 0x1939b8u;

    // 0x1939b8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1939b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1939bc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1939bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1939c0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1939c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1939c4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x1939c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x1939c8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1939c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1939cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1939ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1939d0: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x1939d0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x1939d4: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1939d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1939d8: 0x144300e3  bne         $v0, $v1, . + 4 + (0xE3 << 2)
    ctx->pc = 0x1939D8u;
    {
        const bool branch_taken_0x1939d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1939DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1939D8u;
        // 0x1939dc: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1939d8) {
            ctx->pc = 0x193D68u;
            goto label_193d68;
        }
    }
    ctx->pc = 0x1939E0u;
    // 0x1939e0: 0xc06498e  jal         func_192638
    ctx->pc = 0x1939E0u;
    SET_GPR_U32(ctx, 31, 0x1939E8u);
    ctx->pc = 0x1939E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1939E0u;
    // 0x1939e4: 0x2404002a  addiu       $a0, $zero, 0x2A (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x1939E0u, 0x1939E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1939E8u;
label_1939e8:
    // 0x1939e8: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x1939e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1939ec: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x1939ecu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1939f0: 0x546000de  bnel        $v1, $zero, . + 4 + (0xDE << 2)
    ctx->pc = 0x1939F0u;
    {
        const bool branch_taken_0x1939f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1939f0) {
            ctx->pc = 0x1939F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1939F0u;
            // 0x1939f4: 0xa2400000  sb          $zero, 0x0($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x193D6Cu;
            goto label_193d6c;
        }
    }
    ctx->pc = 0x1939F8u;
    // 0x1939f8: 0x8f83d6d8  lw          $v1, -0x2928($gp)
    ctx->pc = 0x1939f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x1939fc: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x1939fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x193a00: 0x144000d9  bnez        $v0, . + 4 + (0xD9 << 2)
    ctx->pc = 0x193A00u;
    {
        const bool branch_taken_0x193a00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x193A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193A00u;
        // 0x193a04: 0x60802d  daddu       $s0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193a00) {
            ctx->pc = 0x193D68u;
            goto label_193d68;
        }
    }
    ctx->pc = 0x193A08u;
    // 0x193a08: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x193a08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x193a0c: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x193a0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x193a10: 0x2c830012  sltiu       $v1, $a0, 0x12
    ctx->pc = 0x193a10u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)18) ? 1 : 0);
    // 0x193a14: 0x106000d4  beqz        $v1, . + 4 + (0xD4 << 2)
    ctx->pc = 0x193A14u;
    {
        const bool branch_taken_0x193a14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x193A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193A14u;
        // 0x193a18: 0x3c020011  lui         $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193a14) {
            ctx->pc = 0x193D68u;
            goto label_193d68;
        }
    }
    ctx->pc = 0x193A1Cu;
    // 0x193a1c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x193a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x193a20: 0x24425b00  addiu       $v0, $v0, 0x5B00
    ctx->pc = 0x193a20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23296));
    // 0x193a24: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x193a24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x193a28: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x193a28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x193a2c: 0x800008  jr          $a0
    ctx->pc = 0x193A2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x193A34u: goto label_193a34;
            case 0x193A78u: goto label_193a78;
            case 0x193ABCu: goto label_193abc;
            case 0x193B00u: goto label_193b00;
            case 0x193B44u: goto label_193b44;
            case 0x193B88u: goto label_193b88;
            case 0x193BB8u: goto label_193bb8;
            case 0x193BFCu: goto label_193bfc;
            case 0x193C40u: goto label_193c40;
            case 0x193C84u: goto label_193c84;
            case 0x193CC8u: goto label_193cc8;
            case 0x193D0Cu: goto label_193d0c;
            case 0x193D68u: goto label_193d68;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x193A2Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x193A34u;
label_193a34:
    // 0x193a34: 0x2404002b  addiu       $a0, $zero, 0x2B
    ctx->pc = 0x193a34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x193a38: 0xc06498e  jal         func_192638
    ctx->pc = 0x193A38u;
    SET_GPR_U32(ctx, 31, 0x193A40u);
    ctx->pc = 0x193A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193A38u;
    // 0x193a3c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x193A38u, 0x193A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193A40u;
label_193a40:
    // 0x193a40: 0x8e030034  lw          $v1, 0x34($s0)
    ctx->pc = 0x193a40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x193a44: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x193a44u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x193a48: 0x546000c8  bnel        $v1, $zero, . + 4 + (0xC8 << 2)
    ctx->pc = 0x193A48u;
    {
        const bool branch_taken_0x193a48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x193a48) {
            ctx->pc = 0x193A4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x193A48u;
            // 0x193a4c: 0xa2510000  sb          $s1, 0x0($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x193D6Cu;
            goto label_193d6c;
        }
    }
    ctx->pc = 0x193A50u;
    // 0x193a50: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x193a50u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x193a54: 0xc06498e  jal         func_192638
    ctx->pc = 0x193A54u;
    SET_GPR_U32(ctx, 31, 0x193A5Cu);
    ctx->pc = 0x193A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193A54u;
    // 0x193a58: 0x2404002c  addiu       $a0, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x193A54u, 0x193A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193A5Cu;
label_193a5c:
    // 0x193a5c: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x193a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x193a60: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x193a60u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x193a64: 0x546000c1  bnel        $v1, $zero, . + 4 + (0xC1 << 2)
    ctx->pc = 0x193A64u;
    {
        const bool branch_taken_0x193a64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x193a64) {
            ctx->pc = 0x193A68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x193A64u;
            // 0x193a68: 0xa2510000  sb          $s1, 0x0($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x193D6Cu;
            goto label_193d6c;
        }
    }
    ctx->pc = 0x193A6Cu;
    // 0x193a6c: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x193a6cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x193a70: 0x100000b6  b           . + 4 + (0xB6 << 2)
    ctx->pc = 0x193A70u;
    {
        const bool branch_taken_0x193a70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x193A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193A70u;
        // 0x193a74: 0x2404002d  addiu       $a0, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193a70) {
            ctx->pc = 0x193D4Cu;
            goto label_193d4c;
        }
    }
    ctx->pc = 0x193A78u;
label_193a78:
    // 0x193a78: 0x2404002e  addiu       $a0, $zero, 0x2E
    ctx->pc = 0x193a78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x193a7c: 0xc06498e  jal         func_192638
    ctx->pc = 0x193A7Cu;
    SET_GPR_U32(ctx, 31, 0x193A84u);
    ctx->pc = 0x193A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193A7Cu;
    // 0x193a80: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x193A7Cu, 0x193A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193A84u;
label_193a84:
    // 0x193a84: 0x8e030034  lw          $v1, 0x34($s0)
    ctx->pc = 0x193a84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x193a88: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x193a88u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x193a8c: 0x546000b7  bnel        $v1, $zero, . + 4 + (0xB7 << 2)
    ctx->pc = 0x193A8Cu;
    {
        const bool branch_taken_0x193a8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x193a8c) {
            ctx->pc = 0x193A90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x193A8Cu;
            // 0x193a90: 0xa2510000  sb          $s1, 0x0($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x193D6Cu;
            goto label_193d6c;
        }
    }
    ctx->pc = 0x193A94u;
    // 0x193a94: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x193a94u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x193a98: 0xc06498e  jal         func_192638
    ctx->pc = 0x193A98u;
    SET_GPR_U32(ctx, 31, 0x193AA0u);
    ctx->pc = 0x193A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193A98u;
    // 0x193a9c: 0x2404002f  addiu       $a0, $zero, 0x2F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x193A98u, 0x193AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193AA0u;
label_193aa0:
    // 0x193aa0: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x193aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x193aa4: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x193aa4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x193aa8: 0x546000b0  bnel        $v1, $zero, . + 4 + (0xB0 << 2)
    ctx->pc = 0x193AA8u;
    {
        const bool branch_taken_0x193aa8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x193aa8) {
            ctx->pc = 0x193AACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x193AA8u;
            // 0x193aac: 0xa2510000  sb          $s1, 0x0($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x193D6Cu;
            goto label_193d6c;
        }
    }
    ctx->pc = 0x193AB0u;
    // 0x193ab0: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x193ab0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x193ab4: 0x100000a5  b           . + 4 + (0xA5 << 2)
    ctx->pc = 0x193AB4u;
    {
        const bool branch_taken_0x193ab4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x193AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193AB4u;
        // 0x193ab8: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193ab4) {
            ctx->pc = 0x193D4Cu;
            goto label_193d4c;
        }
    }
    ctx->pc = 0x193ABCu;
label_193abc:
    // 0x193abc: 0x24040031  addiu       $a0, $zero, 0x31
    ctx->pc = 0x193abcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x193ac0: 0xc06498e  jal         func_192638
    ctx->pc = 0x193AC0u;
    SET_GPR_U32(ctx, 31, 0x193AC8u);
    ctx->pc = 0x193AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193AC0u;
    // 0x193ac4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x193AC0u, 0x193AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193AC8u;
label_193ac8:
    // 0x193ac8: 0x8e030034  lw          $v1, 0x34($s0)
    ctx->pc = 0x193ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x193acc: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x193accu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x193ad0: 0x546000a6  bnel        $v1, $zero, . + 4 + (0xA6 << 2)
    ctx->pc = 0x193AD0u;
    {
        const bool branch_taken_0x193ad0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x193ad0) {
            ctx->pc = 0x193AD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x193AD0u;
            // 0x193ad4: 0xa2510000  sb          $s1, 0x0($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x193D6Cu;
            goto label_193d6c;
        }
    }
    ctx->pc = 0x193AD8u;
    // 0x193ad8: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x193ad8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x193adc: 0xc06498e  jal         func_192638
    ctx->pc = 0x193ADCu;
    SET_GPR_U32(ctx, 31, 0x193AE4u);
    ctx->pc = 0x193AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193ADCu;
    // 0x193ae0: 0x24040032  addiu       $a0, $zero, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x193ADCu, 0x193AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193AE4u;
label_193ae4:
    // 0x193ae4: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x193ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x193ae8: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x193ae8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x193aec: 0x5460009f  bnel        $v1, $zero, . + 4 + (0x9F << 2)
    ctx->pc = 0x193AECu;
    {
        const bool branch_taken_0x193aec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x193aec) {
            ctx->pc = 0x193AF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x193AECu;
            // 0x193af0: 0xa2510000  sb          $s1, 0x0($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x193D6Cu;
            goto label_193d6c;
        }
    }
    ctx->pc = 0x193AF4u;
    // 0x193af4: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x193af4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x193af8: 0x10000094  b           . + 4 + (0x94 << 2)
    ctx->pc = 0x193AF8u;
    {
        const bool branch_taken_0x193af8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x193AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193AF8u;
        // 0x193afc: 0x24040033  addiu       $a0, $zero, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193af8) {
            ctx->pc = 0x193D4Cu;
            goto label_193d4c;
        }
    }
    ctx->pc = 0x193B00u;
label_193b00:
    // 0x193b00: 0x24040034  addiu       $a0, $zero, 0x34
    ctx->pc = 0x193b00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x193b04: 0xc06498e  jal         func_192638
    ctx->pc = 0x193B04u;
    SET_GPR_U32(ctx, 31, 0x193B0Cu);
    ctx->pc = 0x193B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193B04u;
    // 0x193b08: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x193B04u, 0x193B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193B0Cu;
label_193b0c:
    // 0x193b0c: 0x8e030034  lw          $v1, 0x34($s0)
    ctx->pc = 0x193b0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x193b10: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x193b10u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x193b14: 0x54600095  bnel        $v1, $zero, . + 4 + (0x95 << 2)
    ctx->pc = 0x193B14u;
    {
        const bool branch_taken_0x193b14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x193b14) {
            ctx->pc = 0x193B18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x193B14u;
            // 0x193b18: 0xa2510000  sb          $s1, 0x0($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x193D6Cu;
            goto label_193d6c;
        }
    }
    ctx->pc = 0x193B1Cu;
    // 0x193b1c: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x193b1cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x193b20: 0xc06498e  jal         func_192638
    ctx->pc = 0x193B20u;
    SET_GPR_U32(ctx, 31, 0x193B28u);
    ctx->pc = 0x193B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193B20u;
    // 0x193b24: 0x24040035  addiu       $a0, $zero, 0x35 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x193B20u, 0x193B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193B28u;
label_193b28:
    // 0x193b28: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x193b28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x193b2c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x193b2cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x193b30: 0x5460008e  bnel        $v1, $zero, . + 4 + (0x8E << 2)
    ctx->pc = 0x193B30u;
    {
        const bool branch_taken_0x193b30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x193b30) {
            ctx->pc = 0x193B34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x193B30u;
            // 0x193b34: 0xa2510000  sb          $s1, 0x0($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x193D6Cu;
            goto label_193d6c;
        }
    }
    ctx->pc = 0x193B38u;
    // 0x193b38: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x193b38u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x193b3c: 0x10000083  b           . + 4 + (0x83 << 2)
    ctx->pc = 0x193B3Cu;
    {
        const bool branch_taken_0x193b3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x193B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193B3Cu;
        // 0x193b40: 0x24040036  addiu       $a0, $zero, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193b3c) {
            ctx->pc = 0x193D4Cu;
            goto label_193d4c;
        }
    }
    ctx->pc = 0x193B44u;
label_193b44:
    // 0x193b44: 0x24040034  addiu       $a0, $zero, 0x34
    ctx->pc = 0x193b44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x193b48: 0xc06498e  jal         func_192638
    ctx->pc = 0x193B48u;
    SET_GPR_U32(ctx, 31, 0x193B50u);
    ctx->pc = 0x193B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193B48u;
    // 0x193b4c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x193B48u, 0x193B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193B50u;
label_193b50:
    // 0x193b50: 0x8e030034  lw          $v1, 0x34($s0)
    ctx->pc = 0x193b50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x193b54: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x193b54u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x193b58: 0x54600084  bnel        $v1, $zero, . + 4 + (0x84 << 2)
    ctx->pc = 0x193B58u;
    {
        const bool branch_taken_0x193b58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x193b58) {
            ctx->pc = 0x193B5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x193B58u;
            // 0x193b5c: 0xa2510000  sb          $s1, 0x0($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x193D6Cu;
            goto label_193d6c;
        }
    }
    ctx->pc = 0x193B60u;
    // 0x193b60: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x193b60u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x193b64: 0xc06498e  jal         func_192638
    ctx->pc = 0x193B64u;
    SET_GPR_U32(ctx, 31, 0x193B6Cu);
    ctx->pc = 0x193B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193B64u;
    // 0x193b68: 0x24040035  addiu       $a0, $zero, 0x35 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x193B64u, 0x193B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193B6Cu;
label_193b6c:
    // 0x193b6c: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x193b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x193b70: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x193b70u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x193b74: 0x5460007d  bnel        $v1, $zero, . + 4 + (0x7D << 2)
    ctx->pc = 0x193B74u;
    {
        const bool branch_taken_0x193b74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x193b74) {
            ctx->pc = 0x193B78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x193B74u;
            // 0x193b78: 0xa2510000  sb          $s1, 0x0($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x193D6Cu;
            goto label_193d6c;
        }
    }
    ctx->pc = 0x193B7Cu;
    // 0x193b7c: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x193b7cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x193b80: 0x10000072  b           . + 4 + (0x72 << 2)
    ctx->pc = 0x193B80u;
    {
        const bool branch_taken_0x193b80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x193B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193B80u;
        // 0x193b84: 0x24040036  addiu       $a0, $zero, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193b80) {
            ctx->pc = 0x193D4Cu;
            goto label_193d4c;
        }
    }
    ctx->pc = 0x193B88u;
label_193b88:
    // 0x193b88: 0x24040037  addiu       $a0, $zero, 0x37
    ctx->pc = 0x193b88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x193b8c: 0xc06498e  jal         func_192638
    ctx->pc = 0x193B8Cu;
    SET_GPR_U32(ctx, 31, 0x193B94u);
    ctx->pc = 0x193B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193B8Cu;
    // 0x193b90: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x193B8Cu, 0x193B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193B94u;
label_193b94:
    // 0x193b94: 0x8e03004c  lw          $v1, 0x4C($s0)
    ctx->pc = 0x193b94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x193b98: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x193b98u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x193b9c: 0x54600073  bnel        $v1, $zero, . + 4 + (0x73 << 2)
    ctx->pc = 0x193B9Cu;
    {
        const bool branch_taken_0x193b9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x193b9c) {
            ctx->pc = 0x193BA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x193B9Cu;
            // 0x193ba0: 0xa2510000  sb          $s1, 0x0($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x193D6Cu;
            goto label_193d6c;
        }
    }
    ctx->pc = 0x193BA4u;
    // 0x193ba4: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x193ba4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x193ba8: 0xc06498e  jal         func_192638
    ctx->pc = 0x193BA8u;
    SET_GPR_U32(ctx, 31, 0x193BB0u);
    ctx->pc = 0x193BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193BA8u;
    // 0x193bac: 0x24040038  addiu       $a0, $zero, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x193BA8u, 0x193BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193BB0u;
label_193bb0:
    // 0x193bb0: 0x10000069  b           . + 4 + (0x69 << 2)
    ctx->pc = 0x193BB0u;
    {
        const bool branch_taken_0x193bb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x193BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193BB0u;
        // 0x193bb4: 0x8e03002c  lw          $v1, 0x2C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193bb0) {
            ctx->pc = 0x193D58u;
            goto label_193d58;
        }
    }
    ctx->pc = 0x193BB8u;
label_193bb8:
    // 0x193bb8: 0x24040039  addiu       $a0, $zero, 0x39
    ctx->pc = 0x193bb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x193bbc: 0xc06498e  jal         func_192638
    ctx->pc = 0x193BBCu;
    SET_GPR_U32(ctx, 31, 0x193BC4u);
    ctx->pc = 0x193BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193BBCu;
    // 0x193bc0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x193BBCu, 0x193BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193BC4u;
label_193bc4:
    // 0x193bc4: 0x8e030034  lw          $v1, 0x34($s0)
    ctx->pc = 0x193bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x193bc8: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x193bc8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x193bcc: 0x54600067  bnel        $v1, $zero, . + 4 + (0x67 << 2)
    ctx->pc = 0x193BCCu;
    {
        const bool branch_taken_0x193bcc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x193bcc) {
            ctx->pc = 0x193BD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x193BCCu;
            // 0x193bd0: 0xa2510000  sb          $s1, 0x0($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x193D6Cu;
            goto label_193d6c;
        }
    }
    ctx->pc = 0x193BD4u;
    // 0x193bd4: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x193bd4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x193bd8: 0xc06498e  jal         func_192638
    ctx->pc = 0x193BD8u;
    SET_GPR_U32(ctx, 31, 0x193BE0u);
    ctx->pc = 0x193BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193BD8u;
    // 0x193bdc: 0x2404003a  addiu       $a0, $zero, 0x3A (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x193BD8u, 0x193BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193BE0u;
label_193be0:
    // 0x193be0: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x193be0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x193be4: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x193be4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x193be8: 0x54600060  bnel        $v1, $zero, . + 4 + (0x60 << 2)
    ctx->pc = 0x193BE8u;
    {
        const bool branch_taken_0x193be8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x193be8) {
            ctx->pc = 0x193BECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x193BE8u;
            // 0x193bec: 0xa2510000  sb          $s1, 0x0($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x193D6Cu;
            goto label_193d6c;
        }
    }
    ctx->pc = 0x193BF0u;
    // 0x193bf0: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x193bf0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x193bf4: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x193BF4u;
    {
        const bool branch_taken_0x193bf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x193BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193BF4u;
        // 0x193bf8: 0x2404003b  addiu       $a0, $zero, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193bf4) {
            ctx->pc = 0x193D4Cu;
            goto label_193d4c;
        }
    }
    ctx->pc = 0x193BFCu;
label_193bfc:
    // 0x193bfc: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x193bfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x193c00: 0xc06498e  jal         func_192638
    ctx->pc = 0x193C00u;
    SET_GPR_U32(ctx, 31, 0x193C08u);
    ctx->pc = 0x193C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193C00u;
    // 0x193c04: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x193C00u, 0x193C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193C08u;
label_193c08:
    // 0x193c08: 0x8e030034  lw          $v1, 0x34($s0)
    ctx->pc = 0x193c08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x193c0c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x193c0cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x193c10: 0x54600056  bnel        $v1, $zero, . + 4 + (0x56 << 2)
    ctx->pc = 0x193C10u;
    {
        const bool branch_taken_0x193c10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x193c10) {
            ctx->pc = 0x193C14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x193C10u;
            // 0x193c14: 0xa2510000  sb          $s1, 0x0($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x193D6Cu;
            goto label_193d6c;
        }
    }
    ctx->pc = 0x193C18u;
    // 0x193c18: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x193c18u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x193c1c: 0xc06498e  jal         func_192638
    ctx->pc = 0x193C1Cu;
    SET_GPR_U32(ctx, 31, 0x193C24u);
    ctx->pc = 0x193C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193C1Cu;
    // 0x193c20: 0x2404003d  addiu       $a0, $zero, 0x3D (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x193C1Cu, 0x193C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193C24u;
label_193c24:
    // 0x193c24: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x193c24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x193c28: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x193c28u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x193c2c: 0x5460004f  bnel        $v1, $zero, . + 4 + (0x4F << 2)
    ctx->pc = 0x193C2Cu;
    {
        const bool branch_taken_0x193c2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x193c2c) {
            ctx->pc = 0x193C30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x193C2Cu;
            // 0x193c30: 0xa2510000  sb          $s1, 0x0($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x193D6Cu;
            goto label_193d6c;
        }
    }
    ctx->pc = 0x193C34u;
    // 0x193c34: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x193c34u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x193c38: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x193C38u;
    {
        const bool branch_taken_0x193c38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x193C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193C38u;
        // 0x193c3c: 0x2404003e  addiu       $a0, $zero, 0x3E (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193c38) {
            ctx->pc = 0x193D4Cu;
            goto label_193d4c;
        }
    }
    ctx->pc = 0x193C40u;
label_193c40:
    // 0x193c40: 0x24040039  addiu       $a0, $zero, 0x39
    ctx->pc = 0x193c40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x193c44: 0xc06498e  jal         func_192638
    ctx->pc = 0x193C44u;
    SET_GPR_U32(ctx, 31, 0x193C4Cu);
    ctx->pc = 0x193C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193C44u;
    // 0x193c48: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x193C44u, 0x193C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193C4Cu;
label_193c4c:
    // 0x193c4c: 0x8e030034  lw          $v1, 0x34($s0)
    ctx->pc = 0x193c4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x193c50: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x193c50u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x193c54: 0x54600045  bnel        $v1, $zero, . + 4 + (0x45 << 2)
    ctx->pc = 0x193C54u;
    {
        const bool branch_taken_0x193c54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x193c54) {
            ctx->pc = 0x193C58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x193C54u;
            // 0x193c58: 0xa2510000  sb          $s1, 0x0($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x193D6Cu;
            goto label_193d6c;
        }
    }
    ctx->pc = 0x193C5Cu;
    // 0x193c5c: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x193c5cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x193c60: 0xc06498e  jal         func_192638
    ctx->pc = 0x193C60u;
    SET_GPR_U32(ctx, 31, 0x193C68u);
    ctx->pc = 0x193C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193C60u;
    // 0x193c64: 0x2404003a  addiu       $a0, $zero, 0x3A (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x193C60u, 0x193C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193C68u;
label_193c68:
    // 0x193c68: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x193c68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x193c6c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x193c6cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x193c70: 0x5460003e  bnel        $v1, $zero, . + 4 + (0x3E << 2)
    ctx->pc = 0x193C70u;
    {
        const bool branch_taken_0x193c70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x193c70) {
            ctx->pc = 0x193C74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x193C70u;
            // 0x193c74: 0xa2510000  sb          $s1, 0x0($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x193D6Cu;
            goto label_193d6c;
        }
    }
    ctx->pc = 0x193C78u;
    // 0x193c78: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x193c78u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x193c7c: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x193C7Cu;
    {
        const bool branch_taken_0x193c7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x193C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193C7Cu;
        // 0x193c80: 0x2404003b  addiu       $a0, $zero, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193c7c) {
            ctx->pc = 0x193D4Cu;
            goto label_193d4c;
        }
    }
    ctx->pc = 0x193C84u;
label_193c84:
    // 0x193c84: 0x2404003f  addiu       $a0, $zero, 0x3F
    ctx->pc = 0x193c84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x193c88: 0xc06498e  jal         func_192638
    ctx->pc = 0x193C88u;
    SET_GPR_U32(ctx, 31, 0x193C90u);
    ctx->pc = 0x193C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193C88u;
    // 0x193c8c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x193C88u, 0x193C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193C90u;
label_193c90:
    // 0x193c90: 0x8e030034  lw          $v1, 0x34($s0)
    ctx->pc = 0x193c90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x193c94: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x193c94u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x193c98: 0x54600034  bnel        $v1, $zero, . + 4 + (0x34 << 2)
    ctx->pc = 0x193C98u;
    {
        const bool branch_taken_0x193c98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x193c98) {
            ctx->pc = 0x193C9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x193C98u;
            // 0x193c9c: 0xa2510000  sb          $s1, 0x0($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x193D6Cu;
            goto label_193d6c;
        }
    }
    ctx->pc = 0x193CA0u;
    // 0x193ca0: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x193ca0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x193ca4: 0xc06498e  jal         func_192638
    ctx->pc = 0x193CA4u;
    SET_GPR_U32(ctx, 31, 0x193CACu);
    ctx->pc = 0x193CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193CA4u;
    // 0x193ca8: 0x24040040  addiu       $a0, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x193CA4u, 0x193CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193CACu;
label_193cac:
    // 0x193cac: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x193cacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x193cb0: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x193cb0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x193cb4: 0x5460002d  bnel        $v1, $zero, . + 4 + (0x2D << 2)
    ctx->pc = 0x193CB4u;
    {
        const bool branch_taken_0x193cb4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x193cb4) {
            ctx->pc = 0x193CB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x193CB4u;
            // 0x193cb8: 0xa2510000  sb          $s1, 0x0($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x193D6Cu;
            goto label_193d6c;
        }
    }
    ctx->pc = 0x193CBCu;
    // 0x193cbc: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x193cbcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x193cc0: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x193CC0u;
    {
        const bool branch_taken_0x193cc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x193CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193CC0u;
        // 0x193cc4: 0x24040041  addiu       $a0, $zero, 0x41 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193cc0) {
            ctx->pc = 0x193D4Cu;
            goto label_193d4c;
        }
    }
    ctx->pc = 0x193CC8u;
label_193cc8:
    // 0x193cc8: 0x24040042  addiu       $a0, $zero, 0x42
    ctx->pc = 0x193cc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x193ccc: 0xc06498e  jal         func_192638
    ctx->pc = 0x193CCCu;
    SET_GPR_U32(ctx, 31, 0x193CD4u);
    ctx->pc = 0x193CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193CCCu;
    // 0x193cd0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x193CCCu, 0x193CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193CD4u;
label_193cd4:
    // 0x193cd4: 0x8e030034  lw          $v1, 0x34($s0)
    ctx->pc = 0x193cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x193cd8: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x193cd8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x193cdc: 0x54600023  bnel        $v1, $zero, . + 4 + (0x23 << 2)
    ctx->pc = 0x193CDCu;
    {
        const bool branch_taken_0x193cdc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x193cdc) {
            ctx->pc = 0x193CE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x193CDCu;
            // 0x193ce0: 0xa2510000  sb          $s1, 0x0($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x193D6Cu;
            goto label_193d6c;
        }
    }
    ctx->pc = 0x193CE4u;
    // 0x193ce4: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x193ce4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x193ce8: 0xc06498e  jal         func_192638
    ctx->pc = 0x193CE8u;
    SET_GPR_U32(ctx, 31, 0x193CF0u);
    ctx->pc = 0x193CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193CE8u;
    // 0x193cec: 0x24040043  addiu       $a0, $zero, 0x43 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x193CE8u, 0x193CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193CF0u;
label_193cf0:
    // 0x193cf0: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x193cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x193cf4: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x193cf4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x193cf8: 0x5460001c  bnel        $v1, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x193CF8u;
    {
        const bool branch_taken_0x193cf8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x193cf8) {
            ctx->pc = 0x193CFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x193CF8u;
            // 0x193cfc: 0xa2510000  sb          $s1, 0x0($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x193D6Cu;
            goto label_193d6c;
        }
    }
    ctx->pc = 0x193D00u;
    // 0x193d00: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x193d00u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x193d04: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x193D04u;
    {
        const bool branch_taken_0x193d04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x193D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193D04u;
        // 0x193d08: 0x24040044  addiu       $a0, $zero, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193d04) {
            ctx->pc = 0x193D4Cu;
            goto label_193d4c;
        }
    }
    ctx->pc = 0x193D0Cu;
label_193d0c:
    // 0x193d0c: 0x24040045  addiu       $a0, $zero, 0x45
    ctx->pc = 0x193d0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x193d10: 0xc06498e  jal         func_192638
    ctx->pc = 0x193D10u;
    SET_GPR_U32(ctx, 31, 0x193D18u);
    ctx->pc = 0x193D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193D10u;
    // 0x193d14: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x193D10u, 0x193D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193D18u;
label_193d18:
    // 0x193d18: 0x8e030034  lw          $v1, 0x34($s0)
    ctx->pc = 0x193d18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x193d1c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x193d1cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x193d20: 0x54600012  bnel        $v1, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x193D20u;
    {
        const bool branch_taken_0x193d20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x193d20) {
            ctx->pc = 0x193D24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x193D20u;
            // 0x193d24: 0xa2510000  sb          $s1, 0x0($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x193D6Cu;
            goto label_193d6c;
        }
    }
    ctx->pc = 0x193D28u;
    // 0x193d28: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x193d28u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x193d2c: 0xc06498e  jal         func_192638
    ctx->pc = 0x193D2Cu;
    SET_GPR_U32(ctx, 31, 0x193D34u);
    ctx->pc = 0x193D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193D2Cu;
    // 0x193d30: 0x24040046  addiu       $a0, $zero, 0x46 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x193D2Cu, 0x193D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193D34u;
label_193d34:
    // 0x193d34: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x193d34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x193d38: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x193d38u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x193d3c: 0x5460000b  bnel        $v1, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x193D3Cu;
    {
        const bool branch_taken_0x193d3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x193d3c) {
            ctx->pc = 0x193D40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x193D3Cu;
            // 0x193d40: 0xa2510000  sb          $s1, 0x0($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x193D6Cu;
            goto label_193d6c;
        }
    }
    ctx->pc = 0x193D44u;
    // 0x193d44: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x193d44u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x193d48: 0x24040047  addiu       $a0, $zero, 0x47
    ctx->pc = 0x193d48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
label_193d4c:
    // 0x193d4c: 0xc06498e  jal         func_192638
    ctx->pc = 0x193D4Cu;
    SET_GPR_U32(ctx, 31, 0x193D54u);
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x193D4Cu, 0x193D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193D54u;
label_193d54:
    // 0x193d54: 0x8e030030  lw          $v1, 0x30($s0)
    ctx->pc = 0x193d54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_193d58:
    // 0x193d58: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x193d58u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x193d5c: 0x38710001  xori        $s1, $v1, 0x1
    ctx->pc = 0x193d5cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x193d60: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x193D60u;
    {
        const bool branch_taken_0x193d60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x193D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193D60u;
        // 0x193d64: 0xa2510000  sb          $s1, 0x0($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193d60) {
            ctx->pc = 0x193D6Cu;
            goto label_193d6c;
        }
    }
    ctx->pc = 0x193D68u;
label_193d68:
    // 0x193d68: 0xa2400000  sb          $zero, 0x0($s2)
    ctx->pc = 0x193d68u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0));
label_193d6c:
    // 0x193d6c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x193d6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x193d70: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x193d70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193d74: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x193d74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x193d78: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x193d78u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x193d7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x193d7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x193d80: 0x3e00008  jr          $ra
    ctx->pc = 0x193D80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x193D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193D80u;
        // 0x193d84: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x193D80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x193D88u;
}
