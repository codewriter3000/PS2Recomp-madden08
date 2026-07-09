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

// Function: sub_001D3C08
// Address: 0x1d3c08 - 0x1d3ce8
void sub_001D3C08_0x1d3c08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D3C08_0x1d3c08");
#endif

    switch (ctx->pc) {
        case 0x1d3c08u: goto label_1d3c08;
        case 0x1d3c0cu: goto label_1d3c0c;
        case 0x1d3c10u: goto label_1d3c10;
        case 0x1d3c14u: goto label_1d3c14;
        case 0x1d3c18u: goto label_1d3c18;
        case 0x1d3c1cu: goto label_1d3c1c;
        case 0x1d3c20u: goto label_1d3c20;
        case 0x1d3c24u: goto label_1d3c24;
        case 0x1d3c28u: goto label_1d3c28;
        case 0x1d3c2cu: goto label_1d3c2c;
        case 0x1d3c30u: goto label_1d3c30;
        case 0x1d3c34u: goto label_1d3c34;
        case 0x1d3c38u: goto label_1d3c38;
        case 0x1d3c3cu: goto label_1d3c3c;
        case 0x1d3c40u: goto label_1d3c40;
        case 0x1d3c44u: goto label_1d3c44;
        case 0x1d3c48u: goto label_1d3c48;
        case 0x1d3c4cu: goto label_1d3c4c;
        case 0x1d3c50u: goto label_1d3c50;
        case 0x1d3c54u: goto label_1d3c54;
        case 0x1d3c58u: goto label_1d3c58;
        case 0x1d3c5cu: goto label_1d3c5c;
        case 0x1d3c60u: goto label_1d3c60;
        case 0x1d3c64u: goto label_1d3c64;
        case 0x1d3c68u: goto label_1d3c68;
        case 0x1d3c6cu: goto label_1d3c6c;
        case 0x1d3c70u: goto label_1d3c70;
        case 0x1d3c74u: goto label_1d3c74;
        case 0x1d3c78u: goto label_1d3c78;
        case 0x1d3c7cu: goto label_1d3c7c;
        case 0x1d3c80u: goto label_1d3c80;
        case 0x1d3c84u: goto label_1d3c84;
        case 0x1d3c88u: goto label_1d3c88;
        case 0x1d3c8cu: goto label_1d3c8c;
        case 0x1d3c90u: goto label_1d3c90;
        case 0x1d3c94u: goto label_1d3c94;
        case 0x1d3c98u: goto label_1d3c98;
        case 0x1d3c9cu: goto label_1d3c9c;
        case 0x1d3ca0u: goto label_1d3ca0;
        case 0x1d3ca4u: goto label_1d3ca4;
        case 0x1d3ca8u: goto label_1d3ca8;
        case 0x1d3cacu: goto label_1d3cac;
        case 0x1d3cb0u: goto label_1d3cb0;
        case 0x1d3cb4u: goto label_1d3cb4;
        case 0x1d3cb8u: goto label_1d3cb8;
        case 0x1d3cbcu: goto label_1d3cbc;
        case 0x1d3cc0u: goto label_1d3cc0;
        case 0x1d3cc4u: goto label_1d3cc4;
        case 0x1d3cc8u: goto label_1d3cc8;
        case 0x1d3cccu: goto label_1d3ccc;
        case 0x1d3cd0u: goto label_1d3cd0;
        case 0x1d3cd4u: goto label_1d3cd4;
        case 0x1d3cd8u: goto label_1d3cd8;
        case 0x1d3cdcu: goto label_1d3cdc;
        case 0x1d3ce0u: goto label_1d3ce0;
        case 0x1d3ce4u: goto label_1d3ce4;
        default: break;
    }

    ctx->pc = 0x1d3c08u;

label_1d3c08:
    // 0x1d3c08: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1d3c08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_1d3c0c:
    // 0x1d3c0c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x1d3c0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_1d3c10:
    // 0x1d3c10: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x1d3c10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_1d3c14:
    // 0x1d3c14: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1d3c14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1d3c18:
    // 0x1d3c18: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1d3c18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_1d3c1c:
    // 0x1d3c1c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1d3c1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1d3c20:
    // 0x1d3c20: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x1d3c20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_1d3c24:
    // 0x1d3c24: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1d3c24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_1d3c28:
    // 0x1d3c28: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x1d3c28u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_1d3c2c:
    // 0x1d3c2c: 0xc074d5e  jal         func_1D3578
label_1d3c30:
    if (ctx->pc == 0x1D3C30u) {
        ctx->pc = 0x1D3C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3C2Cu;
        // 0x1d3c30: 0x30d200ff  andi        $s2, $a2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D3C34u;
        goto label_1d3c34;
    }
    ctx->pc = 0x1D3C2Cu;
    SET_GPR_U32(ctx, 31, 0x1D3C34u);
    ctx->pc = 0x1D3C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3C2Cu;
    // 0x1d3c30: 0x30d200ff  andi        $s2, $a2, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3578u, 0x1D3C2Cu, 0x1D3C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3C34u;
label_1d3c34:
    // 0x1d3c34: 0x2403003f  addiu       $v1, $zero, 0x3F
    ctx->pc = 0x1d3c34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
label_1d3c38:
    // 0x1d3c38: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1d3c38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d3c3c:
    // 0x1d3c3c: 0x1480001b  bnez        $a0, . + 4 + (0x1B << 2)
label_1d3c40:
    if (ctx->pc == 0x1D3C40u) {
        ctx->pc = 0x1D3C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3C3Cu;
        // 0x1d3c40: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D3C44u;
        goto label_1d3c44;
    }
    ctx->pc = 0x1D3C3Cu;
    {
        const bool branch_taken_0x1d3c3c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D3C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3C3Cu;
        // 0x1d3c40: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3c3c) {
            ctx->pc = 0x1D3CACu;
            goto label_1d3cac;
        }
    }
    ctx->pc = 0x1D3C44u;
label_1d3c44:
    // 0x1d3c44: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d3c44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1d3c48:
    // 0x1d3c48: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1d3c48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1d3c4c:
    // 0x1d3c4c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1d3c4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1d3c50:
    // 0x1d3c50: 0xc074e06  jal         func_1D3818
label_1d3c54:
    if (ctx->pc == 0x1D3C54u) {
        ctx->pc = 0x1D3C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3C50u;
        // 0x1d3c54: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D3C58u;
        goto label_1d3c58;
    }
    ctx->pc = 0x1D3C50u;
    SET_GPR_U32(ctx, 31, 0x1D3C58u);
    ctx->pc = 0x1D3C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3C50u;
    // 0x1d3c54: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3818u, 0x1D3C50u, 0x1D3C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3C58u;
label_1d3c58:
    // 0x1d3c58: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1d3c58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d3c5c:
    // 0x1d3c5c: 0x14800013  bnez        $a0, . + 4 + (0x13 << 2)
label_1d3c60:
    if (ctx->pc == 0x1D3C60u) {
        ctx->pc = 0x1D3C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3C5Cu;
        // 0x1d3c60: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D3C64u;
        goto label_1d3c64;
    }
    ctx->pc = 0x1D3C5Cu;
    {
        const bool branch_taken_0x1d3c5c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D3C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3C5Cu;
        // 0x1d3c60: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3c5c) {
            ctx->pc = 0x1D3CACu;
            goto label_1d3cac;
        }
    }
    ctx->pc = 0x1D3C64u;
label_1d3c64:
    // 0x1d3c64: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d3c64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d3c68:
    // 0x1d3c68: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
label_1d3c6c:
    if (ctx->pc == 0x1D3C6Cu) {
        ctx->pc = 0x1D3C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3C68u;
        // 0x1d3c6c: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D3C70u;
        goto label_1d3c70;
    }
    ctx->pc = 0x1D3C68u;
    {
        const bool branch_taken_0x1d3c68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D3C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3C68u;
        // 0x1d3c6c: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3c68) {
            ctx->pc = 0x1D3C8Cu;
            goto label_1d3c8c;
        }
    }
    ctx->pc = 0x1D3C70u;
label_1d3c70:
    // 0x1d3c70: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d3c70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d3c74:
    // 0x1d3c74: 0x24a56c18  addiu       $a1, $a1, 0x6C18
    ctx->pc = 0x1d3c74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27672));
label_1d3c78:
    // 0x1d3c78: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1d3c78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1d3c7c:
    // 0x1d3c7c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1d3c7cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1d3c80:
    // 0x1d3c80: 0xc1ff91c  jal         func_7FE470
label_1d3c84:
    if (ctx->pc == 0x1D3C84u) {
        ctx->pc = 0x1D3C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3C80u;
        // 0x1d3c84: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D3C88u;
        goto label_1d3c88;
    }
    ctx->pc = 0x1D3C80u;
    SET_GPR_U32(ctx, 31, 0x1D3C88u);
    ctx->pc = 0x1D3C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3C80u;
    // 0x1d3c84: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D3C80u, 0x1D3C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3C88u;
label_1d3c88:
    // 0x1d3c88: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1d3c88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d3c8c:
    // 0x1d3c8c: 0x14800007  bnez        $a0, . + 4 + (0x7 << 2)
label_1d3c90:
    if (ctx->pc == 0x1D3C90u) {
        ctx->pc = 0x1D3C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3C8Cu;
        // 0x1d3c90: 0x8f82d7e4  lw          $v0, -0x281C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957028)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D3C94u;
        goto label_1d3c94;
    }
    ctx->pc = 0x1D3C8Cu;
    {
        const bool branch_taken_0x1d3c8c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D3C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3C8Cu;
        // 0x1d3c90: 0x8f82d7e4  lw          $v0, -0x281C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957028)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3c8c) {
            ctx->pc = 0x1D3CACu;
            goto label_1d3cac;
        }
    }
    ctx->pc = 0x1D3C94u;
label_1d3c94:
    // 0x1d3c94: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_1d3c98:
    if (ctx->pc == 0x1D3C98u) {
        ctx->pc = 0x1D3C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3C94u;
        // 0x1d3c98: 0x8fa60000  lw          $a2, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D3C9Cu;
        goto label_1d3c9c;
    }
    ctx->pc = 0x1D3C94u;
    {
        const bool branch_taken_0x1d3c94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3C94u;
        // 0x1d3c98: 0x8fa60000  lw          $a2, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3c94) {
            ctx->pc = 0x1D3CACu;
            goto label_1d3cac;
        }
    }
    ctx->pc = 0x1D3C9Cu;
label_1d3c9c:
    // 0x1d3c9c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d3c9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1d3ca0:
    // 0x1d3ca0: 0x40f809  jalr        $v0
label_1d3ca4:
    if (ctx->pc == 0x1D3CA4u) {
        ctx->pc = 0x1D3CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3CA0u;
        // 0x1d3ca4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D3CA8u;
        goto label_1d3ca8;
    }
    ctx->pc = 0x1D3CA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1D3CA8u);
        ctx->pc = 0x1D3CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3CA0u;
        // 0x1d3ca4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D3CA0u, 0x1D3CA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1D3CA8u;
label_1d3ca8:
    // 0x1d3ca8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1d3ca8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d3cac:
    // 0x1d3cac: 0x12600006  beqz        $s3, . + 4 + (0x6 << 2)
label_1d3cb0:
    if (ctx->pc == 0x1D3CB0u) {
        ctx->pc = 0x1D3CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3CACu;
        // 0x1d3cb0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D3CB4u;
        goto label_1d3cb4;
    }
    ctx->pc = 0x1D3CACu;
    {
        const bool branch_taken_0x1d3cac = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3CACu;
        // 0x1d3cb0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3cac) {
            ctx->pc = 0x1D3CC8u;
            goto label_1d3cc8;
        }
    }
    ctx->pc = 0x1D3CB4u;
label_1d3cb4:
    // 0x1d3cb4: 0x14800002  bnez        $a0, . + 4 + (0x2 << 2)
label_1d3cb8:
    if (ctx->pc == 0x1D3CB8u) {
        ctx->pc = 0x1D3CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3CB4u;
        // 0x1d3cb8: 0x2402003f  addiu       $v0, $zero, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D3CBCu;
        goto label_1d3cbc;
    }
    ctx->pc = 0x1D3CB4u;
    {
        const bool branch_taken_0x1d3cb4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D3CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3CB4u;
        // 0x1d3cb8: 0x2402003f  addiu       $v0, $zero, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3cb4) {
            ctx->pc = 0x1D3CC0u;
            goto label_1d3cc0;
        }
    }
    ctx->pc = 0x1D3CBCu;
label_1d3cbc:
    // 0x1d3cbc: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1d3cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1d3cc0:
    // 0x1d3cc0: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x1d3cc0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_1d3cc4:
    // 0x1d3cc4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x1d3cc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_1d3cc8:
    // 0x1d3cc8: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1d3cc8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1d3ccc:
    // 0x1d3ccc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x1d3cccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1d3cd0:
    // 0x1d3cd0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1d3cd0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1d3cd4:
    // 0x1d3cd4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x1d3cd4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1d3cd8:
    // 0x1d3cd8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1d3cd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1d3cdc:
    // 0x1d3cdc: 0x3e00008  jr          $ra
label_1d3ce0:
    if (ctx->pc == 0x1D3CE0u) {
        ctx->pc = 0x1D3CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3CDCu;
        // 0x1d3ce0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D3CE4u;
        goto label_1d3ce4;
    }
    ctx->pc = 0x1D3CDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D3CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3CDCu;
        // 0x1d3ce0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D3CDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D3CE4u;
label_1d3ce4:
    // 0x1d3ce4: 0x0  nop
    ctx->pc = 0x1d3ce4u;
    // NOP
}
