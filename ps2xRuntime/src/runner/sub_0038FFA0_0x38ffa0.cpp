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

// Function: sub_0038FFA0
// Address: 0x38ffa0 - 0x390120
void sub_0038FFA0_0x38ffa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0038FFA0_0x38ffa0");
#endif

    switch (ctx->pc) {
        case 0x38ffa0u: goto label_38ffa0;
        case 0x38ffa4u: goto label_38ffa4;
        case 0x38ffa8u: goto label_38ffa8;
        case 0x38ffacu: goto label_38ffac;
        case 0x38ffb0u: goto label_38ffb0;
        case 0x38ffb4u: goto label_38ffb4;
        case 0x38ffb8u: goto label_38ffb8;
        case 0x38ffbcu: goto label_38ffbc;
        case 0x38ffc0u: goto label_38ffc0;
        case 0x38ffc4u: goto label_38ffc4;
        case 0x38ffc8u: goto label_38ffc8;
        case 0x38ffccu: goto label_38ffcc;
        case 0x38ffd0u: goto label_38ffd0;
        case 0x38ffd4u: goto label_38ffd4;
        case 0x38ffd8u: goto label_38ffd8;
        case 0x38ffdcu: goto label_38ffdc;
        case 0x38ffe0u: goto label_38ffe0;
        case 0x38ffe4u: goto label_38ffe4;
        case 0x38ffe8u: goto label_38ffe8;
        case 0x38ffecu: goto label_38ffec;
        case 0x38fff0u: goto label_38fff0;
        case 0x38fff4u: goto label_38fff4;
        case 0x38fff8u: goto label_38fff8;
        case 0x38fffcu: goto label_38fffc;
        case 0x390000u: goto label_390000;
        case 0x390004u: goto label_390004;
        case 0x390008u: goto label_390008;
        case 0x39000cu: goto label_39000c;
        case 0x390010u: goto label_390010;
        case 0x390014u: goto label_390014;
        case 0x390018u: goto label_390018;
        case 0x39001cu: goto label_39001c;
        case 0x390020u: goto label_390020;
        case 0x390024u: goto label_390024;
        case 0x390028u: goto label_390028;
        case 0x39002cu: goto label_39002c;
        case 0x390030u: goto label_390030;
        case 0x390034u: goto label_390034;
        case 0x390038u: goto label_390038;
        case 0x39003cu: goto label_39003c;
        case 0x390040u: goto label_390040;
        case 0x390044u: goto label_390044;
        case 0x390048u: goto label_390048;
        case 0x39004cu: goto label_39004c;
        case 0x390050u: goto label_390050;
        case 0x390054u: goto label_390054;
        case 0x390058u: goto label_390058;
        case 0x39005cu: goto label_39005c;
        case 0x390060u: goto label_390060;
        case 0x390064u: goto label_390064;
        case 0x390068u: goto label_390068;
        case 0x39006cu: goto label_39006c;
        case 0x390070u: goto label_390070;
        case 0x390074u: goto label_390074;
        case 0x390078u: goto label_390078;
        case 0x39007cu: goto label_39007c;
        case 0x390080u: goto label_390080;
        case 0x390084u: goto label_390084;
        case 0x390088u: goto label_390088;
        case 0x39008cu: goto label_39008c;
        case 0x390090u: goto label_390090;
        case 0x390094u: goto label_390094;
        case 0x390098u: goto label_390098;
        case 0x39009cu: goto label_39009c;
        case 0x3900a0u: goto label_3900a0;
        case 0x3900a4u: goto label_3900a4;
        case 0x3900a8u: goto label_3900a8;
        case 0x3900acu: goto label_3900ac;
        case 0x3900b0u: goto label_3900b0;
        case 0x3900b4u: goto label_3900b4;
        case 0x3900b8u: goto label_3900b8;
        case 0x3900bcu: goto label_3900bc;
        case 0x3900c0u: goto label_3900c0;
        case 0x3900c4u: goto label_3900c4;
        case 0x3900c8u: goto label_3900c8;
        case 0x3900ccu: goto label_3900cc;
        case 0x3900d0u: goto label_3900d0;
        case 0x3900d4u: goto label_3900d4;
        case 0x3900d8u: goto label_3900d8;
        case 0x3900dcu: goto label_3900dc;
        case 0x3900e0u: goto label_3900e0;
        case 0x3900e4u: goto label_3900e4;
        case 0x3900e8u: goto label_3900e8;
        case 0x3900ecu: goto label_3900ec;
        case 0x3900f0u: goto label_3900f0;
        case 0x3900f4u: goto label_3900f4;
        case 0x3900f8u: goto label_3900f8;
        case 0x3900fcu: goto label_3900fc;
        case 0x390100u: goto label_390100;
        case 0x390104u: goto label_390104;
        case 0x390108u: goto label_390108;
        case 0x39010cu: goto label_39010c;
        case 0x390110u: goto label_390110;
        case 0x390114u: goto label_390114;
        case 0x390118u: goto label_390118;
        case 0x39011cu: goto label_39011c;
        default: break;
    }

    ctx->pc = 0x38ffa0u;

label_38ffa0:
    // 0x38ffa0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x38ffa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_38ffa4:
    // 0x38ffa4: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x38ffa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_38ffa8:
    // 0x38ffa8: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x38ffa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_38ffac:
    // 0x38ffac: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x38ffacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_38ffb0:
    // 0x38ffb0: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x38ffb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_38ffb4:
    // 0x38ffb4: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x38ffb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_38ffb8:
    // 0x38ffb8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x38ffb8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_38ffbc:
    // 0x38ffbc: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x38ffbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_38ffc0:
    // 0x38ffc0: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x38ffc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_38ffc4:
    // 0x38ffc4: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x38ffc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_38ffc8:
    // 0x38ffc8: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x38ffc8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_38ffcc:
    // 0x38ffcc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38ffccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38ffd0:
    // 0x38ffd0: 0x8e450048  lw          $a1, 0x48($s2)
    ctx->pc = 0x38ffd0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
label_38ffd4:
    // 0x38ffd4: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x38ffd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_38ffd8:
    // 0x38ffd8: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x38ffd8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_38ffdc:
    // 0x38ffdc: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x38ffdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_38ffe0:
    // 0x38ffe0: 0x40f809  jalr        $v0
label_38ffe4:
    if (ctx->pc == 0x38FFE4u) {
        ctx->pc = 0x38FFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FFE0u;
        // 0x38ffe4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38FFE8u;
        goto label_38ffe8;
    }
    ctx->pc = 0x38FFE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38FFE8u);
        ctx->pc = 0x38FFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FFE0u;
        // 0x38ffe4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38FFE0u, 0x38FFE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38FFE8u;
label_38ffe8:
    // 0x38ffe8: 0x8e450048  lw          $a1, 0x48($s2)
    ctx->pc = 0x38ffe8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
label_38ffec:
    // 0x38ffec: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x38ffecu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38fff0:
    // 0x38fff0: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x38fff0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_38fff4:
    // 0x38fff4: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x38fff4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_38fff8:
    // 0x38fff8: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x38fff8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_38fffc:
    // 0x38fffc: 0x40f809  jalr        $v0
label_390000:
    if (ctx->pc == 0x390000u) {
        ctx->pc = 0x390000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FFFCu;
        // 0x390000: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390004u;
        goto label_390004;
    }
    ctx->pc = 0x38FFFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x390004u);
        ctx->pc = 0x390000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38FFFCu;
        // 0x390000: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38FFFCu, 0x390004u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x390004u;
label_390004:
    // 0x390004: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x390004u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_390008:
    // 0x390008: 0x846400d0  lh          $a0, 0xD0($v1)
    ctx->pc = 0x390008u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 208)));
label_39000c:
    // 0x39000c: 0x8c6500d4  lw          $a1, 0xD4($v1)
    ctx->pc = 0x39000cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 212)));
label_390010:
    // 0x390010: 0xa0f809  jalr        $a1
label_390014:
    if (ctx->pc == 0x390014u) {
        ctx->pc = 0x390014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390010u;
        // 0x390014: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390018u;
        goto label_390018;
    }
    ctx->pc = 0x390010u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x390018u);
        ctx->pc = 0x390014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390010u;
        // 0x390014: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x390010u, 0x390018u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x390018u;
label_390018:
    // 0x390018: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x390018u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39001c:
    // 0x39001c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x39001cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_390020:
    // 0x390020: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x390020u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_390024:
    // 0x390024: 0x24510708  addiu       $s1, $v0, 0x708
    ctx->pc = 0x390024u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 1800));
label_390028:
    // 0x390028: 0xc1eb932  jal         func_7AE4C8
label_39002c:
    if (ctx->pc == 0x39002Cu) {
        ctx->pc = 0x39002Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390028u;
        // 0x39002c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390030u;
        goto label_390030;
    }
    ctx->pc = 0x390028u;
    SET_GPR_U32(ctx, 31, 0x390030u);
    ctx->pc = 0x39002Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x390028u;
    // 0x39002c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x390028u, 0x390030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x390030u;
label_390030:
    // 0x390030: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
label_390034:
    if (ctx->pc == 0x390034u) {
        ctx->pc = 0x390034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390030u;
        // 0x390034: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390038u;
        goto label_390038;
    }
    ctx->pc = 0x390030u;
    {
        const bool branch_taken_0x390030 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x390034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390030u;
        // 0x390034: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x390030) {
            ctx->pc = 0x390094u;
            goto label_390094;
        }
    }
    ctx->pc = 0x390038u;
label_390038:
    // 0x390038: 0x8e450048  lw          $a1, 0x48($s2)
    ctx->pc = 0x390038u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
label_39003c:
    // 0x39003c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x39003cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_390040:
    // 0x390040: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x390040u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_390044:
    // 0x390044: 0x8c6200a4  lw          $v0, 0xA4($v1)
    ctx->pc = 0x390044u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_390048:
    // 0x390048: 0x40f809  jalr        $v0
label_39004c:
    if (ctx->pc == 0x39004Cu) {
        ctx->pc = 0x39004Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390048u;
        // 0x39004c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390050u;
        goto label_390050;
    }
    ctx->pc = 0x390048u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x390050u);
        ctx->pc = 0x39004Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390048u;
        // 0x39004c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x390048u, 0x390050u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x390050u;
label_390050:
    // 0x390050: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x390050u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_390054:
    // 0x390054: 0x8f8529a8  lw          $a1, 0x29A8($gp)
    ctx->pc = 0x390054u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10664)));
label_390058:
    // 0x390058: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x390058u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_39005c:
    // 0x39005c: 0x8c670034  lw          $a3, 0x34($v1)
    ctx->pc = 0x39005cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_390060:
    // 0x390060: 0x8f8629c4  lw          $a2, 0x29C4($gp)
    ctx->pc = 0x390060u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10692)));
label_390064:
    // 0x390064: 0xe0f809  jalr        $a3
label_390068:
    if (ctx->pc == 0x390068u) {
        ctx->pc = 0x390068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390064u;
        // 0x390068: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39006Cu;
        goto label_39006c;
    }
    ctx->pc = 0x390064u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x39006Cu);
        ctx->pc = 0x390068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390064u;
        // 0x390068: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x390064u, 0x39006Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39006Cu;
label_39006c:
    // 0x39006c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x39006cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_390070:
    // 0x390070: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x390070u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_390074:
    // 0x390074: 0x8c65005c  lw          $a1, 0x5C($v1)
    ctx->pc = 0x390074u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_390078:
    // 0x390078: 0xa0f809  jalr        $a1
label_39007c:
    if (ctx->pc == 0x39007Cu) {
        ctx->pc = 0x39007Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390078u;
        // 0x39007c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390080u;
        goto label_390080;
    }
    ctx->pc = 0x390078u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x390080u);
        ctx->pc = 0x39007Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390078u;
        // 0x39007c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x390078u, 0x390080u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x390080u;
label_390080:
    // 0x390080: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x390080u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_390084:
    // 0x390084: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
label_390088:
    if (ctx->pc == 0x390088u) {
        ctx->pc = 0x390088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390084u;
        // 0x390088: 0x220982d  daddu       $s3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39008Cu;
        goto label_39008c;
    }
    ctx->pc = 0x390084u;
    {
        const bool branch_taken_0x390084 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x390088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390084u;
        // 0x390088: 0x220982d  daddu       $s3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x390084) {
            ctx->pc = 0x390094u;
            goto label_390094;
        }
    }
    ctx->pc = 0x39008Cu;
label_39008c:
    // 0x39008c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x39008cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_390090:
    // 0x390090: 0x24530c40  addiu       $s3, $v0, 0xC40
    ctx->pc = 0x390090u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 3136));
label_390094:
    // 0x390094: 0x8e900004  lw          $s0, 0x4($s4)
    ctx->pc = 0x390094u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_390098:
    // 0x390098: 0x86110058  lh          $s1, 0x58($s0)
    ctx->pc = 0x390098u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 88)));
label_39009c:
    // 0x39009c: 0x26100058  addiu       $s0, $s0, 0x58
    ctx->pc = 0x39009cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
label_3900a0:
    // 0x3900a0: 0xc1171ac  jal         func_45C6B0
label_3900a4:
    if (ctx->pc == 0x3900A4u) {
        ctx->pc = 0x3900A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3900A0u;
        // 0x3900a4: 0x2918821  addu        $s1, $s4, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3900A8u;
        goto label_3900a8;
    }
    ctx->pc = 0x3900A0u;
    SET_GPR_U32(ctx, 31, 0x3900A8u);
    ctx->pc = 0x3900A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3900A0u;
    // 0x3900a4: 0x2918821  addu        $s1, $s4, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C6B0u, 0x3900A0u, 0x3900A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3900A8u;
label_3900a8:
    // 0x3900a8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3900a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3900ac:
    // 0x3900ac: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3900acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3900b0:
    // 0x3900b0: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x3900b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3900b4:
    // 0x3900b4: 0xa0f809  jalr        $a1
label_3900b8:
    if (ctx->pc == 0x3900B8u) {
        ctx->pc = 0x3900B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3900B4u;
        // 0x3900b8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3900BCu;
        goto label_3900bc;
    }
    ctx->pc = 0x3900B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3900BCu);
        ctx->pc = 0x3900B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3900B4u;
        // 0x3900b8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3900B4u, 0x3900BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3900BCu;
label_3900bc:
    // 0x3900bc: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x3900bcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3900c0:
    // 0x3900c0: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x3900c0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3900c4:
    // 0x3900c4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3900c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3900c8:
    // 0x3900c8: 0x264a0018  addiu       $t2, $s2, 0x18
    ctx->pc = 0x3900c8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
label_3900cc:
    // 0x3900cc: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3900ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3900d0:
    // 0x3900d0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3900d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3900d4:
    // 0x3900d4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3900d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3900d8:
    // 0x3900d8: 0x40f809  jalr        $v0
label_3900dc:
    if (ctx->pc == 0x3900DCu) {
        ctx->pc = 0x3900DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3900D8u;
        // 0x3900dc: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3900E0u;
        goto label_3900e0;
    }
    ctx->pc = 0x3900D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3900E0u);
        ctx->pc = 0x3900DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3900D8u;
        // 0x3900dc: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3900D8u, 0x3900E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3900E0u;
label_3900e0:
    // 0x3900e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3900e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3900e4:
    // 0x3900e4: 0x8e44003c  lw          $a0, 0x3C($s2)
    ctx->pc = 0x3900e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 60)));
label_3900e8:
    // 0x3900e8: 0xc115d5a  jal         func_457568
label_3900ec:
    if (ctx->pc == 0x3900ECu) {
        ctx->pc = 0x3900ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3900E8u;
        // 0x3900ec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3900F0u;
        goto label_3900f0;
    }
    ctx->pc = 0x3900E8u;
    SET_GPR_U32(ctx, 31, 0x3900F0u);
    ctx->pc = 0x3900ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3900E8u;
    // 0x3900ec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3900E8u, 0x3900F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3900F0u;
label_3900f0:
    // 0x3900f0: 0xae50003c  sw          $s0, 0x3C($s2)
    ctx->pc = 0x3900f0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 60), GPR_U32(ctx, 16));
label_3900f4:
    // 0x3900f4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x3900f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3900f8:
    // 0x3900f8: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x3900f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3900fc:
    // 0x3900fc: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x3900fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_390100:
    // 0x390100: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x390100u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_390104:
    // 0x390104: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x390104u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_390108:
    // 0x390108: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x390108u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_39010c:
    // 0x39010c: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x39010cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_390110:
    // 0x390110: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x390110u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_390114:
    // 0x390114: 0x3e00008  jr          $ra
label_390118:
    if (ctx->pc == 0x390118u) {
        ctx->pc = 0x390118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390114u;
        // 0x390118: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39011Cu;
        goto label_39011c;
    }
    ctx->pc = 0x390114u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x390118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390114u;
        // 0x390118: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x390114u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39011Cu;
label_39011c:
    // 0x39011c: 0x0  nop
    ctx->pc = 0x39011cu;
    // NOP
}
