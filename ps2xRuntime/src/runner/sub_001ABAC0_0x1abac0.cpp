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

// Function: sub_001ABAC0
// Address: 0x1abac0 - 0x1ac0d8
void sub_001ABAC0_0x1abac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001ABAC0_0x1abac0");
#endif

    switch (ctx->pc) {
        case 0x1abb30u: goto label_1abb30;
        case 0x1abb50u: goto label_1abb50;
        case 0x1abb94u: goto label_1abb94;
        case 0x1abbd8u: goto label_1abbd8;
        case 0x1abc20u: goto label_1abc20;
        case 0x1abc68u: goto label_1abc68;
        case 0x1abcd8u: goto label_1abcd8;
        case 0x1abcf8u: goto label_1abcf8;
        case 0x1abd0cu: goto label_1abd0c;
        case 0x1abd20u: goto label_1abd20;
        case 0x1abd38u: goto label_1abd38;
        case 0x1abdd8u: goto label_1abdd8;
        case 0x1abdf0u: goto label_1abdf0;
        case 0x1abe20u: goto label_1abe20;
        case 0x1abe38u: goto label_1abe38;
        case 0x1abe54u: goto label_1abe54;
        case 0x1abeb0u: goto label_1abeb0;
        case 0x1abf30u: goto label_1abf30;
        case 0x1abf80u: goto label_1abf80;
        case 0x1abf98u: goto label_1abf98;
        case 0x1abfb0u: goto label_1abfb0;
        case 0x1abfd0u: goto label_1abfd0;
        case 0x1abfe8u: goto label_1abfe8;
        case 0x1ac018u: goto label_1ac018;
        case 0x1ac030u: goto label_1ac030;
        case 0x1ac044u: goto label_1ac044;
        case 0x1ac090u: goto label_1ac090;
        case 0x1ac0a0u: goto label_1ac0a0;
        default: break;
    }

    ctx->pc = 0x1abac0u;

    // 0x1abac0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x1abac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x1abac4: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x1abac4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1abac8: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x1abac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x1abacc: 0x27a30010  addiu       $v1, $sp, 0x10
    ctx->pc = 0x1abaccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1abad0: 0x7fbe0060  sq          $fp, 0x60($sp)
    ctx->pc = 0x1abad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 30));
    // 0x1abad4: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x1abad4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1abad8: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x1abad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x1abadc: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x1abadcu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1abae0: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x1abae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x1abae4: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x1abae4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x1abae8: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x1abae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x1abaec: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x1abaecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x1abaf0: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x1abaf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x1abaf4: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1abaf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1abaf8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1abaf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1abafc: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x1abafcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x1abb00: 0xafa2003c  sw          $v0, 0x3C($sp)
    ctx->pc = 0x1abb00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 2));
    // 0x1abb04: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x1abb04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    // 0x1abb08: 0x12c00068  beqz        $s6, . + 4 + (0x68 << 2)
    ctx->pc = 0x1ABB08u;
    {
        const bool branch_taken_0x1abb08 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ABB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABB08u;
        // 0x1abb0c: 0xafa30044  sw          $v1, 0x44($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abb08) {
            ctx->pc = 0x1ABCACu;
            goto label_1abcac;
        }
    }
    ctx->pc = 0x1ABB10u;
    // 0x1abb10: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1abb10u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1abb14: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1abb14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1abb18: 0x3c170012  lui         $s7, 0x12
    ctx->pc = 0x1abb18u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)18 << 16));
    // 0x1abb1c: 0x24150017  addiu       $s5, $zero, 0x17
    ctx->pc = 0x1abb1cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1abb20: 0x24140015  addiu       $s4, $zero, 0x15
    ctx->pc = 0x1abb20u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x1abb24: 0x24130014  addiu       $s3, $zero, 0x14
    ctx->pc = 0x1abb24u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1abb28: 0x3c063156  lui         $a2, 0x3156
    ctx->pc = 0x1abb28u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)12630 << 16));
    // 0x1abb2c: 0x0  nop
    ctx->pc = 0x1abb2cu;
    // NOP
label_1abb30:
    // 0x1abb30: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x1abb30u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1abb34: 0x3c083156  lui         $t0, 0x3156
    ctx->pc = 0x1abb34u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)12630 << 16));
    // 0x1abb38: 0x8e490000  lw          $t1, 0x0($s2)
    ctx->pc = 0x1abb38u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1abb3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1abb3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1abb40: 0x26e5c618  addiu       $a1, $s7, -0x39E8
    ctx->pc = 0x1abb40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 4294952472));
    // 0x1abb44: 0x34c65254  ori         $a2, $a2, 0x5254
    ctx->pc = 0x1abb44u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21076);
    // 0x1abb48: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1ABB48u;
    SET_GPR_U32(ctx, 31, 0x1ABB50u);
    ctx->pc = 0x1ABB4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ABB48u;
    // 0x1abb4c: 0x35085254  ori         $t0, $t0, 0x5254 (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)21076);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1ABB48u, 0x1ABB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ABB50u;
label_1abb50:
    // 0x1abb50: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1abb50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1abb54: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1ABB54u;
    {
        const bool branch_taken_0x1abb54 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ABB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABB54u;
        // 0x1abb58: 0x3c063256  lui         $a2, 0x3256 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)12886 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abb54) {
            ctx->pc = 0x1ABB74u;
            goto label_1abb74;
        }
    }
    ctx->pc = 0x1ABB5Cu;
    // 0x1abb5c: 0x52350006  beql        $s1, $s5, . + 4 + (0x6 << 2)
    ctx->pc = 0x1ABB5Cu;
    {
        const bool branch_taken_0x1abb5c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 21));
        if (branch_taken_0x1abb5c) {
            ctx->pc = 0x1ABB60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ABB5Cu;
            // 0x1abb60: 0x8e070000  lw          $a3, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ABB78u;
            goto label_1abb78;
        }
    }
    ctx->pc = 0x1ABB64u;
    // 0x1abb64: 0x52340004  beql        $s1, $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x1ABB64u;
    {
        const bool branch_taken_0x1abb64 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 20));
        if (branch_taken_0x1abb64) {
            ctx->pc = 0x1ABB68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ABB64u;
            // 0x1abb68: 0x8e070000  lw          $a3, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ABB78u;
            goto label_1abb78;
        }
    }
    ctx->pc = 0x1ABB6Cu;
    // 0x1abb6c: 0x1633000a  bne         $s1, $s3, . + 4 + (0xA << 2)
    ctx->pc = 0x1ABB6Cu;
    {
        const bool branch_taken_0x1abb6c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 19));
        if (branch_taken_0x1abb6c) {
            ctx->pc = 0x1ABB98u;
            goto label_1abb98;
        }
    }
    ctx->pc = 0x1ABB74u;
label_1abb74:
    // 0x1abb74: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x1abb74u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1abb78:
    // 0x1abb78: 0x3c083256  lui         $t0, 0x3256
    ctx->pc = 0x1abb78u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)12886 << 16));
    // 0x1abb7c: 0x8e490000  lw          $t1, 0x0($s2)
    ctx->pc = 0x1abb7cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1abb80: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1abb80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1abb84: 0x26e5c618  addiu       $a1, $s7, -0x39E8
    ctx->pc = 0x1abb84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 4294952472));
    // 0x1abb88: 0x34c65254  ori         $a2, $a2, 0x5254
    ctx->pc = 0x1abb88u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21076);
    // 0x1abb8c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1ABB8Cu;
    SET_GPR_U32(ctx, 31, 0x1ABB94u);
    ctx->pc = 0x1ABB90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ABB8Cu;
    // 0x1abb90: 0x35085254  ori         $t0, $t0, 0x5254 (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)21076);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1ABB8Cu, 0x1ABB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ABB94u;
label_1abb94:
    // 0x1abb94: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1abb94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1abb98:
    // 0x1abb98: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1ABB98u;
    {
        const bool branch_taken_0x1abb98 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ABB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABB98u;
        // 0x1abb9c: 0x3c063356  lui         $a2, 0x3356 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)13142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abb98) {
            ctx->pc = 0x1ABBB8u;
            goto label_1abbb8;
        }
    }
    ctx->pc = 0x1ABBA0u;
    // 0x1abba0: 0x52350006  beql        $s1, $s5, . + 4 + (0x6 << 2)
    ctx->pc = 0x1ABBA0u;
    {
        const bool branch_taken_0x1abba0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 21));
        if (branch_taken_0x1abba0) {
            ctx->pc = 0x1ABBA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ABBA0u;
            // 0x1abba4: 0x8e070000  lw          $a3, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ABBBCu;
            goto label_1abbbc;
        }
    }
    ctx->pc = 0x1ABBA8u;
    // 0x1abba8: 0x52340004  beql        $s1, $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x1ABBA8u;
    {
        const bool branch_taken_0x1abba8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 20));
        if (branch_taken_0x1abba8) {
            ctx->pc = 0x1ABBACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ABBA8u;
            // 0x1abbac: 0x8e070000  lw          $a3, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ABBBCu;
            goto label_1abbbc;
        }
    }
    ctx->pc = 0x1ABBB0u;
    // 0x1abbb0: 0x1633000a  bne         $s1, $s3, . + 4 + (0xA << 2)
    ctx->pc = 0x1ABBB0u;
    {
        const bool branch_taken_0x1abbb0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 19));
        if (branch_taken_0x1abbb0) {
            ctx->pc = 0x1ABBDCu;
            goto label_1abbdc;
        }
    }
    ctx->pc = 0x1ABBB8u;
label_1abbb8:
    // 0x1abbb8: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x1abbb8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1abbbc:
    // 0x1abbbc: 0x3c083356  lui         $t0, 0x3356
    ctx->pc = 0x1abbbcu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)13142 << 16));
    // 0x1abbc0: 0x8e490000  lw          $t1, 0x0($s2)
    ctx->pc = 0x1abbc0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1abbc4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1abbc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1abbc8: 0x26e5c618  addiu       $a1, $s7, -0x39E8
    ctx->pc = 0x1abbc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 4294952472));
    // 0x1abbcc: 0x34c65254  ori         $a2, $a2, 0x5254
    ctx->pc = 0x1abbccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21076);
    // 0x1abbd0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1ABBD0u;
    SET_GPR_U32(ctx, 31, 0x1ABBD8u);
    ctx->pc = 0x1ABBD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ABBD0u;
    // 0x1abbd4: 0x35085254  ori         $t0, $t0, 0x5254 (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)21076);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1ABBD0u, 0x1ABBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ABBD8u;
label_1abbd8:
    // 0x1abbd8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1abbd8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1abbdc:
    // 0x1abbdc: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1ABBDCu;
    {
        const bool branch_taken_0x1abbdc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ABBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABBDCu;
        // 0x1abbe0: 0x3c020012  lui         $v0, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abbdc) {
            ctx->pc = 0x1ABBFCu;
            goto label_1abbfc;
        }
    }
    ctx->pc = 0x1ABBE4u;
    // 0x1abbe4: 0x52350006  beql        $s1, $s5, . + 4 + (0x6 << 2)
    ctx->pc = 0x1ABBE4u;
    {
        const bool branch_taken_0x1abbe4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 21));
        if (branch_taken_0x1abbe4) {
            ctx->pc = 0x1ABBE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ABBE4u;
            // 0x1abbe8: 0x8e060000  lw          $a2, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ABC00u;
            goto label_1abc00;
        }
    }
    ctx->pc = 0x1ABBECu;
    // 0x1abbec: 0x52340004  beql        $s1, $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x1ABBECu;
    {
        const bool branch_taken_0x1abbec = (GPR_U64(ctx, 17) == GPR_U64(ctx, 20));
        if (branch_taken_0x1abbec) {
            ctx->pc = 0x1ABBF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ABBECu;
            // 0x1abbf0: 0x8e060000  lw          $a2, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ABC00u;
            goto label_1abc00;
        }
    }
    ctx->pc = 0x1ABBF4u;
    // 0x1abbf4: 0x1633000b  bne         $s1, $s3, . + 4 + (0xB << 2)
    ctx->pc = 0x1ABBF4u;
    {
        const bool branch_taken_0x1abbf4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 19));
        if (branch_taken_0x1abbf4) {
            ctx->pc = 0x1ABC24u;
            goto label_1abc24;
        }
    }
    ctx->pc = 0x1ABBFCu;
label_1abbfc:
    // 0x1abbfc: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x1abbfcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1abc00:
    // 0x1abc00: 0x8e4b0000  lw          $t3, 0x0($s2)
    ctx->pc = 0x1abc00u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1abc04: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1abc04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1abc08: 0x2445c640  addiu       $a1, $v0, -0x39C0
    ctx->pc = 0x1abc08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952512));
    // 0x1abc0c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1abc0cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1abc10: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1abc10u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1abc14: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1abc14u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1abc18: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1ABC18u;
    SET_GPR_U32(ctx, 31, 0x1ABC20u);
    ctx->pc = 0x1ABC1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ABC18u;
    // 0x1abc1c: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1ABC18u, 0x1ABC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ABC20u;
label_1abc20:
    // 0x1abc20: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1abc20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1abc24:
    // 0x1abc24: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1ABC24u;
    {
        const bool branch_taken_0x1abc24 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ABC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABC24u;
        // 0x1abc28: 0x3c030012  lui         $v1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abc24) {
            ctx->pc = 0x1ABC44u;
            goto label_1abc44;
        }
    }
    ctx->pc = 0x1ABC2Cu;
    // 0x1abc2c: 0x52350006  beql        $s1, $s5, . + 4 + (0x6 << 2)
    ctx->pc = 0x1ABC2Cu;
    {
        const bool branch_taken_0x1abc2c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 21));
        if (branch_taken_0x1abc2c) {
            ctx->pc = 0x1ABC30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ABC2Cu;
            // 0x1abc30: 0x8e060000  lw          $a2, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ABC48u;
            goto label_1abc48;
        }
    }
    ctx->pc = 0x1ABC34u;
    // 0x1abc34: 0x52340004  beql        $s1, $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x1ABC34u;
    {
        const bool branch_taken_0x1abc34 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 20));
        if (branch_taken_0x1abc34) {
            ctx->pc = 0x1ABC38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ABC34u;
            // 0x1abc38: 0x8e060000  lw          $a2, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ABC48u;
            goto label_1abc48;
        }
    }
    ctx->pc = 0x1ABC3Cu;
    // 0x1abc3c: 0x1633000b  bne         $s1, $s3, . + 4 + (0xB << 2)
    ctx->pc = 0x1ABC3Cu;
    {
        const bool branch_taken_0x1abc3c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 19));
        if (branch_taken_0x1abc3c) {
            ctx->pc = 0x1ABC6Cu;
            goto label_1abc6c;
        }
    }
    ctx->pc = 0x1ABC44u;
label_1abc44:
    // 0x1abc44: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x1abc44u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1abc48:
    // 0x1abc48: 0x8e4b0000  lw          $t3, 0x0($s2)
    ctx->pc = 0x1abc48u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1abc4c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1abc4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1abc50: 0x2465c6b0  addiu       $a1, $v1, -0x3950
    ctx->pc = 0x1abc50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952624));
    // 0x1abc54: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1abc54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1abc58: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1abc58u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1abc5c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1abc5cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1abc60: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1ABC60u;
    SET_GPR_U32(ctx, 31, 0x1ABC68u);
    ctx->pc = 0x1ABC64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ABC60u;
    // 0x1abc64: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1ABC60u, 0x1ABC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ABC68u;
label_1abc68:
    // 0x1abc68: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1abc68u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1abc6c:
    // 0x1abc6c: 0x52200008  beql        $s1, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x1ABC6Cu;
    {
        const bool branch_taken_0x1abc6c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1abc6c) {
            ctx->pc = 0x1ABC70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ABC6Cu;
            // 0x1abc70: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ABC90u;
            goto label_1abc90;
        }
    }
    ctx->pc = 0x1ABC74u;
    // 0x1abc74: 0x52350006  beql        $s1, $s5, . + 4 + (0x6 << 2)
    ctx->pc = 0x1ABC74u;
    {
        const bool branch_taken_0x1abc74 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 21));
        if (branch_taken_0x1abc74) {
            ctx->pc = 0x1ABC78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ABC74u;
            // 0x1abc78: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ABC90u;
            goto label_1abc90;
        }
    }
    ctx->pc = 0x1ABC7Cu;
    // 0x1abc7c: 0x52340004  beql        $s1, $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x1ABC7Cu;
    {
        const bool branch_taken_0x1abc7c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 20));
        if (branch_taken_0x1abc7c) {
            ctx->pc = 0x1ABC80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ABC7Cu;
            // 0x1abc80: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ABC90u;
            goto label_1abc90;
        }
    }
    ctx->pc = 0x1ABC84u;
    // 0x1abc84: 0x56330003  bnel        $s1, $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x1ABC84u;
    {
        const bool branch_taken_0x1abc84 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 19));
        if (branch_taken_0x1abc84) {
            ctx->pc = 0x1ABC88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ABC84u;
            // 0x1abc88: 0x27de0001  addiu       $fp, $fp, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ABC94u;
            goto label_1abc94;
        }
    }
    ctx->pc = 0x1ABC8Cu;
    // 0x1abc8c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1abc8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1abc90:
    // 0x1abc90: 0x27de0001  addiu       $fp, $fp, 0x1
    ctx->pc = 0x1abc90u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
label_1abc94:
    // 0x1abc94: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x1abc94u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x1abc98: 0x3d6102b  sltu        $v0, $fp, $s6
    ctx->pc = 0x1abc98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 30) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
    // 0x1abc9c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1ABC9Cu;
    {
        const bool branch_taken_0x1abc9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ABCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABC9Cu;
        // 0x1abca0: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abc9c) {
            ctx->pc = 0x1ABCACu;
            goto label_1abcac;
        }
    }
    ctx->pc = 0x1ABCA4u;
    // 0x1abca4: 0x1220ffa2  beqz        $s1, . + 4 + (-0x5E << 2)
    ctx->pc = 0x1ABCA4u;
    {
        const bool branch_taken_0x1abca4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ABCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABCA4u;
        // 0x1abca8: 0x3c063156  lui         $a2, 0x3156 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)12630 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abca4) {
            ctx->pc = 0x1ABB30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1abb30;
        }
    }
    ctx->pc = 0x1ABCACu;
label_1abcac:
    // 0x1abcac: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1abcacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1abcb0: 0x8fa40044  lw          $a0, 0x44($sp)
    ctx->pc = 0x1abcb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1abcb4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1abcb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1abcb8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1abcb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1abcbc: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1abcbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1abcc0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1abcc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1abcc4: 0x3c020012  lui         $v0, 0x12
    ctx->pc = 0x1abcc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
    // 0x1abcc8: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1abcc8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1abccc: 0x24458ff8  addiu       $a1, $v0, -0x7008
    ctx->pc = 0x1abcccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938616));
    // 0x1abcd0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1ABCD0u;
    SET_GPR_U32(ctx, 31, 0x1ABCD8u);
    ctx->pc = 0x1ABCD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ABCD0u;
    // 0x1abcd4: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1ABCD0u, 0x1ABCD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ABCD8u;
label_1abcd8:
    // 0x1abcd8: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1abcd8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1abcdc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1abcdcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1abce0: 0x1620000b  bnez        $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x1ABCE0u;
    {
        const bool branch_taken_0x1abce0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ABCE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABCE0u;
        // 0x1abce4: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abce0) {
            ctx->pc = 0x1ABD10u;
            goto label_1abd10;
        }
    }
    ctx->pc = 0x1ABCE8u;
    // 0x1abce8: 0x97a40010  lhu         $a0, 0x10($sp)
    ctx->pc = 0x1abce8u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1abcec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1abcecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1abcf0: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x1ABCF0u;
    SET_GPR_U32(ctx, 31, 0x1ABCF8u);
    ctx->pc = 0x1ABCF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ABCF0u;
    // 0x1abcf4: 0x42080  sll         $a0, $a0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x1ABCF0u, 0x1ABCF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ABCF8u;
label_1abcf8:
    // 0x1abcf8: 0x97a40010  lhu         $a0, 0x10($sp)
    ctx->pc = 0x1abcf8u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1abcfc: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1abcfcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1abd00: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1abd00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1abd04: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x1ABD04u;
    SET_GPR_U32(ctx, 31, 0x1ABD0Cu);
    ctx->pc = 0x1ABD08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ABD04u;
    // 0x1abd08: 0x42080  sll         $a0, $a0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x1ABD04u, 0x1ABD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ABD0Cu;
label_1abd0c:
    // 0x1abd0c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1abd0cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1abd10:
    // 0x1abd10: 0x16200020  bnez        $s1, . + 4 + (0x20 << 2)
    ctx->pc = 0x1ABD10u;
    {
        const bool branch_taken_0x1abd10 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ABD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABD10u;
        // 0x1abd14: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abd10) {
            ctx->pc = 0x1ABD94u;
            goto label_1abd94;
        }
    }
    ctx->pc = 0x1ABD18u;
    // 0x1abd18: 0x3c100012  lui         $s0, 0x12
    ctx->pc = 0x1abd18u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)18 << 16));
    // 0x1abd1c: 0x0  nop
    ctx->pc = 0x1abd1cu;
    // NOP
label_1abd20:
    // 0x1abd20: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1abd20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1abd24: 0x26059028  addiu       $a1, $s0, -0x6FD8
    ctx->pc = 0x1abd24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294938664));
    // 0x1abd28: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1abd28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1abd2c: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x1abd2cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1abd30: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1ABD30u;
    SET_GPR_U32(ctx, 31, 0x1ABD38u);
    ctx->pc = 0x1ABD34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ABD30u;
    // 0x1abd34: 0x27a80024  addiu       $t0, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1ABD30u, 0x1ABD38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ABD38u;
label_1abd38:
    // 0x1abd38: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1abd38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1abd3c: 0x1620000a  bnez        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x1ABD3Cu;
    {
        const bool branch_taken_0x1abd3c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ABD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABD3Cu;
        // 0x1abd40: 0x132080  sll         $a0, $s3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abd3c) {
            ctx->pc = 0x1ABD68u;
            goto label_1abd68;
        }
    }
    ctx->pc = 0x1ABD44u;
    // 0x1abd44: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x1abd44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1abd48: 0x941821  addu        $v1, $a0, $s4
    ctx->pc = 0x1abd48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 20)));
    // 0x1abd4c: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x1abd4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1abd50: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x1abd50u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
    // 0x1abd54: 0x952021  addu        $a0, $a0, $s5
    ctx->pc = 0x1abd54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 21)));
    // 0x1abd58: 0x3053ffff  andi        $s3, $v0, 0xFFFF
    ctx->pc = 0x1abd58u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1abd5c: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x1abd5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1abd60: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x1ABD60u;
    {
        const bool branch_taken_0x1abd60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ABD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABD60u;
        // 0x1abd64: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abd60) {
            ctx->pc = 0x1ABD20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1abd20;
        }
    }
    ctx->pc = 0x1ABD68u;
label_1abd68:
    // 0x1abd68: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1ABD68u;
    {
        const bool branch_taken_0x1abd68 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ABD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABD68u;
        // 0x1abd6c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abd68) {
            ctx->pc = 0x1ABD8Cu;
            goto label_1abd8c;
        }
    }
    ctx->pc = 0x1ABD70u;
    // 0x1abd70: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1abd70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1abd74: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1ABD74u;
    {
        const bool branch_taken_0x1abd74 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1ABD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABD74u;
        // 0x1abd78: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abd74) {
            ctx->pc = 0x1ABD8Cu;
            goto label_1abd8c;
        }
    }
    ctx->pc = 0x1ABD7Cu;
    // 0x1abd7c: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1ABD7Cu;
    {
        const bool branch_taken_0x1abd7c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1ABD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABD7Cu;
        // 0x1abd80: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abd7c) {
            ctx->pc = 0x1ABD8Cu;
            goto label_1abd8c;
        }
    }
    ctx->pc = 0x1ABD84u;
    // 0x1abd84: 0x56220003  bnel        $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1ABD84u;
    {
        const bool branch_taken_0x1abd84 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x1abd84) {
            ctx->pc = 0x1ABD88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ABD84u;
            // 0x1abd88: 0x3880b  movn        $s1, $zero, $v1 (Delay Slot)
            if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ABD94u;
            goto label_1abd94;
        }
    }
    ctx->pc = 0x1ABD8Cu;
label_1abd8c:
    // 0x1abd8c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1abd8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1abd90: 0x3880b  movn        $s1, $zero, $v1
    ctx->pc = 0x1abd90u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_1abd94:
    // 0x1abd94: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1ABD94u;
    {
        const bool branch_taken_0x1abd94 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ABD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABD94u;
        // 0x1abd98: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abd94) {
            ctx->pc = 0x1ABDB8u;
            goto label_1abdb8;
        }
    }
    ctx->pc = 0x1ABD9Cu;
    // 0x1abd9c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1abd9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1abda0: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1ABDA0u;
    {
        const bool branch_taken_0x1abda0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1ABDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABDA0u;
        // 0x1abda4: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abda0) {
            ctx->pc = 0x1ABDB8u;
            goto label_1abdb8;
        }
    }
    ctx->pc = 0x1ABDA8u;
    // 0x1abda8: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1ABDA8u;
    {
        const bool branch_taken_0x1abda8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1ABDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABDA8u;
        // 0x1abdac: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abda8) {
            ctx->pc = 0x1ABDB8u;
            goto label_1abdb8;
        }
    }
    ctx->pc = 0x1ABDB0u;
    // 0x1abdb0: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1ABDB0u;
    {
        const bool branch_taken_0x1abdb0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x1ABDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABDB0u;
        // 0x1abdb4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abdb0) {
            ctx->pc = 0x1ABDC0u;
            goto label_1abdc0;
        }
    }
    ctx->pc = 0x1ABDB8u;
label_1abdb8:
    // 0x1abdb8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1abdb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1abdbc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1abdbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1abdc0:
    // 0x1abdc0: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1ABDC0u;
    {
        const bool branch_taken_0x1abdc0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1ABDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABDC0u;
        // 0x1abdc4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abdc0) {
            ctx->pc = 0x1ABDE0u;
            goto label_1abde0;
        }
    }
    ctx->pc = 0x1ABDC8u;
    // 0x1abdc8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1ABDC8u;
    {
        const bool branch_taken_0x1abdc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ABDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABDC8u;
        // 0x1abdcc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abdc8) {
            ctx->pc = 0x1ABDF0u;
            goto label_1abdf0;
        }
    }
    ctx->pc = 0x1ABDD0u;
    // 0x1abdd0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1ABDD0u;
    SET_GPR_U32(ctx, 31, 0x1ABDD8u);
    ctx->pc = 0x1ABDD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ABDD0u;
    // 0x1abdd4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1ABDD0u, 0x1ABDD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ABDD8u;
label_1abdd8:
    // 0x1abdd8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1ABDD8u;
    {
        const bool branch_taken_0x1abdd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ABDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABDD8u;
        // 0x1abddc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abdd8) {
            ctx->pc = 0x1ABDF0u;
            goto label_1abdf0;
        }
    }
    ctx->pc = 0x1ABDE0u;
label_1abde0:
    // 0x1abde0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1ABDE0u;
    {
        const bool branch_taken_0x1abde0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1abde0) {
            ctx->pc = 0x1ABDF0u;
            goto label_1abdf0;
        }
    }
    ctx->pc = 0x1ABDE8u;
    // 0x1abde8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1ABDE8u;
    SET_GPR_U32(ctx, 31, 0x1ABDF0u);
    ctx->pc = 0x1ABDECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ABDE8u;
    // 0x1abdec: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1ABDE8u, 0x1ABDF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ABDF0u;
label_1abdf0:
    // 0x1abdf0: 0x16200069  bnez        $s1, . + 4 + (0x69 << 2)
    ctx->pc = 0x1ABDF0u;
    {
        const bool branch_taken_0x1abdf0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ABDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABDF0u;
        // 0x1abdf4: 0x3c030012  lui         $v1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abdf0) {
            ctx->pc = 0x1ABF98u;
            goto label_1abf98;
        }
    }
    ctx->pc = 0x1ABDF8u;
    // 0x1abdf8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1abdf8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1abdfc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1abdfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1abe00: 0x24658ff8  addiu       $a1, $v1, -0x7008
    ctx->pc = 0x1abe00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938616));
    // 0x1abe04: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1abe04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1abe08: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1abe08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1abe0c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1abe0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1abe10: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1abe10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1abe14: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1abe14u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1abe18: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1ABE18u;
    SET_GPR_U32(ctx, 31, 0x1ABE20u);
    ctx->pc = 0x1ABE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ABE18u;
    // 0x1abe1c: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1ABE18u, 0x1ABE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ABE20u;
label_1abe20:
    // 0x1abe20: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1abe20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1abe24: 0x16200045  bnez        $s1, . + 4 + (0x45 << 2)
    ctx->pc = 0x1ABE24u;
    {
        const bool branch_taken_0x1abe24 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ABE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABE24u;
        // 0x1abe28: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abe24) {
            ctx->pc = 0x1ABF3Cu;
            goto label_1abf3c;
        }
    }
    ctx->pc = 0x1ABE2Cu;
    // 0x1abe2c: 0x3c160012  lui         $s6, 0x12
    ctx->pc = 0x1abe2cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)18 << 16));
    // 0x1abe30: 0x241203ff  addiu       $s2, $zero, 0x3FF
    ctx->pc = 0x1abe30u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1abe34: 0x3c100012  lui         $s0, 0x12
    ctx->pc = 0x1abe34u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)18 << 16));
label_1abe38:
    // 0x1abe38: 0x26c5c720  addiu       $a1, $s6, -0x38E0
    ctx->pc = 0x1abe38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294952736));
    // 0x1abe3c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1abe3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1abe40: 0x27a70028  addiu       $a3, $sp, 0x28
    ctx->pc = 0x1abe40u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x1abe44: 0x27a8002c  addiu       $t0, $sp, 0x2C
    ctx->pc = 0x1abe44u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x1abe48: 0x27a90030  addiu       $t1, $sp, 0x30
    ctx->pc = 0x1abe48u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1abe4c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1ABE4Cu;
    SET_GPR_U32(ctx, 31, 0x1ABE54u);
    ctx->pc = 0x1ABE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ABE4Cu;
    // 0x1abe50: 0x27aa0034  addiu       $t2, $sp, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1ABE4Cu, 0x1ABE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ABE54u;
label_1abe54:
    // 0x1abe54: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1abe54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1abe58: 0x16200038  bnez        $s1, . + 4 + (0x38 << 2)
    ctx->pc = 0x1ABE58u;
    {
        const bool branch_taken_0x1abe58 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ABE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABE58u;
        // 0x1abe5c: 0x8fa6002c  lw          $a2, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abe58) {
            ctx->pc = 0x1ABF3Cu;
            goto label_1abf3c;
        }
    }
    ctx->pc = 0x1ABE60u;
    // 0x1abe60: 0x24c2fc1f  addiu       $v0, $a2, -0x3E1
    ctx->pc = 0x1abe60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294966303));
    // 0x1abe64: 0x2c42001f  sltiu       $v0, $v0, 0x1F
    ctx->pc = 0x1abe64u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)31) ? 1 : 0);
    // 0x1abe68: 0x14400032  bnez        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x1ABE68u;
    {
        const bool branch_taken_0x1abe68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ABE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABE68u;
        // 0x1abe6c: 0x8fa50030  lw          $a1, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abe68) {
            ctx->pc = 0x1ABF34u;
            goto label_1abf34;
        }
    }
    ctx->pc = 0x1ABE70u;
    // 0x1abe70: 0x24a2fc1f  addiu       $v0, $a1, -0x3E1
    ctx->pc = 0x1abe70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966303));
    // 0x1abe74: 0x2c42001f  sltiu       $v0, $v0, 0x1F
    ctx->pc = 0x1abe74u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)31) ? 1 : 0);
    // 0x1abe78: 0x1440002e  bnez        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x1ABE78u;
    {
        const bool branch_taken_0x1abe78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ABE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABE78u;
        // 0x1abe7c: 0x8fa30034  lw          $v1, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abe78) {
            ctx->pc = 0x1ABF34u;
            goto label_1abf34;
        }
    }
    ctx->pc = 0x1ABE80u;
    // 0x1abe80: 0x2462fc1f  addiu       $v0, $v1, -0x3E1
    ctx->pc = 0x1abe80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966303));
    // 0x1abe84: 0x2c42001f  sltiu       $v0, $v0, 0x1F
    ctx->pc = 0x1abe84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)31) ? 1 : 0);
    // 0x1abe88: 0x1440002a  bnez        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x1ABE88u;
    {
        const bool branch_taken_0x1abe88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ABE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABE88u;
        // 0x1abe8c: 0x233102b  sltu        $v0, $s1, $s3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abe88) {
            ctx->pc = 0x1ABF34u;
            goto label_1abf34;
        }
    }
    ctx->pc = 0x1ABE90u;
    // 0x1abe90: 0xafb20020  sw          $s2, 0x20($sp)
    ctx->pc = 0x1abe90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 18));
    // 0x1abe94: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x1ABE94u;
    {
        const bool branch_taken_0x1abe94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ABE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABE94u;
        // 0x1abe98: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abe94) {
            ctx->pc = 0x1ABF10u;
            goto label_1abf10;
        }
    }
    ctx->pc = 0x1ABE9Cu;
    // 0x1abe9c: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x1abe9cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1abea0: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x1abea0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1abea4: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x1abea4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1abea8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x1abea8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1abeac: 0x0  nop
    ctx->pc = 0x1abeacu;
    // NOP
label_1abeb0:
    // 0x1abeb0: 0x751021  addu        $v0, $v1, $s5
    ctx->pc = 0x1abeb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x1abeb4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1abeb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1abeb8: 0x14470005  bne         $v0, $a3, . + 4 + (0x5 << 2)
    ctx->pc = 0x1ABEB8u;
    {
        const bool branch_taken_0x1abeb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        if (branch_taken_0x1abeb8) {
            ctx->pc = 0x1ABED0u;
            goto label_1abed0;
        }
    }
    ctx->pc = 0x1ABEC0u;
    // 0x1abec0: 0x741021  addu        $v0, $v1, $s4
    ctx->pc = 0x1abec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x1abec4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1abec4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1abec8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1ABEC8u;
    {
        const bool branch_taken_0x1abec8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ABECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABEC8u;
        // 0x1abecc: 0xafa20038  sw          $v0, 0x38($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abec8) {
            ctx->pc = 0x1ABEFCu;
            goto label_1abefc;
        }
    }
    ctx->pc = 0x1ABED0u;
label_1abed0:
    // 0x1abed0: 0x14460005  bne         $v0, $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x1ABED0u;
    {
        const bool branch_taken_0x1abed0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x1abed0) {
            ctx->pc = 0x1ABEE8u;
            goto label_1abee8;
        }
    }
    ctx->pc = 0x1ABED8u;
    // 0x1abed8: 0x741021  addu        $v0, $v1, $s4
    ctx->pc = 0x1abed8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x1abedc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1abedcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1abee0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1ABEE0u;
    {
        const bool branch_taken_0x1abee0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ABEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABEE0u;
        // 0x1abee4: 0xafa2003c  sw          $v0, 0x3C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abee0) {
            ctx->pc = 0x1ABEFCu;
            goto label_1abefc;
        }
    }
    ctx->pc = 0x1ABEE8u;
label_1abee8:
    // 0x1abee8: 0x14450005  bne         $v0, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1ABEE8u;
    {
        const bool branch_taken_0x1abee8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x1ABEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABEE8u;
        // 0x1abeec: 0x24820001  addiu       $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abee8) {
            ctx->pc = 0x1ABF00u;
            goto label_1abf00;
        }
    }
    ctx->pc = 0x1ABEF0u;
    // 0x1abef0: 0x741021  addu        $v0, $v1, $s4
    ctx->pc = 0x1abef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x1abef4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1abef4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1abef8: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x1abef8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
label_1abefc:
    // 0x1abefc: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x1abefcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_1abf00:
    // 0x1abf00: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1abf00u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1abf04: 0x93182b  sltu        $v1, $a0, $s3
    ctx->pc = 0x1abf04u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x1abf08: 0x1460ffe9  bnez        $v1, . + 4 + (-0x17 << 2)
    ctx->pc = 0x1ABF08u;
    {
        const bool branch_taken_0x1abf08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ABF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABF08u;
        // 0x1abf0c: 0x41880  sll         $v1, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abf08) {
            ctx->pc = 0x1ABEB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1abeb0;
        }
    }
    ctx->pc = 0x1ABF10u;
label_1abf10:
    // 0x1abf10: 0x1620000a  bnez        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x1ABF10u;
    {
        const bool branch_taken_0x1abf10 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ABF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABF10u;
        // 0x1abf14: 0x8fa90028  lw          $t1, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abf10) {
            ctx->pc = 0x1ABF3Cu;
            goto label_1abf3c;
        }
    }
    ctx->pc = 0x1ABF18u;
    // 0x1abf18: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1abf18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1abf1c: 0x8fa60038  lw          $a2, 0x38($sp)
    ctx->pc = 0x1abf1cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1abf20: 0x2605c778  addiu       $a1, $s0, -0x3888
    ctx->pc = 0x1abf20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294952824));
    // 0x1abf24: 0x8fa7003c  lw          $a3, 0x3C($sp)
    ctx->pc = 0x1abf24u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x1abf28: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1ABF28u;
    SET_GPR_U32(ctx, 31, 0x1ABF30u);
    ctx->pc = 0x1ABF2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ABF28u;
    // 0x1abf2c: 0x8fa80040  lw          $t0, 0x40($sp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1ABF28u, 0x1ABF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ABF30u;
label_1abf30:
    // 0x1abf30: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1abf30u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1abf34:
    // 0x1abf34: 0x1220ffc0  beqz        $s1, . + 4 + (-0x40 << 2)
    ctx->pc = 0x1ABF34u;
    {
        const bool branch_taken_0x1abf34 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ABF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABF34u;
        // 0x1abf38: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abf34) {
            ctx->pc = 0x1ABE38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1abe38;
        }
    }
    ctx->pc = 0x1ABF3Cu;
label_1abf3c:
    // 0x1abf3c: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1ABF3Cu;
    {
        const bool branch_taken_0x1abf3c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ABF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABF3Cu;
        // 0x1abf40: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abf3c) {
            ctx->pc = 0x1ABF60u;
            goto label_1abf60;
        }
    }
    ctx->pc = 0x1ABF44u;
    // 0x1abf44: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1abf44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1abf48: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1ABF48u;
    {
        const bool branch_taken_0x1abf48 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1ABF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABF48u;
        // 0x1abf4c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abf48) {
            ctx->pc = 0x1ABF60u;
            goto label_1abf60;
        }
    }
    ctx->pc = 0x1ABF50u;
    // 0x1abf50: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1ABF50u;
    {
        const bool branch_taken_0x1abf50 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1ABF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABF50u;
        // 0x1abf54: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abf50) {
            ctx->pc = 0x1ABF60u;
            goto label_1abf60;
        }
    }
    ctx->pc = 0x1ABF58u;
    // 0x1abf58: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1ABF58u;
    {
        const bool branch_taken_0x1abf58 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x1ABF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABF58u;
        // 0x1abf5c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abf58) {
            ctx->pc = 0x1ABF68u;
            goto label_1abf68;
        }
    }
    ctx->pc = 0x1ABF60u;
label_1abf60:
    // 0x1abf60: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1abf60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1abf64: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1abf64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1abf68:
    // 0x1abf68: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1ABF68u;
    {
        const bool branch_taken_0x1abf68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1ABF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABF68u;
        // 0x1abf6c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abf68) {
            ctx->pc = 0x1ABF88u;
            goto label_1abf88;
        }
    }
    ctx->pc = 0x1ABF70u;
    // 0x1abf70: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1ABF70u;
    {
        const bool branch_taken_0x1abf70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ABF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABF70u;
        // 0x1abf74: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abf70) {
            ctx->pc = 0x1ABF98u;
            goto label_1abf98;
        }
    }
    ctx->pc = 0x1ABF78u;
    // 0x1abf78: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1ABF78u;
    SET_GPR_U32(ctx, 31, 0x1ABF80u);
    ctx->pc = 0x1ABF7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ABF78u;
    // 0x1abf7c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1ABF78u, 0x1ABF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ABF80u;
label_1abf80:
    // 0x1abf80: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1ABF80u;
    {
        const bool branch_taken_0x1abf80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ABF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABF80u;
        // 0x1abf84: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abf80) {
            ctx->pc = 0x1ABF98u;
            goto label_1abf98;
        }
    }
    ctx->pc = 0x1ABF88u;
label_1abf88:
    // 0x1abf88: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1ABF88u;
    {
        const bool branch_taken_0x1abf88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1abf88) {
            ctx->pc = 0x1ABF98u;
            goto label_1abf98;
        }
    }
    ctx->pc = 0x1ABF90u;
    // 0x1abf90: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1ABF90u;
    SET_GPR_U32(ctx, 31, 0x1ABF98u);
    ctx->pc = 0x1ABF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ABF90u;
    // 0x1abf94: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1ABF90u, 0x1ABF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ABF98u;
label_1abf98:
    // 0x1abf98: 0x12600019  beqz        $s3, . + 4 + (0x19 << 2)
    ctx->pc = 0x1ABF98u;
    {
        const bool branch_taken_0x1abf98 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ABF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABF98u;
        // 0x1abf9c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abf98) {
            ctx->pc = 0x1AC000u;
            goto label_1ac000;
        }
    }
    ctx->pc = 0x1ABFA0u;
    // 0x1abfa0: 0x3c170012  lui         $s7, 0x12
    ctx->pc = 0x1abfa0u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)18 << 16));
    // 0x1abfa4: 0x3c160012  lui         $s6, 0x12
    ctx->pc = 0x1abfa4u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)18 << 16));
    // 0x1abfa8: 0x128080  sll         $s0, $s2, 2
    ctx->pc = 0x1abfa8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x1abfac: 0x0  nop
    ctx->pc = 0x1abfacu;
    // NOP
label_1abfb0:
    // 0x1abfb0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1abfb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1abfb4: 0x2148821  addu        $s1, $s0, $s4
    ctx->pc = 0x1abfb4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x1abfb8: 0x26e5c7c8  addiu       $a1, $s7, -0x3838
    ctx->pc = 0x1abfb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 4294952904));
    // 0x1abfbc: 0x2158021  addu        $s0, $s0, $s5
    ctx->pc = 0x1abfbcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 21)));
    // 0x1abfc0: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x1abfc0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1abfc4: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x1abfc4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1abfc8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1ABFC8u;
    SET_GPR_U32(ctx, 31, 0x1ABFD0u);
    ctx->pc = 0x1ABFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ABFC8u;
    // 0x1abfcc: 0x24c600fa  addiu       $a2, $a2, 0xFA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 250));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1ABFC8u, 0x1ABFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ABFD0u;
label_1abfd0:
    // 0x1abfd0: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x1abfd0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1abfd4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1abfd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1abfd8: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x1abfd8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1abfdc: 0x26c5c7f8  addiu       $a1, $s6, -0x3808
    ctx->pc = 0x1abfdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294952952));
    // 0x1abfe0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1ABFE0u;
    SET_GPR_U32(ctx, 31, 0x1ABFE8u);
    ctx->pc = 0x1ABFE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ABFE0u;
    // 0x1abfe4: 0x24c600fa  addiu       $a2, $a2, 0xFA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 250));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1ABFE0u, 0x1ABFE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ABFE8u;
label_1abfe8:
    // 0x1abfe8: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x1abfe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1abfec: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1abfecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1abff0: 0x3072ffff  andi        $s2, $v1, 0xFFFF
    ctx->pc = 0x1abff0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1abff4: 0x253102b  sltu        $v0, $s2, $s3
    ctx->pc = 0x1abff4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x1abff8: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x1ABFF8u;
    {
        const bool branch_taken_0x1abff8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ABFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ABFF8u;
        // 0x1abffc: 0x128080  sll         $s0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1abff8) {
            ctx->pc = 0x1ABFB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1abfb0;
        }
    }
    ctx->pc = 0x1AC000u;
label_1ac000:
    // 0x1ac000: 0x12600016  beqz        $s3, . + 4 + (0x16 << 2)
    ctx->pc = 0x1AC000u;
    {
        const bool branch_taken_0x1ac000 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AC004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC000u;
        // 0x1ac004: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac000) {
            ctx->pc = 0x1AC05Cu;
            goto label_1ac05c;
        }
    }
    ctx->pc = 0x1AC008u;
    // 0x1ac008: 0x3c170012  lui         $s7, 0x12
    ctx->pc = 0x1ac008u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)18 << 16));
    // 0x1ac00c: 0x3c160012  lui         $s6, 0x12
    ctx->pc = 0x1ac00cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)18 << 16));
    // 0x1ac010: 0x128080  sll         $s0, $s2, 2
    ctx->pc = 0x1ac010u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x1ac014: 0x0  nop
    ctx->pc = 0x1ac014u;
    // NOP
label_1ac018:
    // 0x1ac018: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ac018u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac01c: 0x2148021  addu        $s0, $s0, $s4
    ctx->pc = 0x1ac01cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x1ac020: 0x26e5c7c8  addiu       $a1, $s7, -0x3838
    ctx->pc = 0x1ac020u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 4294952904));
    // 0x1ac024: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x1ac024u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ac028: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1AC028u;
    SET_GPR_U32(ctx, 31, 0x1AC030u);
    ctx->pc = 0x1AC02Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC028u;
    // 0x1ac02c: 0x24c700fa  addiu       $a3, $a2, 0xFA (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 250));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1AC028u, 0x1AC030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC030u;
label_1ac030:
    // 0x1ac030: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x1ac030u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ac034: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ac034u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac038: 0x26c5c7f8  addiu       $a1, $s6, -0x3808
    ctx->pc = 0x1ac038u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294952952));
    // 0x1ac03c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1AC03Cu;
    SET_GPR_U32(ctx, 31, 0x1AC044u);
    ctx->pc = 0x1AC040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC03Cu;
    // 0x1ac040: 0x24c700fa  addiu       $a3, $a2, 0xFA (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 250));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1AC03Cu, 0x1AC044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC044u;
label_1ac044:
    // 0x1ac044: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x1ac044u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1ac048: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1ac048u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac04c: 0x3072ffff  andi        $s2, $v1, 0xFFFF
    ctx->pc = 0x1ac04cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1ac050: 0x253102b  sltu        $v0, $s2, $s3
    ctx->pc = 0x1ac050u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x1ac054: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x1AC054u;
    {
        const bool branch_taken_0x1ac054 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AC058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC054u;
        // 0x1ac058: 0x128080  sll         $s0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac054) {
            ctx->pc = 0x1AC018u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1ac018;
        }
    }
    ctx->pc = 0x1AC05Cu;
label_1ac05c:
    // 0x1ac05c: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1AC05Cu;
    {
        const bool branch_taken_0x1ac05c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AC060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC05Cu;
        // 0x1ac060: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac05c) {
            ctx->pc = 0x1AC07Cu;
            goto label_1ac07c;
        }
    }
    ctx->pc = 0x1AC064u;
    // 0x1ac064: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AC064u;
    {
        const bool branch_taken_0x1ac064 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1AC068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC064u;
        // 0x1ac068: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac064) {
            ctx->pc = 0x1AC07Cu;
            goto label_1ac07c;
        }
    }
    ctx->pc = 0x1AC06Cu;
    // 0x1ac06c: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AC06Cu;
    {
        const bool branch_taken_0x1ac06c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1AC070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC06Cu;
        // 0x1ac070: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac06c) {
            ctx->pc = 0x1AC07Cu;
            goto label_1ac07c;
        }
    }
    ctx->pc = 0x1AC074u;
    // 0x1ac074: 0x16220002  bne         $s1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AC074u;
    {
        const bool branch_taken_0x1ac074 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ac074) {
            ctx->pc = 0x1AC080u;
            goto label_1ac080;
        }
    }
    ctx->pc = 0x1AC07Cu;
label_1ac07c:
    // 0x1ac07c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1ac07cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ac080:
    // 0x1ac080: 0x12800003  beqz        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AC080u;
    {
        const bool branch_taken_0x1ac080 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ac080) {
            ctx->pc = 0x1AC090u;
            goto label_1ac090;
        }
    }
    ctx->pc = 0x1AC088u;
    // 0x1ac088: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x1AC088u;
    SET_GPR_U32(ctx, 31, 0x1AC090u);
    ctx->pc = 0x1AC08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC088u;
    // 0x1ac08c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x1AC088u, 0x1AC090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC090u;
label_1ac090:
    // 0x1ac090: 0x12a00004  beqz        $s5, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AC090u;
    {
        const bool branch_taken_0x1ac090 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AC094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC090u;
        // 0x1ac094: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac090) {
            ctx->pc = 0x1AC0A4u;
            goto label_1ac0a4;
        }
    }
    ctx->pc = 0x1AC098u;
    // 0x1ac098: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x1AC098u;
    SET_GPR_U32(ctx, 31, 0x1AC0A0u);
    ctx->pc = 0x1AC09Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC098u;
    // 0x1ac09c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x1AC098u, 0x1AC0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC0A0u;
label_1ac0a0:
    // 0x1ac0a0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1ac0a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1ac0a4:
    // 0x1ac0a4: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x1ac0a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1ac0a8: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x1ac0a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1ac0ac: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x1ac0acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1ac0b0: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x1ac0b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1ac0b4: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x1ac0b4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1ac0b8: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x1ac0b8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1ac0bc: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x1ac0bcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1ac0c0: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1ac0c0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1ac0c4: 0x7bbe0060  lq          $fp, 0x60($sp)
    ctx->pc = 0x1ac0c4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ac0c8: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1ac0c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ac0cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1AC0CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AC0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC0CCu;
        // 0x1ac0d0: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AC0CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AC0D4u;
    // 0x1ac0d4: 0x0  nop
    ctx->pc = 0x1ac0d4u;
    // NOP
}
