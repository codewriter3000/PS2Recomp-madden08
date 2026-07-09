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

// Function: FUN_0020f9b8
// Address: 0x20f9b8 - 0x2102b0
void FUN_0020f9b8_0x20f9b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0020f9b8_0x20f9b8");
#endif

    switch (ctx->pc) {
        case 0x20f9f0u: goto label_20f9f0;
        case 0x20fa6cu: goto label_20fa6c;
        case 0x20fa94u: goto label_20fa94;
        case 0x20fabcu: goto label_20fabc;
        case 0x20fae4u: goto label_20fae4;
        case 0x20fb18u: goto label_20fb18;
        case 0x20fb40u: goto label_20fb40;
        case 0x20fb94u: goto label_20fb94;
        case 0x20fc00u: goto label_20fc00;
        case 0x20fc30u: goto label_20fc30;
        case 0x20fc60u: goto label_20fc60;
        case 0x20fcc4u: goto label_20fcc4;
        case 0x20fcf4u: goto label_20fcf4;
        case 0x20fd24u: goto label_20fd24;
        case 0x20fd54u: goto label_20fd54;
        case 0x20fda8u: goto label_20fda8;
        case 0x20fdd4u: goto label_20fdd4;
        case 0x20fe00u: goto label_20fe00;
        case 0x20fe3cu: goto label_20fe3c;
        case 0x20fe68u: goto label_20fe68;
        case 0x20fe94u: goto label_20fe94;
        case 0x20fec0u: goto label_20fec0;
        case 0x20ff0cu: goto label_20ff0c;
        case 0x20ff34u: goto label_20ff34;
        case 0x20ff74u: goto label_20ff74;
        case 0x20ff9cu: goto label_20ff9c;
        case 0x20ffb0u: goto label_20ffb0;
        case 0x20fffcu: goto label_20fffc;
        case 0x21007cu: goto label_21007c;
        case 0x2100bcu: goto label_2100bc;
        case 0x21024cu: goto label_21024c;
        case 0x21026cu: goto label_21026c;
        case 0x21027cu: goto label_21027c;
        default: break;
    }

    ctx->pc = 0x20f9b8u;

    // 0x20f9b8: 0x27bdfd90  addiu       $sp, $sp, -0x270
    ctx->pc = 0x20f9b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966672));
    // 0x20f9bc: 0x7fb20240  sq          $s2, 0x240($sp)
    ctx->pc = 0x20f9bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 18));
    // 0x20f9c0: 0x7fb30230  sq          $s3, 0x230($sp)
    ctx->pc = 0x20f9c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 19));
    // 0x20f9c4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x20f9c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f9c8: 0x7fb00260  sq          $s0, 0x260($sp)
    ctx->pc = 0x20f9c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 16));
    // 0x20f9cc: 0x7fb10250  sq          $s1, 0x250($sp)
    ctx->pc = 0x20f9ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 17));
    // 0x20f9d0: 0x7fb40220  sq          $s4, 0x220($sp)
    ctx->pc = 0x20f9d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 20));
    // 0x20f9d4: 0x7fb50210  sq          $s5, 0x210($sp)
    ctx->pc = 0x20f9d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 21));
    // 0x20f9d8: 0x7fb60200  sq          $s6, 0x200($sp)
    ctx->pc = 0x20f9d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 22));
    // 0x20f9dc: 0x7fb701f0  sq          $s7, 0x1F0($sp)
    ctx->pc = 0x20f9dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 23));
    // 0x20f9e0: 0x7fbe01e0  sq          $fp, 0x1E0($sp)
    ctx->pc = 0x20f9e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 30));
    // 0x20f9e4: 0xffbf01d0  sd          $ra, 0x1D0($sp)
    ctx->pc = 0x20f9e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 464), GPR_U64(ctx, 31));
    // 0x20f9e8: 0xc083326  jal         func_20CC98
    ctx->pc = 0x20F9E8u;
    SET_GPR_U32(ctx, 31, 0x20F9F0u);
    ctx->pc = 0x20F9ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20F9E8u;
    // 0x20f9ec: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CC98u, 0x20F9E8u, 0x20F9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20F9F0u;
label_20f9f0:
    // 0x20f9f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20f9f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f9f4: 0x16000222  bnez        $s0, . + 4 + (0x222 << 2)
    ctx->pc = 0x20F9F4u;
    {
        const bool branch_taken_0x20f9f4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20F9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F9F4u;
        // 0x20f9f8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f9f4) {
            ctx->pc = 0x210280u;
            goto label_210280;
        }
    }
    ctx->pc = 0x20F9FCu;
    // 0x20f9fc: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x20f9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x20fa00: 0x2403004b  addiu       $v1, $zero, 0x4B
    ctx->pc = 0x20fa00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x20fa04: 0x8c4402a8  lw          $a0, 0x2A8($v0)
    ctx->pc = 0x20fa04u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9402A8u));
    // 0x20fa08: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x20fa08u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20fa0c: 0x1083003b  beq         $a0, $v1, . + 4 + (0x3B << 2)
    ctx->pc = 0x20FA0Cu;
    {
        const bool branch_taken_0x20fa0c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x20FA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20FA0Cu;
        // 0x20fa10: 0x244502a8  addiu       $a1, $v0, 0x2A8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 680));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20fa0c) {
            ctx->pc = 0x20FAFCu;
            goto label_20fafc;
        }
    }
    ctx->pc = 0x20FA14u;
    // 0x20fa14: 0x2c82004c  sltiu       $v0, $a0, 0x4C
    ctx->pc = 0x20fa14u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)76) ? 1 : 0);
    // 0x20fa18: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x20FA18u;
    {
        const bool branch_taken_0x20fa18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20FA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20FA18u;
        // 0x20fa1c: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20fa18) {
            ctx->pc = 0x20FA38u;
            goto label_20fa38;
        }
    }
    ctx->pc = 0x20FA20u;
    // 0x20fa20: 0x10820052  beq         $a0, $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x20FA20u;
    {
        const bool branch_taken_0x20fa20 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x20FA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20FA20u;
        // 0x20fa24: 0x24020032  addiu       $v0, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20fa20) {
            ctx->pc = 0x20FB6Cu;
            goto label_20fb6c;
        }
    }
    ctx->pc = 0x20FA28u;
    // 0x20fa28: 0x1082000a  beq         $a0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x20FA28u;
    {
        const bool branch_taken_0x20fa28 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x20FA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20FA28u;
        // 0x20fa2c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20fa28) {
            ctx->pc = 0x20FA54u;
            goto label_20fa54;
        }
    }
    ctx->pc = 0x20FA30u;
    // 0x20fa30: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x20FA30u;
    {
        const bool branch_taken_0x20fa30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20fa30) {
            ctx->pc = 0x20FB98u;
            goto label_20fb98;
        }
    }
    ctx->pc = 0x20FA38u;
label_20fa38:
    // 0x20fa38: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x20fa38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x20fa3c: 0x10820046  beq         $a0, $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x20FA3Cu;
    {
        const bool branch_taken_0x20fa3c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x20FA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20FA3Cu;
        // 0x20fa40: 0x2402007d  addiu       $v0, $zero, 0x7D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20fa3c) {
            ctx->pc = 0x20FB58u;
            goto label_20fb58;
        }
    }
    ctx->pc = 0x20FA44u;
    // 0x20fa44: 0x10820047  beq         $a0, $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x20FA44u;
    {
        const bool branch_taken_0x20fa44 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x20FA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20FA44u;
        // 0x20fa48: 0x24040058  addiu       $a0, $zero, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20fa44) {
            ctx->pc = 0x20FB64u;
            goto label_20fb64;
        }
    }
    ctx->pc = 0x20FA4Cu;
    // 0x20fa4c: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x20FA4Cu;
    {
        const bool branch_taken_0x20fa4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20fa4c) {
            ctx->pc = 0x20FB98u;
            goto label_20fb98;
        }
    }
    ctx->pc = 0x20FA54u;
label_20fa54:
    // 0x20fa54: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20fa54u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20fa58: 0x24050053  addiu       $a1, $zero, 0x53
    ctx->pc = 0x20fa58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x20fa5c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20fa5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20fa60: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20fa60u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20fa64: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20FA64u;
    SET_GPR_U32(ctx, 31, 0x20FA6Cu);
    ctx->pc = 0x20FA68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20FA64u;
    // 0x20fa68: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20FA64u, 0x20FA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20FA6Cu;
label_20fa6c:
    // 0x20fa6c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20fa6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20fa70: 0x16000203  bnez        $s0, . + 4 + (0x203 << 2)
    ctx->pc = 0x20FA70u;
    {
        const bool branch_taken_0x20fa70 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20FA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20FA70u;
        // 0x20fa74: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20fa70) {
            ctx->pc = 0x210280u;
            goto label_210280;
        }
    }
    ctx->pc = 0x20FA78u;
    // 0x20fa78: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20fa78u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20fa7c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x20fa7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20fa80: 0x24050053  addiu       $a1, $zero, 0x53
    ctx->pc = 0x20fa80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x20fa84: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20fa84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20fa88: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20fa88u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20fa8c: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20FA8Cu;
    SET_GPR_U32(ctx, 31, 0x20FA94u);
    ctx->pc = 0x20FA90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20FA8Cu;
    // 0x20fa90: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20FA8Cu, 0x20FA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20FA94u;
label_20fa94:
    // 0x20fa94: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20fa94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20fa98: 0x160001f9  bnez        $s0, . + 4 + (0x1F9 << 2)
    ctx->pc = 0x20FA98u;
    {
        const bool branch_taken_0x20fa98 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20FA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20FA98u;
        // 0x20fa9c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20fa98) {
            ctx->pc = 0x210280u;
            goto label_210280;
        }
    }
    ctx->pc = 0x20FAA0u;
    // 0x20faa0: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20faa0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20faa4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x20faa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20faa8: 0x24050053  addiu       $a1, $zero, 0x53
    ctx->pc = 0x20faa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x20faac: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x20faacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20fab0: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20fab0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20fab4: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20FAB4u;
    SET_GPR_U32(ctx, 31, 0x20FABCu);
    ctx->pc = 0x20FAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20FAB4u;
    // 0x20fab8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20FAB4u, 0x20FABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20FABCu;
label_20fabc:
    // 0x20fabc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20fabcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20fac0: 0x160001ef  bnez        $s0, . + 4 + (0x1EF << 2)
    ctx->pc = 0x20FAC0u;
    {
        const bool branch_taken_0x20fac0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20FAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20FAC0u;
        // 0x20fac4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20fac0) {
            ctx->pc = 0x210280u;
            goto label_210280;
        }
    }
    ctx->pc = 0x20FAC8u;
    // 0x20fac8: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20fac8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20facc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x20faccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20fad0: 0x24050053  addiu       $a1, $zero, 0x53
    ctx->pc = 0x20fad0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x20fad4: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x20fad4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20fad8: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20fad8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20fadc: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20FADCu;
    SET_GPR_U32(ctx, 31, 0x20FAE4u);
    ctx->pc = 0x20FAE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20FADCu;
    // 0x20fae0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20FADCu, 0x20FAE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20FAE4u;
label_20fae4:
    // 0x20fae4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20fae4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20fae8: 0x160001e5  bnez        $s0, . + 4 + (0x1E5 << 2)
    ctx->pc = 0x20FAE8u;
    {
        const bool branch_taken_0x20fae8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20FAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20FAE8u;
        // 0x20faec: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20fae8) {
            ctx->pc = 0x210280u;
            goto label_210280;
        }
    }
    ctx->pc = 0x20FAF0u;
    // 0x20faf0: 0x24040055  addiu       $a0, $zero, 0x55
    ctx->pc = 0x20faf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    // 0x20faf4: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x20FAF4u;
    {
        const bool branch_taken_0x20faf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20FAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20FAF4u;
        // 0x20faf8: 0x24050060  addiu       $a1, $zero, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20faf4) {
            ctx->pc = 0x20FB8Cu;
            goto label_20fb8c;
        }
    }
    ctx->pc = 0x20FAFCu;
label_20fafc:
    // 0x20fafc: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20fafcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20fb00: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x20fb00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20fb04: 0x24050054  addiu       $a1, $zero, 0x54
    ctx->pc = 0x20fb04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x20fb08: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20fb08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20fb0c: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20fb0cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20fb10: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20FB10u;
    SET_GPR_U32(ctx, 31, 0x20FB18u);
    ctx->pc = 0x20FB14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20FB10u;
    // 0x20fb14: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20FB10u, 0x20FB18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20FB18u;
label_20fb18:
    // 0x20fb18: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20fb18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20fb1c: 0x160001d8  bnez        $s0, . + 4 + (0x1D8 << 2)
    ctx->pc = 0x20FB1Cu;
    {
        const bool branch_taken_0x20fb1c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20FB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20FB1Cu;
        // 0x20fb20: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20fb1c) {
            ctx->pc = 0x210280u;
            goto label_210280;
        }
    }
    ctx->pc = 0x20FB24u;
    // 0x20fb24: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20fb24u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20fb28: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x20fb28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20fb2c: 0x24050054  addiu       $a1, $zero, 0x54
    ctx->pc = 0x20fb2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x20fb30: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x20fb30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20fb34: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20fb34u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20fb38: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20FB38u;
    SET_GPR_U32(ctx, 31, 0x20FB40u);
    ctx->pc = 0x20FB3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20FB38u;
    // 0x20fb3c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20FB38u, 0x20FB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20FB40u;
label_20fb40:
    // 0x20fb40: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20fb40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20fb44: 0x160001ce  bnez        $s0, . + 4 + (0x1CE << 2)
    ctx->pc = 0x20FB44u;
    {
        const bool branch_taken_0x20fb44 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20FB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20FB44u;
        // 0x20fb48: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20fb44) {
            ctx->pc = 0x210280u;
            goto label_210280;
        }
    }
    ctx->pc = 0x20FB4Cu;
    // 0x20fb4c: 0x24040056  addiu       $a0, $zero, 0x56
    ctx->pc = 0x20fb4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
    // 0x20fb50: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x20FB50u;
    {
        const bool branch_taken_0x20fb50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20FB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20FB50u;
        // 0x20fb54: 0x24050061  addiu       $a1, $zero, 0x61 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20fb50) {
            ctx->pc = 0x20FB8Cu;
            goto label_20fb8c;
        }
    }
    ctx->pc = 0x20FB58u;
label_20fb58:
    // 0x20fb58: 0x24040057  addiu       $a0, $zero, 0x57
    ctx->pc = 0x20fb58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
    // 0x20fb5c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x20FB5Cu;
    {
        const bool branch_taken_0x20fb5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20FB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20FB5Cu;
        // 0x20fb60: 0x24050062  addiu       $a1, $zero, 0x62 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 98));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20fb5c) {
            ctx->pc = 0x20FB8Cu;
            goto label_20fb8c;
        }
    }
    ctx->pc = 0x20FB64u;
label_20fb64:
    // 0x20fb64: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x20FB64u;
    {
        const bool branch_taken_0x20fb64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20FB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20FB64u;
        // 0x20fb68: 0x24050063  addiu       $a1, $zero, 0x63 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20fb64) {
            ctx->pc = 0x20FB8Cu;
            goto label_20fb8c;
        }
    }
    ctx->pc = 0x20FB6Cu;
label_20fb6c:
    // 0x20fb6c: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x20fb6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x20fb70: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x20fb70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x20fb74: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x20FB74u;
    {
        const bool branch_taken_0x20fb74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x20FB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20FB74u;
        // 0x20fb78: 0x24040052  addiu       $a0, $zero, 0x52 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20fb74) {
            ctx->pc = 0x20FB88u;
            goto label_20fb88;
        }
    }
    ctx->pc = 0x20FB7Cu;
    // 0x20fb7c: 0x24040059  addiu       $a0, $zero, 0x59
    ctx->pc = 0x20fb7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
    // 0x20fb80: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x20FB80u;
    {
        const bool branch_taken_0x20fb80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20FB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20FB80u;
        // 0x20fb84: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20fb80) {
            ctx->pc = 0x20FB8Cu;
            goto label_20fb8c;
        }
    }
    ctx->pc = 0x20FB88u;
label_20fb88:
    // 0x20fb88: 0x2405005e  addiu       $a1, $zero, 0x5E
    ctx->pc = 0x20fb88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 94));
label_20fb8c:
    // 0x20fb8c: 0xc0833c6  jal         func_20CF18
    ctx->pc = 0x20FB8Cu;
    SET_GPR_U32(ctx, 31, 0x20FB94u);
    ctx->pc = 0x20CF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CF18u, 0x20FB8Cu, 0x20FB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20FB94u;
label_20fb94:
    // 0x20fb94: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20fb94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_20fb98:
    // 0x20fb98: 0x160001b9  bnez        $s0, . + 4 + (0x1B9 << 2)
    ctx->pc = 0x20FB98u;
    {
        const bool branch_taken_0x20fb98 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20FB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20FB98u;
        // 0x20fb9c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20fb98) {
            ctx->pc = 0x210280u;
            goto label_210280;
        }
    }
    ctx->pc = 0x20FBA0u;
    // 0x20fba0: 0x8e8302a8  lw          $v1, 0x2A8($s4)
    ctx->pc = 0x20fba0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 680)));
    // 0x20fba4: 0x269102a8  addiu       $s1, $s4, 0x2A8
    ctx->pc = 0x20fba4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 680));
    // 0x20fba8: 0x38620019  xori        $v0, $v1, 0x19
    ctx->pc = 0x20fba8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)25);
    // 0x20fbac: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x20FBACu;
    {
        const bool branch_taken_0x20fbac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20FBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20FBACu;
        // 0x20fbb0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20fbac) {
            ctx->pc = 0x20FBC4u;
            goto label_20fbc4;
        }
    }
    ctx->pc = 0x20FBB4u;
    // 0x20fbb4: 0x2462ffce  addiu       $v0, $v1, -0x32
    ctx->pc = 0x20fbb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967246));
    // 0x20fbb8: 0x2c42004c  sltiu       $v0, $v0, 0x4C
    ctx->pc = 0x20fbb8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)76) ? 1 : 0);
    // 0x20fbbc: 0x144400fd  bne         $v0, $a0, . + 4 + (0xFD << 2)
    ctx->pc = 0x20FBBCu;
    {
        const bool branch_taken_0x20fbbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x20fbbc) {
            ctx->pc = 0x20FFB4u;
            goto label_20ffb4;
        }
    }
    ctx->pc = 0x20FBC4u;
label_20fbc4:
    // 0x20fbc4: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x20fbc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x20fbc8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x20fbc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x20fbcc: 0x5462002e  bnel        $v1, $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x20FBCCu;
    {
        const bool branch_taken_0x20fbcc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x20fbcc) {
            ctx->pc = 0x20FBD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20FBCCu;
            // 0x20fbd0: 0x269102a8  addiu       $s1, $s4, 0x2A8 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 680));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20FC88u;
            goto label_20fc88;
        }
    }
    ctx->pc = 0x20FBD4u;
    // 0x20fbd4: 0x8e280028  lw          $t0, 0x28($s1)
    ctx->pc = 0x20fbd4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x20fbd8: 0x8e230048  lw          $v1, 0x48($s1)
    ctx->pc = 0x20fbd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x20fbdc: 0x68102b  sltu        $v0, $v1, $t0
    ctx->pc = 0x20fbdcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x20fbe0: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x20FBE0u;
    {
        const bool branch_taken_0x20fbe0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20FBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20FBE0u;
        // 0x20fbe4: 0x1034023  subu        $t0, $t0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20fbe0) {
            ctx->pc = 0x20FC84u;
            goto label_20fc84;
        }
    }
    ctx->pc = 0x20FBE8u;
    // 0x20fbe8: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20fbe8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20fbec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x20fbecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20fbf0: 0x2405005a  addiu       $a1, $zero, 0x5A
    ctx->pc = 0x20fbf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x20fbf4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20fbf4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20fbf8: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20FBF8u;
    SET_GPR_U32(ctx, 31, 0x20FC00u);
    ctx->pc = 0x20FBFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20FBF8u;
    // 0x20fbfc: 0x34e7ffff  ori         $a3, $a3, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20FBF8u, 0x20FC00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20FC00u;
label_20fc00:
    // 0x20fc00: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20fc00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20fc04: 0x1600019e  bnez        $s0, . + 4 + (0x19E << 2)
    ctx->pc = 0x20FC04u;
    {
        const bool branch_taken_0x20fc04 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20FC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20FC04u;
        // 0x20fc08: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20fc04) {
            ctx->pc = 0x210280u;
            goto label_210280;
        }
    }
    ctx->pc = 0x20FC0Cu;
    // 0x20fc0c: 0x8e220028  lw          $v0, 0x28($s1)
    ctx->pc = 0x20fc0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x20fc10: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20fc10u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20fc14: 0x8e280048  lw          $t0, 0x48($s1)
    ctx->pc = 0x20fc14u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x20fc18: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x20fc18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20fc1c: 0x2405005a  addiu       $a1, $zero, 0x5A
    ctx->pc = 0x20fc1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x20fc20: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x20fc20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20fc24: 0x484023  subu        $t0, $v0, $t0
    ctx->pc = 0x20fc24u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x20fc28: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20FC28u;
    SET_GPR_U32(ctx, 31, 0x20FC30u);
    ctx->pc = 0x20FC2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20FC28u;
    // 0x20fc2c: 0x34e7ffff  ori         $a3, $a3, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20FC28u, 0x20FC30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20FC30u;
label_20fc30:
    // 0x20fc30: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20fc30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20fc34: 0x16000192  bnez        $s0, . + 4 + (0x192 << 2)
    ctx->pc = 0x20FC34u;
    {
        const bool branch_taken_0x20fc34 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20FC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20FC34u;
        // 0x20fc38: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20fc34) {
            ctx->pc = 0x210280u;
            goto label_210280;
        }
    }
    ctx->pc = 0x20FC3Cu;
    // 0x20fc3c: 0x8e220028  lw          $v0, 0x28($s1)
    ctx->pc = 0x20fc3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x20fc40: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20fc40u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20fc44: 0x8e280048  lw          $t0, 0x48($s1)
    ctx->pc = 0x20fc44u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x20fc48: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x20fc48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20fc4c: 0x24050065  addiu       $a1, $zero, 0x65
    ctx->pc = 0x20fc4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    // 0x20fc50: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20fc50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20fc54: 0x484023  subu        $t0, $v0, $t0
    ctx->pc = 0x20fc54u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x20fc58: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20FC58u;
    SET_GPR_U32(ctx, 31, 0x20FC60u);
    ctx->pc = 0x20FC5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20FC58u;
    // 0x20fc5c: 0x34e7ffff  ori         $a3, $a3, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20FC58u, 0x20FC60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20FC60u;
label_20fc60:
    // 0x20fc60: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20fc60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20fc64: 0x16000186  bnez        $s0, . + 4 + (0x186 << 2)
    ctx->pc = 0x20FC64u;
    {
        const bool branch_taken_0x20fc64 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20FC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20FC64u;
        // 0x20fc68: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20fc64) {
            ctx->pc = 0x210280u;
            goto label_210280;
        }
    }
    ctx->pc = 0x20FC6Cu;
    // 0x20fc6c: 0x8e220048  lw          $v0, 0x48($s1)
    ctx->pc = 0x20fc6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x20fc70: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20fc70u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20fc74: 0x8e280028  lw          $t0, 0x28($s1)
    ctx->pc = 0x20fc74u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x20fc78: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x20fc78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20fc7c: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x20FC7Cu;
    {
        const bool branch_taken_0x20fc7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20FC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20FC7Cu;
        // 0x20fc80: 0x24050065  addiu       $a1, $zero, 0x65 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20fc7c) {
            ctx->pc = 0x20FD44u;
            goto label_20fd44;
        }
    }
    ctx->pc = 0x20FC84u;
label_20fc84:
    // 0x20fc84: 0x269102a8  addiu       $s1, $s4, 0x2A8
    ctx->pc = 0x20fc84u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 680));
label_20fc88:
    // 0x20fc88: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x20fc88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20fc8c: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x20fc8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x20fc90: 0x14430031  bne         $v0, $v1, . + 4 + (0x31 << 2)
    ctx->pc = 0x20FC90u;
    {
        const bool branch_taken_0x20fc90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x20fc90) {
            ctx->pc = 0x20FD58u;
            goto label_20fd58;
        }
    }
    ctx->pc = 0x20FC98u;
    // 0x20fc98: 0x8e280048  lw          $t0, 0x48($s1)
    ctx->pc = 0x20fc98u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x20fc9c: 0x8e230028  lw          $v1, 0x28($s1)
    ctx->pc = 0x20fc9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x20fca0: 0x68102b  sltu        $v0, $v1, $t0
    ctx->pc = 0x20fca0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x20fca4: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x20FCA4u;
    {
        const bool branch_taken_0x20fca4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20FCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20FCA4u;
        // 0x20fca8: 0x1034023  subu        $t0, $t0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20fca4) {
            ctx->pc = 0x20FD58u;
            goto label_20fd58;
        }
    }
    ctx->pc = 0x20FCACu;
    // 0x20fcac: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20fcacu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20fcb0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x20fcb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20fcb4: 0x24050065  addiu       $a1, $zero, 0x65
    ctx->pc = 0x20fcb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    // 0x20fcb8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20fcb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20fcbc: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20FCBCu;
    SET_GPR_U32(ctx, 31, 0x20FCC4u);
    ctx->pc = 0x20FCC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20FCBCu;
    // 0x20fcc0: 0x34e7ffff  ori         $a3, $a3, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20FCBCu, 0x20FCC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20FCC4u;
label_20fcc4:
    // 0x20fcc4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20fcc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20fcc8: 0x1600016d  bnez        $s0, . + 4 + (0x16D << 2)
    ctx->pc = 0x20FCC8u;
    {
        const bool branch_taken_0x20fcc8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20FCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20FCC8u;
        // 0x20fccc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20fcc8) {
            ctx->pc = 0x210280u;
            goto label_210280;
        }
    }
    ctx->pc = 0x20FCD0u;
    // 0x20fcd0: 0x8e220048  lw          $v0, 0x48($s1)
    ctx->pc = 0x20fcd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x20fcd4: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20fcd4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20fcd8: 0x8e280028  lw          $t0, 0x28($s1)
    ctx->pc = 0x20fcd8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x20fcdc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x20fcdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20fce0: 0x24050065  addiu       $a1, $zero, 0x65
    ctx->pc = 0x20fce0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    // 0x20fce4: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x20fce4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20fce8: 0x484023  subu        $t0, $v0, $t0
    ctx->pc = 0x20fce8u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x20fcec: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20FCECu;
    SET_GPR_U32(ctx, 31, 0x20FCF4u);
    ctx->pc = 0x20FCF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20FCECu;
    // 0x20fcf0: 0x34e7ffff  ori         $a3, $a3, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20FCECu, 0x20FCF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20FCF4u;
label_20fcf4:
    // 0x20fcf4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20fcf4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20fcf8: 0x16000161  bnez        $s0, . + 4 + (0x161 << 2)
    ctx->pc = 0x20FCF8u;
    {
        const bool branch_taken_0x20fcf8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20FCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20FCF8u;
        // 0x20fcfc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20fcf8) {
            ctx->pc = 0x210280u;
            goto label_210280;
        }
    }
    ctx->pc = 0x20FD00u;
    // 0x20fd00: 0x8e220048  lw          $v0, 0x48($s1)
    ctx->pc = 0x20fd00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x20fd04: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20fd04u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20fd08: 0x8e280028  lw          $t0, 0x28($s1)
    ctx->pc = 0x20fd08u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x20fd0c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x20fd0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20fd10: 0x2405005a  addiu       $a1, $zero, 0x5A
    ctx->pc = 0x20fd10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x20fd14: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20fd14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20fd18: 0x484023  subu        $t0, $v0, $t0
    ctx->pc = 0x20fd18u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x20fd1c: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20FD1Cu;
    SET_GPR_U32(ctx, 31, 0x20FD24u);
    ctx->pc = 0x20FD20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20FD1Cu;
    // 0x20fd20: 0x34e7ffff  ori         $a3, $a3, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20FD1Cu, 0x20FD24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20FD24u;
label_20fd24:
    // 0x20fd24: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20fd24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20fd28: 0x16000155  bnez        $s0, . + 4 + (0x155 << 2)
    ctx->pc = 0x20FD28u;
    {
        const bool branch_taken_0x20fd28 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20FD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20FD28u;
        // 0x20fd2c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20fd28) {
            ctx->pc = 0x210280u;
            goto label_210280;
        }
    }
    ctx->pc = 0x20FD30u;
    // 0x20fd30: 0x8e220028  lw          $v0, 0x28($s1)
    ctx->pc = 0x20fd30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x20fd34: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20fd34u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20fd38: 0x8e280048  lw          $t0, 0x48($s1)
    ctx->pc = 0x20fd38u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x20fd3c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x20fd3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20fd40: 0x2405005a  addiu       $a1, $zero, 0x5A
    ctx->pc = 0x20fd40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
label_20fd44:
    // 0x20fd44: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x20fd44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20fd48: 0x1024023  subu        $t0, $t0, $v0
    ctx->pc = 0x20fd48u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x20fd4c: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20FD4Cu;
    SET_GPR_U32(ctx, 31, 0x20FD54u);
    ctx->pc = 0x20FD50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20FD4Cu;
    // 0x20fd50: 0x34e7ffff  ori         $a3, $a3, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20FD4Cu, 0x20FD54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20FD54u;
label_20fd54:
    // 0x20fd54: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20fd54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_20fd58:
    // 0x20fd58: 0x16000149  bnez        $s0, . + 4 + (0x149 << 2)
    ctx->pc = 0x20FD58u;
    {
        const bool branch_taken_0x20fd58 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20FD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20FD58u;
        // 0x20fd5c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20fd58) {
            ctx->pc = 0x210280u;
            goto label_210280;
        }
    }
    ctx->pc = 0x20FD60u;
    // 0x20fd60: 0x269102a8  addiu       $s1, $s4, 0x2A8
    ctx->pc = 0x20fd60u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 680));
    // 0x20fd64: 0x8e250030  lw          $a1, 0x30($s1)
    ctx->pc = 0x20fd64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x20fd68: 0x2ca20003  sltiu       $v0, $a1, 0x3
    ctx->pc = 0x20fd68u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x20fd6c: 0x10400055  beqz        $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x20FD6Cu;
    {
        const bool branch_taken_0x20fd6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20fd6c) {
            ctx->pc = 0x20FEC4u;
            goto label_20fec4;
        }
    }
    ctx->pc = 0x20FD74u;
    // 0x20fd74: 0x8e220050  lw          $v0, 0x50($s1)
    ctx->pc = 0x20fd74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
    // 0x20fd78: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x20fd78u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x20fd7c: 0x10400051  beqz        $v0, . + 4 + (0x51 << 2)
    ctx->pc = 0x20FD7Cu;
    {
        const bool branch_taken_0x20fd7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20FD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20FD7Cu;
        // 0x20fd80: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20fd7c) {
            ctx->pc = 0x20FEC4u;
            goto label_20fec4;
        }
    }
    ctx->pc = 0x20FD84u;
    // 0x20fd84: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x20fd84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x20fd88: 0x14620026  bne         $v1, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x20FD88u;
    {
        const bool branch_taken_0x20fd88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x20FD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20FD88u;
        // 0x20fd8c: 0x8e240014  lw          $a0, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20fd88) {
            ctx->pc = 0x20FE24u;
            goto label_20fe24;
        }
    }
    ctx->pc = 0x20FD90u;
    // 0x20fd90: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20fd90u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20fd94: 0x24a5005b  addiu       $a1, $a1, 0x5B
    ctx->pc = 0x20fd94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 91));
    // 0x20fd98: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20fd98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20fd9c: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20fd9cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20fda0: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20FDA0u;
    SET_GPR_U32(ctx, 31, 0x20FDA8u);
    ctx->pc = 0x20FDA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20FDA0u;
    // 0x20fda4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20FDA0u, 0x20FDA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20FDA8u;
label_20fda8:
    // 0x20fda8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20fda8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20fdac: 0x16000134  bnez        $s0, . + 4 + (0x134 << 2)
    ctx->pc = 0x20FDACu;
    {
        const bool branch_taken_0x20fdac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20FDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20FDACu;
        // 0x20fdb0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20fdac) {
            ctx->pc = 0x210280u;
            goto label_210280;
        }
    }
    ctx->pc = 0x20FDB4u;
    // 0x20fdb4: 0x8e250030  lw          $a1, 0x30($s1)
    ctx->pc = 0x20fdb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x20fdb8: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20fdb8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20fdbc: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x20fdbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x20fdc0: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x20fdc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20fdc4: 0x24a5005b  addiu       $a1, $a1, 0x5B
    ctx->pc = 0x20fdc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 91));
    // 0x20fdc8: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20fdc8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20fdcc: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20FDCCu;
    SET_GPR_U32(ctx, 31, 0x20FDD4u);
    ctx->pc = 0x20FDD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20FDCCu;
    // 0x20fdd0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20FDCCu, 0x20FDD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20FDD4u;
label_20fdd4:
    // 0x20fdd4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20fdd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20fdd8: 0x16000129  bnez        $s0, . + 4 + (0x129 << 2)
    ctx->pc = 0x20FDD8u;
    {
        const bool branch_taken_0x20fdd8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20FDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20FDD8u;
        // 0x20fddc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20fdd8) {
            ctx->pc = 0x210280u;
            goto label_210280;
        }
    }
    ctx->pc = 0x20FDE0u;
    // 0x20fde0: 0x8e250050  lw          $a1, 0x50($s1)
    ctx->pc = 0x20fde0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
    // 0x20fde4: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20fde4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20fde8: 0x8e240034  lw          $a0, 0x34($s1)
    ctx->pc = 0x20fde8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x20fdec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20fdecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20fdf0: 0x24a50066  addiu       $a1, $a1, 0x66
    ctx->pc = 0x20fdf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 102));
    // 0x20fdf4: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20fdf4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20fdf8: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20FDF8u;
    SET_GPR_U32(ctx, 31, 0x20FE00u);
    ctx->pc = 0x20FDFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20FDF8u;
    // 0x20fdfc: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20FDF8u, 0x20FE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20FE00u;
label_20fe00:
    // 0x20fe00: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20fe00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20fe04: 0x1600011e  bnez        $s0, . + 4 + (0x11E << 2)
    ctx->pc = 0x20FE04u;
    {
        const bool branch_taken_0x20fe04 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20FE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20FE04u;
        // 0x20fe08: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20fe04) {
            ctx->pc = 0x210280u;
            goto label_210280;
        }
    }
    ctx->pc = 0x20FE0Cu;
    // 0x20fe0c: 0x8e250050  lw          $a1, 0x50($s1)
    ctx->pc = 0x20fe0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
    // 0x20fe10: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20fe10u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20fe14: 0x8e240034  lw          $a0, 0x34($s1)
    ctx->pc = 0x20fe14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x20fe18: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x20fe18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20fe1c: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x20FE1Cu;
    {
        const bool branch_taken_0x20fe1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20FE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20FE1Cu;
        // 0x20fe20: 0x24a50066  addiu       $a1, $a1, 0x66 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 102));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20fe1c) {
            ctx->pc = 0x20FEB4u;
            goto label_20feb4;
        }
    }
    ctx->pc = 0x20FE24u;
label_20fe24:
    // 0x20fe24: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20fe24u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20fe28: 0x24a50066  addiu       $a1, $a1, 0x66
    ctx->pc = 0x20fe28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 102));
    // 0x20fe2c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20fe2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20fe30: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20fe30u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20fe34: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20FE34u;
    SET_GPR_U32(ctx, 31, 0x20FE3Cu);
    ctx->pc = 0x20FE38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20FE34u;
    // 0x20fe38: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20FE34u, 0x20FE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20FE3Cu;
label_20fe3c:
    // 0x20fe3c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20fe3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20fe40: 0x1600010f  bnez        $s0, . + 4 + (0x10F << 2)
    ctx->pc = 0x20FE40u;
    {
        const bool branch_taken_0x20fe40 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20FE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20FE40u;
        // 0x20fe44: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20fe40) {
            ctx->pc = 0x210280u;
            goto label_210280;
        }
    }
    ctx->pc = 0x20FE48u;
    // 0x20fe48: 0x8e250030  lw          $a1, 0x30($s1)
    ctx->pc = 0x20fe48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x20fe4c: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20fe4cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20fe50: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x20fe50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x20fe54: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x20fe54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20fe58: 0x24a50066  addiu       $a1, $a1, 0x66
    ctx->pc = 0x20fe58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 102));
    // 0x20fe5c: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20fe5cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20fe60: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20FE60u;
    SET_GPR_U32(ctx, 31, 0x20FE68u);
    ctx->pc = 0x20FE64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20FE60u;
    // 0x20fe64: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20FE60u, 0x20FE68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20FE68u;
label_20fe68:
    // 0x20fe68: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20fe68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20fe6c: 0x16000104  bnez        $s0, . + 4 + (0x104 << 2)
    ctx->pc = 0x20FE6Cu;
    {
        const bool branch_taken_0x20fe6c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20FE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20FE6Cu;
        // 0x20fe70: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20fe6c) {
            ctx->pc = 0x210280u;
            goto label_210280;
        }
    }
    ctx->pc = 0x20FE74u;
    // 0x20fe74: 0x8e250050  lw          $a1, 0x50($s1)
    ctx->pc = 0x20fe74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
    // 0x20fe78: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20fe78u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20fe7c: 0x8e240034  lw          $a0, 0x34($s1)
    ctx->pc = 0x20fe7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x20fe80: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20fe80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20fe84: 0x24a5005b  addiu       $a1, $a1, 0x5B
    ctx->pc = 0x20fe84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 91));
    // 0x20fe88: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20fe88u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20fe8c: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20FE8Cu;
    SET_GPR_U32(ctx, 31, 0x20FE94u);
    ctx->pc = 0x20FE90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20FE8Cu;
    // 0x20fe90: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20FE8Cu, 0x20FE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20FE94u;
label_20fe94:
    // 0x20fe94: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20fe94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20fe98: 0x160000f9  bnez        $s0, . + 4 + (0xF9 << 2)
    ctx->pc = 0x20FE98u;
    {
        const bool branch_taken_0x20fe98 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20FE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20FE98u;
        // 0x20fe9c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20fe98) {
            ctx->pc = 0x210280u;
            goto label_210280;
        }
    }
    ctx->pc = 0x20FEA0u;
    // 0x20fea0: 0x8e250050  lw          $a1, 0x50($s1)
    ctx->pc = 0x20fea0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
    // 0x20fea4: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20fea4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20fea8: 0x8e240034  lw          $a0, 0x34($s1)
    ctx->pc = 0x20fea8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x20feac: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x20feacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20feb0: 0x24a5005b  addiu       $a1, $a1, 0x5B
    ctx->pc = 0x20feb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 91));
label_20feb4:
    // 0x20feb4: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20feb4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20feb8: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20FEB8u;
    SET_GPR_U32(ctx, 31, 0x20FEC0u);
    ctx->pc = 0x20FEBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20FEB8u;
    // 0x20febc: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20FEB8u, 0x20FEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20FEC0u;
label_20fec0:
    // 0x20fec0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20fec0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_20fec4:
    // 0x20fec4: 0x160000ee  bnez        $s0, . + 4 + (0xEE << 2)
    ctx->pc = 0x20FEC4u;
    {
        const bool branch_taken_0x20fec4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20FEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20FEC4u;
        // 0x20fec8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20fec4) {
            ctx->pc = 0x210280u;
            goto label_210280;
        }
    }
    ctx->pc = 0x20FECCu;
    // 0x20fecc: 0x8e8202a8  lw          $v0, 0x2A8($s4)
    ctx->pc = 0x20feccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 680)));
    // 0x20fed0: 0x38420019  xori        $v0, $v0, 0x19
    ctx->pc = 0x20fed0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)25);
    // 0x20fed4: 0x14400037  bnez        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x20FED4u;
    {
        const bool branch_taken_0x20fed4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20FED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20FED4u;
        // 0x20fed8: 0x268302a8  addiu       $v1, $s4, 0x2A8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 680));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20fed4) {
            ctx->pc = 0x20FFB4u;
            goto label_20ffb4;
        }
    }
    ctx->pc = 0x20FEDCu;
    // 0x20fedc: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x20fedcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x20fee0: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x20FEE0u;
    {
        const bool branch_taken_0x20fee0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20fee0) {
            ctx->pc = 0x20FF38u;
            goto label_20ff38;
        }
    }
    ctx->pc = 0x20FEE8u;
    // 0x20fee8: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x20fee8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x20feec: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x20FEECu;
    {
        const bool branch_taken_0x20feec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20FEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20FEECu;
        // 0x20fef0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20feec) {
            ctx->pc = 0x20FF38u;
            goto label_20ff38;
        }
    }
    ctx->pc = 0x20FEF4u;
    // 0x20fef4: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20fef4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20fef8: 0x2405005f  addiu       $a1, $zero, 0x5F
    ctx->pc = 0x20fef8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
    // 0x20fefc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20fefcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ff00: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20ff00u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20ff04: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20FF04u;
    SET_GPR_U32(ctx, 31, 0x20FF0Cu);
    ctx->pc = 0x20FF08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20FF04u;
    // 0x20ff08: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20FF04u, 0x20FF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20FF0Cu;
label_20ff0c:
    // 0x20ff0c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20ff0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ff10: 0x160000db  bnez        $s0, . + 4 + (0xDB << 2)
    ctx->pc = 0x20FF10u;
    {
        const bool branch_taken_0x20ff10 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20FF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20FF10u;
        // 0x20ff14: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ff10) {
            ctx->pc = 0x210280u;
            goto label_210280;
        }
    }
    ctx->pc = 0x20FF18u;
    // 0x20ff18: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20ff18u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20ff1c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x20ff1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ff20: 0x2405005f  addiu       $a1, $zero, 0x5F
    ctx->pc = 0x20ff20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
    // 0x20ff24: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x20ff24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20ff28: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20ff28u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20ff2c: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20FF2Cu;
    SET_GPR_U32(ctx, 31, 0x20FF34u);
    ctx->pc = 0x20FF30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20FF2Cu;
    // 0x20ff30: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20FF2Cu, 0x20FF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20FF34u;
label_20ff34:
    // 0x20ff34: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20ff34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_20ff38:
    // 0x20ff38: 0x160000d1  bnez        $s0, . + 4 + (0xD1 << 2)
    ctx->pc = 0x20FF38u;
    {
        const bool branch_taken_0x20ff38 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20FF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20FF38u;
        // 0x20ff3c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ff38) {
            ctx->pc = 0x210280u;
            goto label_210280;
        }
    }
    ctx->pc = 0x20FF40u;
    // 0x20ff40: 0x268302a8  addiu       $v1, $s4, 0x2A8
    ctx->pc = 0x20ff40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 680));
    // 0x20ff44: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x20ff44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
    // 0x20ff48: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x20FF48u;
    {
        const bool branch_taken_0x20ff48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20ff48) {
            ctx->pc = 0x20FFA0u;
            goto label_20ffa0;
        }
    }
    ctx->pc = 0x20FF50u;
    // 0x20ff50: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x20ff50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
    // 0x20ff54: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x20FF54u;
    {
        const bool branch_taken_0x20ff54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20FF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20FF54u;
        // 0x20ff58: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ff54) {
            ctx->pc = 0x20FFA0u;
            goto label_20ffa0;
        }
    }
    ctx->pc = 0x20FF5Cu;
    // 0x20ff5c: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20ff5cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20ff60: 0x2405005f  addiu       $a1, $zero, 0x5F
    ctx->pc = 0x20ff60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
    // 0x20ff64: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20ff64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ff68: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20ff68u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20ff6c: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20FF6Cu;
    SET_GPR_U32(ctx, 31, 0x20FF74u);
    ctx->pc = 0x20FF70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20FF6Cu;
    // 0x20ff70: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20FF6Cu, 0x20FF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20FF74u;
label_20ff74:
    // 0x20ff74: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20ff74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ff78: 0x160000c1  bnez        $s0, . + 4 + (0xC1 << 2)
    ctx->pc = 0x20FF78u;
    {
        const bool branch_taken_0x20ff78 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20FF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20FF78u;
        // 0x20ff7c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ff78) {
            ctx->pc = 0x210280u;
            goto label_210280;
        }
    }
    ctx->pc = 0x20FF80u;
    // 0x20ff80: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x20ff80u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x20ff84: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x20ff84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ff88: 0x2405005f  addiu       $a1, $zero, 0x5F
    ctx->pc = 0x20ff88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
    // 0x20ff8c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x20ff8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20ff90: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x20ff90u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x20ff94: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x20FF94u;
    SET_GPR_U32(ctx, 31, 0x20FF9Cu);
    ctx->pc = 0x20FF98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20FF94u;
    // 0x20ff98: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x20FF94u, 0x20FF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20FF9Cu;
label_20ff9c:
    // 0x20ff9c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20ff9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_20ffa0:
    // 0x20ffa0: 0x160000b7  bnez        $s0, . + 4 + (0xB7 << 2)
    ctx->pc = 0x20FFA0u;
    {
        const bool branch_taken_0x20ffa0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20FFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20FFA0u;
        // 0x20ffa4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ffa0) {
            ctx->pc = 0x210280u;
            goto label_210280;
        }
    }
    ctx->pc = 0x20FFA8u;
    // 0x20ffa8: 0xc083412  jal         func_20D048
    ctx->pc = 0x20FFA8u;
    SET_GPR_U32(ctx, 31, 0x20FFB0u);
    ctx->pc = 0x20D048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20D048u, 0x20FFA8u, 0x20FFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20FFB0u;
label_20ffb0:
    // 0x20ffb0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20ffb0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_20ffb4:
    // 0x20ffb4: 0x160000b2  bnez        $s0, . + 4 + (0xB2 << 2)
    ctx->pc = 0x20FFB4u;
    {
        const bool branch_taken_0x20ffb4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20FFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20FFB4u;
        // 0x20ffb8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ffb4) {
            ctx->pc = 0x210280u;
            goto label_210280;
        }
    }
    ctx->pc = 0x20FFBCu;
    // 0x20ffbc: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x20ffbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x20ffc0: 0x24448fb0  addiu       $a0, $v0, -0x7050
    ctx->pc = 0x20ffc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938544));
    // 0x20ffc4: 0x30820007  andi        $v0, $a0, 0x7
    ctx->pc = 0x20ffc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
    // 0x20ffc8: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x20FFC8u;
    {
        const bool branch_taken_0x20ffc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20FFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20FFC8u;
        // 0x20ffcc: 0x27a30100  addiu       $v1, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ffc8) {
            ctx->pc = 0x210050u;
            goto label_210050;
        }
    }
    ctx->pc = 0x20FFD0u;
    // 0x20ffd0: 0x27a50024  addiu       $a1, $sp, 0x24
    ctx->pc = 0x20ffd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x20ffd4: 0x248200c0  addiu       $v0, $a0, 0xC0
    ctx->pc = 0x20ffd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 192));
    // 0x20ffd8: 0xafa501c4  sw          $a1, 0x1C4($sp)
    ctx->pc = 0x20ffd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 452), GPR_U32(ctx, 5));
    // 0x20ffdc: 0x27b30080  addiu       $s3, $sp, 0x80
    ctx->pc = 0x20ffdcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x20ffe0: 0x27b100a8  addiu       $s1, $sp, 0xA8
    ctx->pc = 0x20ffe0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x20ffe4: 0x27b200d0  addiu       $s2, $sp, 0xD0
    ctx->pc = 0x20ffe4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x20ffe8: 0x3c1e0094  lui         $fp, 0x94
    ctx->pc = 0x20ffe8u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)148 << 16));
    // 0x20ffec: 0x27b40030  addiu       $s4, $sp, 0x30
    ctx->pc = 0x20ffecu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x20fff0: 0x27b50058  addiu       $s5, $sp, 0x58
    ctx->pc = 0x20fff0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x20fff4: 0x27b6000c  addiu       $s6, $sp, 0xC
    ctx->pc = 0x20fff4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x20fff8: 0x27b70018  addiu       $s7, $sp, 0x18
    ctx->pc = 0x20fff8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
label_20fffc:
    // 0x20fffc: 0x68860007  ldl         $a2, 0x7($a0)
    ctx->pc = 0x20fffcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x210000: 0x6c860000  ldr         $a2, 0x0($a0)
    ctx->pc = 0x210000u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x210004: 0x6887000f  ldl         $a3, 0xF($a0)
    ctx->pc = 0x210004u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x210008: 0x6c870008  ldr         $a3, 0x8($a0)
    ctx->pc = 0x210008u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x21000c: 0x68880017  ldl         $t0, 0x17($a0)
    ctx->pc = 0x21000cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x210010: 0x6c880010  ldr         $t0, 0x10($a0)
    ctx->pc = 0x210010u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x210014: 0x6885001f  ldl         $a1, 0x1F($a0)
    ctx->pc = 0x210014u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x210018: 0x6c850018  ldr         $a1, 0x18($a0)
    ctx->pc = 0x210018u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x21001c: 0xb0660007  sdl         $a2, 0x7($v1)
    ctx->pc = 0x21001cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x210020: 0xb4660000  sdr         $a2, 0x0($v1)
    ctx->pc = 0x210020u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x210024: 0xb067000f  sdl         $a3, 0xF($v1)
    ctx->pc = 0x210024u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x210028: 0xb4670008  sdr         $a3, 0x8($v1)
    ctx->pc = 0x210028u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x21002c: 0xb0680017  sdl         $t0, 0x17($v1)
    ctx->pc = 0x21002cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x210030: 0xb4680010  sdr         $t0, 0x10($v1)
    ctx->pc = 0x210030u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x210034: 0xb065001f  sdl         $a1, 0x1F($v1)
    ctx->pc = 0x210034u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x210038: 0xb4650018  sdr         $a1, 0x18($v1)
    ctx->pc = 0x210038u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x21003c: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x21003cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x210040: 0x1482ffee  bne         $a0, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x210040u;
    {
        const bool branch_taken_0x210040 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x210044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210040u;
        // 0x210044: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210040) {
            ctx->pc = 0x20FFFCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_20fffc;
        }
    }
    ctx->pc = 0x210048u;
    // 0x210048: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x210048u;
    {
        const bool branch_taken_0x210048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21004Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210048u;
        // 0x21004c: 0x9382d924  lbu         $v0, -0x26DC($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294957348)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210048) {
            ctx->pc = 0x2100ACu;
            goto label_2100ac;
        }
    }
    ctx->pc = 0x210050u;
label_210050:
    // 0x210050: 0x27a60024  addiu       $a2, $sp, 0x24
    ctx->pc = 0x210050u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x210054: 0x248200c0  addiu       $v0, $a0, 0xC0
    ctx->pc = 0x210054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 192));
    // 0x210058: 0xafa601c4  sw          $a2, 0x1C4($sp)
    ctx->pc = 0x210058u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 452), GPR_U32(ctx, 6));
    // 0x21005c: 0x27b30080  addiu       $s3, $sp, 0x80
    ctx->pc = 0x21005cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x210060: 0x27b100a8  addiu       $s1, $sp, 0xA8
    ctx->pc = 0x210060u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x210064: 0x27b200d0  addiu       $s2, $sp, 0xD0
    ctx->pc = 0x210064u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x210068: 0x3c1e0094  lui         $fp, 0x94
    ctx->pc = 0x210068u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)148 << 16));
    // 0x21006c: 0x27b40030  addiu       $s4, $sp, 0x30
    ctx->pc = 0x21006cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x210070: 0x27b50058  addiu       $s5, $sp, 0x58
    ctx->pc = 0x210070u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x210074: 0x27b6000c  addiu       $s6, $sp, 0xC
    ctx->pc = 0x210074u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x210078: 0x27b70018  addiu       $s7, $sp, 0x18
    ctx->pc = 0x210078u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
label_21007c:
    // 0x21007c: 0xdc870000  ld          $a3, 0x0($a0)
    ctx->pc = 0x21007cu;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x210080: 0xdc880008  ld          $t0, 0x8($a0)
    ctx->pc = 0x210080u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x210084: 0xdc850010  ld          $a1, 0x10($a0)
    ctx->pc = 0x210084u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x210088: 0xdc860018  ld          $a2, 0x18($a0)
    ctx->pc = 0x210088u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x21008c: 0xfc670000  sd          $a3, 0x0($v1)
    ctx->pc = 0x21008cu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 7));
    // 0x210090: 0xfc680008  sd          $t0, 0x8($v1)
    ctx->pc = 0x210090u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 8));
    // 0x210094: 0xfc650010  sd          $a1, 0x10($v1)
    ctx->pc = 0x210094u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 16), GPR_U64(ctx, 5));
    // 0x210098: 0xfc660018  sd          $a2, 0x18($v1)
    ctx->pc = 0x210098u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 24), GPR_U64(ctx, 6));
    // 0x21009c: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x21009cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x2100a0: 0x1482fff6  bne         $a0, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x2100A0u;
    {
        const bool branch_taken_0x2100a0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x2100A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2100A0u;
        // 0x2100a4: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2100a0) {
            ctx->pc = 0x21007Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_21007c;
        }
    }
    ctx->pc = 0x2100A8u;
    // 0x2100a8: 0x9382d924  lbu         $v0, -0x26DC($gp)
    ctx->pc = 0x2100a8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294957348)));
label_2100ac:
    // 0x2100ac: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2100ACu;
    {
        const bool branch_taken_0x2100ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2100B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2100ACu;
        // 0x2100b0: 0xafa001c0  sw          $zero, 0x1C0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 448), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2100ac) {
            ctx->pc = 0x2100C8u;
            goto label_2100c8;
        }
    }
    ctx->pc = 0x2100B4u;
    // 0x2100b4: 0xc083ba0  jal         func_20EE80
    ctx->pc = 0x2100B4u;
    SET_GPR_U32(ctx, 31, 0x2100BCu);
    ctx->pc = 0x20EE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EE80u, 0x2100B4u, 0x2100BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2100BCu;
label_2100bc:
    // 0x2100bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2100bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2100c0: 0x2e070001  sltiu       $a3, $s0, 0x1
    ctx->pc = 0x2100c0u;
    SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2100c4: 0xafa701c0  sw          $a3, 0x1C0($sp)
    ctx->pc = 0x2100c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 448), GPR_U32(ctx, 7));
label_2100c8:
    // 0x2100c8: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x2100c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x2100cc: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x2100ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2100d0: 0x3442000a  ori         $v0, $v0, 0xA
    ctx->pc = 0x2100d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)10);
    // 0x2100d4: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x2100d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x2100d8: 0xae620020  sw          $v0, 0x20($s3)
    ctx->pc = 0x2100d8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 2));
    // 0x2100dc: 0x34840003  ori         $a0, $a0, 0x3
    ctx->pc = 0x2100dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)3);
    // 0x2100e0: 0xafa30080  sw          $v1, 0x80($sp)
    ctx->pc = 0x2100e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 3));
    // 0x2100e4: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x2100e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2100e8: 0xae710008  sw          $s1, 0x8($s3)
    ctx->pc = 0x2100e8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 17));
    // 0x2100ec: 0x3409b282  ori         $t1, $zero, 0xB282
    ctx->pc = 0x2100ecu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x2100f0: 0x94c38  dsll        $t1, $t1, 16
    ctx->pc = 0x2100f0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << 16);
    // 0x2100f4: 0x352998a0  ori         $t1, $t1, 0x98A0
    ctx->pc = 0x2100f4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)39072);
    // 0x2100f8: 0x94c38  dsll        $t1, $t1, 16
    ctx->pc = 0x2100f8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << 16);
    // 0x2100fc: 0x35298892  ori         $t1, $t1, 0x8892
    ctx->pc = 0x2100fcu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)34962);
    // 0x210100: 0x94bf8  dsll        $t1, $t1, 15
    ctx->pc = 0x210100u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << 15);
    // 0x210104: 0x35294754  ori         $t1, $t1, 0x4754
    ctx->pc = 0x210104u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)18260);
    // 0x210108: 0xae630010  sw          $v1, 0x10($s3)
    ctx->pc = 0x210108u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 3));
    // 0x21010c: 0x240a0003  addiu       $t2, $zero, 0x3
    ctx->pc = 0x21010cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x210110: 0xae720018  sw          $s2, 0x18($s3)
    ctx->pc = 0x210110u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 24), GPR_U32(ctx, 18));
    // 0x210114: 0x27c502bc  addiu       $a1, $fp, 0x2BC
    ctx->pc = 0x210114u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 700));
    // 0x210118: 0x340bb282  ori         $t3, $zero, 0xB282
    ctx->pc = 0x210118u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x21011c: 0xb5c38  dsll        $t3, $t3, 16
    ctx->pc = 0x21011cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << 16);
    // 0x210120: 0x356b98a0  ori         $t3, $t3, 0x98A0
    ctx->pc = 0x210120u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)39072);
    // 0x210124: 0xb5c38  dsll        $t3, $t3, 16
    ctx->pc = 0x210124u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << 16);
    // 0x210128: 0x356b8892  ori         $t3, $t3, 0x8892
    ctx->pc = 0x210128u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)34962);
    // 0x21012c: 0xb5bf8  dsll        $t3, $t3, 15
    ctx->pc = 0x21012cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) << 15);
    // 0x210130: 0x356b4750  ori         $t3, $t3, 0x4750
    ctx->pc = 0x210130u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)18256);
    // 0x210134: 0x340e8e9c  ori         $t6, $zero, 0x8E9C
    ctx->pc = 0x210134u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)36508);
    // 0x210138: 0xe7438  dsll        $t6, $t6, 16
    ctx->pc = 0x210138u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << 16);
    // 0x21013c: 0x35ce8ea0  ori         $t6, $t6, 0x8EA0
    ctx->pc = 0x21013cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)36512);
    // 0x210140: 0xe7438  dsll        $t6, $t6, 16
    ctx->pc = 0x210140u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << 16);
    // 0x210144: 0x35ce8892  ori         $t6, $t6, 0x8892
    ctx->pc = 0x210144u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)34962);
    // 0x210148: 0xe73f8  dsll        $t6, $t6, 15
    ctx->pc = 0x210148u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) << 15);
    // 0x21014c: 0x35ce4750  ori         $t6, $t6, 0x4750
    ctx->pc = 0x21014cu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)18256);
    // 0x210150: 0x8fc302bc  lw          $v1, 0x2BC($fp)
    ctx->pc = 0x210150u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 700)));
    // 0x210154: 0x3c075941  lui         $a3, 0x5941
    ctx->pc = 0x210154u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)22849 << 16));
    // 0x210158: 0xae240020  sw          $a0, 0x20($s1)
    ctx->pc = 0x210158u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 4));
    // 0x21015c: 0x240d0002  addiu       $t5, $zero, 0x2
    ctx->pc = 0x21015cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x210160: 0xafa200a8  sw          $v0, 0xA8($sp)
    ctx->pc = 0x210160u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 2));
    // 0x210164: 0x34e74c50  ori         $a3, $a3, 0x4C50
    ctx->pc = 0x210164u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)19536);
    // 0x210168: 0xffa900b0  sd          $t1, 0xB0($sp)
    ctx->pc = 0x210168u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 9));
    // 0x21016c: 0x340c9a82  ori         $t4, $zero, 0x9A82
    ctx->pc = 0x21016cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39554);
    // 0x210170: 0xc6438  dsll        $t4, $t4, 16
    ctx->pc = 0x210170u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) << 16);
    // 0x210174: 0x358c8e92  ori         $t4, $t4, 0x8E92
    ctx->pc = 0x210174u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)36498);
    // 0x210178: 0xc6438  dsll        $t4, $t4, 16
    ctx->pc = 0x210178u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) << 16);
    // 0x21017c: 0x358c8892  ori         $t4, $t4, 0x8892
    ctx->pc = 0x21017cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)34962);
    // 0x210180: 0xc63f8  dsll        $t4, $t4, 15
    ctx->pc = 0x210180u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) << 15);
    // 0x210184: 0x358c4750  ori         $t4, $t4, 0x4750
    ctx->pc = 0x210184u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)18256);
    // 0x210188: 0xae2a0010  sw          $t2, 0x10($s1)
    ctx->pc = 0x210188u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 10));
    // 0x21018c: 0x3c06474e  lui         $a2, 0x474E
    ctx->pc = 0x21018cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)18254 << 16));
    // 0x210190: 0xafa300c0  sw          $v1, 0xC0($sp)
    ctx->pc = 0x210190u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 3));
    // 0x210194: 0x34c64750  ori         $a2, $a2, 0x4750
    ctx->pc = 0x210194u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18256);
    // 0x210198: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x210198u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21019c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x21019cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x2101a0: 0x8ca80020  lw          $t0, 0x20($a1)
    ctx->pc = 0x2101a0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x2101a4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x2101a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x2101a8: 0xae440020  sw          $a0, 0x20($s2)
    ctx->pc = 0x2101a8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 4));
    // 0x2101ac: 0x3c054d41  lui         $a1, 0x4D41
    ctx->pc = 0x2101acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19777 << 16));
    // 0x2101b0: 0xffa900d8  sd          $t1, 0xD8($sp)
    ctx->pc = 0x2101b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 216), GPR_U64(ctx, 9));
    // 0x2101b4: 0x34a54749  ori         $a1, $a1, 0x4749
    ctx->pc = 0x2101b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18249);
    // 0x2101b8: 0xafa200d0  sw          $v0, 0xD0($sp)
    ctx->pc = 0x2101b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 2));
    // 0x2101bc: 0xae4a0010  sw          $t2, 0x10($s2)
    ctx->pc = 0x2101bcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 10));
    // 0x2101c0: 0xafa800e8  sw          $t0, 0xE8($sp)
    ctx->pc = 0x2101c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 8));
    // 0x2101c4: 0xae840020  sw          $a0, 0x20($s4)
    ctx->pc = 0x2101c4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 32), GPR_U32(ctx, 4));
    // 0x2101c8: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x2101c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x2101cc: 0xffab0038  sd          $t3, 0x38($sp)
    ctx->pc = 0x2101ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 11));
    // 0x2101d0: 0xae820010  sw          $v0, 0x10($s4)
    ctx->pc = 0x2101d0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 2));
    // 0x2101d4: 0xffae0048  sd          $t6, 0x48($sp)
    ctx->pc = 0x2101d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 14));
    // 0x2101d8: 0xaea40020  sw          $a0, 0x20($s5)
    ctx->pc = 0x2101d8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 32), GPR_U32(ctx, 4));
    // 0x2101dc: 0xffab0060  sd          $t3, 0x60($sp)
    ctx->pc = 0x2101dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 11));
    // 0x2101e0: 0xafa20058  sw          $v0, 0x58($sp)
    ctx->pc = 0x2101e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 2));
    // 0x2101e4: 0xaea20010  sw          $v0, 0x10($s5)
    ctx->pc = 0x2101e4u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 16), GPR_U32(ctx, 2));
    // 0x2101e8: 0xffac0070  sd          $t4, 0x70($sp)
    ctx->pc = 0x2101e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 12));
    // 0x2101ec: 0xafa70000  sw          $a3, 0x0($sp)
    ctx->pc = 0x2101ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
    // 0x2101f0: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x2101f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x2101f4: 0xafad0004  sw          $t5, 0x4($sp)
    ctx->pc = 0x2101f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 13));
    // 0x2101f8: 0xaed40008  sw          $s4, 0x8($s6)
    ctx->pc = 0x2101f8u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 20));
    // 0x2101fc: 0xafa6000c  sw          $a2, 0xC($sp)
    ctx->pc = 0x2101fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 6));
    // 0x210200: 0xaed10004  sw          $s1, 0x4($s6)
    ctx->pc = 0x210200u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 4), GPR_U32(ctx, 17));
    // 0x210204: 0xaef50008  sw          $s5, 0x8($s7)
    ctx->pc = 0x210204u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 8), GPR_U32(ctx, 21));
    // 0x210208: 0xafa50018  sw          $a1, 0x18($sp)
    ctx->pc = 0x210208u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 5));
    // 0x21020c: 0xaef10004  sw          $s1, 0x4($s7)
    ctx->pc = 0x21020cu;
    WRITE32(ADD32(GPR_U32(ctx, 23), 4), GPR_U32(ctx, 17));
    // 0x210210: 0xafa30024  sw          $v1, 0x24($sp)
    ctx->pc = 0x210210u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
    // 0x210214: 0x8fa801c4  lw          $t0, 0x1C4($sp)
    ctx->pc = 0x210214u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 452)));
    // 0x210218: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x210218u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    // 0x21021c: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x21021Cu;
    {
        const bool branch_taken_0x21021c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x210220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21021Cu;
        // 0x210220: 0xad0d0004  sw          $t5, 0x4($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21021c) {
            ctx->pc = 0x210250u;
            goto label_210250;
        }
    }
    ctx->pc = 0x210224u;
    // 0x210224: 0x3c074d50  lui         $a3, 0x4D50
    ctx->pc = 0x210224u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)19792 << 16));
    // 0x210228: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x210228u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21022c: 0x27a80100  addiu       $t0, $sp, 0x100
    ctx->pc = 0x21022cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x210230: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x210230u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210234: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x210234u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210238: 0x34e74554  ori         $a3, $a3, 0x4554
    ctx->pc = 0x210238u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)17748);
    // 0x21023c: 0x24090052  addiu       $t1, $zero, 0x52
    ctx->pc = 0x21023cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    // 0x210240: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x210240u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210244: 0xc1feb7e  jal         func_7FADF8
    ctx->pc = 0x210244u;
    SET_GPR_U32(ctx, 31, 0x21024Cu);
    ctx->pc = 0x210248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x210244u;
    // 0x210248: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FADF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FADF8u, 0x210244u, 0x21024Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21024Cu;
label_21024c:
    // 0x21024c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21024cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_210250:
    // 0x210250: 0x8fa201c0  lw          $v0, 0x1C0($sp)
    ctx->pc = 0x210250u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x210254: 0x1451000a  bne         $v0, $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x210254u;
    {
        const bool branch_taken_0x210254 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x210258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210254u;
        // 0x210258: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210254) {
            ctx->pc = 0x210280u;
            goto label_210280;
        }
    }
    ctx->pc = 0x21025Cu;
    // 0x21025c: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x21025Cu;
    {
        const bool branch_taken_0x21025c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21025c) {
            ctx->pc = 0x210274u;
            goto label_210274;
        }
    }
    ctx->pc = 0x210264u;
    // 0x210264: 0xc083bb0  jal         func_20EEC0
    ctx->pc = 0x210264u;
    SET_GPR_U32(ctx, 31, 0x21026Cu);
    ctx->pc = 0x210268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x210264u;
    // 0x210268: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20EEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EEC0u, 0x210264u, 0x21026Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21026Cu;
label_21026c:
    // 0x21026c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x21026Cu;
    {
        const bool branch_taken_0x21026c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x210270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21026Cu;
        // 0x210270: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21026c) {
            ctx->pc = 0x21027Cu;
            goto label_21027c;
        }
    }
    ctx->pc = 0x210274u;
label_210274:
    // 0x210274: 0xc083bb0  jal         func_20EEC0
    ctx->pc = 0x210274u;
    SET_GPR_U32(ctx, 31, 0x21027Cu);
    ctx->pc = 0x210278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x210274u;
    // 0x210278: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20EEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EEC0u, 0x210274u, 0x21027Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21027Cu;
label_21027c:
    // 0x21027c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x21027cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_210280:
    // 0x210280: 0x7bb10250  lq          $s1, 0x250($sp)
    ctx->pc = 0x210280u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x210284: 0x7bb00260  lq          $s0, 0x260($sp)
    ctx->pc = 0x210284u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x210288: 0x7bb20240  lq          $s2, 0x240($sp)
    ctx->pc = 0x210288u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x21028c: 0x7bb30230  lq          $s3, 0x230($sp)
    ctx->pc = 0x21028cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x210290: 0x7bb40220  lq          $s4, 0x220($sp)
    ctx->pc = 0x210290u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x210294: 0x7bb50210  lq          $s5, 0x210($sp)
    ctx->pc = 0x210294u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x210298: 0x7bb60200  lq          $s6, 0x200($sp)
    ctx->pc = 0x210298u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x21029c: 0x7bb701f0  lq          $s7, 0x1F0($sp)
    ctx->pc = 0x21029cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x2102a0: 0x7bbe01e0  lq          $fp, 0x1E0($sp)
    ctx->pc = 0x2102a0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x2102a4: 0xdfbf01d0  ld          $ra, 0x1D0($sp)
    ctx->pc = 0x2102a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x2102a8: 0x3e00008  jr          $ra
    ctx->pc = 0x2102A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2102ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2102A8u;
        // 0x2102ac: 0x27bd0270  addiu       $sp, $sp, 0x270 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 624));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2102A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2102B0u;
}
