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

// Function: FUN_003819c8
// Address: 0x3819c8 - 0x381a94
void FUN_003819c8_0x3819c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003819c8_0x3819c8");
#endif

    switch (ctx->pc) {
        case 0x3819c8u: goto label_3819c8;
        case 0x3819ccu: goto label_3819cc;
        case 0x3819d0u: goto label_3819d0;
        case 0x3819d4u: goto label_3819d4;
        case 0x3819d8u: goto label_3819d8;
        case 0x3819dcu: goto label_3819dc;
        case 0x3819e0u: goto label_3819e0;
        case 0x3819e4u: goto label_3819e4;
        case 0x3819e8u: goto label_3819e8;
        case 0x3819ecu: goto label_3819ec;
        case 0x3819f0u: goto label_3819f0;
        case 0x3819f4u: goto label_3819f4;
        case 0x3819f8u: goto label_3819f8;
        case 0x3819fcu: goto label_3819fc;
        case 0x381a00u: goto label_381a00;
        case 0x381a04u: goto label_381a04;
        case 0x381a08u: goto label_381a08;
        case 0x381a0cu: goto label_381a0c;
        case 0x381a10u: goto label_381a10;
        case 0x381a14u: goto label_381a14;
        case 0x381a18u: goto label_381a18;
        case 0x381a1cu: goto label_381a1c;
        case 0x381a20u: goto label_381a20;
        case 0x381a24u: goto label_381a24;
        case 0x381a28u: goto label_381a28;
        case 0x381a2cu: goto label_381a2c;
        case 0x381a30u: goto label_381a30;
        case 0x381a34u: goto label_381a34;
        case 0x381a38u: goto label_381a38;
        case 0x381a3cu: goto label_381a3c;
        case 0x381a40u: goto label_381a40;
        case 0x381a44u: goto label_381a44;
        case 0x381a48u: goto label_381a48;
        case 0x381a4cu: goto label_381a4c;
        case 0x381a50u: goto label_381a50;
        case 0x381a54u: goto label_381a54;
        case 0x381a58u: goto label_381a58;
        case 0x381a5cu: goto label_381a5c;
        case 0x381a60u: goto label_381a60;
        case 0x381a64u: goto label_381a64;
        case 0x381a68u: goto label_381a68;
        case 0x381a6cu: goto label_381a6c;
        case 0x381a70u: goto label_381a70;
        case 0x381a74u: goto label_381a74;
        case 0x381a78u: goto label_381a78;
        case 0x381a7cu: goto label_381a7c;
        case 0x381a80u: goto label_381a80;
        case 0x381a84u: goto label_381a84;
        case 0x381a88u: goto label_381a88;
        case 0x381a8cu: goto label_381a8c;
        case 0x381a90u: goto label_381a90;
        default: break;
    }

    ctx->pc = 0x3819c8u;

label_3819c8:
    // 0x3819c8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3819c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3819cc:
    // 0x3819cc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3819ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3819d0:
    // 0x3819d0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3819d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3819d4:
    // 0x3819d4: 0x2442ee80  addiu       $v0, $v0, -0x1180
    ctx->pc = 0x3819d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962816));
label_3819d8:
    // 0x3819d8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3819d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3819dc:
    // 0x3819dc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3819dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3819e0:
    // 0x3819e0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3819e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3819e4:
    // 0x3819e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3819e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3819e8:
    // 0x3819e8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3819e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3819ec:
    // 0x3819ec: 0xc117170  jal         func_45C5C0
label_3819f0:
    if (ctx->pc == 0x3819F0u) {
        ctx->pc = 0x3819F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3819ECu;
        // 0x3819f0: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3819F4u;
        goto label_3819f4;
    }
    ctx->pc = 0x3819ECu;
    SET_GPR_U32(ctx, 31, 0x3819F4u);
    ctx->pc = 0x3819F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3819ECu;
    // 0x3819f0: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3819ECu, 0x3819F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3819F4u;
label_3819f4:
    // 0x3819f4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3819f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3819f8:
    // 0x3819f8: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x3819f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_3819fc:
    // 0x3819fc: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x3819fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_381a00:
    // 0x381a00: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x381a00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_381a04:
    // 0x381a04: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x381a04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_381a08:
    // 0x381a08: 0x60f809  jalr        $v1
label_381a0c:
    if (ctx->pc == 0x381A0Cu) {
        ctx->pc = 0x381A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381A08u;
        // 0x381a0c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381A10u;
        goto label_381a10;
    }
    ctx->pc = 0x381A08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x381A10u);
        ctx->pc = 0x381A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381A08u;
        // 0x381a0c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x381A08u, 0x381A10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x381A10u;
label_381a10:
    // 0x381a10: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x381a10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_381a14:
    // 0x381a14: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_381a18:
    if (ctx->pc == 0x381A18u) {
        ctx->pc = 0x381A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381A14u;
        // 0x381a18: 0x8e050010  lw          $a1, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381A1Cu;
        goto label_381a1c;
    }
    ctx->pc = 0x381A14u;
    {
        const bool branch_taken_0x381a14 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x381a14) {
            ctx->pc = 0x381A18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x381A14u;
            // 0x381a18: 0x8e050010  lw          $a1, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x381A34u;
            goto label_381a34;
        }
    }
    ctx->pc = 0x381A1Cu;
label_381a1c:
    // 0x381a1c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x381a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_381a20:
    // 0x381a20: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x381a20u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_381a24:
    // 0x381a24: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x381a24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_381a28:
    // 0x381a28: 0x60f809  jalr        $v1
label_381a2c:
    if (ctx->pc == 0x381A2Cu) {
        ctx->pc = 0x381A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381A28u;
        // 0x381a2c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381A30u;
        goto label_381a30;
    }
    ctx->pc = 0x381A28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x381A30u);
        ctx->pc = 0x381A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381A28u;
        // 0x381a2c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x381A28u, 0x381A30u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x381A30u;
label_381a30:
    // 0x381a30: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x381a30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_381a34:
    // 0x381a34: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_381a38:
    if (ctx->pc == 0x381A38u) {
        ctx->pc = 0x381A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381A34u;
        // 0x381a38: 0x26040014  addiu       $a0, $s0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381A3Cu;
        goto label_381a3c;
    }
    ctx->pc = 0x381A34u;
    {
        const bool branch_taken_0x381a34 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x381a34) {
            ctx->pc = 0x381A38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x381A34u;
            // 0x381a38: 0x26040014  addiu       $a0, $s0, 0x14 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x381A54u;
            goto label_381a54;
        }
    }
    ctx->pc = 0x381A3Cu;
label_381a3c:
    // 0x381a3c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x381a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_381a40:
    // 0x381a40: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x381a40u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_381a44:
    // 0x381a44: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x381a44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_381a48:
    // 0x381a48: 0x60f809  jalr        $v1
label_381a4c:
    if (ctx->pc == 0x381A4Cu) {
        ctx->pc = 0x381A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381A48u;
        // 0x381a4c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381A50u;
        goto label_381a50;
    }
    ctx->pc = 0x381A48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x381A50u);
        ctx->pc = 0x381A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381A48u;
        // 0x381a4c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x381A48u, 0x381A50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x381A50u;
label_381a50:
    // 0x381a50: 0x26040014  addiu       $a0, $s0, 0x14
    ctx->pc = 0x381a50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
label_381a54:
    // 0x381a54: 0xc0e5ac8  jal         func_396B20
label_381a58:
    if (ctx->pc == 0x381A58u) {
        ctx->pc = 0x381A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381A54u;
        // 0x381a58: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381A5Cu;
        goto label_381a5c;
    }
    ctx->pc = 0x381A54u;
    SET_GPR_U32(ctx, 31, 0x381A5Cu);
    ctx->pc = 0x381A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x381A54u;
    // 0x381a58: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x396B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x396B20u, 0x381A54u, 0x381A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x381A5Cu;
label_381a5c:
    // 0x381a5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x381a5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_381a60:
    // 0x381a60: 0xc115cda  jal         func_457368
label_381a64:
    if (ctx->pc == 0x381A64u) {
        ctx->pc = 0x381A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381A60u;
        // 0x381a64: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381A68u;
        goto label_381a68;
    }
    ctx->pc = 0x381A60u;
    SET_GPR_U32(ctx, 31, 0x381A68u);
    ctx->pc = 0x381A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x381A60u;
    // 0x381a64: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x381A60u, 0x381A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x381A68u;
label_381a68:
    // 0x381a68: 0x32420001  andi        $v0, $s2, 0x1
    ctx->pc = 0x381a68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
label_381a6c:
    // 0x381a6c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_381a70:
    if (ctx->pc == 0x381A70u) {
        ctx->pc = 0x381A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381A6Cu;
        // 0x381a70: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381A74u;
        goto label_381a74;
    }
    ctx->pc = 0x381A6Cu;
    {
        const bool branch_taken_0x381a6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x381a6c) {
            ctx->pc = 0x381A70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x381A6Cu;
            // 0x381a70: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x381A80u;
            goto label_381a80;
        }
    }
    ctx->pc = 0x381A74u;
label_381a74:
    // 0x381a74: 0xc115cfa  jal         func_4573E8
label_381a78:
    if (ctx->pc == 0x381A78u) {
        ctx->pc = 0x381A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381A74u;
        // 0x381a78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381A7Cu;
        goto label_381a7c;
    }
    ctx->pc = 0x381A74u;
    SET_GPR_U32(ctx, 31, 0x381A7Cu);
    ctx->pc = 0x381A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x381A74u;
    // 0x381a78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x381A74u, 0x381A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x381A7Cu;
label_381a7c:
    // 0x381a7c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x381a7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_381a80:
    // 0x381a80: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x381a80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_381a84:
    // 0x381a84: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x381a84u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_381a88:
    // 0x381a88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x381a88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_381a8c:
    // 0x381a8c: 0x3e00008  jr          $ra
label_381a90:
    if (ctx->pc == 0x381A90u) {
        ctx->pc = 0x381A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381A8Cu;
        // 0x381a90: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381A94u;
        goto label_fallthrough_0x381a8c;
    }
    ctx->pc = 0x381A8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x381A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381A8Cu;
        // 0x381a90: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x381A8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x381a8c:
    ctx->pc = 0x381A94u;
}
