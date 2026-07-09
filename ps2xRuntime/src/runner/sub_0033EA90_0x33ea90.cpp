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

// Function: sub_0033EA90
// Address: 0x33ea90 - 0x33eb88
void sub_0033EA90_0x33ea90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0033EA90_0x33ea90");
#endif

    switch (ctx->pc) {
        case 0x33ea90u: goto label_33ea90;
        case 0x33ea94u: goto label_33ea94;
        case 0x33ea98u: goto label_33ea98;
        case 0x33ea9cu: goto label_33ea9c;
        case 0x33eaa0u: goto label_33eaa0;
        case 0x33eaa4u: goto label_33eaa4;
        case 0x33eaa8u: goto label_33eaa8;
        case 0x33eaacu: goto label_33eaac;
        case 0x33eab0u: goto label_33eab0;
        case 0x33eab4u: goto label_33eab4;
        case 0x33eab8u: goto label_33eab8;
        case 0x33eabcu: goto label_33eabc;
        case 0x33eac0u: goto label_33eac0;
        case 0x33eac4u: goto label_33eac4;
        case 0x33eac8u: goto label_33eac8;
        case 0x33eaccu: goto label_33eacc;
        case 0x33ead0u: goto label_33ead0;
        case 0x33ead4u: goto label_33ead4;
        case 0x33ead8u: goto label_33ead8;
        case 0x33eadcu: goto label_33eadc;
        case 0x33eae0u: goto label_33eae0;
        case 0x33eae4u: goto label_33eae4;
        case 0x33eae8u: goto label_33eae8;
        case 0x33eaecu: goto label_33eaec;
        case 0x33eaf0u: goto label_33eaf0;
        case 0x33eaf4u: goto label_33eaf4;
        case 0x33eaf8u: goto label_33eaf8;
        case 0x33eafcu: goto label_33eafc;
        case 0x33eb00u: goto label_33eb00;
        case 0x33eb04u: goto label_33eb04;
        case 0x33eb08u: goto label_33eb08;
        case 0x33eb0cu: goto label_33eb0c;
        case 0x33eb10u: goto label_33eb10;
        case 0x33eb14u: goto label_33eb14;
        case 0x33eb18u: goto label_33eb18;
        case 0x33eb1cu: goto label_33eb1c;
        case 0x33eb20u: goto label_33eb20;
        case 0x33eb24u: goto label_33eb24;
        case 0x33eb28u: goto label_33eb28;
        case 0x33eb2cu: goto label_33eb2c;
        case 0x33eb30u: goto label_33eb30;
        case 0x33eb34u: goto label_33eb34;
        case 0x33eb38u: goto label_33eb38;
        case 0x33eb3cu: goto label_33eb3c;
        case 0x33eb40u: goto label_33eb40;
        case 0x33eb44u: goto label_33eb44;
        case 0x33eb48u: goto label_33eb48;
        case 0x33eb4cu: goto label_33eb4c;
        case 0x33eb50u: goto label_33eb50;
        case 0x33eb54u: goto label_33eb54;
        case 0x33eb58u: goto label_33eb58;
        case 0x33eb5cu: goto label_33eb5c;
        case 0x33eb60u: goto label_33eb60;
        case 0x33eb64u: goto label_33eb64;
        case 0x33eb68u: goto label_33eb68;
        case 0x33eb6cu: goto label_33eb6c;
        case 0x33eb70u: goto label_33eb70;
        case 0x33eb74u: goto label_33eb74;
        case 0x33eb78u: goto label_33eb78;
        case 0x33eb7cu: goto label_33eb7c;
        case 0x33eb80u: goto label_33eb80;
        case 0x33eb84u: goto label_33eb84;
        default: break;
    }

    ctx->pc = 0x33ea90u;

label_33ea90:
    // 0x33ea90: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x33ea90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_33ea94:
    // 0x33ea94: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x33ea94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_33ea98:
    // 0x33ea98: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x33ea98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_33ea9c:
    // 0x33ea9c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x33ea9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_33eaa0:
    // 0x33eaa0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x33eaa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_33eaa4:
    // 0x33eaa4: 0x26330a7c  addiu       $s3, $s1, 0xA7C
    ctx->pc = 0x33eaa4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 2684));
label_33eaa8:
    // 0x33eaa8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x33eaa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_33eaac:
    // 0x33eaac: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x33eaacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_33eab0:
    // 0x33eab0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x33eab0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_33eab4:
    // 0x33eab4: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x33eab4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_33eab8:
    // 0x33eab8: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_33eabc:
    if (ctx->pc == 0x33EABCu) {
        ctx->pc = 0x33EABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EAB8u;
        // 0x33eabc: 0x2402007a  addiu       $v0, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33EAC0u;
        goto label_33eac0;
    }
    ctx->pc = 0x33EAB8u;
    {
        const bool branch_taken_0x33eab8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x33EABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EAB8u;
        // 0x33eabc: 0x2402007a  addiu       $v0, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33eab8) {
            ctx->pc = 0x33EAD0u;
            goto label_33ead0;
        }
    }
    ctx->pc = 0x33EAC0u;
label_33eac0:
    // 0x33eac0: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
label_33eac4:
    if (ctx->pc == 0x33EAC4u) {
        ctx->pc = 0x33EAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EAC0u;
        // 0x33eac4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33EAC8u;
        goto label_33eac8;
    }
    ctx->pc = 0x33EAC0u;
    {
        const bool branch_taken_0x33eac0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x33EAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EAC0u;
        // 0x33eac4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33eac0) {
            ctx->pc = 0x33EB0Cu;
            goto label_33eb0c;
        }
    }
    ctx->pc = 0x33EAC8u;
label_33eac8:
    // 0x33eac8: 0x10000028  b           . + 4 + (0x28 << 2)
label_33eacc:
    if (ctx->pc == 0x33EACCu) {
        ctx->pc = 0x33EACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EAC8u;
        // 0x33eacc: 0x7bb10040  lq          $s1, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33EAD0u;
        goto label_33ead0;
    }
    ctx->pc = 0x33EAC8u;
    {
        const bool branch_taken_0x33eac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33EACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EAC8u;
        // 0x33eacc: 0x7bb10040  lq          $s1, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33eac8) {
            ctx->pc = 0x33EB6Cu;
            goto label_33eb6c;
        }
    }
    ctx->pc = 0x33EAD0u;
label_33ead0:
    // 0x33ead0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x33ead0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_33ead4:
    // 0x33ead4: 0x96240a90  lhu         $a0, 0xA90($s1)
    ctx->pc = 0x33ead4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2704)));
label_33ead8:
    // 0x33ead8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x33ead8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_33eadc:
    // 0x33eadc: 0x96250a92  lhu         $a1, 0xA92($s1)
    ctx->pc = 0x33eadcu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2706)));
label_33eae0:
    // 0x33eae0: 0xae200a94  sw          $zero, 0xA94($s1)
    ctx->pc = 0x33eae0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2708), GPR_U32(ctx, 0));
label_33eae4:
    // 0x33eae4: 0xae220a98  sw          $v0, 0xA98($s1)
    ctx->pc = 0x33eae4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2712), GPR_U32(ctx, 2));
label_33eae8:
    // 0x33eae8: 0xc209e60  jal         func_827980
label_33eaec:
    if (ctx->pc == 0x33EAECu) {
        ctx->pc = 0x33EAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EAE8u;
        // 0x33eaec: 0xae220f3c  sw          $v0, 0xF3C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 3900), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33EAF0u;
        goto label_33eaf0;
    }
    ctx->pc = 0x33EAE8u;
    SET_GPR_U32(ctx, 31, 0x33EAF0u);
    ctx->pc = 0x33EAECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33EAE8u;
    // 0x33eaec: 0xae220f3c  sw          $v0, 0xF3C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 3900), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x827980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x827980u, 0x33EAE8u, 0x33EAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33EAF0u;
label_33eaf0:
    // 0x33eaf0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x33eaf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_33eaf4:
    // 0x33eaf4: 0xc0ce8fc  jal         func_33A3F0
label_33eaf8:
    if (ctx->pc == 0x33EAF8u) {
        ctx->pc = 0x33EAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EAF4u;
        // 0x33eaf8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33EAFCu;
        goto label_33eafc;
    }
    ctx->pc = 0x33EAF4u;
    SET_GPR_U32(ctx, 31, 0x33EAFCu);
    ctx->pc = 0x33EAF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33EAF4u;
    // 0x33eaf8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A3F0u, 0x33EAF4u, 0x33EAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33EAFCu;
label_33eafc:
    // 0x33eafc: 0x2402007a  addiu       $v0, $zero, 0x7A
    ctx->pc = 0x33eafcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
label_33eb00:
    // 0x33eb00: 0xae60000c  sw          $zero, 0xC($s3)
    ctx->pc = 0x33eb00u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 0));
label_33eb04:
    // 0x33eb04: 0x10000017  b           . + 4 + (0x17 << 2)
label_33eb08:
    if (ctx->pc == 0x33EB08u) {
        ctx->pc = 0x33EB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EB04u;
        // 0x33eb08: 0xae620008  sw          $v0, 0x8($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33EB0Cu;
        goto label_33eb0c;
    }
    ctx->pc = 0x33EB04u;
    {
        const bool branch_taken_0x33eb04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33EB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EB04u;
        // 0x33eb08: 0xae620008  sw          $v0, 0x8($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33eb04) {
            ctx->pc = 0x33EB64u;
            goto label_33eb64;
        }
    }
    ctx->pc = 0x33EB0Cu;
label_33eb0c:
    // 0x33eb0c: 0x8e320f3c  lw          $s2, 0xF3C($s1)
    ctx->pc = 0x33eb0cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3900)));
label_33eb10:
    // 0x33eb10: 0x8e220a9c  lw          $v0, 0xA9C($s1)
    ctx->pc = 0x33eb10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2716)));
label_33eb14:
    // 0x33eb14: 0x12a02b  sltu        $s4, $zero, $s2
    ctx->pc = 0x33eb14u;
    SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_33eb18:
    // 0x33eb18: 0xae320a98  sw          $s2, 0xA98($s1)
    ctx->pc = 0x33eb18u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2712), GPR_U32(ctx, 18));
label_33eb1c:
    // 0x33eb1c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_33eb20:
    if (ctx->pc == 0x33EB20u) {
        ctx->pc = 0x33EB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EB1Cu;
        // 0x33eb20: 0xae340a94  sw          $s4, 0xA94($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2708), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33EB24u;
        goto label_33eb24;
    }
    ctx->pc = 0x33EB1Cu;
    {
        const bool branch_taken_0x33eb1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33EB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EB1Cu;
        // 0x33eb20: 0xae340a94  sw          $s4, 0xA94($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2708), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33eb1c) {
            ctx->pc = 0x33EB48u;
            goto label_33eb48;
        }
    }
    ctx->pc = 0x33EB24u;
label_33eb24:
    // 0x33eb24: 0x26300df4  addiu       $s0, $s1, 0xDF4
    ctx->pc = 0x33eb24u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 3572));
label_33eb28:
    // 0x33eb28: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33eb28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33eb2c:
    // 0x33eb2c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33eb2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33eb30:
    // 0x33eb30: 0xc1eb53a  jal         func_7AD4E8
label_33eb34:
    if (ctx->pc == 0x33EB34u) {
        ctx->pc = 0x33EB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EB30u;
        // 0x33eb34: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33EB38u;
        goto label_33eb38;
    }
    ctx->pc = 0x33EB30u;
    SET_GPR_U32(ctx, 31, 0x33EB38u);
    ctx->pc = 0x33EB34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33EB30u;
    // 0x33eb34: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x33EB30u, 0x33EB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33EB38u;
label_33eb38:
    // 0x33eb38: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x33eb38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_33eb3c:
    // 0x33eb3c: 0xae230df4  sw          $v1, 0xDF4($s1)
    ctx->pc = 0x33eb3cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 3572), GPR_U32(ctx, 3));
label_33eb40:
    // 0x33eb40: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x33eb40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
label_33eb44:
    // 0x33eb44: 0xae140004  sw          $s4, 0x4($s0)
    ctx->pc = 0x33eb44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 20));
label_33eb48:
    // 0x33eb48: 0x8e260a7c  lw          $a2, 0xA7C($s1)
    ctx->pc = 0x33eb48u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2684)));
label_33eb4c:
    // 0x33eb4c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x33eb4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_33eb50:
    // 0x33eb50: 0x8cc2004c  lw          $v0, 0x4C($a2)
    ctx->pc = 0x33eb50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_33eb54:
    // 0x33eb54: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x33eb54u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_33eb58:
    // 0x33eb58: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x33eb58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_33eb5c:
    // 0x33eb5c: 0x60f809  jalr        $v1
label_33eb60:
    if (ctx->pc == 0x33EB60u) {
        ctx->pc = 0x33EB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EB5Cu;
        // 0x33eb60: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33EB64u;
        goto label_33eb64;
    }
    ctx->pc = 0x33EB5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33EB64u);
        ctx->pc = 0x33EB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EB5Cu;
        // 0x33eb60: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33EB5Cu, 0x33EB64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33EB64u;
label_33eb64:
    // 0x33eb64: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x33eb64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_33eb68:
    // 0x33eb68: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x33eb68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_33eb6c:
    // 0x33eb6c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x33eb6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_33eb70:
    // 0x33eb70: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x33eb70u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33eb74:
    // 0x33eb74: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x33eb74u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_33eb78:
    // 0x33eb78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x33eb78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_33eb7c:
    // 0x33eb7c: 0x3e00008  jr          $ra
label_33eb80:
    if (ctx->pc == 0x33EB80u) {
        ctx->pc = 0x33EB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EB7Cu;
        // 0x33eb80: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33EB84u;
        goto label_33eb84;
    }
    ctx->pc = 0x33EB7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33EB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33EB7Cu;
        // 0x33eb80: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33EB7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33EB84u;
label_33eb84:
    // 0x33eb84: 0x0  nop
    ctx->pc = 0x33eb84u;
    // NOP
}
