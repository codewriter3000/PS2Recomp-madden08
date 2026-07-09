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

// Function: sub_0031EB18
// Address: 0x31eb18 - 0x31ebd0
void sub_0031EB18_0x31eb18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031EB18_0x31eb18");
#endif

    switch (ctx->pc) {
        case 0x31eb18u: goto label_31eb18;
        case 0x31eb1cu: goto label_31eb1c;
        case 0x31eb20u: goto label_31eb20;
        case 0x31eb24u: goto label_31eb24;
        case 0x31eb28u: goto label_31eb28;
        case 0x31eb2cu: goto label_31eb2c;
        case 0x31eb30u: goto label_31eb30;
        case 0x31eb34u: goto label_31eb34;
        case 0x31eb38u: goto label_31eb38;
        case 0x31eb3cu: goto label_31eb3c;
        case 0x31eb40u: goto label_31eb40;
        case 0x31eb44u: goto label_31eb44;
        case 0x31eb48u: goto label_31eb48;
        case 0x31eb4cu: goto label_31eb4c;
        case 0x31eb50u: goto label_31eb50;
        case 0x31eb54u: goto label_31eb54;
        case 0x31eb58u: goto label_31eb58;
        case 0x31eb5cu: goto label_31eb5c;
        case 0x31eb60u: goto label_31eb60;
        case 0x31eb64u: goto label_31eb64;
        case 0x31eb68u: goto label_31eb68;
        case 0x31eb6cu: goto label_31eb6c;
        case 0x31eb70u: goto label_31eb70;
        case 0x31eb74u: goto label_31eb74;
        case 0x31eb78u: goto label_31eb78;
        case 0x31eb7cu: goto label_31eb7c;
        case 0x31eb80u: goto label_31eb80;
        case 0x31eb84u: goto label_31eb84;
        case 0x31eb88u: goto label_31eb88;
        case 0x31eb8cu: goto label_31eb8c;
        case 0x31eb90u: goto label_31eb90;
        case 0x31eb94u: goto label_31eb94;
        case 0x31eb98u: goto label_31eb98;
        case 0x31eb9cu: goto label_31eb9c;
        case 0x31eba0u: goto label_31eba0;
        case 0x31eba4u: goto label_31eba4;
        case 0x31eba8u: goto label_31eba8;
        case 0x31ebacu: goto label_31ebac;
        case 0x31ebb0u: goto label_31ebb0;
        case 0x31ebb4u: goto label_31ebb4;
        case 0x31ebb8u: goto label_31ebb8;
        case 0x31ebbcu: goto label_31ebbc;
        case 0x31ebc0u: goto label_31ebc0;
        case 0x31ebc4u: goto label_31ebc4;
        case 0x31ebc8u: goto label_31ebc8;
        case 0x31ebccu: goto label_31ebcc;
        default: break;
    }

    ctx->pc = 0x31eb18u;

label_31eb18:
    // 0x31eb18: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x31eb18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_31eb1c:
    // 0x31eb1c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x31eb1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_31eb20:
    // 0x31eb20: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x31eb20u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_31eb24:
    // 0x31eb24: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x31eb24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_31eb28:
    // 0x31eb28: 0x8e422cc4  lw          $v0, 0x2CC4($s2)
    ctx->pc = 0x31eb28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 11460)));
label_31eb2c:
    // 0x31eb2c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x31eb2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_31eb30:
    // 0x31eb30: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
label_31eb34:
    if (ctx->pc == 0x31EB34u) {
        ctx->pc = 0x31EB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EB30u;
        // 0x31eb34: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31EB38u;
        goto label_31eb38;
    }
    ctx->pc = 0x31EB30u;
    {
        const bool branch_taken_0x31eb30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x31EB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EB30u;
        // 0x31eb34: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31eb30) {
            ctx->pc = 0x31EB84u;
            goto label_31eb84;
        }
    }
    ctx->pc = 0x31EB38u;
label_31eb38:
    // 0x31eb38: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x31eb38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_31eb3c:
    // 0x31eb3c: 0x0  nop
    ctx->pc = 0x31eb3cu;
    // NOP
label_31eb40:
    // 0x31eb40: 0x8e242cc4  lw          $a0, 0x2CC4($s1)
    ctx->pc = 0x31eb40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 11460)));
label_31eb44:
    // 0x31eb44: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x31eb44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_31eb48:
    // 0x31eb48: 0x8c900008  lw          $s0, 0x8($a0)
    ctx->pc = 0x31eb48u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_31eb4c:
    // 0x31eb4c: 0x84430060  lh          $v1, 0x60($v0)
    ctx->pc = 0x31eb4cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_31eb50:
    // 0x31eb50: 0x8c450064  lw          $a1, 0x64($v0)
    ctx->pc = 0x31eb50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_31eb54:
    // 0x31eb54: 0xa0f809  jalr        $a1
label_31eb58:
    if (ctx->pc == 0x31EB58u) {
        ctx->pc = 0x31EB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EB54u;
        // 0x31eb58: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31EB5Cu;
        goto label_31eb5c;
    }
    ctx->pc = 0x31EB54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x31EB5Cu);
        ctx->pc = 0x31EB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EB54u;
        // 0x31eb58: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31EB54u, 0x31EB5Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31EB5Cu;
label_31eb5c:
    // 0x31eb5c: 0x8e262cc4  lw          $a2, 0x2CC4($s1)
    ctx->pc = 0x31eb5cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 11460)));
label_31eb60:
    // 0x31eb60: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_31eb64:
    if (ctx->pc == 0x31EB64u) {
        ctx->pc = 0x31EB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EB60u;
        // 0x31eb64: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31EB68u;
        goto label_31eb68;
    }
    ctx->pc = 0x31EB60u;
    {
        const bool branch_taken_0x31eb60 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x31EB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EB60u;
        // 0x31eb64: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31eb60) {
            ctx->pc = 0x31EB7Cu;
            goto label_31eb7c;
        }
    }
    ctx->pc = 0x31EB68u;
label_31eb68:
    // 0x31eb68: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x31eb68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_31eb6c:
    // 0x31eb6c: 0x84440078  lh          $a0, 0x78($v0)
    ctx->pc = 0x31eb6cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 120)));
label_31eb70:
    // 0x31eb70: 0x8c43007c  lw          $v1, 0x7C($v0)
    ctx->pc = 0x31eb70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 124)));
label_31eb74:
    // 0x31eb74: 0x60f809  jalr        $v1
label_31eb78:
    if (ctx->pc == 0x31EB78u) {
        ctx->pc = 0x31EB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EB74u;
        // 0x31eb78: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31EB7Cu;
        goto label_31eb7c;
    }
    ctx->pc = 0x31EB74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x31EB7Cu);
        ctx->pc = 0x31EB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EB74u;
        // 0x31eb78: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31EB74u, 0x31EB7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31EB7Cu;
label_31eb7c:
    // 0x31eb7c: 0x1600fff0  bnez        $s0, . + 4 + (-0x10 << 2)
label_31eb80:
    if (ctx->pc == 0x31EB80u) {
        ctx->pc = 0x31EB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EB7Cu;
        // 0x31eb80: 0xae502cc4  sw          $s0, 0x2CC4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 11460), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31EB84u;
        goto label_31eb84;
    }
    ctx->pc = 0x31EB7Cu;
    {
        const bool branch_taken_0x31eb7c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x31EB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EB7Cu;
        // 0x31eb80: 0xae502cc4  sw          $s0, 0x2CC4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 11460), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31eb7c) {
            ctx->pc = 0x31EB40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_31eb40;
        }
    }
    ctx->pc = 0x31EB84u;
label_31eb84:
    // 0x31eb84: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x31eb84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_31eb88:
    // 0x31eb88: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x31eb88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_31eb8c:
    // 0x31eb8c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x31eb8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_31eb90:
    // 0x31eb90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31eb90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_31eb94:
    // 0x31eb94: 0x3e00008  jr          $ra
label_31eb98:
    if (ctx->pc == 0x31EB98u) {
        ctx->pc = 0x31EB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EB94u;
        // 0x31eb98: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31EB9Cu;
        goto label_31eb9c;
    }
    ctx->pc = 0x31EB94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31EB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EB94u;
        // 0x31eb98: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31EB94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31EB9Cu;
label_31eb9c:
    // 0x31eb9c: 0x0  nop
    ctx->pc = 0x31eb9cu;
    // NOP
label_31eba0:
    // 0x31eba0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x31eba0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_31eba4:
    // 0x31eba4: 0x8c622cc4  lw          $v0, 0x2CC4($v1)
    ctx->pc = 0x31eba4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 11460)));
label_31eba8:
    // 0x31eba8: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x31eba8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
label_31ebac:
    // 0x31ebac: 0x3e00008  jr          $ra
label_31ebb0:
    if (ctx->pc == 0x31EBB0u) {
        ctx->pc = 0x31EBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EBACu;
        // 0x31ebb0: 0xac642cc4  sw          $a0, 0x2CC4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 11460), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31EBB4u;
        goto label_31ebb4;
    }
    ctx->pc = 0x31EBACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31EBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EBACu;
        // 0x31ebb0: 0xac642cc4  sw          $a0, 0x2CC4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 11460), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31EBACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31EBB4u;
label_31ebb4:
    // 0x31ebb4: 0x0  nop
    ctx->pc = 0x31ebb4u;
    // NOP
label_31ebb8:
    // 0x31ebb8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x31ebb8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_31ebbc:
    // 0x31ebbc: 0x8c622cc4  lw          $v0, 0x2CC4($v1)
    ctx->pc = 0x31ebbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 11460)));
label_31ebc0:
    // 0x31ebc0: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x31ebc0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
label_31ebc4:
    // 0x31ebc4: 0x3e00008  jr          $ra
label_31ebc8:
    if (ctx->pc == 0x31EBC8u) {
        ctx->pc = 0x31EBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EBC4u;
        // 0x31ebc8: 0xac642cc4  sw          $a0, 0x2CC4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 11460), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31EBCCu;
        goto label_31ebcc;
    }
    ctx->pc = 0x31EBC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31EBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EBC4u;
        // 0x31ebc8: 0xac642cc4  sw          $a0, 0x2CC4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 11460), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31EBC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31EBCCu;
label_31ebcc:
    // 0x31ebcc: 0x0  nop
    ctx->pc = 0x31ebccu;
    // NOP
}
