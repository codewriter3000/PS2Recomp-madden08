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

// Function: sub_0055BF98
// Address: 0x55bf98 - 0x55c0c0
void sub_0055BF98_0x55bf98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0055BF98_0x55bf98");
#endif

    switch (ctx->pc) {
        case 0x55bf98u: goto label_55bf98;
        case 0x55bf9cu: goto label_55bf9c;
        case 0x55bfa0u: goto label_55bfa0;
        case 0x55bfa4u: goto label_55bfa4;
        case 0x55bfa8u: goto label_55bfa8;
        case 0x55bfacu: goto label_55bfac;
        case 0x55bfb0u: goto label_55bfb0;
        case 0x55bfb4u: goto label_55bfb4;
        case 0x55bfb8u: goto label_55bfb8;
        case 0x55bfbcu: goto label_55bfbc;
        case 0x55bfc0u: goto label_55bfc0;
        case 0x55bfc4u: goto label_55bfc4;
        case 0x55bfc8u: goto label_55bfc8;
        case 0x55bfccu: goto label_55bfcc;
        case 0x55bfd0u: goto label_55bfd0;
        case 0x55bfd4u: goto label_55bfd4;
        case 0x55bfd8u: goto label_55bfd8;
        case 0x55bfdcu: goto label_55bfdc;
        case 0x55bfe0u: goto label_55bfe0;
        case 0x55bfe4u: goto label_55bfe4;
        case 0x55bfe8u: goto label_55bfe8;
        case 0x55bfecu: goto label_55bfec;
        case 0x55bff0u: goto label_55bff0;
        case 0x55bff4u: goto label_55bff4;
        case 0x55bff8u: goto label_55bff8;
        case 0x55bffcu: goto label_55bffc;
        case 0x55c000u: goto label_55c000;
        case 0x55c004u: goto label_55c004;
        case 0x55c008u: goto label_55c008;
        case 0x55c00cu: goto label_55c00c;
        case 0x55c010u: goto label_55c010;
        case 0x55c014u: goto label_55c014;
        case 0x55c018u: goto label_55c018;
        case 0x55c01cu: goto label_55c01c;
        case 0x55c020u: goto label_55c020;
        case 0x55c024u: goto label_55c024;
        case 0x55c028u: goto label_55c028;
        case 0x55c02cu: goto label_55c02c;
        case 0x55c030u: goto label_55c030;
        case 0x55c034u: goto label_55c034;
        case 0x55c038u: goto label_55c038;
        case 0x55c03cu: goto label_55c03c;
        case 0x55c040u: goto label_55c040;
        case 0x55c044u: goto label_55c044;
        case 0x55c048u: goto label_55c048;
        case 0x55c04cu: goto label_55c04c;
        case 0x55c050u: goto label_55c050;
        case 0x55c054u: goto label_55c054;
        case 0x55c058u: goto label_55c058;
        case 0x55c05cu: goto label_55c05c;
        case 0x55c060u: goto label_55c060;
        case 0x55c064u: goto label_55c064;
        case 0x55c068u: goto label_55c068;
        case 0x55c06cu: goto label_55c06c;
        case 0x55c070u: goto label_55c070;
        case 0x55c074u: goto label_55c074;
        case 0x55c078u: goto label_55c078;
        case 0x55c07cu: goto label_55c07c;
        case 0x55c080u: goto label_55c080;
        case 0x55c084u: goto label_55c084;
        case 0x55c088u: goto label_55c088;
        case 0x55c08cu: goto label_55c08c;
        case 0x55c090u: goto label_55c090;
        case 0x55c094u: goto label_55c094;
        case 0x55c098u: goto label_55c098;
        case 0x55c09cu: goto label_55c09c;
        case 0x55c0a0u: goto label_55c0a0;
        case 0x55c0a4u: goto label_55c0a4;
        case 0x55c0a8u: goto label_55c0a8;
        case 0x55c0acu: goto label_55c0ac;
        case 0x55c0b0u: goto label_55c0b0;
        case 0x55c0b4u: goto label_55c0b4;
        case 0x55c0b8u: goto label_55c0b8;
        case 0x55c0bcu: goto label_55c0bc;
        default: break;
    }

    ctx->pc = 0x55bf98u;

label_55bf98:
    // 0x55bf98: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x55bf98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_55bf9c:
    // 0x55bf9c: 0x3c086770  lui         $t0, 0x6770
    ctx->pc = 0x55bf9cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)26480 << 16));
label_55bfa0:
    // 0x55bfa0: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x55bfa0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
label_55bfa4:
    // 0x55bfa4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x55bfa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_55bfa8:
    // 0x55bfa8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x55bfa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_55bfac:
    // 0x55bfac: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x55bfacu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
label_55bfb0:
    // 0x55bfb0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x55bfb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_55bfb4:
    // 0x55bfb4: 0x27858fe8  addiu       $a1, $gp, -0x7018
    ctx->pc = 0x55bfb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938600));
label_55bfb8:
    // 0x55bfb8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x55bfb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_55bfbc:
    // 0x55bfbc: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x55bfbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_55bfc0:
    // 0x55bfc0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55bfc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_55bfc4:
    // 0x55bfc4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x55bfc4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_55bfc8:
    // 0x55bfc8: 0x35086c79  ori         $t0, $t0, 0x6C79
    ctx->pc = 0x55bfc8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)27769);
label_55bfcc:
    // 0x55bfcc: 0xc20683e  jal         func_81A0F8
label_55bfd0:
    if (ctx->pc == 0x55BFD0u) {
        ctx->pc = 0x55BFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55BFCCu;
        // 0x55bfd0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55BFD4u;
        goto label_55bfd4;
    }
    ctx->pc = 0x55BFCCu;
    SET_GPR_U32(ctx, 31, 0x55BFD4u);
    ctx->pc = 0x55BFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55BFCCu;
    // 0x55bfd0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F8u, 0x55BFCCu, 0x55BFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BFD4u;
label_55bfd4:
    // 0x55bfd4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x55bfd4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_55bfd8:
    // 0x55bfd8: 0xc20683c  jal         func_81A0F0
label_55bfdc:
    if (ctx->pc == 0x55BFDCu) {
        ctx->pc = 0x55BFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55BFD8u;
        // 0x55bfdc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55BFE0u;
        goto label_55bfe0;
    }
    ctx->pc = 0x55BFD8u;
    SET_GPR_U32(ctx, 31, 0x55BFE0u);
    ctx->pc = 0x55BFDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55BFD8u;
    // 0x55bfdc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F0u, 0x55BFD8u, 0x55BFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55BFE0u;
label_55bfe0:
    // 0x55bfe0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x55bfe0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_55bfe4:
    // 0x55bfe4: 0xaf808fec  sw          $zero, -0x7014($gp)
    ctx->pc = 0x55bfe4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938604), GPR_U32(ctx, 0));
label_55bfe8:
    // 0x55bfe8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x55bfe8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_55bfec:
    // 0x55bfec: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x55bfecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294959200)));
label_55bff0:
    // 0x55bff0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_55bff4:
    if (ctx->pc == 0x55BFF4u) {
        ctx->pc = 0x55BFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55BFF0u;
        // 0x55bff4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55BFF8u;
        goto label_55bff8;
    }
    ctx->pc = 0x55BFF0u;
    {
        const bool branch_taken_0x55bff0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55BFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55BFF0u;
        // 0x55bff4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55bff0) {
            ctx->pc = 0x55C008u;
            goto label_55c008;
        }
    }
    ctx->pc = 0x55BFF8u;
label_55bff8:
    // 0x55bff8: 0xc1037c6  jal         func_40DF18
label_55bffc:
    if (ctx->pc == 0x55BFFCu) {
        ctx->pc = 0x55C000u;
        goto label_55c000;
    }
    ctx->pc = 0x55BFF8u;
    SET_GPR_U32(ctx, 31, 0x55C000u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x55BFF8u, 0x55C000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C000u;
label_55c000:
    // 0x55c000: 0x10000002  b           . + 4 + (0x2 << 2)
label_55c004:
    if (ctx->pc == 0x55C004u) {
        ctx->pc = 0x55C004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C000u;
        // 0x55c004: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x55C008u;
        goto label_55c008;
    }
    ctx->pc = 0x55C000u;
    {
        const bool branch_taken_0x55c000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55C004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C000u;
        // 0x55c004: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x55c000) {
            ctx->pc = 0x55C00Cu;
            goto label_55c00c;
        }
    }
    ctx->pc = 0x55C008u;
label_55c008:
    // 0x55c008: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x55c008u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_55c00c:
    // 0x55c00c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_55c010:
    if (ctx->pc == 0x55C010u) {
        ctx->pc = 0x55C010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C00Cu;
        // 0x55c010: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55C014u;
        goto label_55c014;
    }
    ctx->pc = 0x55C00Cu;
    {
        const bool branch_taken_0x55c00c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55C010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C00Cu;
        // 0x55c010: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55c00c) {
            ctx->pc = 0x55C028u;
            goto label_55c028;
        }
    }
    ctx->pc = 0x55C014u;
label_55c014:
    // 0x55c014: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x55c014u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
label_55c018:
    // 0x55c018: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x55c018u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32045)));
label_55c01c:
    // 0x55c01c: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
label_55c020:
    if (ctx->pc == 0x55C020u) {
        ctx->pc = 0x55C020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C01Cu;
        // 0x55c020: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55C024u;
        goto label_55c024;
    }
    ctx->pc = 0x55C01Cu;
    {
        const bool branch_taken_0x55c01c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x55c01c) {
            ctx->pc = 0x55C020u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x55C01Cu;
            // 0x55c020: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x55C024u;
            goto label_55c024;
        }
    }
    ctx->pc = 0x55C024u;
label_55c024:
    // 0x55c024: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x55c024u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
label_55c028:
    // 0x55c028: 0xa3928ff0  sb          $s2, -0x7010($gp)
    ctx->pc = 0x55c028u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938608), (uint8_t)GPR_U32(ctx, 18));
label_55c02c:
    // 0x55c02c: 0xa3808ff1  sb          $zero, -0x700F($gp)
    ctx->pc = 0x55c02cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938609), (uint8_t)GPR_U32(ctx, 0));
label_55c030:
    // 0x55c030: 0x8c427000  lw          $v0, 0x7000($v0)
    ctx->pc = 0x55c030u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28672)));
label_55c034:
    // 0x55c034: 0xa2000008  sb          $zero, 0x8($s0)
    ctx->pc = 0x55c034u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 0));
label_55c038:
    // 0x55c038: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_55c03c:
    if (ctx->pc == 0x55C03Cu) {
        ctx->pc = 0x55C03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C038u;
        // 0x55c03c: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55C040u;
        goto label_55c040;
    }
    ctx->pc = 0x55C038u;
    {
        const bool branch_taken_0x55c038 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55C03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C038u;
        // 0x55c03c: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55c038) {
            ctx->pc = 0x55C048u;
            goto label_55c048;
        }
    }
    ctx->pc = 0x55C040u;
label_55c040:
    // 0x55c040: 0x40f809  jalr        $v0
label_55c044:
    if (ctx->pc == 0x55C044u) {
        ctx->pc = 0x55C044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C040u;
        // 0x55c044: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x55C048u;
        goto label_55c048;
    }
    ctx->pc = 0x55C040u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x55C048u);
        ctx->pc = 0x55C044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C040u;
        // 0x55c044: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55C040u, 0x55C048u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x55C048u;
label_55c048:
    // 0x55c048: 0xc206862  jal         func_81A188
label_55c04c:
    if (ctx->pc == 0x55C04Cu) {
        ctx->pc = 0x55C04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C048u;
        // 0x55c04c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55C050u;
        goto label_55c050;
    }
    ctx->pc = 0x55C048u;
    SET_GPR_U32(ctx, 31, 0x55C050u);
    ctx->pc = 0x55C04Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55C048u;
    // 0x55c04c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A188u, 0x55C048u, 0x55C050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C050u;
label_55c050:
    // 0x55c050: 0xc158daa  jal         func_5636A8
label_55c054:
    if (ctx->pc == 0x55C054u) {
        ctx->pc = 0x55C058u;
        goto label_55c058;
    }
    ctx->pc = 0x55C050u;
    SET_GPR_U32(ctx, 31, 0x55C058u);
    ctx->pc = 0x5636A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5636A8u, 0x55C050u, 0x55C058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C058u;
label_55c058:
    // 0x55c058: 0xc1597ac  jal         func_565EB0
label_55c05c:
    if (ctx->pc == 0x55C05Cu) {
        ctx->pc = 0x55C060u;
        goto label_55c060;
    }
    ctx->pc = 0x55C058u;
    SET_GPR_U32(ctx, 31, 0x55C060u);
    ctx->pc = 0x565EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x565EB0u, 0x55C058u, 0x55C060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C060u;
label_55c060:
    // 0x55c060: 0xc15c0a0  jal         func_570280
label_55c064:
    if (ctx->pc == 0x55C064u) {
        ctx->pc = 0x55C068u;
        goto label_55c068;
    }
    ctx->pc = 0x55C060u;
    SET_GPR_U32(ctx, 31, 0x55C068u);
    ctx->pc = 0x570280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x570280u, 0x55C060u, 0x55C068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C068u;
label_55c068:
    // 0x55c068: 0xc156308  jal         func_558C20
label_55c06c:
    if (ctx->pc == 0x55C06Cu) {
        ctx->pc = 0x55C070u;
        goto label_55c070;
    }
    ctx->pc = 0x55C068u;
    SET_GPR_U32(ctx, 31, 0x55C070u);
    ctx->pc = 0x558C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x558C20u, 0x55C068u, 0x55C070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C070u;
label_55c070:
    // 0x55c070: 0xc158300  jal         func_560C00
label_55c074:
    if (ctx->pc == 0x55C074u) {
        ctx->pc = 0x55C078u;
        goto label_55c078;
    }
    ctx->pc = 0x55C070u;
    SET_GPR_U32(ctx, 31, 0x55C078u);
    ctx->pc = 0x560C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x560C00u, 0x55C070u, 0x55C078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C078u;
label_55c078:
    // 0x55c078: 0xc1576c6  jal         func_55DB18
label_55c07c:
    if (ctx->pc == 0x55C07Cu) {
        ctx->pc = 0x55C080u;
        goto label_55c080;
    }
    ctx->pc = 0x55C078u;
    SET_GPR_U32(ctx, 31, 0x55C080u);
    ctx->pc = 0x55DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55DB18u, 0x55C078u, 0x55C080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C080u;
label_55c080:
    // 0x55c080: 0xc15ca40  jal         func_572900
label_55c084:
    if (ctx->pc == 0x55C084u) {
        ctx->pc = 0x55C088u;
        goto label_55c088;
    }
    ctx->pc = 0x55C080u;
    SET_GPR_U32(ctx, 31, 0x55C088u);
    ctx->pc = 0x572900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x572900u, 0x55C080u, 0x55C088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C088u;
label_55c088:
    // 0x55c088: 0xc156b3a  jal         func_55ACE8
label_55c08c:
    if (ctx->pc == 0x55C08Cu) {
        ctx->pc = 0x55C090u;
        goto label_55c090;
    }
    ctx->pc = 0x55C088u;
    SET_GPR_U32(ctx, 31, 0x55C090u);
    ctx->pc = 0x55ACE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55ACE8u, 0x55C088u, 0x55C090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C090u;
label_55c090:
    // 0x55c090: 0xc1570c2  jal         func_55C308
label_55c094:
    if (ctx->pc == 0x55C094u) {
        ctx->pc = 0x55C098u;
        goto label_55c098;
    }
    ctx->pc = 0x55C090u;
    SET_GPR_U32(ctx, 31, 0x55C098u);
    ctx->pc = 0x55C308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C308u, 0x55C090u, 0x55C098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C098u;
label_55c098:
    // 0x55c098: 0xc126d9c  jal         func_49B670
label_55c09c:
    if (ctx->pc == 0x55C09Cu) {
        ctx->pc = 0x55C0A0u;
        goto label_55c0a0;
    }
    ctx->pc = 0x55C098u;
    SET_GPR_U32(ctx, 31, 0x55C0A0u);
    ctx->pc = 0x49B670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49B670u, 0x55C098u, 0x55C0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55C0A0u;
label_55c0a0:
    // 0x55c0a0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x55c0a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_55c0a4:
    // 0x55c0a4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x55c0a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_55c0a8:
    // 0x55c0a8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x55c0a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_55c0ac:
    // 0x55c0ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55c0acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_55c0b0:
    // 0x55c0b0: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x55c0b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_55c0b4:
    // 0x55c0b4: 0x3e00008  jr          $ra
label_55c0b8:
    if (ctx->pc == 0x55C0B8u) {
        ctx->pc = 0x55C0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C0B4u;
        // 0x55c0b8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x55C0BCu;
        goto label_55c0bc;
    }
    ctx->pc = 0x55C0B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55C0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55C0B4u;
        // 0x55c0b8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55C0B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55C0BCu;
label_55c0bc:
    // 0x55c0bc: 0x0  nop
    ctx->pc = 0x55c0bcu;
    // NOP
}
