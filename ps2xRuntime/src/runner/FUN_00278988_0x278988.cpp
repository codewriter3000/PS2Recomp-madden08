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

// Function: FUN_00278988
// Address: 0x278988 - 0x278b20
void FUN_00278988_0x278988(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00278988_0x278988");
#endif

    switch (ctx->pc) {
        case 0x2789a4u: goto label_2789a4;
        case 0x2789b0u: goto label_2789b0;
        case 0x2789d4u: goto label_2789d4;
        case 0x278b00u: goto label_278b00;
        case 0x278b08u: goto label_278b08;
        default: break;
    }

    ctx->pc = 0x278988u;

    // 0x278988: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x278988u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x27898c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x27898cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x278990: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x278990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x278994: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x278994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x278998: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x278998u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x27899c: 0xc09e2d4  jal         func_278B50
    ctx->pc = 0x27899Cu;
    SET_GPR_U32(ctx, 31, 0x2789A4u);
    ctx->pc = 0x2789A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27899Cu;
    // 0x2789a0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x278B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x278B50u, 0x27899Cu, 0x2789A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2789A4u;
label_2789a4:
    // 0x2789a4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2789a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2789a8: 0xc09e2e4  jal         func_278B90
    ctx->pc = 0x2789A8u;
    SET_GPR_U32(ctx, 31, 0x2789B0u);
    ctx->pc = 0x2789ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2789A8u;
    // 0x2789ac: 0x320400ff  andi        $a0, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x278B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x278B90u, 0x2789A8u, 0x2789B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2789B0u;
label_2789b0:
    // 0x2789b0: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2789b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2789b4: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x2789b4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2789b8: 0x24a50108  addiu       $a1, $a1, 0x108
    ctx->pc = 0x2789b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 264));
    // 0x2789bc: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x2789bcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2789c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2789c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2789c4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2789c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2789c8: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x2789c8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x2789cc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2789CCu;
    SET_GPR_U32(ctx, 31, 0x2789D4u);
    ctx->pc = 0x2789D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2789CCu;
    // 0x2789d0: 0x37a80008  ori         $t0, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2789CCu, 0x2789D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2789D4u;
label_2789d4:
    // 0x2789d4: 0x54400043  bnel        $v0, $zero, . + 4 + (0x43 << 2)
    ctx->pc = 0x2789D4u;
    {
        const bool branch_taken_0x2789d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2789d4) {
            ctx->pc = 0x2789D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2789D4u;
            // 0x2789d8: 0x8fb00004  lw          $s0, 0x4($sp) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x278AE4u;
            goto label_278ae4;
        }
    }
    ctx->pc = 0x2789DCu;
    // 0x2789dc: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2789dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2789e0: 0x2462fffe  addiu       $v0, $v1, -0x2
    ctx->pc = 0x2789e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
    // 0x2789e4: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x2789e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x2789e8: 0x14400039  bnez        $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x2789E8u;
    {
        const bool branch_taken_0x2789e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2789ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2789E8u;
        // 0x2789ec: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2789e8) {
            ctx->pc = 0x278AD0u;
            goto label_278ad0;
        }
    }
    ctx->pc = 0x2789F0u;
    // 0x2789f0: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x2789f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2789f4: 0x10620035  beq         $v1, $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x2789F4u;
    {
        const bool branch_taken_0x2789f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2789F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2789F4u;
        // 0x2789f8: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2789f4) {
            ctx->pc = 0x278ACCu;
            goto label_278acc;
        }
    }
    ctx->pc = 0x2789FCu;
    // 0x2789fc: 0x10620033  beq         $v1, $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x2789FCu;
    {
        const bool branch_taken_0x2789fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x278A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2789FCu;
        // 0x278a00: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2789fc) {
            ctx->pc = 0x278ACCu;
            goto label_278acc;
        }
    }
    ctx->pc = 0x278A04u;
    // 0x278a04: 0x10620031  beq         $v1, $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x278A04u;
    {
        const bool branch_taken_0x278a04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x278A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278A04u;
        // 0x278a08: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278a04) {
            ctx->pc = 0x278ACCu;
            goto label_278acc;
        }
    }
    ctx->pc = 0x278A0Cu;
    // 0x278a0c: 0x1062002f  beq         $v1, $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x278A0Cu;
    {
        const bool branch_taken_0x278a0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x278A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278A0Cu;
        // 0x278a10: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278a0c) {
            ctx->pc = 0x278ACCu;
            goto label_278acc;
        }
    }
    ctx->pc = 0x278A14u;
    // 0x278a14: 0x1062002d  beq         $v1, $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x278A14u;
    {
        const bool branch_taken_0x278a14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x278A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278A14u;
        // 0x278a18: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278a14) {
            ctx->pc = 0x278ACCu;
            goto label_278acc;
        }
    }
    ctx->pc = 0x278A1Cu;
    // 0x278a1c: 0x1062002b  beq         $v1, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x278A1Cu;
    {
        const bool branch_taken_0x278a1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x278A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278A1Cu;
        // 0x278a20: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278a1c) {
            ctx->pc = 0x278ACCu;
            goto label_278acc;
        }
    }
    ctx->pc = 0x278A24u;
    // 0x278a24: 0x10620029  beq         $v1, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x278A24u;
    {
        const bool branch_taken_0x278a24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x278A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278A24u;
        // 0x278a28: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278a24) {
            ctx->pc = 0x278ACCu;
            goto label_278acc;
        }
    }
    ctx->pc = 0x278A2Cu;
    // 0x278a2c: 0x10620027  beq         $v1, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x278A2Cu;
    {
        const bool branch_taken_0x278a2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x278A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278A2Cu;
        // 0x278a30: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278a2c) {
            ctx->pc = 0x278ACCu;
            goto label_278acc;
        }
    }
    ctx->pc = 0x278A34u;
    // 0x278a34: 0x10620025  beq         $v1, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x278A34u;
    {
        const bool branch_taken_0x278a34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x278A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278A34u;
        // 0x278a38: 0x2402001a  addiu       $v0, $zero, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278a34) {
            ctx->pc = 0x278ACCu;
            goto label_278acc;
        }
    }
    ctx->pc = 0x278A3Cu;
    // 0x278a3c: 0x10620023  beq         $v1, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x278A3Cu;
    {
        const bool branch_taken_0x278a3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x278A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278A3Cu;
        // 0x278a40: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278a3c) {
            ctx->pc = 0x278ACCu;
            goto label_278acc;
        }
    }
    ctx->pc = 0x278A44u;
    // 0x278a44: 0x10620021  beq         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x278A44u;
    {
        const bool branch_taken_0x278a44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x278A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278A44u;
        // 0x278a48: 0x24020022  addiu       $v0, $zero, 0x22 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278a44) {
            ctx->pc = 0x278ACCu;
            goto label_278acc;
        }
    }
    ctx->pc = 0x278A4Cu;
    // 0x278a4c: 0x1062001f  beq         $v1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x278A4Cu;
    {
        const bool branch_taken_0x278a4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x278A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278A4Cu;
        // 0x278a50: 0x24020023  addiu       $v0, $zero, 0x23 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278a4c) {
            ctx->pc = 0x278ACCu;
            goto label_278acc;
        }
    }
    ctx->pc = 0x278A54u;
    // 0x278a54: 0x1062001d  beq         $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x278A54u;
    {
        const bool branch_taken_0x278a54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x278A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278A54u;
        // 0x278a58: 0x24020026  addiu       $v0, $zero, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278a54) {
            ctx->pc = 0x278ACCu;
            goto label_278acc;
        }
    }
    ctx->pc = 0x278A5Cu;
    // 0x278a5c: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x278A5Cu;
    {
        const bool branch_taken_0x278a5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x278A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278A5Cu;
        // 0x278a60: 0x24020027  addiu       $v0, $zero, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278a5c) {
            ctx->pc = 0x278ACCu;
            goto label_278acc;
        }
    }
    ctx->pc = 0x278A64u;
    // 0x278a64: 0x10620019  beq         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x278A64u;
    {
        const bool branch_taken_0x278a64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x278A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278A64u;
        // 0x278a68: 0x24020028  addiu       $v0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278a64) {
            ctx->pc = 0x278ACCu;
            goto label_278acc;
        }
    }
    ctx->pc = 0x278A6Cu;
    // 0x278a6c: 0x10620017  beq         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x278A6Cu;
    {
        const bool branch_taken_0x278a6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x278A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278A6Cu;
        // 0x278a70: 0x2402002a  addiu       $v0, $zero, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278a6c) {
            ctx->pc = 0x278ACCu;
            goto label_278acc;
        }
    }
    ctx->pc = 0x278A74u;
    // 0x278a74: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x278A74u;
    {
        const bool branch_taken_0x278a74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x278A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278A74u;
        // 0x278a78: 0x2402002b  addiu       $v0, $zero, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278a74) {
            ctx->pc = 0x278ACCu;
            goto label_278acc;
        }
    }
    ctx->pc = 0x278A7Cu;
    // 0x278a7c: 0x10620013  beq         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x278A7Cu;
    {
        const bool branch_taken_0x278a7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x278A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278A7Cu;
        // 0x278a80: 0x2402002d  addiu       $v0, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278a7c) {
            ctx->pc = 0x278ACCu;
            goto label_278acc;
        }
    }
    ctx->pc = 0x278A84u;
    // 0x278a84: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x278A84u;
    {
        const bool branch_taken_0x278a84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x278A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278A84u;
        // 0x278a88: 0x2402002e  addiu       $v0, $zero, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278a84) {
            ctx->pc = 0x278ACCu;
            goto label_278acc;
        }
    }
    ctx->pc = 0x278A8Cu;
    // 0x278a8c: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x278A8Cu;
    {
        const bool branch_taken_0x278a8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x278A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278A8Cu;
        // 0x278a90: 0x2402002f  addiu       $v0, $zero, 0x2F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278a8c) {
            ctx->pc = 0x278ACCu;
            goto label_278acc;
        }
    }
    ctx->pc = 0x278A94u;
    // 0x278a94: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x278A94u;
    {
        const bool branch_taken_0x278a94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x278A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278A94u;
        // 0x278a98: 0x24020030  addiu       $v0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278a94) {
            ctx->pc = 0x278ACCu;
            goto label_278acc;
        }
    }
    ctx->pc = 0x278A9Cu;
    // 0x278a9c: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x278A9Cu;
    {
        const bool branch_taken_0x278a9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x278AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278A9Cu;
        // 0x278aa0: 0x24020032  addiu       $v0, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278a9c) {
            ctx->pc = 0x278ACCu;
            goto label_278acc;
        }
    }
    ctx->pc = 0x278AA4u;
    // 0x278aa4: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x278AA4u;
    {
        const bool branch_taken_0x278aa4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x278AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278AA4u;
        // 0x278aa8: 0x24020033  addiu       $v0, $zero, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278aa4) {
            ctx->pc = 0x278ACCu;
            goto label_278acc;
        }
    }
    ctx->pc = 0x278AACu;
    // 0x278aac: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x278AACu;
    {
        const bool branch_taken_0x278aac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x278AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278AACu;
        // 0x278ab0: 0x24020034  addiu       $v0, $zero, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278aac) {
            ctx->pc = 0x278ACCu;
            goto label_278acc;
        }
    }
    ctx->pc = 0x278AB4u;
    // 0x278ab4: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x278AB4u;
    {
        const bool branch_taken_0x278ab4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x278AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278AB4u;
        // 0x278ab8: 0x24020036  addiu       $v0, $zero, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278ab4) {
            ctx->pc = 0x278ACCu;
            goto label_278acc;
        }
    }
    ctx->pc = 0x278ABCu;
    // 0x278abc: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x278ABCu;
    {
        const bool branch_taken_0x278abc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x278AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278ABCu;
        // 0x278ac0: 0x24020035  addiu       $v0, $zero, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278abc) {
            ctx->pc = 0x278ACCu;
            goto label_278acc;
        }
    }
    ctx->pc = 0x278AC4u;
    // 0x278ac4: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x278AC4u;
    {
        const bool branch_taken_0x278ac4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x278AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278AC4u;
        // 0x278ac8: 0x8fb00004  lw          $s0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278ac4) {
            ctx->pc = 0x278AE4u;
            goto label_278ae4;
        }
    }
    ctx->pc = 0x278ACCu;
label_278acc:
    // 0x278acc: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x278accu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_278ad0:
    // 0x278ad0: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x278ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x278ad4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x278ad4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x278ad8: 0x16030003  bne         $s0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x278AD8u;
    {
        const bool branch_taken_0x278ad8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x278ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278AD8u;
        // 0x278adc: 0x8fa60004  lw          $a2, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278ad8) {
            ctx->pc = 0x278AE8u;
            goto label_278ae8;
        }
    }
    ctx->pc = 0x278AE0u;
    // 0x278ae0: 0x8fb00004  lw          $s0, 0x4($sp)
    ctx->pc = 0x278ae0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_278ae4:
    // 0x278ae4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x278ae4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_278ae8:
    // 0x278ae8: 0x2cc203e1  sltiu       $v0, $a2, 0x3E1
    ctx->pc = 0x278ae8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)993) ? 1 : 0);
    // 0x278aec: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x278AECu;
    {
        const bool branch_taken_0x278aec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x278AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278AECu;
        // 0x278af0: 0x3c050016  lui         $a1, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x278aec) {
            ctx->pc = 0x278B00u;
            goto label_278b00;
        }
    }
    ctx->pc = 0x278AF4u;
    // 0x278af4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x278af4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x278af8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x278AF8u;
    SET_GPR_U32(ctx, 31, 0x278B00u);
    ctx->pc = 0x278AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x278AF8u;
    // 0x278afc: 0x24a5fb58  addiu       $a1, $a1, -0x4A8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x278AF8u, 0x278B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278B00u;
label_278b00:
    // 0x278b00: 0xc1c484a  jal         func_712128
    ctx->pc = 0x278B00u;
    SET_GPR_U32(ctx, 31, 0x278B08u);
    ctx->pc = 0x278B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x278B00u;
    // 0x278b04: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x278B00u, 0x278B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x278B08u;
label_278b08:
    // 0x278b08: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x278b08u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x278b0c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x278b0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x278b10: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x278b10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x278b14: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x278b14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x278b18: 0x3e00008  jr          $ra
    ctx->pc = 0x278B18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x278B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x278B18u;
        // 0x278b1c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x278B18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x278B20u;
}
