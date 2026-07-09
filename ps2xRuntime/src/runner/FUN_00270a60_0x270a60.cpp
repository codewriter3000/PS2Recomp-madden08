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

// Function: FUN_00270a60
// Address: 0x270a60 - 0x270c38
void FUN_00270a60_0x270a60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00270a60_0x270a60");
#endif

    switch (ctx->pc) {
        case 0x270a94u: goto label_270a94;
        case 0x270ab4u: goto label_270ab4;
        case 0x270ac8u: goto label_270ac8;
        case 0x270ad4u: goto label_270ad4;
        case 0x270af0u: goto label_270af0;
        case 0x270b54u: goto label_270b54;
        case 0x270b88u: goto label_270b88;
        case 0x270b94u: goto label_270b94;
        case 0x270ba8u: goto label_270ba8;
        case 0x270bc8u: goto label_270bc8;
        case 0x270bf8u: goto label_270bf8;
        case 0x270c04u: goto label_270c04;
        case 0x270c18u: goto label_270c18;
        default: break;
    }

    ctx->pc = 0x270a60u;

    // 0x270a60: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x270a60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x270a64: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x270a64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x270a68: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x270a68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x270a6c: 0xa3a200a1  sb          $v0, 0xA1($sp)
    ctx->pc = 0x270a6cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 161), (uint8_t)GPR_U32(ctx, 2));
    // 0x270a70: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x270a70u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x270a74: 0x8f83efd8  lw          $v1, -0x1028($gp)
    ctx->pc = 0x270a74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963160)));
    // 0x270a78: 0x240207ff  addiu       $v0, $zero, 0x7FF
    ctx->pc = 0x270a78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
    // 0x270a7c: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x270a7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x270a80: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x270a80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x270a84: 0x10620066  beq         $v1, $v0, . + 4 + (0x66 << 2)
    ctx->pc = 0x270A84u;
    {
        const bool branch_taken_0x270a84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x270A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270A84u;
        // 0x270a88: 0xa3a000a0  sb          $zero, 0xA0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 160), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270a84) {
            ctx->pc = 0x270C20u;
            goto label_270c20;
        }
    }
    ctx->pc = 0x270A8Cu;
    // 0x270a8c: 0xc09c60c  jal         func_271830
    ctx->pc = 0x270A8Cu;
    SET_GPR_U32(ctx, 31, 0x270A94u);
    ctx->pc = 0x271830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x271830u, 0x270A8Cu, 0x270A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270A94u;
label_270a94:
    // 0x270a94: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x270a94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x270a98: 0x27a600a4  addiu       $a2, $sp, 0xA4
    ctx->pc = 0x270a98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x270a9c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x270a9cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x270aa0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x270aa0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x270aa4: 0xafa200a8  sw          $v0, 0xA8($sp)
    ctx->pc = 0x270aa4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 2));
    // 0x270aa8: 0x24a5db88  addiu       $a1, $a1, -0x2478
    ctx->pc = 0x270aa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957960));
    // 0x270aac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x270AACu;
    SET_GPR_U32(ctx, 31, 0x270AB4u);
    ctx->pc = 0x270AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x270AACu;
    // 0x270ab0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x270AACu, 0x270AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270AB4u;
label_270ab4:
    // 0x270ab4: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x270ab4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x270ab8: 0x8fa400a4  lw          $a0, 0xA4($sp)
    ctx->pc = 0x270ab8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x270abc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x270abcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x270ac0: 0xc0678a6  jal         func_19E298
    ctx->pc = 0x270AC0u;
    SET_GPR_U32(ctx, 31, 0x270AC8u);
    ctx->pc = 0x270AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x270AC0u;
    // 0x270ac4: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E298u, 0x270AC0u, 0x270AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270AC8u;
label_270ac8:
    // 0x270ac8: 0x8fa400a8  lw          $a0, 0xA8($sp)
    ctx->pc = 0x270ac8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x270acc: 0xc18f438  jal         func_63D0E0
    ctx->pc = 0x270ACCu;
    SET_GPR_U32(ctx, 31, 0x270AD4u);
    ctx->pc = 0x270AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x270ACCu;
    // 0x270ad0: 0x27a500a0  addiu       $a1, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63D0E0u, 0x270ACCu, 0x270AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270AD4u;
label_270ad4:
    // 0x270ad4: 0x93a300a0  lbu         $v1, 0xA0($sp)
    ctx->pc = 0x270ad4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x270ad8: 0x10600051  beqz        $v1, . + 4 + (0x51 << 2)
    ctx->pc = 0x270AD8u;
    {
        const bool branch_taken_0x270ad8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x270ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270AD8u;
        // 0x270adc: 0x8fa400a8  lw          $a0, 0xA8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270ad8) {
            ctx->pc = 0x270C20u;
            goto label_270c20;
        }
    }
    ctx->pc = 0x270AE0u;
    // 0x270ae0: 0x3c054144  lui         $a1, 0x4144
    ctx->pc = 0x270ae0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16708 << 16));
    // 0x270ae4: 0x34a54643  ori         $a1, $a1, 0x4643
    ctx->pc = 0x270ae4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17987);
    // 0x270ae8: 0xc06a0f0  jal         func_1A83C0
    ctx->pc = 0x270AE8u;
    SET_GPR_U32(ctx, 31, 0x270AF0u);
    ctx->pc = 0x270AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x270AE8u;
    // 0x270aec: 0x27a600a1  addiu       $a2, $sp, 0xA1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 161));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A83C0u, 0x270AE8u, 0x270AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270AF0u;
label_270af0:
    // 0x270af0: 0x93a300a1  lbu         $v1, 0xA1($sp)
    ctx->pc = 0x270af0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 161)));
    // 0x270af4: 0x1060004b  beqz        $v1, . + 4 + (0x4B << 2)
    ctx->pc = 0x270AF4u;
    {
        const bool branch_taken_0x270af4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x270AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270AF4u;
        // 0x270af8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270af4) {
            ctx->pc = 0x270C24u;
            goto label_270c24;
        }
    }
    ctx->pc = 0x270AFCu;
    // 0x270afc: 0x12000048  beqz        $s0, . + 4 + (0x48 << 2)
    ctx->pc = 0x270AFCu;
    {
        const bool branch_taken_0x270afc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x270B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270AFCu;
        // 0x270b00: 0x8f83efd4  lw          $v1, -0x102C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963156)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270afc) {
            ctx->pc = 0x270C20u;
            goto label_270c20;
        }
    }
    ctx->pc = 0x270B04u;
    // 0x270b04: 0x28620007  slti        $v0, $v1, 0x7
    ctx->pc = 0x270b04u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x270b08: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x270B08u;
    {
        const bool branch_taken_0x270b08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x270B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270B08u;
        // 0x270b0c: 0x28620005  slti        $v0, $v1, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x270b08) {
            ctx->pc = 0x270B28u;
            goto label_270b28;
        }
    }
    ctx->pc = 0x270B10u;
    // 0x270b10: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x270B10u;
    {
        const bool branch_taken_0x270b10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x270B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270B10u;
        // 0x270b14: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270b10) {
            ctx->pc = 0x270B3Cu;
            goto label_270b3c;
        }
    }
    ctx->pc = 0x270B18u;
    // 0x270b18: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x270B18u;
    {
        const bool branch_taken_0x270b18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x270B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270B18u;
        // 0x270b1c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270b18) {
            ctx->pc = 0x270B3Cu;
            goto label_270b3c;
        }
    }
    ctx->pc = 0x270B20u;
    // 0x270b20: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x270B20u;
    {
        const bool branch_taken_0x270b20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x270B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270B20u;
        // 0x270b24: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270b20) {
            ctx->pc = 0x270C28u;
            goto label_270c28;
        }
    }
    ctx->pc = 0x270B28u;
label_270b28:
    // 0x270b28: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x270b28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x270b2c: 0x10620020  beq         $v1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x270B2Cu;
    {
        const bool branch_taken_0x270b2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x270B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270B2Cu;
        // 0x270b30: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270b2c) {
            ctx->pc = 0x270BB0u;
            goto label_270bb0;
        }
    }
    ctx->pc = 0x270B34u;
    // 0x270b34: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x270B34u;
    {
        const bool branch_taken_0x270b34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x270B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270B34u;
        // 0x270b38: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270b34) {
            ctx->pc = 0x270C28u;
            goto label_270c28;
        }
    }
    ctx->pc = 0x270B3Cu;
label_270b3c:
    // 0x270b3c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x270b3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x270b40: 0x8f87efd8  lw          $a3, -0x1028($gp)
    ctx->pc = 0x270b40u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963160)));
    // 0x270b44: 0x24a5dbd0  addiu       $a1, $a1, -0x2430
    ctx->pc = 0x270b44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958032));
    // 0x270b48: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x270b48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x270b4c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x270B4Cu;
    SET_GPR_U32(ctx, 31, 0x270B54u);
    ctx->pc = 0x270B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x270B4Cu;
    // 0x270b50: 0x27a600a8  addiu       $a2, $sp, 0xA8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x270B4Cu, 0x270B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270B54u;
label_270b54:
    // 0x270b54: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x270b54u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x270b58: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x270B58u;
    {
        const bool branch_taken_0x270b58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x270B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270B58u;
        // 0x270b5c: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270b58) {
            ctx->pc = 0x270B68u;
            goto label_270b68;
        }
    }
    ctx->pc = 0x270B60u;
    // 0x270b60: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x270B60u;
    {
        const bool branch_taken_0x270b60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x270B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270B60u;
        // 0x270b64: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270b60) {
            ctx->pc = 0x270B78u;
            goto label_270b78;
        }
    }
    ctx->pc = 0x270B68u;
label_270b68:
    // 0x270b68: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x270b68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x270b6c: 0x1462002d  bne         $v1, $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x270B6Cu;
    {
        const bool branch_taken_0x270b6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x270B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270B6Cu;
        // 0x270b70: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270b6c) {
            ctx->pc = 0x270C24u;
            goto label_270c24;
        }
    }
    ctx->pc = 0x270B74u;
    // 0x270b74: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x270b74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_270b78:
    // 0x270b78: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x270b78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x270b7c: 0x27a600ac  addiu       $a2, $sp, 0xAC
    ctx->pc = 0x270b7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    // 0x270b80: 0xc07034a  jal         func_1C0D28
    ctx->pc = 0x270B80u;
    SET_GPR_U32(ctx, 31, 0x270B88u);
    ctx->pc = 0x270B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x270B80u;
    // 0x270b84: 0xafa000ac  sw          $zero, 0xAC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C0D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0D28u, 0x270B80u, 0x270B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270B88u;
label_270b88:
    // 0x270b88: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x270b88u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x270b8c: 0xc07028a  jal         func_1C0A28
    ctx->pc = 0x270B8Cu;
    SET_GPR_U32(ctx, 31, 0x270B94u);
    ctx->pc = 0x270B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x270B8Cu;
    // 0x270b90: 0x24842a68  addiu       $a0, $a0, 0x2A68 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10856));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C0A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0A28u, 0x270B8Cu, 0x270B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270B94u;
label_270b94:
    // 0x270b94: 0x8fa400ac  lw          $a0, 0xAC($sp)
    ctx->pc = 0x270b94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x270b98: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x270b98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x270b9c: 0x8fa500a8  lw          $a1, 0xA8($sp)
    ctx->pc = 0x270b9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x270ba0: 0xc070216  jal         func_1C0858
    ctx->pc = 0x270BA0u;
    SET_GPR_U32(ctx, 31, 0x270BA8u);
    ctx->pc = 0x270BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x270BA0u;
    // 0x270ba4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C0858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0858u, 0x270BA0u, 0x270BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270BA8u;
label_270ba8:
    // 0x270ba8: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x270BA8u;
    {
        const bool branch_taken_0x270ba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x270BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270BA8u;
        // 0x270bac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270ba8) {
            ctx->pc = 0x270C24u;
            goto label_270c24;
        }
    }
    ctx->pc = 0x270BB0u;
label_270bb0:
    // 0x270bb0: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x270bb0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x270bb4: 0x8f87efd8  lw          $a3, -0x1028($gp)
    ctx->pc = 0x270bb4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963160)));
    // 0x270bb8: 0x24a5dbd0  addiu       $a1, $a1, -0x2430
    ctx->pc = 0x270bb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958032));
    // 0x270bbc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x270bbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x270bc0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x270BC0u;
    SET_GPR_U32(ctx, 31, 0x270BC8u);
    ctx->pc = 0x270BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x270BC0u;
    // 0x270bc4: 0x27a600a8  addiu       $a2, $sp, 0xA8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x270BC0u, 0x270BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270BC8u;
label_270bc8:
    // 0x270bc8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x270bc8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x270bcc: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x270BCCu;
    {
        const bool branch_taken_0x270bcc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x270BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270BCCu;
        // 0x270bd0: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270bcc) {
            ctx->pc = 0x270BDCu;
            goto label_270bdc;
        }
    }
    ctx->pc = 0x270BD4u;
    // 0x270bd4: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x270BD4u;
    {
        const bool branch_taken_0x270bd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x270BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270BD4u;
        // 0x270bd8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270bd4) {
            ctx->pc = 0x270BECu;
            goto label_270bec;
        }
    }
    ctx->pc = 0x270BDCu;
label_270bdc:
    // 0x270bdc: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x270bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x270be0: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x270BE0u;
    {
        const bool branch_taken_0x270be0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x270BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270BE0u;
        // 0x270be4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270be0) {
            ctx->pc = 0x270C24u;
            goto label_270c24;
        }
    }
    ctx->pc = 0x270BE8u;
    // 0x270be8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x270be8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_270bec:
    // 0x270bec: 0x27a500b0  addiu       $a1, $sp, 0xB0
    ctx->pc = 0x270becu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x270bf0: 0xc070a9c  jal         func_1C2A70
    ctx->pc = 0x270BF0u;
    SET_GPR_U32(ctx, 31, 0x270BF8u);
    ctx->pc = 0x270BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x270BF0u;
    // 0x270bf4: 0xafa000b0  sw          $zero, 0xB0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C2A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2A70u, 0x270BF0u, 0x270BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270BF8u;
label_270bf8:
    // 0x270bf8: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x270bf8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x270bfc: 0xc070a0a  jal         func_1C2828
    ctx->pc = 0x270BFCu;
    SET_GPR_U32(ctx, 31, 0x270C04u);
    ctx->pc = 0x270C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x270BFCu;
    // 0x270c00: 0x24842a68  addiu       $a0, $a0, 0x2A68 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10856));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C2828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2828u, 0x270BFCu, 0x270C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270C04u;
label_270c04:
    // 0x270c04: 0x8fa400b0  lw          $a0, 0xB0($sp)
    ctx->pc = 0x270c04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x270c08: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x270c08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x270c0c: 0x8fa500a8  lw          $a1, 0xA8($sp)
    ctx->pc = 0x270c0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x270c10: 0xc070216  jal         func_1C0858
    ctx->pc = 0x270C10u;
    SET_GPR_U32(ctx, 31, 0x270C18u);
    ctx->pc = 0x270C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x270C10u;
    // 0x270c14: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C0858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0858u, 0x270C10u, 0x270C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270C18u;
label_270c18:
    // 0x270c18: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x270C18u;
    {
        const bool branch_taken_0x270c18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x270C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270C18u;
        // 0x270c1c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270c18) {
            ctx->pc = 0x270C24u;
            goto label_270c24;
        }
    }
    ctx->pc = 0x270C20u;
label_270c20:
    // 0x270c20: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x270c20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_270c24:
    // 0x270c24: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x270c24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_270c28:
    // 0x270c28: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x270c28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x270c2c: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x270c2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x270c30: 0x3e00008  jr          $ra
    ctx->pc = 0x270C30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x270C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270C30u;
        // 0x270c34: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x270C30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x270C38u;
}
