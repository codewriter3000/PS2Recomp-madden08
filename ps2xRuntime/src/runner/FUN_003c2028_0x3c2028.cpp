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

// Function: FUN_003c2028
// Address: 0x3c2028 - 0x3c21a0
void FUN_003c2028_0x3c2028(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c2028_0x3c2028");
#endif

    switch (ctx->pc) {
        case 0x3c2028u: goto label_3c2028;
        case 0x3c202cu: goto label_3c202c;
        case 0x3c2030u: goto label_3c2030;
        case 0x3c2034u: goto label_3c2034;
        case 0x3c2038u: goto label_3c2038;
        case 0x3c203cu: goto label_3c203c;
        case 0x3c2040u: goto label_3c2040;
        case 0x3c2044u: goto label_3c2044;
        case 0x3c2048u: goto label_3c2048;
        case 0x3c204cu: goto label_3c204c;
        case 0x3c2050u: goto label_3c2050;
        case 0x3c2054u: goto label_3c2054;
        case 0x3c2058u: goto label_3c2058;
        case 0x3c205cu: goto label_3c205c;
        case 0x3c2060u: goto label_3c2060;
        case 0x3c2064u: goto label_3c2064;
        case 0x3c2068u: goto label_3c2068;
        case 0x3c206cu: goto label_3c206c;
        case 0x3c2070u: goto label_3c2070;
        case 0x3c2074u: goto label_3c2074;
        case 0x3c2078u: goto label_3c2078;
        case 0x3c207cu: goto label_3c207c;
        case 0x3c2080u: goto label_3c2080;
        case 0x3c2084u: goto label_3c2084;
        case 0x3c2088u: goto label_3c2088;
        case 0x3c208cu: goto label_3c208c;
        case 0x3c2090u: goto label_3c2090;
        case 0x3c2094u: goto label_3c2094;
        case 0x3c2098u: goto label_3c2098;
        case 0x3c209cu: goto label_3c209c;
        case 0x3c20a0u: goto label_3c20a0;
        case 0x3c20a4u: goto label_3c20a4;
        case 0x3c20a8u: goto label_3c20a8;
        case 0x3c20acu: goto label_3c20ac;
        case 0x3c20b0u: goto label_3c20b0;
        case 0x3c20b4u: goto label_3c20b4;
        case 0x3c20b8u: goto label_3c20b8;
        case 0x3c20bcu: goto label_3c20bc;
        case 0x3c20c0u: goto label_3c20c0;
        case 0x3c20c4u: goto label_3c20c4;
        case 0x3c20c8u: goto label_3c20c8;
        case 0x3c20ccu: goto label_3c20cc;
        case 0x3c20d0u: goto label_3c20d0;
        case 0x3c20d4u: goto label_3c20d4;
        case 0x3c20d8u: goto label_3c20d8;
        case 0x3c20dcu: goto label_3c20dc;
        case 0x3c20e0u: goto label_3c20e0;
        case 0x3c20e4u: goto label_3c20e4;
        case 0x3c20e8u: goto label_3c20e8;
        case 0x3c20ecu: goto label_3c20ec;
        case 0x3c20f0u: goto label_3c20f0;
        case 0x3c20f4u: goto label_3c20f4;
        case 0x3c20f8u: goto label_3c20f8;
        case 0x3c20fcu: goto label_3c20fc;
        case 0x3c2100u: goto label_3c2100;
        case 0x3c2104u: goto label_3c2104;
        case 0x3c2108u: goto label_3c2108;
        case 0x3c210cu: goto label_3c210c;
        case 0x3c2110u: goto label_3c2110;
        case 0x3c2114u: goto label_3c2114;
        case 0x3c2118u: goto label_3c2118;
        case 0x3c211cu: goto label_3c211c;
        case 0x3c2120u: goto label_3c2120;
        case 0x3c2124u: goto label_3c2124;
        case 0x3c2128u: goto label_3c2128;
        case 0x3c212cu: goto label_3c212c;
        case 0x3c2130u: goto label_3c2130;
        case 0x3c2134u: goto label_3c2134;
        case 0x3c2138u: goto label_3c2138;
        case 0x3c213cu: goto label_3c213c;
        case 0x3c2140u: goto label_3c2140;
        case 0x3c2144u: goto label_3c2144;
        case 0x3c2148u: goto label_3c2148;
        case 0x3c214cu: goto label_3c214c;
        case 0x3c2150u: goto label_3c2150;
        case 0x3c2154u: goto label_3c2154;
        case 0x3c2158u: goto label_3c2158;
        case 0x3c215cu: goto label_3c215c;
        case 0x3c2160u: goto label_3c2160;
        case 0x3c2164u: goto label_3c2164;
        case 0x3c2168u: goto label_3c2168;
        case 0x3c216cu: goto label_3c216c;
        case 0x3c2170u: goto label_3c2170;
        case 0x3c2174u: goto label_3c2174;
        case 0x3c2178u: goto label_3c2178;
        case 0x3c217cu: goto label_3c217c;
        case 0x3c2180u: goto label_3c2180;
        case 0x3c2184u: goto label_3c2184;
        case 0x3c2188u: goto label_3c2188;
        case 0x3c218cu: goto label_3c218c;
        case 0x3c2190u: goto label_3c2190;
        case 0x3c2194u: goto label_3c2194;
        case 0x3c2198u: goto label_3c2198;
        case 0x3c219cu: goto label_3c219c;
        default: break;
    }

    ctx->pc = 0x3c2028u;

label_3c2028:
    // 0x3c2028: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x3c2028u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
label_3c202c:
    // 0x3c202c: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x3c202cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
label_3c2030:
    // 0x3c2030: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x3c2030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
label_3c2034:
    // 0x3c2034: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x3c2034u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
label_3c2038:
    // 0x3c2038: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x3c2038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
label_3c203c:
    // 0x3c203c: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x3c203cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
label_3c2040:
    // 0x3c2040: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x3c2040u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3c2044:
    // 0x3c2044: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x3c2044u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
label_3c2048:
    // 0x3c2048: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x3c2048u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c204c:
    // 0x3c204c: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x3c204cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_3c2050:
    // 0x3c2050: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3c2050u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3c2054:
    // 0x3c2054: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3c2054u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3c2058:
    // 0x3c2058: 0x40f809  jalr        $v0
label_3c205c:
    if (ctx->pc == 0x3C205Cu) {
        ctx->pc = 0x3C205Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2058u;
        // 0x3c205c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2060u;
        goto label_3c2060;
    }
    ctx->pc = 0x3C2058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C2060u);
        ctx->pc = 0x3C205Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2058u;
        // 0x3c205c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C2058u, 0x3C2060u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C2060u;
label_3c2060:
    // 0x3c2060: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x3c2060u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_3c2064:
    // 0x3c2064: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3c2064u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c2068:
    // 0x3c2068: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3c2068u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3c206c:
    // 0x3c206c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3c206cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3c2070:
    // 0x3c2070: 0x40f809  jalr        $v0
label_3c2074:
    if (ctx->pc == 0x3C2074u) {
        ctx->pc = 0x3C2074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2070u;
        // 0x3c2074: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2078u;
        goto label_3c2078;
    }
    ctx->pc = 0x3C2070u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C2078u);
        ctx->pc = 0x3C2074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2070u;
        // 0x3c2074: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C2070u, 0x3C2078u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C2078u;
label_3c2078:
    // 0x3c2078: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x3c2078u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_3c207c:
    // 0x3c207c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3c207cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c2080:
    // 0x3c2080: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x3c2080u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_3c2084:
    // 0x3c2084: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x3c2084u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_3c2088:
    // 0x3c2088: 0x40f809  jalr        $v0
label_3c208c:
    if (ctx->pc == 0x3C208Cu) {
        ctx->pc = 0x3C208Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2088u;
        // 0x3c208c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2090u;
        goto label_3c2090;
    }
    ctx->pc = 0x3C2088u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C2090u);
        ctx->pc = 0x3C208Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2088u;
        // 0x3c208c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C2088u, 0x3C2090u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C2090u;
label_3c2090:
    // 0x3c2090: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x3c2090u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_3c2094:
    // 0x3c2094: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c2094u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c2098:
    // 0x3c2098: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x3c2098u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_3c209c:
    // 0x3c209c: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x3c209cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_3c20a0:
    // 0x3c20a0: 0x40f809  jalr        $v0
label_3c20a4:
    if (ctx->pc == 0x3C20A4u) {
        ctx->pc = 0x3C20A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C20A0u;
        // 0x3c20a4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C20A8u;
        goto label_3c20a8;
    }
    ctx->pc = 0x3C20A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C20A8u);
        ctx->pc = 0x3C20A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C20A0u;
        // 0x3c20a4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C20A0u, 0x3C20A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C20A8u;
label_3c20a8:
    // 0x3c20a8: 0x8e880024  lw          $t0, 0x24($s4)
    ctx->pc = 0x3c20a8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 36)));
label_3c20ac:
    // 0x3c20ac: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3c20acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3c20b0:
    // 0x3c20b0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3c20b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c20b4:
    // 0x3c20b4: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x3c20b4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c20b8:
    // 0x3c20b8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3c20b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3c20bc:
    // 0x3c20bc: 0xc0efca6  jal         func_3BF298
label_3c20c0:
    if (ctx->pc == 0x3C20C0u) {
        ctx->pc = 0x3C20C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C20BCu;
        // 0x3c20c0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C20C4u;
        goto label_3c20c4;
    }
    ctx->pc = 0x3C20BCu;
    SET_GPR_U32(ctx, 31, 0x3C20C4u);
    ctx->pc = 0x3C20C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C20BCu;
    // 0x3c20c0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BF298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BF298u, 0x3C20BCu, 0x3C20C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C20C4u;
label_3c20c4:
    // 0x3c20c4: 0xc0efce6  jal         func_3BF398
label_3c20c8:
    if (ctx->pc == 0x3C20C8u) {
        ctx->pc = 0x3C20C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C20C4u;
        // 0x3c20c8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C20CCu;
        goto label_3c20cc;
    }
    ctx->pc = 0x3C20C4u;
    SET_GPR_U32(ctx, 31, 0x3C20CCu);
    ctx->pc = 0x3C20C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C20C4u;
    // 0x3c20c8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BF398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BF398u, 0x3C20C4u, 0x3C20CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C20CCu;
label_3c20cc:
    // 0x3c20cc: 0x50400026  beql        $v0, $zero, . + 4 + (0x26 << 2)
label_3c20d0:
    if (ctx->pc == 0x3C20D0u) {
        ctx->pc = 0x3C20D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C20CCu;
        // 0x3c20d0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C20D4u;
        goto label_3c20d4;
    }
    ctx->pc = 0x3C20CCu;
    {
        const bool branch_taken_0x3c20cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c20cc) {
            ctx->pc = 0x3C20D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C20CCu;
            // 0x3c20d0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C2168u;
            goto label_3c2168;
        }
    }
    ctx->pc = 0x3C20D4u;
label_3c20d4:
    // 0x3c20d4: 0xc0f0ae0  jal         func_3C2B80
label_3c20d8:
    if (ctx->pc == 0x3C20D8u) {
        ctx->pc = 0x3C20DCu;
        goto label_3c20dc;
    }
    ctx->pc = 0x3C20D4u;
    SET_GPR_U32(ctx, 31, 0x3C20DCu);
    ctx->pc = 0x3C2B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C2B80u, 0x3C20D4u, 0x3C20DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C20DCu;
label_3c20dc:
    // 0x3c20dc: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3c20dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3c20e0:
    // 0x3c20e0: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3c20e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3c20e4:
    // 0x3c20e4: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x3c20e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3c20e8:
    // 0x3c20e8: 0xa0f809  jalr        $a1
label_3c20ec:
    if (ctx->pc == 0x3C20ECu) {
        ctx->pc = 0x3C20ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C20E8u;
        // 0x3c20ec: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C20F0u;
        goto label_3c20f0;
    }
    ctx->pc = 0x3C20E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C20F0u);
        ctx->pc = 0x3C20ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C20E8u;
        // 0x3c20ec: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C20E8u, 0x3C20F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C20F0u;
label_3c20f0:
    // 0x3c20f0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3c20f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3c20f4:
    // 0x3c20f4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3c20f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3c20f8:
    // 0x3c20f8: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x3c20f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3c20fc:
    // 0x3c20fc: 0xa0f809  jalr        $a1
label_3c2100:
    if (ctx->pc == 0x3C2100u) {
        ctx->pc = 0x3C2100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C20FCu;
        // 0x3c2100: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2104u;
        goto label_3c2104;
    }
    ctx->pc = 0x3C20FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C2104u);
        ctx->pc = 0x3C2100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C20FCu;
        // 0x3c2100: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C20FCu, 0x3C2104u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C2104u;
label_3c2104:
    // 0x3c2104: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c2104u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c2108:
    // 0x3c2108: 0xc116efa  jal         func_45BBE8
label_3c210c:
    if (ctx->pc == 0x3C210Cu) {
        ctx->pc = 0x3C210Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2108u;
        // 0x3c210c: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2110u;
        goto label_3c2110;
    }
    ctx->pc = 0x3C2108u;
    SET_GPR_U32(ctx, 31, 0x3C2110u);
    ctx->pc = 0x3C210Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C2108u;
    // 0x3c210c: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3C2108u, 0x3C2110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C2110u;
label_3c2110:
    // 0x3c2110: 0xaf944964  sw          $s4, 0x4964($gp)
    ctx->pc = 0x3c2110u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 18788), GPR_U32(ctx, 20));
label_3c2114:
    // 0x3c2114: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3c2114u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c2118:
    // 0x3c2118: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3c2118u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3c211c:
    // 0x3c211c: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x3c211cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3c2120:
    // 0x3c2120: 0x86020018  lh          $v0, 0x18($s0)
    ctx->pc = 0x3c2120u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 24)));
label_3c2124:
    // 0x3c2124: 0x26100018  addiu       $s0, $s0, 0x18
    ctx->pc = 0x3c2124u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_3c2128:
    // 0x3c2128: 0xc0efcea  jal         func_3BF3A8
label_3c212c:
    if (ctx->pc == 0x3C212Cu) {
        ctx->pc = 0x3C212Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2128u;
        // 0x3c212c: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2130u;
        goto label_3c2130;
    }
    ctx->pc = 0x3C2128u;
    SET_GPR_U32(ctx, 31, 0x3C2130u);
    ctx->pc = 0x3C212Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C2128u;
    // 0x3c212c: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BF3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BF3A8u, 0x3C2128u, 0x3C2130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C2130u;
label_3c2130:
    // 0x3c2130: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3c2130u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3c2134:
    // 0x3c2134: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c2134u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c2138:
    // 0x3c2138: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3c2138u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c213c:
    // 0x3c213c: 0x60f809  jalr        $v1
label_3c2140:
    if (ctx->pc == 0x3C2140u) {
        ctx->pc = 0x3C2140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C213Cu;
        // 0x3c2140: 0x26860020  addiu       $a2, $s4, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2144u;
        goto label_3c2144;
    }
    ctx->pc = 0x3C213Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C2144u);
        ctx->pc = 0x3C2140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C213Cu;
        // 0x3c2140: 0x26860020  addiu       $a2, $s4, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C213Cu, 0x3C2144u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C2144u;
label_3c2144:
    // 0x3c2144: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c2144u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c2148:
    // 0x3c2148: 0x8e840018  lw          $a0, 0x18($s4)
    ctx->pc = 0x3c2148u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
label_3c214c:
    // 0x3c214c: 0xc115d5a  jal         func_457568
label_3c2150:
    if (ctx->pc == 0x3C2150u) {
        ctx->pc = 0x3C2150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C214Cu;
        // 0x3c2150: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2154u;
        goto label_3c2154;
    }
    ctx->pc = 0x3C214Cu;
    SET_GPR_U32(ctx, 31, 0x3C2154u);
    ctx->pc = 0x3C2150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C214Cu;
    // 0x3c2150: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C214Cu, 0x3C2154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C2154u;
label_3c2154:
    // 0x3c2154: 0xae900018  sw          $s0, 0x18($s4)
    ctx->pc = 0x3c2154u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 24), GPR_U32(ctx, 16));
label_3c2158:
    // 0x3c2158: 0xc115d28  jal         func_4574A0
label_3c215c:
    if (ctx->pc == 0x3C215Cu) {
        ctx->pc = 0x3C215Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2158u;
        // 0x3c215c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2160u;
        goto label_3c2160;
    }
    ctx->pc = 0x3C2158u;
    SET_GPR_U32(ctx, 31, 0x3C2160u);
    ctx->pc = 0x3C215Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C2158u;
    // 0x3c215c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x3C2158u, 0x3C2160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C2160u;
label_3c2160:
    // 0x3c2160: 0x10000005  b           . + 4 + (0x5 << 2)
label_3c2164:
    if (ctx->pc == 0x3C2164u) {
        ctx->pc = 0x3C2164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2160u;
        // 0x3c2164: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2168u;
        goto label_3c2168;
    }
    ctx->pc = 0x3C2160u;
    {
        const bool branch_taken_0x3c2160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C2164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2160u;
        // 0x3c2164: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c2160) {
            ctx->pc = 0x3C2178u;
            goto label_3c2178;
        }
    }
    ctx->pc = 0x3C2168u;
label_3c2168:
    // 0x3c2168: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3c2168u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3c216c:
    // 0x3c216c: 0xc0f04a4  jal         func_3C1290
label_3c2170:
    if (ctx->pc == 0x3C2170u) {
        ctx->pc = 0x3C2170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C216Cu;
        // 0x3c2170: 0x2406044d  addiu       $a2, $zero, 0x44D (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1101));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2174u;
        goto label_3c2174;
    }
    ctx->pc = 0x3C216Cu;
    SET_GPR_U32(ctx, 31, 0x3C2174u);
    ctx->pc = 0x3C2170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C216Cu;
    // 0x3c2170: 0x2406044d  addiu       $a2, $zero, 0x44D (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1101));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C1290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C1290u, 0x3C216Cu, 0x3C2174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C2174u;
label_3c2174:
    // 0x3c2174: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3c2174u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3c2178:
    // 0x3c2178: 0xc0efccc  jal         func_3BF330
label_3c217c:
    if (ctx->pc == 0x3C217Cu) {
        ctx->pc = 0x3C217Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2178u;
        // 0x3c217c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2180u;
        goto label_3c2180;
    }
    ctx->pc = 0x3C2178u;
    SET_GPR_U32(ctx, 31, 0x3C2180u);
    ctx->pc = 0x3C217Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C2178u;
    // 0x3c217c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BF330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BF330u, 0x3C2178u, 0x3C2180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C2180u;
label_3c2180:
    // 0x3c2180: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x3c2180u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_3c2184:
    // 0x3c2184: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x3c2184u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_3c2188:
    // 0x3c2188: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x3c2188u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_3c218c:
    // 0x3c218c: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x3c218cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_3c2190:
    // 0x3c2190: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x3c2190u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_3c2194:
    // 0x3c2194: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x3c2194u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_3c2198:
    // 0x3c2198: 0x3e00008  jr          $ra
label_3c219c:
    if (ctx->pc == 0x3C219Cu) {
        ctx->pc = 0x3C219Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2198u;
        // 0x3c219c: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C21A0u;
        goto label_fallthrough_0x3c2198;
    }
    ctx->pc = 0x3C2198u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C219Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2198u;
        // 0x3c219c: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C2198u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3c2198:
    ctx->pc = 0x3C21A0u;
}
