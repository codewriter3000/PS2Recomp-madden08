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

// Function: sub_0034FFB0
// Address: 0x34ffb0 - 0x350110
void sub_0034FFB0_0x34ffb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0034FFB0_0x34ffb0");
#endif

    switch (ctx->pc) {
        case 0x34ffb0u: goto label_34ffb0;
        case 0x34ffb4u: goto label_34ffb4;
        case 0x34ffb8u: goto label_34ffb8;
        case 0x34ffbcu: goto label_34ffbc;
        case 0x34ffc0u: goto label_34ffc0;
        case 0x34ffc4u: goto label_34ffc4;
        case 0x34ffc8u: goto label_34ffc8;
        case 0x34ffccu: goto label_34ffcc;
        case 0x34ffd0u: goto label_34ffd0;
        case 0x34ffd4u: goto label_34ffd4;
        case 0x34ffd8u: goto label_34ffd8;
        case 0x34ffdcu: goto label_34ffdc;
        case 0x34ffe0u: goto label_34ffe0;
        case 0x34ffe4u: goto label_34ffe4;
        case 0x34ffe8u: goto label_34ffe8;
        case 0x34ffecu: goto label_34ffec;
        case 0x34fff0u: goto label_34fff0;
        case 0x34fff4u: goto label_34fff4;
        case 0x34fff8u: goto label_34fff8;
        case 0x34fffcu: goto label_34fffc;
        case 0x350000u: goto label_350000;
        case 0x350004u: goto label_350004;
        case 0x350008u: goto label_350008;
        case 0x35000cu: goto label_35000c;
        case 0x350010u: goto label_350010;
        case 0x350014u: goto label_350014;
        case 0x350018u: goto label_350018;
        case 0x35001cu: goto label_35001c;
        case 0x350020u: goto label_350020;
        case 0x350024u: goto label_350024;
        case 0x350028u: goto label_350028;
        case 0x35002cu: goto label_35002c;
        case 0x350030u: goto label_350030;
        case 0x350034u: goto label_350034;
        case 0x350038u: goto label_350038;
        case 0x35003cu: goto label_35003c;
        case 0x350040u: goto label_350040;
        case 0x350044u: goto label_350044;
        case 0x350048u: goto label_350048;
        case 0x35004cu: goto label_35004c;
        case 0x350050u: goto label_350050;
        case 0x350054u: goto label_350054;
        case 0x350058u: goto label_350058;
        case 0x35005cu: goto label_35005c;
        case 0x350060u: goto label_350060;
        case 0x350064u: goto label_350064;
        case 0x350068u: goto label_350068;
        case 0x35006cu: goto label_35006c;
        case 0x350070u: goto label_350070;
        case 0x350074u: goto label_350074;
        case 0x350078u: goto label_350078;
        case 0x35007cu: goto label_35007c;
        case 0x350080u: goto label_350080;
        case 0x350084u: goto label_350084;
        case 0x350088u: goto label_350088;
        case 0x35008cu: goto label_35008c;
        case 0x350090u: goto label_350090;
        case 0x350094u: goto label_350094;
        case 0x350098u: goto label_350098;
        case 0x35009cu: goto label_35009c;
        case 0x3500a0u: goto label_3500a0;
        case 0x3500a4u: goto label_3500a4;
        case 0x3500a8u: goto label_3500a8;
        case 0x3500acu: goto label_3500ac;
        case 0x3500b0u: goto label_3500b0;
        case 0x3500b4u: goto label_3500b4;
        case 0x3500b8u: goto label_3500b8;
        case 0x3500bcu: goto label_3500bc;
        case 0x3500c0u: goto label_3500c0;
        case 0x3500c4u: goto label_3500c4;
        case 0x3500c8u: goto label_3500c8;
        case 0x3500ccu: goto label_3500cc;
        case 0x3500d0u: goto label_3500d0;
        case 0x3500d4u: goto label_3500d4;
        case 0x3500d8u: goto label_3500d8;
        case 0x3500dcu: goto label_3500dc;
        case 0x3500e0u: goto label_3500e0;
        case 0x3500e4u: goto label_3500e4;
        case 0x3500e8u: goto label_3500e8;
        case 0x3500ecu: goto label_3500ec;
        case 0x3500f0u: goto label_3500f0;
        case 0x3500f4u: goto label_3500f4;
        case 0x3500f8u: goto label_3500f8;
        case 0x3500fcu: goto label_3500fc;
        case 0x350100u: goto label_350100;
        case 0x350104u: goto label_350104;
        case 0x350108u: goto label_350108;
        case 0x35010cu: goto label_35010c;
        default: break;
    }

    ctx->pc = 0x34ffb0u;

label_34ffb0:
    // 0x34ffb0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x34ffb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_34ffb4:
    // 0x34ffb4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x34ffb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_34ffb8:
    // 0x34ffb8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x34ffb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_34ffbc:
    // 0x34ffbc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x34ffbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_34ffc0:
    // 0x34ffc0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x34ffc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_34ffc4:
    // 0x34ffc4: 0x26120008  addiu       $s2, $s0, 0x8
    ctx->pc = 0x34ffc4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_34ffc8:
    // 0x34ffc8: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x34ffc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_34ffcc:
    // 0x34ffcc: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x34ffccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_34ffd0:
    // 0x34ffd0: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x34ffd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_34ffd4:
    // 0x34ffd4: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x34ffd4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_34ffd8:
    // 0x34ffd8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x34ffd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_34ffdc:
    // 0x34ffdc: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x34ffdcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_34ffe0:
    // 0x34ffe0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34ffe0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34ffe4:
    // 0x34ffe4: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x34ffe4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_34ffe8:
    // 0x34ffe8: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x34ffe8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_34ffec:
    // 0x34ffec: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x34ffecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_34fff0:
    // 0x34fff0: 0x40f809  jalr        $v0
label_34fff4:
    if (ctx->pc == 0x34FFF4u) {
        ctx->pc = 0x34FFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FFF0u;
        // 0x34fff4: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34FFF8u;
        goto label_34fff8;
    }
    ctx->pc = 0x34FFF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34FFF8u);
        ctx->pc = 0x34FFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FFF0u;
        // 0x34fff4: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34FFF0u, 0x34FFF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34FFF8u;
label_34fff8:
    // 0x34fff8: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
label_34fffc:
    if (ctx->pc == 0x34FFFCu) {
        ctx->pc = 0x34FFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FFF8u;
        // 0x34fffc: 0x8e030008  lw          $v1, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350000u;
        goto label_350000;
    }
    ctx->pc = 0x34FFF8u;
    {
        const bool branch_taken_0x34fff8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x34FFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34FFF8u;
        // 0x34fffc: 0x8e030008  lw          $v1, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34fff8) {
            ctx->pc = 0x35005Cu;
            goto label_35005c;
        }
    }
    ctx->pc = 0x350000u;
label_350000:
    // 0x350000: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x350000u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_350004:
    // 0x350004: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x350004u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_350008:
    // 0x350008: 0x40f809  jalr        $v0
label_35000c:
    if (ctx->pc == 0x35000Cu) {
        ctx->pc = 0x35000Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350008u;
        // 0x35000c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350010u;
        goto label_350010;
    }
    ctx->pc = 0x350008u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x350010u);
        ctx->pc = 0x35000Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350008u;
        // 0x35000c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x350008u, 0x350010u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x350010u;
label_350010:
    // 0x350010: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x350010u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_350014:
    // 0x350014: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x350014u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_350018:
    // 0x350018: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x350018u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_35001c:
    // 0x35001c: 0xa0f809  jalr        $a1
label_350020:
    if (ctx->pc == 0x350020u) {
        ctx->pc = 0x350020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35001Cu;
        // 0x350020: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350024u;
        goto label_350024;
    }
    ctx->pc = 0x35001Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x350024u);
        ctx->pc = 0x350020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35001Cu;
        // 0x350020: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35001Cu, 0x350024u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x350024u;
label_350024:
    // 0x350024: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x350024u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_350028:
    // 0x350028: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x350028u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35002c:
    // 0x35002c: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x35002cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_350030:
    // 0x350030: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x350030u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_350034:
    // 0x350034: 0x40f809  jalr        $v0
label_350038:
    if (ctx->pc == 0x350038u) {
        ctx->pc = 0x350038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350034u;
        // 0x350038: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35003Cu;
        goto label_35003c;
    }
    ctx->pc = 0x350034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35003Cu);
        ctx->pc = 0x350038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350034u;
        // 0x350038: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x350034u, 0x35003Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35003Cu;
label_35003c:
    // 0x35003c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x35003cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_350040:
    // 0x350040: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x350040u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_350044:
    // 0x350044: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x350044u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_350048:
    // 0x350048: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x350048u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_35004c:
    // 0x35004c: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x35004cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_350050:
    // 0x350050: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x350050u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_350054:
    // 0x350054: 0x10000022  b           . + 4 + (0x22 << 2)
label_350058:
    if (ctx->pc == 0x350058u) {
        ctx->pc = 0x350058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350054u;
        // 0x350058: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35005Cu;
        goto label_35005c;
    }
    ctx->pc = 0x350054u;
    {
        const bool branch_taken_0x350054 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x350058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350054u;
        // 0x350058: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x350054) {
            ctx->pc = 0x3500E0u;
            goto label_3500e0;
        }
    }
    ctx->pc = 0x35005Cu;
label_35005c:
    // 0x35005c: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x35005cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_350060:
    // 0x350060: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x350060u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_350064:
    // 0x350064: 0x40f809  jalr        $v0
label_350068:
    if (ctx->pc == 0x350068u) {
        ctx->pc = 0x350068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350064u;
        // 0x350068: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35006Cu;
        goto label_35006c;
    }
    ctx->pc = 0x350064u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35006Cu);
        ctx->pc = 0x350068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350064u;
        // 0x350068: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x350064u, 0x35006Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35006Cu;
label_35006c:
    // 0x35006c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x35006cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_350070:
    // 0x350070: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x350070u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_350074:
    // 0x350074: 0x8c65007c  lw          $a1, 0x7C($v1)
    ctx->pc = 0x350074u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_350078:
    // 0x350078: 0xa0f809  jalr        $a1
label_35007c:
    if (ctx->pc == 0x35007Cu) {
        ctx->pc = 0x35007Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350078u;
        // 0x35007c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350080u;
        goto label_350080;
    }
    ctx->pc = 0x350078u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x350080u);
        ctx->pc = 0x35007Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350078u;
        // 0x35007c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x350078u, 0x350080u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x350080u;
label_350080:
    // 0x350080: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x350080u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_350084:
    // 0x350084: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x350084u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_350088:
    // 0x350088: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x350088u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_35008c:
    // 0x35008c: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x35008cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_350090:
    // 0x350090: 0x40f809  jalr        $v0
label_350094:
    if (ctx->pc == 0x350094u) {
        ctx->pc = 0x350094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350090u;
        // 0x350094: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350098u;
        goto label_350098;
    }
    ctx->pc = 0x350090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x350098u);
        ctx->pc = 0x350094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350090u;
        // 0x350094: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x350090u, 0x350098u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x350098u;
label_350098:
    // 0x350098: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x350098u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_35009c:
    // 0x35009c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x35009cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3500a0:
    // 0x3500a0: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x3500a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3500a4:
    // 0x3500a4: 0xa0f809  jalr        $a1
label_3500a8:
    if (ctx->pc == 0x3500A8u) {
        ctx->pc = 0x3500A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3500A4u;
        // 0x3500a8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3500ACu;
        goto label_3500ac;
    }
    ctx->pc = 0x3500A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3500ACu);
        ctx->pc = 0x3500A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3500A4u;
        // 0x3500a8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3500A4u, 0x3500ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3500ACu;
label_3500ac:
    // 0x3500ac: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x3500acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_3500b0:
    // 0x3500b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3500b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3500b4:
    // 0x3500b4: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3500b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3500b8:
    // 0x3500b8: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x3500b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3500bc:
    // 0x3500bc: 0x40f809  jalr        $v0
label_3500c0:
    if (ctx->pc == 0x3500C0u) {
        ctx->pc = 0x3500C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3500BCu;
        // 0x3500c0: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3500C4u;
        goto label_3500c4;
    }
    ctx->pc = 0x3500BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3500C4u);
        ctx->pc = 0x3500C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3500BCu;
        // 0x3500c0: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3500BCu, 0x3500C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3500C4u;
label_3500c4:
    // 0x3500c4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3500c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3500c8:
    // 0x3500c8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3500c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3500cc:
    // 0x3500cc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3500ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3500d0:
    // 0x3500d0: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x3500d0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3500d4:
    // 0x3500d4: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x3500d4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3500d8:
    // 0x3500d8: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x3500d8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3500dc:
    // 0x3500dc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3500dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3500e0:
    // 0x3500e0: 0xc0d415e  jal         func_350578
label_3500e4:
    if (ctx->pc == 0x3500E4u) {
        ctx->pc = 0x3500E8u;
        goto label_3500e8;
    }
    ctx->pc = 0x3500E0u;
    SET_GPR_U32(ctx, 31, 0x3500E8u);
    ctx->pc = 0x350578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x350578u, 0x3500E0u, 0x3500E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3500E8u;
label_3500e8:
    // 0x3500e8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3500e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3500ec:
    // 0x3500ec: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3500ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3500f0:
    // 0x3500f0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x3500f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3500f4:
    // 0x3500f4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3500f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3500f8:
    // 0x3500f8: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x3500f8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3500fc:
    // 0x3500fc: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x3500fcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_350100:
    // 0x350100: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x350100u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_350104:
    // 0x350104: 0x3e00008  jr          $ra
label_350108:
    if (ctx->pc == 0x350108u) {
        ctx->pc = 0x350108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350104u;
        // 0x350108: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35010Cu;
        goto label_35010c;
    }
    ctx->pc = 0x350104u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x350108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350104u;
        // 0x350108: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x350104u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35010Cu;
label_35010c:
    // 0x35010c: 0x0  nop
    ctx->pc = 0x35010cu;
    // NOP
}
