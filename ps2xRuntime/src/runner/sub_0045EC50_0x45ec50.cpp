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

// Function: sub_0045EC50
// Address: 0x45ec50 - 0x45ecc8
void sub_0045EC50_0x45ec50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0045EC50_0x45ec50");
#endif

    switch (ctx->pc) {
        case 0x45ec50u: goto label_45ec50;
        case 0x45ec54u: goto label_45ec54;
        case 0x45ec58u: goto label_45ec58;
        case 0x45ec5cu: goto label_45ec5c;
        case 0x45ec60u: goto label_45ec60;
        case 0x45ec64u: goto label_45ec64;
        case 0x45ec68u: goto label_45ec68;
        case 0x45ec6cu: goto label_45ec6c;
        case 0x45ec70u: goto label_45ec70;
        case 0x45ec74u: goto label_45ec74;
        case 0x45ec78u: goto label_45ec78;
        case 0x45ec7cu: goto label_45ec7c;
        case 0x45ec80u: goto label_45ec80;
        case 0x45ec84u: goto label_45ec84;
        case 0x45ec88u: goto label_45ec88;
        case 0x45ec8cu: goto label_45ec8c;
        case 0x45ec90u: goto label_45ec90;
        case 0x45ec94u: goto label_45ec94;
        case 0x45ec98u: goto label_45ec98;
        case 0x45ec9cu: goto label_45ec9c;
        case 0x45eca0u: goto label_45eca0;
        case 0x45eca4u: goto label_45eca4;
        case 0x45eca8u: goto label_45eca8;
        case 0x45ecacu: goto label_45ecac;
        case 0x45ecb0u: goto label_45ecb0;
        case 0x45ecb4u: goto label_45ecb4;
        case 0x45ecb8u: goto label_45ecb8;
        case 0x45ecbcu: goto label_45ecbc;
        case 0x45ecc0u: goto label_45ecc0;
        case 0x45ecc4u: goto label_45ecc4;
        default: break;
    }

    ctx->pc = 0x45ec50u;

label_45ec50:
    // 0x45ec50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x45ec50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_45ec54:
    // 0x45ec54: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x45ec54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_45ec58:
    // 0x45ec58: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x45ec58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_45ec5c:
    // 0x45ec5c: 0x24425f28  addiu       $v0, $v0, 0x5F28
    ctx->pc = 0x45ec5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24360));
label_45ec60:
    // 0x45ec60: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x45ec60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_45ec64:
    // 0x45ec64: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x45ec64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_45ec68:
    // 0x45ec68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45ec68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45ec6c:
    // 0x45ec6c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x45ec6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_45ec70:
    // 0x45ec70: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x45ec70u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_45ec74:
    // 0x45ec74: 0x8e260010  lw          $a2, 0x10($s1)
    ctx->pc = 0x45ec74u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_45ec78:
    // 0x45ec78: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x45ec78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_45ec7c:
    // 0x45ec7c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x45ec7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_45ec80:
    // 0x45ec80: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x45ec80u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_45ec84:
    // 0x45ec84: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x45ec84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_45ec88:
    // 0x45ec88: 0x60f809  jalr        $v1
label_45ec8c:
    if (ctx->pc == 0x45EC8Cu) {
        ctx->pc = 0x45EC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45EC88u;
        // 0x45ec8c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45EC90u;
        goto label_45ec90;
    }
    ctx->pc = 0x45EC88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x45EC90u);
        ctx->pc = 0x45EC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45EC88u;
        // 0x45ec8c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45EC88u, 0x45EC90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45EC90u;
label_45ec90:
    // 0x45ec90: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x45ec90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_45ec94:
    // 0x45ec94: 0xc117b70  jal         func_45EDC0
label_45ec98:
    if (ctx->pc == 0x45EC98u) {
        ctx->pc = 0x45EC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45EC94u;
        // 0x45ec98: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45EC9Cu;
        goto label_45ec9c;
    }
    ctx->pc = 0x45EC94u;
    SET_GPR_U32(ctx, 31, 0x45EC9Cu);
    ctx->pc = 0x45EC98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45EC94u;
    // 0x45ec98: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EDC0u, 0x45EC94u, 0x45EC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45EC9Cu;
label_45ec9c:
    // 0x45ec9c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x45ec9cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_45eca0:
    // 0x45eca0: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_45eca4:
    if (ctx->pc == 0x45ECA4u) {
        ctx->pc = 0x45ECA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45ECA0u;
        // 0x45eca4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45ECA8u;
        goto label_45eca8;
    }
    ctx->pc = 0x45ECA0u;
    {
        const bool branch_taken_0x45eca0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x45ECA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45ECA0u;
        // 0x45eca4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45eca0) {
            ctx->pc = 0x45ECB4u;
            goto label_45ecb4;
        }
    }
    ctx->pc = 0x45ECA8u;
label_45eca8:
    // 0x45eca8: 0xc115cfa  jal         func_4573E8
label_45ecac:
    if (ctx->pc == 0x45ECACu) {
        ctx->pc = 0x45ECACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45ECA8u;
        // 0x45ecac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45ECB0u;
        goto label_45ecb0;
    }
    ctx->pc = 0x45ECA8u;
    SET_GPR_U32(ctx, 31, 0x45ECB0u);
    ctx->pc = 0x45ECACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45ECA8u;
    // 0x45ecac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x45ECA8u, 0x45ECB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45ECB0u;
label_45ecb0:
    // 0x45ecb0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x45ecb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_45ecb4:
    // 0x45ecb4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x45ecb4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_45ecb8:
    // 0x45ecb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45ecb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45ecbc:
    // 0x45ecbc: 0x3e00008  jr          $ra
label_45ecc0:
    if (ctx->pc == 0x45ECC0u) {
        ctx->pc = 0x45ECC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45ECBCu;
        // 0x45ecc0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45ECC4u;
        goto label_45ecc4;
    }
    ctx->pc = 0x45ECBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45ECC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45ECBCu;
        // 0x45ecc0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45ECBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45ECC4u;
label_45ecc4:
    // 0x45ecc4: 0x0  nop
    ctx->pc = 0x45ecc4u;
    // NOP
}
