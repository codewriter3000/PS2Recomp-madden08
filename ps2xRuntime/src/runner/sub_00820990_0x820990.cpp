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

// Function: sub_00820990
// Address: 0x820990 - 0x820b68
void sub_00820990_0x820990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00820990_0x820990");
#endif

    switch (ctx->pc) {
        case 0x820a3cu: goto label_820a3c;
        case 0x820a54u: goto label_820a54;
        case 0x820a6cu: goto label_820a6c;
        case 0x820aa0u: goto label_820aa0;
        case 0x820ac0u: goto label_820ac0;
        case 0x820af0u: goto label_820af0;
        case 0x820b08u: goto label_820b08;
        case 0x820b48u: goto label_820b48;
        default: break;
    }

    ctx->pc = 0x820990u;

    // 0x820990: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x820990u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x820994: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x820994u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x820998: 0x8ca40008  lw          $a0, 0x8($a1)
    ctx->pc = 0x820998u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x82099c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x82099cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x8209a0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x8209a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x8209a4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x8209a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x8209a8: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x8209a8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
    // 0x8209ac: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x8209acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x8209b0: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x8209b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x8209b4: 0x14830003  bne         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x8209B4u;
    {
        const bool branch_taken_0x8209b4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x8209B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8209B4u;
        // 0x8209b8: 0xaca40008  sw          $a0, 0x8($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8209b4) {
            ctx->pc = 0x8209C4u;
            goto label_8209c4;
        }
    }
    ctx->pc = 0x8209BCu;
    // 0x8209bc: 0x24a20010  addiu       $v0, $a1, 0x10
    ctx->pc = 0x8209bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x8209c0: 0xaca20008  sw          $v0, 0x8($a1)
    ctx->pc = 0x8209c0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 2));
label_8209c4:
    // 0x8209c4: 0x3e00008  jr          $ra
    ctx->pc = 0x8209C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8209C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8209CCu;
    // 0x8209cc: 0x0  nop
    ctx->pc = 0x8209ccu;
    // NOP
    // 0x8209d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x8209d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x8209d4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x8209d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x8209d8: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x8209d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x8209dc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x8209dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x8209e0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x8209e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8209e4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x8209e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x8209e8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x8209e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8209ec: 0x1082003b  beq         $a0, $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x8209ECu;
    {
        const bool branch_taken_0x8209ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x8209F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8209ECu;
        // 0x8209f0: 0xffb20020  sd          $s2, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8209ec) {
            ctx->pc = 0x820ADCu;
            goto label_820adc;
        }
    }
    ctx->pc = 0x8209F4u;
    // 0x8209f4: 0x28820004  slti        $v0, $a0, 0x4
    ctx->pc = 0x8209f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x8209f8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x8209F8u;
    {
        const bool branch_taken_0x8209f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8209FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8209F8u;
        // 0x8209fc: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8209f8) {
            ctx->pc = 0x820A10u;
            goto label_820a10;
        }
    }
    ctx->pc = 0x820A00u;
    // 0x820a00: 0x1082004a  beq         $a0, $v0, . + 4 + (0x4A << 2)
    ctx->pc = 0x820A00u;
    {
        const bool branch_taken_0x820a00 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x820A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x820A00u;
        // 0x820a04: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x820a00) {
            ctx->pc = 0x820B2Cu;
            goto label_820b2c;
        }
    }
    ctx->pc = 0x820A08u;
    // 0x820a08: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x820A08u;
    {
        const bool branch_taken_0x820a08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x820A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x820A08u;
        // 0x820a0c: 0xdfb20020  ld          $s2, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x820a08) {
            ctx->pc = 0x820B54u;
            goto label_820b54;
        }
    }
    ctx->pc = 0x820A10u;
label_820a10:
    // 0x820a10: 0x1880004f  blez        $a0, . + 4 + (0x4F << 2)
    ctx->pc = 0x820A10u;
    {
        const bool branch_taken_0x820a10 = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x820A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x820A10u;
        // 0x820a14: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x820a10) {
            ctx->pc = 0x820B50u;
            goto label_820b50;
        }
    }
    ctx->pc = 0x820A18u;
    // 0x820a18: 0x52000019  beql        $s0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x820A18u;
    {
        const bool branch_taken_0x820a18 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x820a18) {
            ctx->pc = 0x820A1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x820A18u;
            // 0x820a1c: 0x8e320014  lw          $s2, 0x14($s1) (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x820A80u;
            goto label_820a80;
        }
    }
    ctx->pc = 0x820A20u;
    // 0x820a20: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x820a20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x820a24: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x820a24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x820a28: 0x2c420141  sltiu       $v0, $v0, 0x141
    ctx->pc = 0x820a28u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)321) ? 1 : 0);
    // 0x820a2c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x820A2Cu;
    {
        const bool branch_taken_0x820a2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x820A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x820A2Cu;
        // 0x820a30: 0x3c040090  lui         $a0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x820a2c) {
            ctx->pc = 0x820A3Cu;
            goto label_820a3c;
        }
    }
    ctx->pc = 0x820A34u;
    // 0x820a34: 0xc1eb5e4  jal         func_7AD790
    ctx->pc = 0x820A34u;
    SET_GPR_U32(ctx, 31, 0x820A3Cu);
    ctx->pc = 0x820A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x820A34u;
    // 0x820a38: 0x24842658  addiu       $a0, $a0, 0x2658 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9816));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD790u, 0x820A34u, 0x820A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x820A3Cu;
label_820a3c:
    // 0x820a3c: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x820a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x820a40: 0x3206ffff  andi        $a2, $s0, 0xFFFF
    ctx->pc = 0x820a40u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x820a44: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x820a44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x820a48: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x820a48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x820a4c: 0xc208220  jal         func_820880
    ctx->pc = 0x820A4Cu;
    SET_GPR_U32(ctx, 31, 0x820A54u);
    ctx->pc = 0x820A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x820A4Cu;
    // 0x820a50: 0xa22821  addu        $a1, $a1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x820880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x820880u, 0x820A4Cu, 0x820A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x820A54u;
label_820a54:
    // 0x820a54: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x820a54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x820a58: 0x6010004  bgez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x820A58u;
    {
        const bool branch_taken_0x820a58 = (GPR_S32(ctx, 16) >= 0);
        if (branch_taken_0x820a58) {
            ctx->pc = 0x820A6Cu;
            goto label_820a6c;
        }
    }
    ctx->pc = 0x820A60u;
    // 0x820a60: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x820a60u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x820a64: 0xc1eb5e4  jal         func_7AD790
    ctx->pc = 0x820A64u;
    SET_GPR_U32(ctx, 31, 0x820A6Cu);
    ctx->pc = 0x820A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x820A64u;
    // 0x820a68: 0x24842680  addiu       $a0, $a0, 0x2680 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9856));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD790u, 0x820A64u, 0x820A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x820A6Cu;
label_820a6c:
    // 0x820a6c: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x820a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x820a70: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x820a70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x820a74: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x820a74u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x820a78: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x820A78u;
    {
        const bool branch_taken_0x820a78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x820A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x820A78u;
        // 0x820a7c: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x820a78) {
            ctx->pc = 0x820B50u;
            goto label_820b50;
        }
    }
    ctx->pc = 0x820A80u;
label_820a80:
    // 0x820a80: 0x2410000c  addiu       $s0, $zero, 0xC
    ctx->pc = 0x820a80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x820a84: 0x96420000  lhu         $v0, 0x0($s2)
    ctx->pc = 0x820a84u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x820a88: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x820a88u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x820a8c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x820A8Cu;
    {
        const bool branch_taken_0x820a8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x820A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x820A8Cu;
        // 0x820a90: 0x240182d  daddu       $v1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x820a8c) {
            ctx->pc = 0x820AD0u;
            goto label_820ad0;
        }
    }
    ctx->pc = 0x820A94u;
    // 0x820a94: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x820A94u;
    {
        const bool branch_taken_0x820a94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x820A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x820A94u;
        // 0x820a98: 0x8e240018  lw          $a0, 0x18($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x820a94) {
            ctx->pc = 0x820AA4u;
            goto label_820aa4;
        }
    }
    ctx->pc = 0x820A9Cu;
    // 0x820a9c: 0x0  nop
    ctx->pc = 0x820a9cu;
    // NOP
label_820aa0:
    // 0x820aa0: 0x8e240018  lw          $a0, 0x18($s1)
    ctx->pc = 0x820aa0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_820aa4:
    // 0x820aa4: 0x701021  addu        $v0, $v1, $s0
    ctx->pc = 0x820aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x820aa8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x820aa8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x820aac: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x820aacu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x820ab0: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x820ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x820ab4: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x820ab4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x820ab8: 0xc208254  jal         func_820950
    ctx->pc = 0x820AB8u;
    SET_GPR_U32(ctx, 31, 0x820AC0u);
    ctx->pc = 0x820ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x820AB8u;
    // 0x820abc: 0x8e240018  lw          $a0, 0x18($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x820950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x820950u, 0x820AB8u, 0x820AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x820AC0u;
label_820ac0:
    // 0x820ac0: 0x96420000  lhu         $v0, 0x0($s2)
    ctx->pc = 0x820ac0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x820ac4: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x820ac4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x820ac8: 0x5440fff5  bnel        $v0, $zero, . + 4 + (-0xB << 2)
    ctx->pc = 0x820AC8u;
    {
        const bool branch_taken_0x820ac8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x820ac8) {
            ctx->pc = 0x820ACCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x820AC8u;
            // 0x820acc: 0x8e230014  lw          $v1, 0x14($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x820AA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_820aa0;
        }
    }
    ctx->pc = 0x820AD0u;
label_820ad0:
    // 0x820ad0: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x820ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x820ad4: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x820AD4u;
    {
        const bool branch_taken_0x820ad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x820AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x820AD4u;
        // 0x820ad8: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x820ad4) {
            ctx->pc = 0x820B50u;
            goto label_820b50;
        }
    }
    ctx->pc = 0x820ADCu;
label_820adc:
    // 0x820adc: 0x8e260004  lw          $a2, 0x4($s1)
    ctx->pc = 0x820adcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x820ae0: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x820ae0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x820ae4: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x820ae4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x820ae8: 0xc20822e  jal         func_8208B8
    ctx->pc = 0x820AE8u;
    SET_GPR_U32(ctx, 31, 0x820AF0u);
    ctx->pc = 0x820AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x820AE8u;
    // 0x820aec: 0x30c6ffff  andi        $a2, $a2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x8208B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8208B8u, 0x820AE8u, 0x820AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x820AF0u;
label_820af0:
    // 0x820af0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x820af0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x820af4: 0x4a30006  bgezl       $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x820AF4u;
    {
        const bool branch_taken_0x820af4 = (GPR_S32(ctx, 5) >= 0);
        if (branch_taken_0x820af4) {
            ctx->pc = 0x820AF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x820AF4u;
            // 0x820af8: 0x8e220010  lw          $v0, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x820B10u;
            goto label_820b10;
        }
    }
    ctx->pc = 0x820AFCu;
    // 0x820afc: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x820afcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x820b00: 0xc1eb5e4  jal         func_7AD790
    ctx->pc = 0x820B00u;
    SET_GPR_U32(ctx, 31, 0x820B08u);
    ctx->pc = 0x820B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x820B00u;
    // 0x820b04: 0x24842698  addiu       $a0, $a0, 0x2698 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD790u, 0x820B00u, 0x820B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x820B08u;
label_820b08:
    // 0x820b08: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x820B08u;
    {
        const bool branch_taken_0x820b08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x820b08) {
            ctx->pc = 0x820B48u;
            goto label_820b48;
        }
    }
    ctx->pc = 0x820B10u;
label_820b10:
    // 0x820b10: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x820b10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x820b14: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x820b14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x820b18: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x820b18u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x820b1c: 0xae220010  sw          $v0, 0x10($s1)
    ctx->pc = 0x820b1cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
    // 0x820b20: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x820b20u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    // 0x820b24: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x820B24u;
    {
        const bool branch_taken_0x820b24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x820B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x820B24u;
        // 0x820b28: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x820b24) {
            ctx->pc = 0x820B50u;
            goto label_820b50;
        }
    }
    ctx->pc = 0x820B2Cu;
label_820b2c:
    // 0x820b2c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x820b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x820b30: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x820B30u;
    {
        const bool branch_taken_0x820b30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x820b30) {
            ctx->pc = 0x820B48u;
            goto label_820b48;
        }
    }
    ctx->pc = 0x820B38u;
    // 0x820b38: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x820b38u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x820b3c: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x820b3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x820b40: 0xc1eb5e4  jal         func_7AD790
    ctx->pc = 0x820B40u;
    SET_GPR_U32(ctx, 31, 0x820B48u);
    ctx->pc = 0x820B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x820B40u;
    // 0x820b44: 0x248426b0  addiu       $a0, $a0, 0x26B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD790u, 0x820B40u, 0x820B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x820B48u;
label_820b48:
    // 0x820b48: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x820b48u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x820b4c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x820b4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_820b50:
    // 0x820b50: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x820b50u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_820b54:
    // 0x820b54: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x820b54u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x820b58: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x820b58u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x820b5c: 0x3e00008  jr          $ra
    ctx->pc = 0x820B5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x820B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x820B5Cu;
        // 0x820b60: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x820B5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x820B64u;
    // 0x820b64: 0x0  nop
    ctx->pc = 0x820b64u;
    // NOP
}
