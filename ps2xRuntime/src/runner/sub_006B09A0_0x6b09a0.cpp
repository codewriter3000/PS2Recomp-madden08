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

// Function: sub_006B09A0
// Address: 0x6b09a0 - 0x6b0ae0
void sub_006B09A0_0x6b09a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006B09A0_0x6b09a0");
#endif

    switch (ctx->pc) {
        case 0x6b0a70u: goto label_6b0a70;
        case 0x6b0a88u: goto label_6b0a88;
        default: break;
    }

    ctx->pc = 0x6b09a0u;

    // 0x6b09a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6b09a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6b09a4: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6b09a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6b09a8: 0x9383b884  lbu         $v1, -0x477C($gp)
    ctx->pc = 0x6b09a8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294948996)));
    // 0x6b09ac: 0x24464228  addiu       $a2, $v0, 0x4228
    ctx->pc = 0x6b09acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 16936));
    // 0x6b09b0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6b09b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6b09b4: 0x10600045  beqz        $v1, . + 4 + (0x45 << 2)
    ctx->pc = 0x6B09B4u;
    {
        const bool branch_taken_0x6b09b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B09B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B09B4u;
        // 0x6b09b8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b09b4) {
            ctx->pc = 0x6B0ACCu;
            goto label_6b0acc;
        }
    }
    ctx->pc = 0x6B09BCu;
    // 0x6b09bc: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x6b09bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x6b09c0: 0x42880  sll         $a1, $a0, 2
    ctx->pc = 0x6b09c0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6b09c4: 0x244241f0  addiu       $v0, $v0, 0x41F0
    ctx->pc = 0x6b09c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16880));
    // 0x6b09c8: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x6b09c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x6b09cc: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x6b09ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x6b09d0: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x6b09d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x6b09d4: 0x80500002  lb          $s0, 0x2($v0)
    ctx->pc = 0x6b09d4u;
    SET_GPR_S32(ctx, 16, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x6b09d8: 0x2463c368  addiu       $v1, $v1, -0x3C98
    ctx->pc = 0x6b09d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294951784));
    // 0x6b09dc: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x6b09dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6b09e0: 0x2042018  mult        $a0, $s0, $a0
    ctx->pc = 0x6b09e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x6b09e4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x6b09e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x6b09e8: 0x9063000a  lbu         $v1, 0xA($v1)
    ctx->pc = 0x6b09e8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x6b09ec: 0x10620016  beq         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x6B09ECu;
    {
        const bool branch_taken_0x6b09ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6B09F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B09ECu;
        // 0x6b09f0: 0x28620007  slti        $v0, $v1, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b09ec) {
            ctx->pc = 0x6B0A48u;
            goto label_6b0a48;
        }
    }
    ctx->pc = 0x6B09F4u;
    // 0x6b09f4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6B09F4u;
    {
        const bool branch_taken_0x6b09f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B09F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B09F4u;
        // 0x6b09f8: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b09f4) {
            ctx->pc = 0x6B0A0Cu;
            goto label_6b0a0c;
        }
    }
    ctx->pc = 0x6B09FCu;
    // 0x6b09fc: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x6B09FCu;
    {
        const bool branch_taken_0x6b09fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6B0A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B09FCu;
        // 0x6b0a00: 0x8f84b880  lw          $a0, -0x4780($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948992)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b09fc) {
            ctx->pc = 0x6B0A30u;
            goto label_6b0a30;
        }
    }
    ctx->pc = 0x6B0A04u;
    // 0x6b0a04: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x6B0A04u;
    {
        const bool branch_taken_0x6b0a04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B0A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B0A04u;
        // 0x6b0a08: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b0a04) {
            ctx->pc = 0x6B0A68u;
            goto label_6b0a68;
        }
    }
    ctx->pc = 0x6B0A0Cu;
label_6b0a0c:
    // 0x6b0a0c: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x6b0a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x6b0a10: 0x14620014  bne         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x6B0A10u;
    {
        const bool branch_taken_0x6b0a10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6B0A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B0A10u;
        // 0x6b0a14: 0x8f84b880  lw          $a0, -0x4780($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948992)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b0a10) {
            ctx->pc = 0x6B0A64u;
            goto label_6b0a64;
        }
    }
    ctx->pc = 0x6B0A18u;
    // 0x6b0a18: 0x3c03008e  lui         $v1, 0x8E
    ctx->pc = 0x6b0a18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)142 << 16));
    // 0x6b0a1c: 0x24664240  addiu       $a2, $v1, 0x4240
    ctx->pc = 0x6b0a1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 16960));
    // 0x6b0a20: 0x90822408  lbu         $v0, 0x2408($a0)
    ctx->pc = 0x6b0a20u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 9224)));
    // 0x6b0a24: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x6b0a24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x6b0a28: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x6B0A28u;
    {
        const bool branch_taken_0x6b0a28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B0A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B0A28u;
        // 0x6b0a2c: 0xa0822408  sb          $v0, 0x2408($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 9224), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b0a28) {
            ctx->pc = 0x6B0A60u;
            goto label_6b0a60;
        }
    }
    ctx->pc = 0x6B0A30u;
label_6b0a30:
    // 0x6b0a30: 0x3c03008e  lui         $v1, 0x8E
    ctx->pc = 0x6b0a30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)142 << 16));
    // 0x6b0a34: 0x24664258  addiu       $a2, $v1, 0x4258
    ctx->pc = 0x6b0a34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 16984));
    // 0x6b0a38: 0x90822409  lbu         $v0, 0x2409($a0)
    ctx->pc = 0x6b0a38u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 9225)));
    // 0x6b0a3c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x6b0a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x6b0a40: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6B0A40u;
    {
        const bool branch_taken_0x6b0a40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B0A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B0A40u;
        // 0x6b0a44: 0xa0822409  sb          $v0, 0x2409($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 9225), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b0a40) {
            ctx->pc = 0x6B0A60u;
            goto label_6b0a60;
        }
    }
    ctx->pc = 0x6B0A48u;
label_6b0a48:
    // 0x6b0a48: 0x8f84b880  lw          $a0, -0x4780($gp)
    ctx->pc = 0x6b0a48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948992)));
    // 0x6b0a4c: 0x3c03008e  lui         $v1, 0x8E
    ctx->pc = 0x6b0a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)142 << 16));
    // 0x6b0a50: 0x24664270  addiu       $a2, $v1, 0x4270
    ctx->pc = 0x6b0a50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 17008));
    // 0x6b0a54: 0x9082240a  lbu         $v0, 0x240A($a0)
    ctx->pc = 0x6b0a54u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 9226)));
    // 0x6b0a58: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x6b0a58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x6b0a5c: 0xa082240a  sb          $v0, 0x240A($a0)
    ctx->pc = 0x6b0a5cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 9226), (uint8_t)GPR_U32(ctx, 2));
label_6b0a60:
    // 0x6b0a60: 0x8f84b880  lw          $a0, -0x4780($gp)
    ctx->pc = 0x6b0a60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948992)));
label_6b0a64:
    // 0x6b0a64: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6b0a64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_6b0a68:
    // 0x6b0a68: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x6B0A68u;
    SET_GPR_U32(ctx, 31, 0x6B0A70u);
    ctx->pc = 0x6B0A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B0A68u;
    // 0x6b0a6c: 0x2484240c  addiu       $a0, $a0, 0x240C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9228));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x6B0A68u, 0x6B0A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B0A70u;
label_6b0a70:
    // 0x6b0a70: 0x8f84b880  lw          $a0, -0x4780($gp)
    ctx->pc = 0x6b0a70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948992)));
    // 0x6b0a74: 0x90822407  lbu         $v0, 0x2407($a0)
    ctx->pc = 0x6b0a74u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 9223)));
    // 0x6b0a78: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x6b0a78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6b0a7c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6b0a7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b0a80: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6B0A80u;
    {
        const bool branch_taken_0x6b0a80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B0A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B0A80u;
        // 0x6b0a84: 0xa0832407  sb          $v1, 0x2407($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 9223), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b0a80) {
            ctx->pc = 0x6B0A9Cu;
            goto label_6b0a9c;
        }
    }
    ctx->pc = 0x6B0A88u;
label_6b0a88:
    // 0x6b0a88: 0x451821  addu        $v1, $v0, $a1
    ctx->pc = 0x6b0a88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x6b0a8c: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x6b0a8cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6b0a90: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x6b0a90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x6b0a94: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x6b0a94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b0a98: 0xa0440000  sb          $a0, 0x0($v0)
    ctx->pc = 0x6b0a98u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
label_6b0a9c:
    // 0x6b0a9c: 0x10c00009  beqz        $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x6B0A9Cu;
    {
        const bool branch_taken_0x6b0a9c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B0AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B0A9Cu;
        // 0x6b0aa0: 0x8f82b880  lw          $v0, -0x4780($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948992)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b0a9c) {
            ctx->pc = 0x6B0AC4u;
            goto label_6b0ac4;
        }
    }
    ctx->pc = 0x6B0AA4u;
    // 0x6b0aa4: 0x8f84b880  lw          $a0, -0x4780($gp)
    ctx->pc = 0x6b0aa4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948992)));
    // 0x6b0aa8: 0x24c5ffff  addiu       $a1, $a2, -0x1
    ctx->pc = 0x6b0aa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x6b0aac: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x6b0aacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x6b0ab0: 0x906223f0  lbu         $v0, 0x23F0($v1)
    ctx->pc = 0x6b0ab0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 9200)));
    // 0x6b0ab4: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x6b0ab4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x6b0ab8: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x6B0AB8u;
    {
        const bool branch_taken_0x6b0ab8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B0ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B0AB8u;
        // 0x6b0abc: 0x248223f0  addiu       $v0, $a0, 0x23F0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 9200));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b0ab8) {
            ctx->pc = 0x6B0A88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b0a88;
        }
    }
    ctx->pc = 0x6B0AC0u;
    // 0x6b0ac0: 0x8f82b880  lw          $v0, -0x4780($gp)
    ctx->pc = 0x6b0ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948992)));
label_6b0ac4:
    // 0x6b0ac4: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x6b0ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x6b0ac8: 0xa05023f0  sb          $s0, 0x23F0($v0)
    ctx->pc = 0x6b0ac8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 9200), (uint8_t)GPR_U32(ctx, 16));
label_6b0acc:
    // 0x6b0acc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6b0accu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6b0ad0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6b0ad0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6b0ad4: 0x3e00008  jr          $ra
    ctx->pc = 0x6B0AD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B0AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B0AD4u;
        // 0x6b0ad8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B0AD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B0ADCu;
    // 0x6b0adc: 0x0  nop
    ctx->pc = 0x6b0adcu;
    // NOP
}
