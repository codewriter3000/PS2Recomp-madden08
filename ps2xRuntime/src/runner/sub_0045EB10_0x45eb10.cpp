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

// Function: sub_0045EB10
// Address: 0x45eb10 - 0x45ebb0
void sub_0045EB10_0x45eb10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0045EB10_0x45eb10");
#endif

    switch (ctx->pc) {
        case 0x45eb10u: goto label_45eb10;
        case 0x45eb14u: goto label_45eb14;
        case 0x45eb18u: goto label_45eb18;
        case 0x45eb1cu: goto label_45eb1c;
        case 0x45eb20u: goto label_45eb20;
        case 0x45eb24u: goto label_45eb24;
        case 0x45eb28u: goto label_45eb28;
        case 0x45eb2cu: goto label_45eb2c;
        case 0x45eb30u: goto label_45eb30;
        case 0x45eb34u: goto label_45eb34;
        case 0x45eb38u: goto label_45eb38;
        case 0x45eb3cu: goto label_45eb3c;
        case 0x45eb40u: goto label_45eb40;
        case 0x45eb44u: goto label_45eb44;
        case 0x45eb48u: goto label_45eb48;
        case 0x45eb4cu: goto label_45eb4c;
        case 0x45eb50u: goto label_45eb50;
        case 0x45eb54u: goto label_45eb54;
        case 0x45eb58u: goto label_45eb58;
        case 0x45eb5cu: goto label_45eb5c;
        case 0x45eb60u: goto label_45eb60;
        case 0x45eb64u: goto label_45eb64;
        case 0x45eb68u: goto label_45eb68;
        case 0x45eb6cu: goto label_45eb6c;
        case 0x45eb70u: goto label_45eb70;
        case 0x45eb74u: goto label_45eb74;
        case 0x45eb78u: goto label_45eb78;
        case 0x45eb7cu: goto label_45eb7c;
        case 0x45eb80u: goto label_45eb80;
        case 0x45eb84u: goto label_45eb84;
        case 0x45eb88u: goto label_45eb88;
        case 0x45eb8cu: goto label_45eb8c;
        case 0x45eb90u: goto label_45eb90;
        case 0x45eb94u: goto label_45eb94;
        case 0x45eb98u: goto label_45eb98;
        case 0x45eb9cu: goto label_45eb9c;
        case 0x45eba0u: goto label_45eba0;
        case 0x45eba4u: goto label_45eba4;
        case 0x45eba8u: goto label_45eba8;
        case 0x45ebacu: goto label_45ebac;
        default: break;
    }

    ctx->pc = 0x45eb10u;

label_45eb10:
    // 0x45eb10: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x45eb10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_45eb14:
    // 0x45eb14: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x45eb14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_45eb18:
    // 0x45eb18: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x45eb18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_45eb1c:
    // 0x45eb1c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x45eb1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_45eb20:
    // 0x45eb20: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x45eb20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_45eb24:
    // 0x45eb24: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x45eb24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_45eb28:
    // 0x45eb28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45eb28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45eb2c:
    // 0x45eb2c: 0xc117b62  jal         func_45ED88
label_45eb30:
    if (ctx->pc == 0x45EB30u) {
        ctx->pc = 0x45EB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45EB2Cu;
        // 0x45eb30: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45EB34u;
        goto label_45eb34;
    }
    ctx->pc = 0x45EB2Cu;
    SET_GPR_U32(ctx, 31, 0x45EB34u);
    ctx->pc = 0x45EB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45EB2Cu;
    // 0x45eb30: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45ED88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45ED88u, 0x45EB2Cu, 0x45EB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45EB34u;
label_45eb34:
    // 0x45eb34: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x45eb34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_45eb38:
    // 0x45eb38: 0xae110010  sw          $s1, 0x10($s0)
    ctx->pc = 0x45eb38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 17));
label_45eb3c:
    // 0x45eb3c: 0x24635f28  addiu       $v1, $v1, 0x5F28
    ctx->pc = 0x45eb3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24360));
label_45eb40:
    // 0x45eb40: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x45eb40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_45eb44:
    // 0x45eb44: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x45eb44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_45eb48:
    // 0x45eb48: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x45eb48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_45eb4c:
    // 0x45eb4c: 0xc1eb99e  jal         func_7AE678
label_45eb50:
    if (ctx->pc == 0x45EB50u) {
        ctx->pc = 0x45EB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45EB4Cu;
        // 0x45eb50: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45EB54u;
        goto label_45eb54;
    }
    ctx->pc = 0x45EB4Cu;
    SET_GPR_U32(ctx, 31, 0x45EB54u);
    ctx->pc = 0x45EB50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45EB4Cu;
    // 0x45eb50: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x45EB4Cu, 0x45EB54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45EB54u;
label_45eb54:
    // 0x45eb54: 0x24450001  addiu       $a1, $v0, 0x1
    ctx->pc = 0x45eb54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_45eb58:
    // 0x45eb58: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x45eb58u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45eb5c:
    // 0x45eb5c: 0xae05000c  sw          $a1, 0xC($s0)
    ctx->pc = 0x45eb5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 5));
label_45eb60:
    // 0x45eb60: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x45eb60u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45eb64:
    // 0x45eb64: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x45eb64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45eb68:
    // 0x45eb68: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x45eb68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_45eb6c:
    // 0x45eb6c: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x45eb6cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_45eb70:
    // 0x45eb70: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x45eb70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_45eb74:
    // 0x45eb74: 0x40f809  jalr        $v0
label_45eb78:
    if (ctx->pc == 0x45EB78u) {
        ctx->pc = 0x45EB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45EB74u;
        // 0x45eb78: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45EB7Cu;
        goto label_45eb7c;
    }
    ctx->pc = 0x45EB74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45EB7Cu);
        ctx->pc = 0x45EB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45EB74u;
        // 0x45eb78: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45EB74u, 0x45EB7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45EB7Cu;
label_45eb7c:
    // 0x45eb7c: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x45eb7cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_45eb80:
    // 0x45eb80: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x45eb80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_45eb84:
    // 0x45eb84: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x45eb84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45eb88:
    // 0x45eb88: 0xc117104  jal         func_45C410
label_45eb8c:
    if (ctx->pc == 0x45EB8Cu) {
        ctx->pc = 0x45EB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45EB88u;
        // 0x45eb8c: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45EB90u;
        goto label_45eb90;
    }
    ctx->pc = 0x45EB88u;
    SET_GPR_U32(ctx, 31, 0x45EB90u);
    ctx->pc = 0x45EB8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45EB88u;
    // 0x45eb8c: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x45EB88u, 0x45EB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45EB90u;
label_45eb90:
    // 0x45eb90: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x45eb90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45eb94:
    // 0x45eb94: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x45eb94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_45eb98:
    // 0x45eb98: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x45eb98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_45eb9c:
    // 0x45eb9c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x45eb9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_45eba0:
    // 0x45eba0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45eba0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45eba4:
    // 0x45eba4: 0x3e00008  jr          $ra
label_45eba8:
    if (ctx->pc == 0x45EBA8u) {
        ctx->pc = 0x45EBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45EBA4u;
        // 0x45eba8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45EBACu;
        goto label_45ebac;
    }
    ctx->pc = 0x45EBA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45EBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45EBA4u;
        // 0x45eba8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45EBA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45EBACu;
label_45ebac:
    // 0x45ebac: 0x0  nop
    ctx->pc = 0x45ebacu;
    // NOP
}
