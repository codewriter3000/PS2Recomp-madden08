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

// Function: FUN_0034bfb0
// Address: 0x34bfb0 - 0x34c0b8
void FUN_0034bfb0_0x34bfb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0034bfb0_0x34bfb0");
#endif

    switch (ctx->pc) {
        case 0x34bfb0u: goto label_34bfb0;
        case 0x34bfb4u: goto label_34bfb4;
        case 0x34bfb8u: goto label_34bfb8;
        case 0x34bfbcu: goto label_34bfbc;
        case 0x34bfc0u: goto label_34bfc0;
        case 0x34bfc4u: goto label_34bfc4;
        case 0x34bfc8u: goto label_34bfc8;
        case 0x34bfccu: goto label_34bfcc;
        case 0x34bfd0u: goto label_34bfd0;
        case 0x34bfd4u: goto label_34bfd4;
        case 0x34bfd8u: goto label_34bfd8;
        case 0x34bfdcu: goto label_34bfdc;
        case 0x34bfe0u: goto label_34bfe0;
        case 0x34bfe4u: goto label_34bfe4;
        case 0x34bfe8u: goto label_34bfe8;
        case 0x34bfecu: goto label_34bfec;
        case 0x34bff0u: goto label_34bff0;
        case 0x34bff4u: goto label_34bff4;
        case 0x34bff8u: goto label_34bff8;
        case 0x34bffcu: goto label_34bffc;
        case 0x34c000u: goto label_34c000;
        case 0x34c004u: goto label_34c004;
        case 0x34c008u: goto label_34c008;
        case 0x34c00cu: goto label_34c00c;
        case 0x34c010u: goto label_34c010;
        case 0x34c014u: goto label_34c014;
        case 0x34c018u: goto label_34c018;
        case 0x34c01cu: goto label_34c01c;
        case 0x34c020u: goto label_34c020;
        case 0x34c024u: goto label_34c024;
        case 0x34c028u: goto label_34c028;
        case 0x34c02cu: goto label_34c02c;
        case 0x34c030u: goto label_34c030;
        case 0x34c034u: goto label_34c034;
        case 0x34c038u: goto label_34c038;
        case 0x34c03cu: goto label_34c03c;
        case 0x34c040u: goto label_34c040;
        case 0x34c044u: goto label_34c044;
        case 0x34c048u: goto label_34c048;
        case 0x34c04cu: goto label_34c04c;
        case 0x34c050u: goto label_34c050;
        case 0x34c054u: goto label_34c054;
        case 0x34c058u: goto label_34c058;
        case 0x34c05cu: goto label_34c05c;
        case 0x34c060u: goto label_34c060;
        case 0x34c064u: goto label_34c064;
        case 0x34c068u: goto label_34c068;
        case 0x34c06cu: goto label_34c06c;
        case 0x34c070u: goto label_34c070;
        case 0x34c074u: goto label_34c074;
        case 0x34c078u: goto label_34c078;
        case 0x34c07cu: goto label_34c07c;
        case 0x34c080u: goto label_34c080;
        case 0x34c084u: goto label_34c084;
        case 0x34c088u: goto label_34c088;
        case 0x34c08cu: goto label_34c08c;
        case 0x34c090u: goto label_34c090;
        case 0x34c094u: goto label_34c094;
        case 0x34c098u: goto label_34c098;
        case 0x34c09cu: goto label_34c09c;
        case 0x34c0a0u: goto label_34c0a0;
        case 0x34c0a4u: goto label_34c0a4;
        case 0x34c0a8u: goto label_34c0a8;
        case 0x34c0acu: goto label_34c0ac;
        case 0x34c0b0u: goto label_34c0b0;
        case 0x34c0b4u: goto label_34c0b4;
        default: break;
    }

    ctx->pc = 0x34bfb0u;

label_34bfb0:
    // 0x34bfb0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x34bfb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_34bfb4:
    // 0x34bfb4: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x34bfb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
label_34bfb8:
    // 0x34bfb8: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x34bfb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_34bfbc:
    // 0x34bfbc: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x34bfbcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_34bfc0:
    // 0x34bfc0: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x34bfc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_34bfc4:
    // 0x34bfc4: 0x26c40034  addiu       $a0, $s6, 0x34
    ctx->pc = 0x34bfc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 52));
label_34bfc8:
    // 0x34bfc8: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x34bfc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_34bfcc:
    // 0x34bfcc: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x34bfccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_34bfd0:
    // 0x34bfd0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x34bfd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_34bfd4:
    // 0x34bfd4: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x34bfd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_34bfd8:
    // 0x34bfd8: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x34bfd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
label_34bfdc:
    // 0x34bfdc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34bfdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34bfe0:
    // 0x34bfe0: 0x8c85000c  lw          $a1, 0xC($a0)
    ctx->pc = 0x34bfe0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_34bfe4:
    // 0x34bfe4: 0x10a00028  beqz        $a1, . + 4 + (0x28 << 2)
label_34bfe8:
    if (ctx->pc == 0x34BFE8u) {
        ctx->pc = 0x34BFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BFE4u;
        // 0x34bfe8: 0x80a82d  daddu       $s5, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34BFECu;
        goto label_34bfec;
    }
    ctx->pc = 0x34BFE4u;
    {
        const bool branch_taken_0x34bfe4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x34BFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BFE4u;
        // 0x34bfe8: 0x80a82d  daddu       $s5, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34bfe4) {
            ctx->pc = 0x34C088u;
            goto label_34c088;
        }
    }
    ctx->pc = 0x34BFECu;
label_34bfec:
    // 0x34bfec: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x34bfecu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_34bff0:
    // 0x34bff0: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x34bff0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
label_34bff4:
    // 0x34bff4: 0x0  nop
    ctx->pc = 0x34bff4u;
    // NOP
label_34bff8:
    // 0x34bff8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x34bff8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_34bffc:
    // 0x34bffc: 0xc116efa  jal         func_45BBE8
label_34c000:
    if (ctx->pc == 0x34C000u) {
        ctx->pc = 0x34C000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34BFFCu;
        // 0x34c000: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C004u;
        goto label_34c004;
    }
    ctx->pc = 0x34BFFCu;
    SET_GPR_U32(ctx, 31, 0x34C004u);
    ctx->pc = 0x34C000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34BFFCu;
    // 0x34c000: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x34BFFCu, 0x34C004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C004u;
label_34c004:
    // 0x34c004: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x34c004u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34c008:
    // 0x34c008: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x34c008u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_34c00c:
    // 0x34c00c: 0x54570006  bnel        $v0, $s7, . + 4 + (0x6 << 2)
label_34c010:
    if (ctx->pc == 0x34C010u) {
        ctx->pc = 0x34C010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C00Cu;
        // 0x34c010: 0x8e2206e4  lw          $v0, 0x6E4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1764)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C014u;
        goto label_34c014;
    }
    ctx->pc = 0x34C00Cu;
    {
        const bool branch_taken_0x34c00c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 23));
        if (branch_taken_0x34c00c) {
            ctx->pc = 0x34C010u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34C00Cu;
            // 0x34c010: 0x8e2206e4  lw          $v0, 0x6E4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1764)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34C028u;
            goto label_34c028;
        }
    }
    ctx->pc = 0x34C014u;
label_34c014:
    // 0x34c014: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x34c014u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_34c018:
    // 0x34c018: 0xc116f62  jal         func_45BD88
label_34c01c:
    if (ctx->pc == 0x34C01Cu) {
        ctx->pc = 0x34C01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C018u;
        // 0x34c01c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C020u;
        goto label_34c020;
    }
    ctx->pc = 0x34C018u;
    SET_GPR_U32(ctx, 31, 0x34C020u);
    ctx->pc = 0x34C01Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C018u;
    // 0x34c01c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BD88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BD88u, 0x34C018u, 0x34C020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C020u;
label_34c020:
    // 0x34c020: 0x10000017  b           . + 4 + (0x17 << 2)
label_34c024:
    if (ctx->pc == 0x34C024u) {
        ctx->pc = 0x34C024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C020u;
        // 0x34c024: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C028u;
        goto label_34c028;
    }
    ctx->pc = 0x34C020u;
    {
        const bool branch_taken_0x34c020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34C024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C020u;
        // 0x34c024: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34c020) {
            ctx->pc = 0x34C080u;
            goto label_34c080;
        }
    }
    ctx->pc = 0x34C028u;
label_34c028:
    // 0x34c028: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
label_34c02c:
    if (ctx->pc == 0x34C02Cu) {
        ctx->pc = 0x34C02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C028u;
        // 0x34c02c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C030u;
        goto label_34c030;
    }
    ctx->pc = 0x34C028u;
    {
        const bool branch_taken_0x34c028 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x34C02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C028u;
        // 0x34c02c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34c028) {
            ctx->pc = 0x34C080u;
            goto label_34c080;
        }
    }
    ctx->pc = 0x34C030u;
label_34c030:
    // 0x34c030: 0xae2006e4  sw          $zero, 0x6E4($s1)
    ctx->pc = 0x34c030u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1764), GPR_U32(ctx, 0));
label_34c034:
    // 0x34c034: 0x26d30008  addiu       $s3, $s6, 0x8
    ctx->pc = 0x34c034u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
label_34c038:
    // 0x34c038: 0x8e72000c  lw          $s2, 0xC($s3)
    ctx->pc = 0x34c038u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_34c03c:
    // 0x34c03c: 0x12400010  beqz        $s2, . + 4 + (0x10 << 2)
label_34c040:
    if (ctx->pc == 0x34C040u) {
        ctx->pc = 0x34C040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C03Cu;
        // 0x34c040: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C044u;
        goto label_34c044;
    }
    ctx->pc = 0x34C03Cu;
    {
        const bool branch_taken_0x34c03c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x34C040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C03Cu;
        // 0x34c040: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34c03c) {
            ctx->pc = 0x34C080u;
            goto label_34c080;
        }
    }
    ctx->pc = 0x34C044u;
label_34c044:
    // 0x34c044: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x34c044u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34c048:
    // 0x34c048: 0xc117016  jal         func_45C058
label_34c04c:
    if (ctx->pc == 0x34C04Cu) {
        ctx->pc = 0x34C04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C048u;
        // 0x34c04c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C050u;
        goto label_34c050;
    }
    ctx->pc = 0x34C048u;
    SET_GPR_U32(ctx, 31, 0x34C050u);
    ctx->pc = 0x34C04Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C048u;
    // 0x34c04c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x34C048u, 0x34C050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C050u;
label_34c050:
    // 0x34c050: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x34c050u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_34c054:
    // 0x34c054: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x34c054u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34c058:
    // 0x34c058: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x34c058u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34c05c:
    // 0x34c05c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x34c05cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_34c060:
    // 0x34c060: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x34c060u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_34c064:
    // 0x34c064: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x34c064u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_34c068:
    // 0x34c068: 0x60f809  jalr        $v1
label_34c06c:
    if (ctx->pc == 0x34C06Cu) {
        ctx->pc = 0x34C06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C068u;
        // 0x34c06c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C070u;
        goto label_34c070;
    }
    ctx->pc = 0x34C068u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x34C070u);
        ctx->pc = 0x34C06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C068u;
        // 0x34c06c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34C068u, 0x34C070u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34C070u;
label_34c070:
    // 0x34c070: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x34c070u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_34c074:
    // 0x34c074: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
label_34c078:
    if (ctx->pc == 0x34C078u) {
        ctx->pc = 0x34C078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C074u;
        // 0x34c078: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C07Cu;
        goto label_34c07c;
    }
    ctx->pc = 0x34C074u;
    {
        const bool branch_taken_0x34c074 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x34C078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C074u;
        // 0x34c078: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34c074) {
            ctx->pc = 0x34C048u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_34c048;
        }
    }
    ctx->pc = 0x34C07Cu;
label_34c07c:
    // 0x34c07c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x34c07cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_34c080:
    // 0x34c080: 0x54a0ffdd  bnel        $a1, $zero, . + 4 + (-0x23 << 2)
label_34c084:
    if (ctx->pc == 0x34C084u) {
        ctx->pc = 0x34C084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C080u;
        // 0x34c084: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C088u;
        goto label_34c088;
    }
    ctx->pc = 0x34C080u;
    {
        const bool branch_taken_0x34c080 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x34c080) {
            ctx->pc = 0x34C084u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34C080u;
            // 0x34c084: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34BFF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_34bff8;
        }
    }
    ctx->pc = 0x34C088u;
label_34c088:
    // 0x34c088: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x34c088u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_34c08c:
    // 0x34c08c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x34c08cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_34c090:
    // 0x34c090: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x34c090u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_34c094:
    // 0x34c094: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x34c094u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_34c098:
    // 0x34c098: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x34c098u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_34c09c:
    // 0x34c09c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x34c09cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_34c0a0:
    // 0x34c0a0: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x34c0a0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_34c0a4:
    // 0x34c0a4: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x34c0a4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_34c0a8:
    // 0x34c0a8: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x34c0a8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_34c0ac:
    // 0x34c0ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34c0acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34c0b0:
    // 0x34c0b0: 0x3e00008  jr          $ra
label_34c0b4:
    if (ctx->pc == 0x34C0B4u) {
        ctx->pc = 0x34C0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C0B0u;
        // 0x34c0b4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C0B8u;
        goto label_fallthrough_0x34c0b0;
    }
    ctx->pc = 0x34C0B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34C0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C0B0u;
        // 0x34c0b4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34C0B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x34c0b0:
    ctx->pc = 0x34C0B8u;
}
