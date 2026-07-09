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

// Function: sub_0032CC08
// Address: 0x32cc08 - 0x32cd48
void sub_0032CC08_0x32cc08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032CC08_0x32cc08");
#endif

    switch (ctx->pc) {
        case 0x32cc3cu: goto label_32cc3c;
        case 0x32cc60u: goto label_32cc60;
        case 0x32cc88u: goto label_32cc88;
        case 0x32cca8u: goto label_32cca8;
        case 0x32ccb0u: goto label_32ccb0;
        case 0x32ccbcu: goto label_32ccbc;
        case 0x32ccd0u: goto label_32ccd0;
        case 0x32cce4u: goto label_32cce4;
        case 0x32ccf4u: goto label_32ccf4;
        case 0x32cd08u: goto label_32cd08;
        case 0x32cd24u: goto label_32cd24;
        default: break;
    }

    ctx->pc = 0x32cc08u;

    // 0x32cc08: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x32cc08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x32cc0c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x32cc0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x32cc10: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x32cc10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x32cc14: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x32cc14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32cc18: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x32cc18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x32cc1c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x32cc1cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32cc20: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x32cc20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x32cc24: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x32cc24u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32cc28: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x32cc28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x32cc2c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x32cc2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32cc30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32cc30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x32cc34: 0xc1fb04a  jal         func_7EC128
    ctx->pc = 0x32CC34u;
    SET_GPR_U32(ctx, 31, 0x32CC3Cu);
    ctx->pc = 0x32CC38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CC34u;
    // 0x32cc38: 0x3411ffff  ori         $s1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC128u, 0x32CC34u, 0x32CC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CC3Cu;
label_32cc3c:
    // 0x32cc3c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x32cc3cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32cc40: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x32cc40u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x32cc44: 0x50510038  beql        $v0, $s1, . + 4 + (0x38 << 2)
    ctx->pc = 0x32CC44u;
    {
        const bool branch_taken_0x32cc44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x32cc44) {
            ctx->pc = 0x32CC48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32CC44u;
            // 0x32cc48: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32CD28u;
            goto label_32cd28;
        }
    }
    ctx->pc = 0x32CC4Cu;
    // 0x32cc4c: 0x96020002  lhu         $v0, 0x2($s0)
    ctx->pc = 0x32cc4cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x32cc50: 0x50510035  beql        $v0, $s1, . + 4 + (0x35 << 2)
    ctx->pc = 0x32CC50u;
    {
        const bool branch_taken_0x32cc50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x32cc50) {
            ctx->pc = 0x32CC54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32CC50u;
            // 0x32cc54: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32CD28u;
            goto label_32cd28;
        }
    }
    ctx->pc = 0x32CC58u;
    // 0x32cc58: 0xc1fa7fc  jal         func_7E9FF0
    ctx->pc = 0x32CC58u;
    SET_GPR_U32(ctx, 31, 0x32CC60u);
    ctx->pc = 0x7E9FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E9FF0u, 0x32CC58u, 0x32CC60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CC60u;
label_32cc60:
    // 0x32cc60: 0x50400014  beql        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x32CC60u;
    {
        const bool branch_taken_0x32cc60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x32cc60) {
            ctx->pc = 0x32CC64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32CC60u;
            // 0x32cc64: 0x96050000  lhu         $a1, 0x0($s0) (Delay Slot)
            SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32CCB4u;
            goto label_32ccb4;
        }
    }
    ctx->pc = 0x32CC68u;
    // 0x32cc68: 0x96020004  lhu         $v0, 0x4($s0)
    ctx->pc = 0x32cc68u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x32cc6c: 0x50510011  beql        $v0, $s1, . + 4 + (0x11 << 2)
    ctx->pc = 0x32CC6Cu;
    {
        const bool branch_taken_0x32cc6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x32cc6c) {
            ctx->pc = 0x32CC70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32CC6Cu;
            // 0x32cc70: 0x96050000  lhu         $a1, 0x0($s0) (Delay Slot)
            SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32CCB4u;
            goto label_32ccb4;
        }
    }
    ctx->pc = 0x32CC74u;
    // 0x32cc74: 0x96020006  lhu         $v0, 0x6($s0)
    ctx->pc = 0x32cc74u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x32cc78: 0x5051000e  beql        $v0, $s1, . + 4 + (0xE << 2)
    ctx->pc = 0x32CC78u;
    {
        const bool branch_taken_0x32cc78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x32cc78) {
            ctx->pc = 0x32CC7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32CC78u;
            // 0x32cc7c: 0x96050000  lhu         $a1, 0x0($s0) (Delay Slot)
            SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32CCB4u;
            goto label_32ccb4;
        }
    }
    ctx->pc = 0x32CC80u;
    // 0x32cc80: 0xc0cb236  jal         func_32C8D8
    ctx->pc = 0x32CC80u;
    SET_GPR_U32(ctx, 31, 0x32CC88u);
    ctx->pc = 0x32CC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CC80u;
    // 0x32cc84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32C8D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32C8D8u, 0x32CC80u, 0x32CC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CC88u;
label_32cc88:
    // 0x32cc88: 0x96030004  lhu         $v1, 0x4($s0)
    ctx->pc = 0x32cc88u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x32cc8c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x32cc8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32cc90: 0x96020006  lhu         $v0, 0x6($s0)
    ctx->pc = 0x32cc90u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x32cc94: 0xa6110006  sh          $s1, 0x6($s0)
    ctx->pc = 0x32cc94u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 17));
    // 0x32cc98: 0xa6110004  sh          $s1, 0x4($s0)
    ctx->pc = 0x32cc98u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 17));
    // 0x32cc9c: 0xa6030000  sh          $v1, 0x0($s0)
    ctx->pc = 0x32cc9cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x32cca0: 0xc0cb220  jal         func_32C880
    ctx->pc = 0x32CCA0u;
    SET_GPR_U32(ctx, 31, 0x32CCA8u);
    ctx->pc = 0x32CCA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CCA0u;
    // 0x32cca4: 0xa6020002  sh          $v0, 0x2($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32C880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32C880u, 0x32CCA0u, 0x32CCA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CCA8u;
label_32cca8:
    // 0x32cca8: 0xc0cb24c  jal         func_32C930
    ctx->pc = 0x32CCA8u;
    SET_GPR_U32(ctx, 31, 0x32CCB0u);
    ctx->pc = 0x32CCACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CCA8u;
    // 0x32ccac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32C930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32C930u, 0x32CCA8u, 0x32CCB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CCB0u;
label_32ccb0:
    // 0x32ccb0: 0x96050000  lhu         $a1, 0x0($s0)
    ctx->pc = 0x32ccb0u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_32ccb4:
    // 0x32ccb4: 0xc1fafe6  jal         func_7EBF98
    ctx->pc = 0x32CCB4u;
    SET_GPR_U32(ctx, 31, 0x32CCBCu);
    ctx->pc = 0x32CCB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CCB4u;
    // 0x32ccb8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBF98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBF98u, 0x32CCB4u, 0x32CCBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CCBCu;
label_32ccbc:
    // 0x32ccbc: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x32ccbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x32ccc0: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x32CCC0u;
    {
        const bool branch_taken_0x32ccc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x32ccc0) {
            ctx->pc = 0x32CCC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32CCC0u;
            // 0x32ccc4: 0x96050000  lhu         $a1, 0x0($s0) (Delay Slot)
            SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32CCE8u;
            goto label_32cce8;
        }
    }
    ctx->pc = 0x32CCC8u;
    // 0x32ccc8: 0xc1fa7fc  jal         func_7E9FF0
    ctx->pc = 0x32CCC8u;
    SET_GPR_U32(ctx, 31, 0x32CCD0u);
    ctx->pc = 0x7E9FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E9FF0u, 0x32CCC8u, 0x32CCD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CCD0u;
label_32ccd0:
    // 0x32ccd0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x32CCD0u;
    {
        const bool branch_taken_0x32ccd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x32CCD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32CCD0u;
        // 0x32ccd4: 0x96050000  lhu         $a1, 0x0($s0) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32ccd0) {
            ctx->pc = 0x32CCE8u;
            goto label_32cce8;
        }
    }
    ctx->pc = 0x32CCD8u;
    // 0x32ccd8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x32ccd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ccdc: 0xc1fa7ba  jal         func_7E9EE8
    ctx->pc = 0x32CCDCu;
    SET_GPR_U32(ctx, 31, 0x32CCE4u);
    ctx->pc = 0x32CCE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CCDCu;
    // 0x32cce0: 0x96060002  lhu         $a2, 0x2($s0) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E9EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E9EE8u, 0x32CCDCu, 0x32CCE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CCE4u;
label_32cce4:
    // 0x32cce4: 0x96050000  lhu         $a1, 0x0($s0)
    ctx->pc = 0x32cce4u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_32cce8:
    // 0x32cce8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x32cce8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ccec: 0xc1fb050  jal         func_7EC140
    ctx->pc = 0x32CCECu;
    SET_GPR_U32(ctx, 31, 0x32CCF4u);
    ctx->pc = 0x32CCF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CCECu;
    // 0x32ccf0: 0x96060002  lhu         $a2, 0x2($s0) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC140u, 0x32CCECu, 0x32CCF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CCF4u;
label_32ccf4:
    // 0x32ccf4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x32ccf4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ccf8: 0x5220000b  beql        $s1, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x32CCF8u;
    {
        const bool branch_taken_0x32ccf8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x32ccf8) {
            ctx->pc = 0x32CCFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32CCF8u;
            // 0x32ccfc: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32CD28u;
            goto label_32cd28;
        }
    }
    ctx->pc = 0x32CD00u;
    // 0x32cd00: 0xc1fa7fc  jal         func_7E9FF0
    ctx->pc = 0x32CD00u;
    SET_GPR_U32(ctx, 31, 0x32CD08u);
    ctx->pc = 0x7E9FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E9FF0u, 0x32CD00u, 0x32CD08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CD08u;
label_32cd08:
    // 0x32cd08: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x32CD08u;
    {
        const bool branch_taken_0x32cd08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32cd08) {
            ctx->pc = 0x32CD0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32CD08u;
            // 0x32cd0c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32CD28u;
            goto label_32cd28;
        }
    }
    ctx->pc = 0x32CD10u;
    // 0x32cd10: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x32cd10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32cd14: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x32cd14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32cd18: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x32cd18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32cd1c: 0xc0cb27e  jal         func_32C9F8
    ctx->pc = 0x32CD1Cu;
    SET_GPR_U32(ctx, 31, 0x32CD24u);
    ctx->pc = 0x32CD20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32CD1Cu;
    // 0x32cd20: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32C9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32C9F8u, 0x32CD1Cu, 0x32CD24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32CD24u;
label_32cd24:
    // 0x32cd24: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x32cd24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_32cd28:
    // 0x32cd28: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x32cd28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x32cd2c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x32cd2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x32cd30: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x32cd30u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x32cd34: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x32cd34u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32cd38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32cd38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32cd3c: 0x3e00008  jr          $ra
    ctx->pc = 0x32CD3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32CD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32CD3Cu;
        // 0x32cd40: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32CD3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32CD44u;
    // 0x32cd44: 0x0  nop
    ctx->pc = 0x32cd44u;
    // NOP
}
