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

// Function: sub_0033BFE8
// Address: 0x33bfe8 - 0x33c130
void sub_0033BFE8_0x33bfe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0033BFE8_0x33bfe8");
#endif

    switch (ctx->pc) {
        case 0x33bfe8u: goto label_33bfe8;
        case 0x33bfecu: goto label_33bfec;
        case 0x33bff0u: goto label_33bff0;
        case 0x33bff4u: goto label_33bff4;
        case 0x33bff8u: goto label_33bff8;
        case 0x33bffcu: goto label_33bffc;
        case 0x33c000u: goto label_33c000;
        case 0x33c004u: goto label_33c004;
        case 0x33c008u: goto label_33c008;
        case 0x33c00cu: goto label_33c00c;
        case 0x33c010u: goto label_33c010;
        case 0x33c014u: goto label_33c014;
        case 0x33c018u: goto label_33c018;
        case 0x33c01cu: goto label_33c01c;
        case 0x33c020u: goto label_33c020;
        case 0x33c024u: goto label_33c024;
        case 0x33c028u: goto label_33c028;
        case 0x33c02cu: goto label_33c02c;
        case 0x33c030u: goto label_33c030;
        case 0x33c034u: goto label_33c034;
        case 0x33c038u: goto label_33c038;
        case 0x33c03cu: goto label_33c03c;
        case 0x33c040u: goto label_33c040;
        case 0x33c044u: goto label_33c044;
        case 0x33c048u: goto label_33c048;
        case 0x33c04cu: goto label_33c04c;
        case 0x33c050u: goto label_33c050;
        case 0x33c054u: goto label_33c054;
        case 0x33c058u: goto label_33c058;
        case 0x33c05cu: goto label_33c05c;
        case 0x33c060u: goto label_33c060;
        case 0x33c064u: goto label_33c064;
        case 0x33c068u: goto label_33c068;
        case 0x33c06cu: goto label_33c06c;
        case 0x33c070u: goto label_33c070;
        case 0x33c074u: goto label_33c074;
        case 0x33c078u: goto label_33c078;
        case 0x33c07cu: goto label_33c07c;
        case 0x33c080u: goto label_33c080;
        case 0x33c084u: goto label_33c084;
        case 0x33c088u: goto label_33c088;
        case 0x33c08cu: goto label_33c08c;
        case 0x33c090u: goto label_33c090;
        case 0x33c094u: goto label_33c094;
        case 0x33c098u: goto label_33c098;
        case 0x33c09cu: goto label_33c09c;
        case 0x33c0a0u: goto label_33c0a0;
        case 0x33c0a4u: goto label_33c0a4;
        case 0x33c0a8u: goto label_33c0a8;
        case 0x33c0acu: goto label_33c0ac;
        case 0x33c0b0u: goto label_33c0b0;
        case 0x33c0b4u: goto label_33c0b4;
        case 0x33c0b8u: goto label_33c0b8;
        case 0x33c0bcu: goto label_33c0bc;
        case 0x33c0c0u: goto label_33c0c0;
        case 0x33c0c4u: goto label_33c0c4;
        case 0x33c0c8u: goto label_33c0c8;
        case 0x33c0ccu: goto label_33c0cc;
        case 0x33c0d0u: goto label_33c0d0;
        case 0x33c0d4u: goto label_33c0d4;
        case 0x33c0d8u: goto label_33c0d8;
        case 0x33c0dcu: goto label_33c0dc;
        case 0x33c0e0u: goto label_33c0e0;
        case 0x33c0e4u: goto label_33c0e4;
        case 0x33c0e8u: goto label_33c0e8;
        case 0x33c0ecu: goto label_33c0ec;
        case 0x33c0f0u: goto label_33c0f0;
        case 0x33c0f4u: goto label_33c0f4;
        case 0x33c0f8u: goto label_33c0f8;
        case 0x33c0fcu: goto label_33c0fc;
        case 0x33c100u: goto label_33c100;
        case 0x33c104u: goto label_33c104;
        case 0x33c108u: goto label_33c108;
        case 0x33c10cu: goto label_33c10c;
        case 0x33c110u: goto label_33c110;
        case 0x33c114u: goto label_33c114;
        case 0x33c118u: goto label_33c118;
        case 0x33c11cu: goto label_33c11c;
        case 0x33c120u: goto label_33c120;
        case 0x33c124u: goto label_33c124;
        case 0x33c128u: goto label_33c128;
        case 0x33c12cu: goto label_33c12c;
        default: break;
    }

    ctx->pc = 0x33bfe8u;

label_33bfe8:
    // 0x33bfe8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x33bfe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_33bfec:
    // 0x33bfec: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x33bfecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_33bff0:
    // 0x33bff0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x33bff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_33bff4:
    // 0x33bff4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x33bff4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_33bff8:
    // 0x33bff8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x33bff8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_33bffc:
    // 0x33bffc: 0x24110007  addiu       $s1, $zero, 0x7
    ctx->pc = 0x33bffcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_33c000:
    // 0x33c000: 0x8e06001c  lw          $a2, 0x1C($s0)
    ctx->pc = 0x33c000u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_33c004:
    // 0x33c004: 0x8cc30008  lw          $v1, 0x8($a2)
    ctx->pc = 0x33c004u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_33c008:
    // 0x33c008: 0x1071001d  beq         $v1, $s1, . + 4 + (0x1D << 2)
label_33c00c:
    if (ctx->pc == 0x33C00Cu) {
        ctx->pc = 0x33C00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C008u;
        // 0x33c00c: 0x28620008  slti        $v0, $v1, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C010u;
        goto label_33c010;
    }
    ctx->pc = 0x33C008u;
    {
        const bool branch_taken_0x33c008 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        ctx->pc = 0x33C00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C008u;
        // 0x33c00c: 0x28620008  slti        $v0, $v1, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x33c008) {
            ctx->pc = 0x33C080u;
            goto label_33c080;
        }
    }
    ctx->pc = 0x33C010u;
label_33c010:
    // 0x33c010: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_33c014:
    if (ctx->pc == 0x33C014u) {
        ctx->pc = 0x33C014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C010u;
        // 0x33c014: 0x2402007a  addiu       $v0, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C018u;
        goto label_33c018;
    }
    ctx->pc = 0x33C010u;
    {
        const bool branch_taken_0x33c010 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33c010) {
            ctx->pc = 0x33C014u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33C010u;
            // 0x33c014: 0x2402007a  addiu       $v0, $zero, 0x7A (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33C028u;
            goto label_33c028;
        }
    }
    ctx->pc = 0x33C018u;
label_33c018:
    // 0x33c018: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_33c01c:
    if (ctx->pc == 0x33C01Cu) {
        ctx->pc = 0x33C01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C018u;
        // 0x33c01c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C020u;
        goto label_33c020;
    }
    ctx->pc = 0x33C018u;
    {
        const bool branch_taken_0x33c018 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x33C01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C018u;
        // 0x33c01c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33c018) {
            ctx->pc = 0x33C038u;
            goto label_33c038;
        }
    }
    ctx->pc = 0x33C020u;
label_33c020:
    // 0x33c020: 0x1000003e  b           . + 4 + (0x3E << 2)
label_33c024:
    if (ctx->pc == 0x33C024u) {
        ctx->pc = 0x33C024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C020u;
        // 0x33c024: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C028u;
        goto label_33c028;
    }
    ctx->pc = 0x33C020u;
    {
        const bool branch_taken_0x33c020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33C024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C020u;
        // 0x33c024: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33c020) {
            ctx->pc = 0x33C11Cu;
            goto label_33c11c;
        }
    }
    ctx->pc = 0x33C028u;
label_33c028:
    // 0x33c028: 0x50620031  beql        $v1, $v0, . + 4 + (0x31 << 2)
label_33c02c:
    if (ctx->pc == 0x33C02Cu) {
        ctx->pc = 0x33C02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C028u;
        // 0x33c02c: 0x8e020f3c  lw          $v0, 0xF3C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3900)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C030u;
        goto label_33c030;
    }
    ctx->pc = 0x33C028u;
    {
        const bool branch_taken_0x33c028 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x33c028) {
            ctx->pc = 0x33C02Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33C028u;
            // 0x33c02c: 0x8e020f3c  lw          $v0, 0xF3C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3900)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33C0F0u;
            goto label_33c0f0;
        }
    }
    ctx->pc = 0x33C030u;
label_33c030:
    // 0x33c030: 0x1000003a  b           . + 4 + (0x3A << 2)
label_33c034:
    if (ctx->pc == 0x33C034u) {
        ctx->pc = 0x33C034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C030u;
        // 0x33c034: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C038u;
        goto label_33c038;
    }
    ctx->pc = 0x33C030u;
    {
        const bool branch_taken_0x33c030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33C034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C030u;
        // 0x33c034: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33c030) {
            ctx->pc = 0x33C11Cu;
            goto label_33c11c;
        }
    }
    ctx->pc = 0x33C038u;
label_33c038:
    // 0x33c038: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x33c038u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_33c03c:
    // 0x33c03c: 0x8c4634f0  lw          $a2, 0x34F0($v0)
    ctx->pc = 0x33c03cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 13552)));
label_33c040:
    // 0x33c040: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x33c040u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_33c044:
    // 0x33c044: 0x96040740  lhu         $a0, 0x740($s0)
    ctx->pc = 0x33c044u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 1856)));
label_33c048:
    // 0x33c048: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x33c048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_33c04c:
    // 0x33c04c: 0x96050742  lhu         $a1, 0x742($s0)
    ctx->pc = 0x33c04cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 1858)));
label_33c050:
    // 0x33c050: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x33c050u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33c054:
    // 0x33c054: 0xae030f3c  sw          $v1, 0xF3C($s0)
    ctx->pc = 0x33c054u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3900), GPR_U32(ctx, 3));
label_33c058:
    // 0x33c058: 0xae030748  sw          $v1, 0x748($s0)
    ctx->pc = 0x33c058u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1864), GPR_U32(ctx, 3));
label_33c05c:
    // 0x33c05c: 0xc209e10  jal         func_827840
label_33c060:
    if (ctx->pc == 0x33C060u) {
        ctx->pc = 0x33C060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C05Cu;
        // 0x33c060: 0xae020744  sw          $v0, 0x744($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 1860), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C064u;
        goto label_33c064;
    }
    ctx->pc = 0x33C05Cu;
    SET_GPR_U32(ctx, 31, 0x33C064u);
    ctx->pc = 0x33C060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33C05Cu;
    // 0x33c060: 0xae020744  sw          $v0, 0x744($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 1860), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x827840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x827840u, 0x33C05Cu, 0x33C064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33C064u;
label_33c064:
    // 0x33c064: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x33c064u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_33c068:
    // 0x33c068: 0xc0ce8fc  jal         func_33A3F0
label_33c06c:
    if (ctx->pc == 0x33C06Cu) {
        ctx->pc = 0x33C06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C068u;
        // 0x33c06c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C070u;
        goto label_33c070;
    }
    ctx->pc = 0x33C068u;
    SET_GPR_U32(ctx, 31, 0x33C070u);
    ctx->pc = 0x33C06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33C068u;
    // 0x33c06c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A3F0u, 0x33C068u, 0x33C070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33C070u;
label_33c070:
    // 0x33c070: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x33c070u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_33c074:
    // 0x33c074: 0xac510008  sw          $s1, 0x8($v0)
    ctx->pc = 0x33c074u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 17));
label_33c078:
    // 0x33c078: 0x10000027  b           . + 4 + (0x27 << 2)
label_33c07c:
    if (ctx->pc == 0x33C07Cu) {
        ctx->pc = 0x33C07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C078u;
        // 0x33c07c: 0xac40000c  sw          $zero, 0xC($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C080u;
        goto label_33c080;
    }
    ctx->pc = 0x33C078u;
    {
        const bool branch_taken_0x33c078 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33C07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C078u;
        // 0x33c07c: 0xac40000c  sw          $zero, 0xC($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33c078) {
            ctx->pc = 0x33C118u;
            goto label_33c118;
        }
    }
    ctx->pc = 0x33C080u;
label_33c080:
    // 0x33c080: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x33c080u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_33c084:
    // 0x33c084: 0x2403007a  addiu       $v1, $zero, 0x7A
    ctx->pc = 0x33c084u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
label_33c088:
    // 0x33c088: 0x8c4534f0  lw          $a1, 0x34F0($v0)
    ctx->pc = 0x33c088u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 13552)));
label_33c08c:
    // 0x33c08c: 0x26110750  addiu       $s1, $s0, 0x750
    ctx->pc = 0x33c08cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 1872));
label_33c090:
    // 0x33c090: 0xacc30008  sw          $v1, 0x8($a2)
    ctx->pc = 0x33c090u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 3));
label_33c094:
    // 0x33c094: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x33c094u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_33c098:
    // 0x33c098: 0xc1eb932  jal         func_7AE4C8
label_33c09c:
    if (ctx->pc == 0x33C09Cu) {
        ctx->pc = 0x33C09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C098u;
        // 0x33c09c: 0xacc0000c  sw          $zero, 0xC($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C0A0u;
        goto label_33c0a0;
    }
    ctx->pc = 0x33C098u;
    SET_GPR_U32(ctx, 31, 0x33C0A0u);
    ctx->pc = 0x33C09Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33C098u;
    // 0x33c09c: 0xacc0000c  sw          $zero, 0xC($a2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x33C098u, 0x33C0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33C0A0u;
label_33c0a0:
    // 0x33c0a0: 0x50400013  beql        $v0, $zero, . + 4 + (0x13 << 2)
label_33c0a4:
    if (ctx->pc == 0x33C0A4u) {
        ctx->pc = 0x33C0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C0A0u;
        // 0x33c0a4: 0x8e020f3c  lw          $v0, 0xF3C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3900)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C0A8u;
        goto label_33c0a8;
    }
    ctx->pc = 0x33C0A0u;
    {
        const bool branch_taken_0x33c0a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33c0a0) {
            ctx->pc = 0x33C0A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33C0A0u;
            // 0x33c0a4: 0x8e020f3c  lw          $v0, 0xF3C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3900)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33C0F0u;
            goto label_33c0f0;
        }
    }
    ctx->pc = 0x33C0A8u;
label_33c0a8:
    // 0x33c0a8: 0x52200011  beql        $s1, $zero, . + 4 + (0x11 << 2)
label_33c0ac:
    if (ctx->pc == 0x33C0ACu) {
        ctx->pc = 0x33C0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C0A8u;
        // 0x33c0ac: 0x8e020f3c  lw          $v0, 0xF3C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3900)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C0B0u;
        goto label_33c0b0;
    }
    ctx->pc = 0x33C0A8u;
    {
        const bool branch_taken_0x33c0a8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x33c0a8) {
            ctx->pc = 0x33C0ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33C0A8u;
            // 0x33c0ac: 0x8e020f3c  lw          $v0, 0xF3C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3900)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33C0F0u;
            goto label_33c0f0;
        }
    }
    ctx->pc = 0x33C0B0u;
label_33c0b0:
    // 0x33c0b0: 0x82020750  lb          $v0, 0x750($s0)
    ctx->pc = 0x33c0b0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 1872)));
label_33c0b4:
    // 0x33c0b4: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_33c0b8:
    if (ctx->pc == 0x33C0B8u) {
        ctx->pc = 0x33C0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C0B4u;
        // 0x33c0b8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C0BCu;
        goto label_33c0bc;
    }
    ctx->pc = 0x33C0B4u;
    {
        const bool branch_taken_0x33c0b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33C0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C0B4u;
        // 0x33c0b8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33c0b4) {
            ctx->pc = 0x33C0ECu;
            goto label_33c0ec;
        }
    }
    ctx->pc = 0x33C0BCu;
label_33c0bc:
    // 0x33c0bc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x33c0bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_33c0c0:
    // 0x33c0c0: 0x96040740  lhu         $a0, 0x740($s0)
    ctx->pc = 0x33c0c0u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 1856)));
label_33c0c4:
    // 0x33c0c4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x33c0c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_33c0c8:
    // 0x33c0c8: 0x96050742  lhu         $a1, 0x742($s0)
    ctx->pc = 0x33c0c8u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 1858)));
label_33c0cc:
    // 0x33c0cc: 0xae020f3c  sw          $v0, 0xF3C($s0)
    ctx->pc = 0x33c0ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3900), GPR_U32(ctx, 2));
label_33c0d0:
    // 0x33c0d0: 0xc209e10  jal         func_827840
label_33c0d4:
    if (ctx->pc == 0x33C0D4u) {
        ctx->pc = 0x33C0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C0D0u;
        // 0x33c0d4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C0D8u;
        goto label_33c0d8;
    }
    ctx->pc = 0x33C0D0u;
    SET_GPR_U32(ctx, 31, 0x33C0D8u);
    ctx->pc = 0x33C0D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33C0D0u;
    // 0x33c0d4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x827840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x827840u, 0x33C0D0u, 0x33C0D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33C0D8u;
label_33c0d8:
    // 0x33c0d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33c0d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33c0dc:
    // 0x33c0dc: 0xc0ce8fc  jal         func_33A3F0
label_33c0e0:
    if (ctx->pc == 0x33C0E0u) {
        ctx->pc = 0x33C0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C0DCu;
        // 0x33c0e0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C0E4u;
        goto label_33c0e4;
    }
    ctx->pc = 0x33C0DCu;
    SET_GPR_U32(ctx, 31, 0x33C0E4u);
    ctx->pc = 0x33C0E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33C0DCu;
    // 0x33c0e0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A3F0u, 0x33C0DCu, 0x33C0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33C0E4u;
label_33c0e4:
    // 0x33c0e4: 0x1000000d  b           . + 4 + (0xD << 2)
label_33c0e8:
    if (ctx->pc == 0x33C0E8u) {
        ctx->pc = 0x33C0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C0E4u;
        // 0x33c0e8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C0ECu;
        goto label_33c0ec;
    }
    ctx->pc = 0x33C0E4u;
    {
        const bool branch_taken_0x33c0e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33C0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C0E4u;
        // 0x33c0e8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33c0e4) {
            ctx->pc = 0x33C11Cu;
            goto label_33c11c;
        }
    }
    ctx->pc = 0x33C0ECu;
label_33c0ec:
    // 0x33c0ec: 0x8e020f3c  lw          $v0, 0xF3C($s0)
    ctx->pc = 0x33c0ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3900)));
label_33c0f0:
    // 0x33c0f0: 0x2605072c  addiu       $a1, $s0, 0x72C
    ctx->pc = 0x33c0f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1836));
label_33c0f4:
    // 0x33c0f4: 0x8e06072c  lw          $a2, 0x72C($s0)
    ctx->pc = 0x33c0f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1836)));
label_33c0f8:
    // 0x33c0f8: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x33c0f8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_33c0fc:
    // 0x33c0fc: 0xae020748  sw          $v0, 0x748($s0)
    ctx->pc = 0x33c0fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1864), GPR_U32(ctx, 2));
label_33c100:
    // 0x33c100: 0xae030744  sw          $v1, 0x744($s0)
    ctx->pc = 0x33c100u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1860), GPR_U32(ctx, 3));
label_33c104:
    // 0x33c104: 0x8cc2004c  lw          $v0, 0x4C($a2)
    ctx->pc = 0x33c104u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_33c108:
    // 0x33c108: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x33c108u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_33c10c:
    // 0x33c10c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x33c10cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_33c110:
    // 0x33c110: 0x60f809  jalr        $v1
label_33c114:
    if (ctx->pc == 0x33C114u) {
        ctx->pc = 0x33C114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C110u;
        // 0x33c114: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C118u;
        goto label_33c118;
    }
    ctx->pc = 0x33C110u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33C118u);
        ctx->pc = 0x33C114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C110u;
        // 0x33c114: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33C110u, 0x33C118u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33C118u;
label_33c118:
    // 0x33c118: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x33c118u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33c11c:
    // 0x33c11c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x33c11cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_33c120:
    // 0x33c120: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x33c120u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_33c124:
    // 0x33c124: 0x3e00008  jr          $ra
label_33c128:
    if (ctx->pc == 0x33C128u) {
        ctx->pc = 0x33C128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C124u;
        // 0x33c128: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33C12Cu;
        goto label_33c12c;
    }
    ctx->pc = 0x33C124u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33C128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33C124u;
        // 0x33c128: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33C124u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33C12Cu;
label_33c12c:
    // 0x33c12c: 0x0  nop
    ctx->pc = 0x33c12cu;
    // NOP
}
