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

// Function: sub_00753798
// Address: 0x753798 - 0x753d10
void sub_00753798_0x753798(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00753798_0x753798");
#endif

    switch (ctx->pc) {
        case 0x7537fcu: goto label_7537fc;
        case 0x75381cu: goto label_75381c;
        case 0x753840u: goto label_753840;
        case 0x75386cu: goto label_75386c;
        case 0x75388cu: goto label_75388c;
        case 0x7538e4u: goto label_7538e4;
        case 0x753900u: goto label_753900;
        case 0x753924u: goto label_753924;
        case 0x753930u: goto label_753930;
        case 0x753958u: goto label_753958;
        case 0x753960u: goto label_753960;
        case 0x753974u: goto label_753974;
        case 0x75398cu: goto label_75398c;
        case 0x753998u: goto label_753998;
        case 0x7539a0u: goto label_7539a0;
        case 0x7539a8u: goto label_7539a8;
        case 0x7539bcu: goto label_7539bc;
        case 0x7539ccu: goto label_7539cc;
        case 0x7539e0u: goto label_7539e0;
        case 0x7539ecu: goto label_7539ec;
        case 0x753a00u: goto label_753a00;
        case 0x753a20u: goto label_753a20;
        case 0x753a2cu: goto label_753a2c;
        case 0x753a40u: goto label_753a40;
        case 0x753a58u: goto label_753a58;
        case 0x753a70u: goto label_753a70;
        case 0x753a78u: goto label_753a78;
        case 0x753a88u: goto label_753a88;
        case 0x753a98u: goto label_753a98;
        case 0x753aa8u: goto label_753aa8;
        case 0x753ab8u: goto label_753ab8;
        case 0x753ac0u: goto label_753ac0;
        case 0x753accu: goto label_753acc;
        case 0x753ad4u: goto label_753ad4;
        case 0x753adcu: goto label_753adc;
        case 0x753af8u: goto label_753af8;
        case 0x753b00u: goto label_753b00;
        case 0x753b10u: goto label_753b10;
        case 0x753b28u: goto label_753b28;
        case 0x753b30u: goto label_753b30;
        case 0x753b38u: goto label_753b38;
        case 0x753b40u: goto label_753b40;
        case 0x753b58u: goto label_753b58;
        case 0x753b60u: goto label_753b60;
        case 0x753b78u: goto label_753b78;
        case 0x753b80u: goto label_753b80;
        case 0x753b8cu: goto label_753b8c;
        case 0x753b94u: goto label_753b94;
        case 0x753b9cu: goto label_753b9c;
        case 0x753ba4u: goto label_753ba4;
        case 0x753bc0u: goto label_753bc0;
        case 0x753bd0u: goto label_753bd0;
        case 0x753be0u: goto label_753be0;
        case 0x753be8u: goto label_753be8;
        case 0x753bf0u: goto label_753bf0;
        case 0x753bf8u: goto label_753bf8;
        case 0x753c00u: goto label_753c00;
        case 0x753c08u: goto label_753c08;
        case 0x753c10u: goto label_753c10;
        case 0x753c18u: goto label_753c18;
        case 0x753c28u: goto label_753c28;
        case 0x753c4cu: goto label_753c4c;
        case 0x753c68u: goto label_753c68;
        case 0x753c84u: goto label_753c84;
        case 0x753ca0u: goto label_753ca0;
        case 0x753cb8u: goto label_753cb8;
        case 0x753cc0u: goto label_753cc0;
        case 0x753cc8u: goto label_753cc8;
        case 0x753cd4u: goto label_753cd4;
        default: break;
    }

    ctx->pc = 0x753798u;

    // 0x753798: 0x27bdfe90  addiu       $sp, $sp, -0x170
    ctx->pc = 0x753798u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966928));
    // 0x75379c: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x75379cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x7537a0: 0x7fb20140  sq          $s2, 0x140($sp)
    ctx->pc = 0x7537a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 18));
    // 0x7537a4: 0x7fbe00e0  sq          $fp, 0xE0($sp)
    ctx->pc = 0x7537a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 30));
    // 0x7537a8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7537a8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7537ac: 0xafa500a0  sw          $a1, 0xA0($sp)
    ctx->pc = 0x7537acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 5));
    // 0x7537b0: 0x30de00ff  andi        $fp, $a2, 0xFF
    ctx->pc = 0x7537b0u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x7537b4: 0xafa700a4  sw          $a3, 0xA4($sp)
    ctx->pc = 0x7537b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 7));
    // 0x7537b8: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x7537b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x7537bc: 0x7fb700f0  sq          $s7, 0xF0($sp)
    ctx->pc = 0x7537bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 23));
    // 0x7537c0: 0x27a50094  addiu       $a1, $sp, 0x94
    ctx->pc = 0x7537c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x7537c4: 0xafa800a8  sw          $t0, 0xA8($sp)
    ctx->pc = 0x7537c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 8));
    // 0x7537c8: 0x27a60098  addiu       $a2, $sp, 0x98
    ctx->pc = 0x7537c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x7537cc: 0x7fb00160  sq          $s0, 0x160($sp)
    ctx->pc = 0x7537ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 16));
    // 0x7537d0: 0x27a7009c  addiu       $a3, $sp, 0x9C
    ctx->pc = 0x7537d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    // 0x7537d4: 0x7fb10150  sq          $s1, 0x150($sp)
    ctx->pc = 0x7537d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 17));
    // 0x7537d8: 0x7fb30130  sq          $s3, 0x130($sp)
    ctx->pc = 0x7537d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 19));
    // 0x7537dc: 0x7fb40120  sq          $s4, 0x120($sp)
    ctx->pc = 0x7537dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 20));
    // 0x7537e0: 0x7fb50110  sq          $s5, 0x110($sp)
    ctx->pc = 0x7537e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 21));
    // 0x7537e4: 0x7fb60100  sq          $s6, 0x100($sp)
    ctx->pc = 0x7537e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 22));
    // 0x7537e8: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x7537e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
    // 0x7537ec: 0xafa900ac  sw          $t1, 0xAC($sp)
    ctx->pc = 0x7537ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 9));
    // 0x7537f0: 0xafaa00b0  sw          $t2, 0xB0($sp)
    ctx->pc = 0x7537f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 10));
    // 0x7537f4: 0xc1d4dd8  jal         func_753760
    ctx->pc = 0x7537F4u;
    SET_GPR_U32(ctx, 31, 0x7537FCu);
    ctx->pc = 0x7537F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7537F4u;
    // 0x7537f8: 0xafab00b4  sw          $t3, 0xB4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x753760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x753760u, 0x7537F4u, 0x7537FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7537FCu;
label_7537fc:
    // 0x7537fc: 0x8fb700a8  lw          $s7, 0xA8($sp)
    ctx->pc = 0x7537fcu;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x753800: 0xafa000bc  sw          $zero, 0xBC($sp)
    ctx->pc = 0x753800u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 0));
    // 0x753804: 0x16e00006  bnez        $s7, . + 4 + (0x6 << 2)
    ctx->pc = 0x753804u;
    {
        const bool branch_taken_0x753804 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x753808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x753804u;
        // 0x753808: 0xafa000c0  sw          $zero, 0xC0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x753804) {
            ctx->pc = 0x753820u;
            goto label_753820;
        }
    }
    ctx->pc = 0x75380Cu;
    // 0x75380c: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x75380cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x753810: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x753810u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x753814: 0xc1d4dce  jal         func_753738
    ctx->pc = 0x753814u;
    SET_GPR_U32(ctx, 31, 0x75381Cu);
    ctx->pc = 0x753818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x753814u;
    // 0x753818: 0x24a5de20  addiu       $a1, $a1, -0x21E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958624));
    ctx->in_delay_slot = false;
    ctx->pc = 0x753738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x753738u, 0x753814u, 0x75381Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75381Cu;
label_75381c:
    // 0x75381c: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x75381cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_753820:
    // 0x753820: 0x36e20040  ori         $v0, $s7, 0x40
    ctx->pc = 0x753820u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) | (uint64_t)(uint16_t)64);
    // 0x753824: 0x8fb500ac  lw          $s5, 0xAC($sp)
    ctx->pc = 0x753824u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x753828: 0x16a00006  bnez        $s5, . + 4 + (0x6 << 2)
    ctx->pc = 0x753828u;
    {
        const bool branch_taken_0x753828 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x75382Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x753828u;
        // 0x75382c: 0xafa200b8  sw          $v0, 0xB8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x753828) {
            ctx->pc = 0x753844u;
            goto label_753844;
        }
    }
    ctx->pc = 0x753830u;
    // 0x753830: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x753830u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x753834: 0x8fa40094  lw          $a0, 0x94($sp)
    ctx->pc = 0x753834u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x753838: 0xc1d4dce  jal         func_753738
    ctx->pc = 0x753838u;
    SET_GPR_U32(ctx, 31, 0x753840u);
    ctx->pc = 0x75383Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x753838u;
    // 0x75383c: 0x24a5de38  addiu       $a1, $a1, -0x21C8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958648));
    ctx->in_delay_slot = false;
    ctx->pc = 0x753738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x753738u, 0x753838u, 0x753840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753840u;
label_753840:
    // 0x753840: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x753840u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_753844:
    // 0x753844: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x753844u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x753848: 0x26a3003f  addiu       $v1, $s5, 0x3F
    ctx->pc = 0x753848u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 63));
    // 0x75384c: 0x3442ffc0  ori         $v0, $v0, 0xFFC0
    ctx->pc = 0x75384cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65472);
    // 0x753850: 0x8fb400b0  lw          $s4, 0xB0($sp)
    ctx->pc = 0x753850u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x753854: 0x16800006  bnez        $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x753854u;
    {
        const bool branch_taken_0x753854 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x753858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x753854u;
        // 0x753858: 0x62b024  and         $s6, $v1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 22, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x753854) {
            ctx->pc = 0x753870u;
            goto label_753870;
        }
    }
    ctx->pc = 0x75385Cu;
    // 0x75385c: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x75385cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x753860: 0x8fa40098  lw          $a0, 0x98($sp)
    ctx->pc = 0x753860u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x753864: 0xc1d4dce  jal         func_753738
    ctx->pc = 0x753864u;
    SET_GPR_U32(ctx, 31, 0x75386Cu);
    ctx->pc = 0x753868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x753864u;
    // 0x753868: 0x24a5de50  addiu       $a1, $a1, -0x21B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958672));
    ctx->in_delay_slot = false;
    ctx->pc = 0x753738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x753738u, 0x753864u, 0x75386Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75386Cu;
label_75386c:
    // 0x75386c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x75386cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_753870:
    // 0x753870: 0x8fa400b4  lw          $a0, 0xB4($sp)
    ctx->pc = 0x753870u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x753874: 0x14800007  bnez        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x753874u;
    {
        const bool branch_taken_0x753874 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x753878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x753874u;
        // 0x753878: 0x3c020fff  lui         $v0, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4095 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x753874) {
            ctx->pc = 0x753894u;
            goto label_753894;
        }
    }
    ctx->pc = 0x75387Cu;
    // 0x75387c: 0x8fa4009c  lw          $a0, 0x9C($sp)
    ctx->pc = 0x75387cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x753880: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x753880u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x753884: 0xc1d4dce  jal         func_753738
    ctx->pc = 0x753884u;
    SET_GPR_U32(ctx, 31, 0x75388Cu);
    ctx->pc = 0x753888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x753884u;
    // 0x753888: 0x24a5de68  addiu       $a1, $a1, -0x2198 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x753738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x753738u, 0x753884u, 0x75388Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75388Cu;
label_75388c:
    // 0x75388c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x75388cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x753890: 0x3c020fff  lui         $v0, 0xFFF
    ctx->pc = 0x753890u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4095 << 16));
label_753894:
    // 0x753894: 0x3c033000  lui         $v1, 0x3000
    ctx->pc = 0x753894u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)12288 << 16));
    // 0x753898: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x753898u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x75389c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x75389cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x7538a0: 0xac242d40  sw          $a0, 0x2D40($at)
    ctx->pc = 0x7538a0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x912D40u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912D40u, _value); } while (0);
    // 0x7538a4: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x7538a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x7538a8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x7538a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x7538ac: 0x12e000de  beqz        $s7, . + 4 + (0xDE << 2)
    ctx->pc = 0x7538ACu;
    {
        const bool branch_taken_0x7538ac = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x7538B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7538ACu;
        // 0x7538b0: 0xaf8255d4  sw          $v0, 0x55D4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 21972), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7538ac) {
            ctx->pc = 0x753C28u;
            goto label_753c28;
        }
    }
    ctx->pc = 0x7538B4u;
    // 0x7538b4: 0x12a000dd  beqz        $s5, . + 4 + (0xDD << 2)
    ctx->pc = 0x7538B4u;
    {
        const bool branch_taken_0x7538b4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x7538B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7538B4u;
        // 0x7538b8: 0x8fa200b4  lw          $v0, 0xB4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7538b4) {
            ctx->pc = 0x753C2Cu;
            goto label_753c2c;
        }
    }
    ctx->pc = 0x7538BCu;
    // 0x7538bc: 0x128000db  beqz        $s4, . + 4 + (0xDB << 2)
    ctx->pc = 0x7538BCu;
    {
        const bool branch_taken_0x7538bc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x7538bc) {
            ctx->pc = 0x753C2Cu;
            goto label_753c2c;
        }
    }
    ctx->pc = 0x7538C4u;
    // 0x7538c4: 0x108000d9  beqz        $a0, . + 4 + (0xD9 << 2)
    ctx->pc = 0x7538C4u;
    {
        const bool branch_taken_0x7538c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7538C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7538C4u;
        // 0x7538c8: 0x3c08000c  lui         $t0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)12 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7538c4) {
            ctx->pc = 0x753C2Cu;
            goto label_753c2c;
        }
    }
    ctx->pc = 0x7538CCu;
    // 0x7538cc: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x7538ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7538d0: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x7538d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7538d4: 0x35088000  ori         $t0, $t0, 0x8000
    ctx->pc = 0x7538d4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)32768);
    // 0x7538d8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x7538d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7538dc: 0xc1f7af8  jal         func_7DEBE0
    ctx->pc = 0x7538DCu;
    SET_GPR_U32(ctx, 31, 0x7538E4u);
    ctx->pc = 0x7538E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7538DCu;
    // 0x7538e0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DEBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DEBE0u, 0x7538DCu, 0x7538E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7538E4u;
label_7538e4:
    // 0x7538e4: 0x3c100006  lui         $s0, 0x6
    ctx->pc = 0x7538e4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)6 << 16));
    // 0x7538e8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x7538e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7538ec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7538ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7538f0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x7538f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x7538f4: 0xac222d3c  sw          $v0, 0x2D3C($at)
    ctx->pc = 0x7538f4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912D3Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912D3Cu, _value); } while (0);
    // 0x7538f8: 0xc1f7c3a  jal         func_7DF0E8
    ctx->pc = 0x7538F8u;
    SET_GPR_U32(ctx, 31, 0x753900u);
    ctx->pc = 0x7538FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7538F8u;
    // 0x7538fc: 0x36103fff  ori         $s0, $s0, 0x3FFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)16383);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DF0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DF0E8u, 0x7538F8u, 0x753900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753900u;
label_753900:
    // 0x753900: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x753900u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x753904: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x753904u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x753908: 0x8c842d3c  lw          $a0, 0x2D3C($a0)
    ctx->pc = 0x753908u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912D3Cu));
    // 0x75390c: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x75390cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x753910: 0x3406ffff  ori         $a2, $zero, 0xFFFF
    ctx->pc = 0x753910u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x753914: 0x24074353  addiu       $a3, $zero, 0x4353
    ctx->pc = 0x753914u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17235));
    // 0x753918: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x753918u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75391c: 0xc1f7b94  jal         func_7DEE50
    ctx->pc = 0x75391Cu;
    SET_GPR_U32(ctx, 31, 0x753924u);
    ctx->pc = 0x753920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75391Cu;
    // 0x753920: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DEE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DEE50u, 0x75391Cu, 0x753924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753924u;
label_753924:
    // 0x753924: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x753924u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x753928: 0xc1f5984  jal         func_7D6610
    ctx->pc = 0x753928u;
    SET_GPR_U32(ctx, 31, 0x753930u);
    ctx->pc = 0x75392Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x753928u;
    // 0x75392c: 0x2405002c  addiu       $a1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6610u, 0x753928u, 0x753930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753930u;
label_753930:
    // 0x753930: 0x8fa300a0  lw          $v1, 0xA0($sp)
    ctx->pc = 0x753930u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x753934: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x753934u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x753938: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x753938u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x75393c: 0x8c842d3c  lw          $a0, 0x2D3C($a0)
    ctx->pc = 0x75393cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912D3Cu));
    // 0x753940: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x753940u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x753944: 0xafa20080  sw          $v0, 0x80($sp)
    ctx->pc = 0x753944u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 2));
    // 0x753948: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x753948u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75394c: 0xafa30084  sw          $v1, 0x84($sp)
    ctx->pc = 0x75394cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 3));
    // 0x753950: 0xc1f7c52  jal         func_7DF148
    ctx->pc = 0x753950u;
    SET_GPR_U32(ctx, 31, 0x753958u);
    ctx->pc = 0x753954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x753950u;
    // 0x753954: 0xaf8255dc  sw          $v0, 0x55DC($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 21980), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DF148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DF148u, 0x753950u, 0x753958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753958u;
label_753958:
    // 0x753958: 0xc20a3e2  jal         func_828F88
    ctx->pc = 0x753958u;
    SET_GPR_U32(ctx, 31, 0x753960u);
    ctx->pc = 0x75395Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x753958u;
    // 0x75395c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x828F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x828F88u, 0x753958u, 0x753960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753960u;
label_753960:
    // 0x753960: 0x8fa500b8  lw          $a1, 0xB8($sp)
    ctx->pc = 0x753960u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x753964: 0x3c060015  lui         $a2, 0x15
    ctx->pc = 0x753964u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21 << 16));
    // 0x753968: 0x34c64000  ori         $a2, $a2, 0x4000
    ctx->pc = 0x753968u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)16384);
    // 0x75396c: 0xc20a0f8  jal         func_8283E0
    ctx->pc = 0x75396Cu;
    SET_GPR_U32(ctx, 31, 0x753974u);
    ctx->pc = 0x753970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75396Cu;
    // 0x753970: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8283E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8283E0u, 0x75396Cu, 0x753974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753974u;
label_753974:
    // 0x753974: 0x3c060075  lui         $a2, 0x75
    ctx->pc = 0x753974u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)117 << 16));
    // 0x753978: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x753978u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75397c: 0x24c63620  addiu       $a2, $a2, 0x3620
    ctx->pc = 0x75397cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 13856));
    // 0x753980: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x753980u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x753984: 0xc20a45a  jal         func_829168
    ctx->pc = 0x753984u;
    SET_GPR_U32(ctx, 31, 0x75398Cu);
    ctx->pc = 0x753988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x753984u;
    // 0x753988: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x829168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x829168u, 0x753984u, 0x75398Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75398Cu;
label_75398c:
    // 0x75398c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x75398Cu;
    {
        const bool branch_taken_0x75398c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x75398c) {
            ctx->pc = 0x7539A0u;
            goto label_7539a0;
        }
    }
    ctx->pc = 0x753994u;
    // 0x753994: 0x0  nop
    ctx->pc = 0x753994u;
    // NOP
label_753998:
    // 0x753998: 0xc1f7488  jal         func_7DD220
    ctx->pc = 0x753998u;
    SET_GPR_U32(ctx, 31, 0x7539A0u);
    ctx->pc = 0x7DD220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DD220u, 0x753998u, 0x7539A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7539A0u;
label_7539a0:
    // 0x7539a0: 0xc1f7e7c  jal         func_7DF9F0
    ctx->pc = 0x7539A0u;
    SET_GPR_U32(ctx, 31, 0x7539A8u);
    ctx->pc = 0x7539A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7539A0u;
    // 0x7539a4: 0x8f8455cc  lw          $a0, 0x55CC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21964)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DF9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DF9F0u, 0x7539A0u, 0x7539A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7539A8u;
label_7539a8:
    // 0x7539a8: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x7539a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7539ac: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7539ACu;
    {
        const bool branch_taken_0x7539ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7539ac) {
            ctx->pc = 0x7539C4u;
            goto label_7539c4;
        }
    }
    ctx->pc = 0x7539B4u;
    // 0x7539b4: 0xc1f7e88  jal         func_7DFA20
    ctx->pc = 0x7539B4u;
    SET_GPR_U32(ctx, 31, 0x7539BCu);
    ctx->pc = 0x7539B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7539B4u;
    // 0x7539b8: 0x8f8455cc  lw          $a0, 0x55CC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21964)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DFA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DFA20u, 0x7539B4u, 0x7539BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7539BCu;
label_7539bc:
    // 0x7539bc: 0x1051fff6  beq         $v0, $s1, . + 4 + (-0xA << 2)
    ctx->pc = 0x7539BCu;
    {
        const bool branch_taken_0x7539bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x7539bc) {
            ctx->pc = 0x753998u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_753998;
        }
    }
    ctx->pc = 0x7539C4u;
label_7539c4:
    // 0x7539c4: 0xc1f6f92  jal         func_7DBE48
    ctx->pc = 0x7539C4u;
    SET_GPR_U32(ctx, 31, 0x7539CCu);
    ctx->pc = 0x7DBE48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DBE48u, 0x7539C4u, 0x7539CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7539CCu;
label_7539cc:
    // 0x7539cc: 0x5040001f  beql        $v0, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x7539CCu;
    {
        const bool branch_taken_0x7539cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7539cc) {
            ctx->pc = 0x7539D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7539CCu;
            // 0x7539d0: 0x2412ffff  addiu       $s2, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x753A4Cu;
            goto label_753a4c;
        }
    }
    ctx->pc = 0x7539D4u;
    // 0x7539d4: 0x27b10050  addiu       $s1, $sp, 0x50
    ctx->pc = 0x7539d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x7539d8: 0xc1e2c32  jal         func_78B0C8
    ctx->pc = 0x7539D8u;
    SET_GPR_U32(ctx, 31, 0x7539E0u);
    ctx->pc = 0x7539DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7539D8u;
    // 0x7539dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78B0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B0C8u, 0x7539D8u, 0x7539E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7539E0u;
label_7539e0:
    // 0x7539e0: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x7539e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x7539e4: 0xc1e33fc  jal         func_78CFF0
    ctx->pc = 0x7539E4u;
    SET_GPR_U32(ctx, 31, 0x7539ECu);
    ctx->pc = 0x7539E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7539E4u;
    // 0x7539e8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78CFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78CFF0u, 0x7539E4u, 0x7539ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7539ECu;
label_7539ec:
    // 0x7539ec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7539ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7539f0: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x7539f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x7539f4: 0x24a5de80  addiu       $a1, $a1, -0x2180
    ctx->pc = 0x7539f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958720));
    // 0x7539f8: 0xc1d4dce  jal         func_753738
    ctx->pc = 0x7539F8u;
    SET_GPR_U32(ctx, 31, 0x753A00u);
    ctx->pc = 0x7539FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7539F8u;
    // 0x7539fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x753738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x753738u, 0x7539F8u, 0x753A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753A00u;
label_753a00:
    // 0x753a00: 0xafa200bc  sw          $v0, 0xBC($sp)
    ctx->pc = 0x753a00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 2));
    // 0x753a04: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x753a04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x753a08: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x753a08u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x753a0c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x753a0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x753a10: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x753a10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x753a14: 0x2407001e  addiu       $a3, $zero, 0x1E
    ctx->pc = 0x753a14u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x753a18: 0xc1e33c2  jal         func_78CF08
    ctx->pc = 0x753A18u;
    SET_GPR_U32(ctx, 31, 0x753A20u);
    ctx->pc = 0x753A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x753A18u;
    // 0x753a1c: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78CF08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78CF08u, 0x753A18u, 0x753A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753A20u;
label_753a20:
    // 0x753a20: 0xafa200c0  sw          $v0, 0xC0($sp)
    ctx->pc = 0x753a20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
    // 0x753a24: 0xc1f7e7c  jal         func_7DF9F0
    ctx->pc = 0x753A24u;
    SET_GPR_U32(ctx, 31, 0x753A2Cu);
    ctx->pc = 0x753A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x753A24u;
    // 0x753a28: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DF9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DF9F0u, 0x753A24u, 0x753A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753A2Cu;
label_753a2c:
    // 0x753a2c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x753A2Cu;
    {
        const bool branch_taken_0x753a2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x753A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x753A2Cu;
        // 0x753a30: 0x8fa400c0  lw          $a0, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x753a2c) {
            ctx->pc = 0x753A48u;
            goto label_753a48;
        }
    }
    ctx->pc = 0x753A34u;
    // 0x753a34: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x753a34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x753a38: 0xc1e3420  jal         func_78D080
    ctx->pc = 0x753A38u;
    SET_GPR_U32(ctx, 31, 0x753A40u);
    ctx->pc = 0x753A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x753A38u;
    // 0x753a3c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78D080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78D080u, 0x753A38u, 0x753A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753A40u;
label_753a40:
    // 0x753a40: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x753A40u;
    {
        const bool branch_taken_0x753a40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x753A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x753A40u;
        // 0x753a44: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x753a40) {
            ctx->pc = 0x753A4Cu;
            goto label_753a4c;
        }
    }
    ctx->pc = 0x753A48u;
label_753a48:
    // 0x753a48: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x753a48u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_753a4c:
    // 0x753a4c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x753a4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x753a50: 0xc1efe0c  jal         func_7BF830
    ctx->pc = 0x753A50u;
    SET_GPR_U32(ctx, 31, 0x753A58u);
    ctx->pc = 0x753A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x753A50u;
    // 0x753a54: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF830u, 0x753A50u, 0x753A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753A58u;
label_753a58:
    // 0x753a58: 0x3c111200  lui         $s1, 0x1200
    ctx->pc = 0x753a58u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)4608 << 16));
    // 0x753a5c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x753a5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x753a60: 0xa0202d48  sb          $zero, 0x2D48($at)
    ctx->pc = 0x753a60u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912D48u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x912D48u, _value); } while (0);
    // 0x753a64: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x753A64u;
    {
        const bool branch_taken_0x753a64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x753A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x753A64u;
        // 0x753a68: 0x36311000  ori         $s1, $s1, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)4096);
        ctx->in_delay_slot = false;
        if (branch_taken_0x753a64) {
            ctx->pc = 0x753B38u;
            goto label_753b38;
        }
    }
    ctx->pc = 0x753A6Cu;
    // 0x753a6c: 0x0  nop
    ctx->pc = 0x753a6cu;
    // NOP
label_753a70:
    // 0x753a70: 0xc1f84ae  jal         func_7E12B8
    ctx->pc = 0x753A70u;
    SET_GPR_U32(ctx, 31, 0x753A78u);
    ctx->pc = 0x7E12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E12B8u, 0x753A70u, 0x753A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753A78u;
label_753a78:
    // 0x753a78: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x753A78u;
    {
        const bool branch_taken_0x753a78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x753A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x753A78u;
        // 0x753a7c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x753a78) {
            ctx->pc = 0x753A8Cu;
            goto label_753a8c;
        }
    }
    ctx->pc = 0x753A80u;
    // 0x753a80: 0xc207d74  jal         func_81F5D0
    ctx->pc = 0x753A80u;
    SET_GPR_U32(ctx, 31, 0x753A88u);
    ctx->pc = 0x81F5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F5D0u, 0x753A80u, 0x753A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753A88u;
label_753a88:
    // 0x753a88: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x753a88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_753a8c:
    // 0x753a8c: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x753a8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x753a90: 0xc20a420  jal         func_829080
    ctx->pc = 0x753A90u;
    SET_GPR_U32(ctx, 31, 0x753A98u);
    ctx->pc = 0x753A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x753A90u;
    // 0x753a94: 0x240604b0  addiu       $a2, $zero, 0x4B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x829080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x829080u, 0x753A90u, 0x753A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753A98u;
label_753a98:
    // 0x753a98: 0x6410005  bgez        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x753A98u;
    {
        const bool branch_taken_0x753a98 = (GPR_S32(ctx, 18) >= 0);
        if (branch_taken_0x753a98) {
            ctx->pc = 0x753AB0u;
            goto label_753ab0;
        }
    }
    ctx->pc = 0x753AA0u;
    // 0x753aa0: 0xc1d4d40  jal         func_753500
    ctx->pc = 0x753AA0u;
    SET_GPR_U32(ctx, 31, 0x753AA8u);
    ctx->pc = 0x753AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x753AA0u;
    // 0x753aa4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x753500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x753500u, 0x753AA0u, 0x753AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753AA8u;
label_753aa8:
    // 0x753aa8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x753AA8u;
    {
        const bool branch_taken_0x753aa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x753aa8) {
            ctx->pc = 0x753AB8u;
            goto label_753ab8;
        }
    }
    ctx->pc = 0x753AB0u;
label_753ab0:
    // 0x753ab0: 0xc1f7488  jal         func_7DD220
    ctx->pc = 0x753AB0u;
    SET_GPR_U32(ctx, 31, 0x753AB8u);
    ctx->pc = 0x7DD220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DD220u, 0x753AB0u, 0x753AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753AB8u;
label_753ab8:
    // 0x753ab8: 0xc1efd4e  jal         func_7BF538
    ctx->pc = 0x753AB8u;
    SET_GPR_U32(ctx, 31, 0x753AC0u);
    ctx->pc = 0x7BF538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF538u, 0x753AB8u, 0x753AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753AC0u;
label_753ac0:
    // 0x753ac0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x753ac0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x753ac4: 0xc1d4d54  jal         func_753550
    ctx->pc = 0x753AC4u;
    SET_GPR_U32(ctx, 31, 0x753ACCu);
    ctx->pc = 0x753AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x753AC4u;
    // 0x753ac8: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x753550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x753550u, 0x753AC4u, 0x753ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753ACCu;
label_753acc:
    // 0x753acc: 0xc1efd56  jal         func_7BF558
    ctx->pc = 0x753ACCu;
    SET_GPR_U32(ctx, 31, 0x753AD4u);
    ctx->pc = 0x7BF558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF558u, 0x753ACCu, 0x753AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753AD4u;
label_753ad4:
    // 0x753ad4: 0xc1d4cf6  jal         func_7533D8
    ctx->pc = 0x753AD4u;
    SET_GPR_U32(ctx, 31, 0x753ADCu);
    ctx->pc = 0x753AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x753AD4u;
    // 0x753ad8: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7533D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7533D8u, 0x753AD4u, 0x753ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753ADCu;
label_753adc:
    // 0x753adc: 0xde220000  ld          $v0, 0x0($s1)
    ctx->pc = 0x753adcu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x753ae0: 0x30422000  andi        $v0, $v0, 0x2000
    ctx->pc = 0x753ae0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8192);
    // 0x753ae4: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x753AE4u;
    {
        const bool branch_taken_0x753ae4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x753ae4) {
            ctx->pc = 0x753B20u;
            goto label_753b20;
        }
    }
    ctx->pc = 0x753AECu;
    // 0x753aec: 0x3c101200  lui         $s0, 0x1200
    ctx->pc = 0x753aecu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)4608 << 16));
    // 0x753af0: 0x36101000  ori         $s0, $s0, 0x1000
    ctx->pc = 0x753af0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)4096);
    // 0x753af4: 0x0  nop
    ctx->pc = 0x753af4u;
    // NOP
label_753af8:
    // 0x753af8: 0xc1f6f92  jal         func_7DBE48
    ctx->pc = 0x753AF8u;
    SET_GPR_U32(ctx, 31, 0x753B00u);
    ctx->pc = 0x7DBE48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DBE48u, 0x753AF8u, 0x753B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753B00u;
label_753b00:
    // 0x753b00: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x753B00u;
    {
        const bool branch_taken_0x753b00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x753b00) {
            ctx->pc = 0x753B10u;
            goto label_753b10;
        }
    }
    ctx->pc = 0x753B08u;
    // 0x753b08: 0xc1f7488  jal         func_7DD220
    ctx->pc = 0x753B08u;
    SET_GPR_U32(ctx, 31, 0x753B10u);
    ctx->pc = 0x7DD220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DD220u, 0x753B08u, 0x753B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753B10u;
label_753b10:
    // 0x753b10: 0xde020000  ld          $v0, 0x0($s0)
    ctx->pc = 0x753b10u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x753b14: 0x30422000  andi        $v0, $v0, 0x2000
    ctx->pc = 0x753b14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8192);
    // 0x753b18: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x753B18u;
    {
        const bool branch_taken_0x753b18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x753b18) {
            ctx->pc = 0x753AF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_753af8;
        }
    }
    ctx->pc = 0x753B20u;
label_753b20:
    // 0x753b20: 0xc1efd62  jal         func_7BF588
    ctx->pc = 0x753B20u;
    SET_GPR_U32(ctx, 31, 0x753B28u);
    ctx->pc = 0x753B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x753B20u;
    // 0x753b24: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF588u, 0x753B20u, 0x753B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753B28u;
label_753b28:
    // 0x753b28: 0xc1ecbda  jal         func_7B2F68
    ctx->pc = 0x753B28u;
    SET_GPR_U32(ctx, 31, 0x753B30u);
    ctx->pc = 0x7B2F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2F68u, 0x753B28u, 0x753B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753B30u;
label_753b30:
    // 0x753b30: 0xc1f0412  jal         func_7C1048
    ctx->pc = 0x753B30u;
    SET_GPR_U32(ctx, 31, 0x753B38u);
    ctx->pc = 0x753B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x753B30u;
    // 0x753b34: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1048u, 0x753B30u, 0x753B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753B38u;
label_753b38:
    // 0x753b38: 0xc20a454  jal         func_829150
    ctx->pc = 0x753B38u;
    SET_GPR_U32(ctx, 31, 0x753B40u);
    ctx->pc = 0x753B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x753B38u;
    // 0x753b3c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x829150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x829150u, 0x753B38u, 0x753B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753B40u;
label_753b40:
    // 0x753b40: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x753B40u;
    {
        const bool branch_taken_0x753b40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x753B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x753B40u;
        // 0x753b44: 0x838255d8  lb          $v0, 0x55D8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 21976)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x753b40) {
            ctx->pc = 0x753B50u;
            goto label_753b50;
        }
    }
    ctx->pc = 0x753B48u;
    // 0x753b48: 0x1040ffc9  beqz        $v0, . + 4 + (-0x37 << 2)
    ctx->pc = 0x753B48u;
    {
        const bool branch_taken_0x753b48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x753b48) {
            ctx->pc = 0x753A70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_753a70;
        }
    }
    ctx->pc = 0x753B50u;
label_753b50:
    // 0x753b50: 0xc1efd62  jal         func_7BF588
    ctx->pc = 0x753B50u;
    SET_GPR_U32(ctx, 31, 0x753B58u);
    ctx->pc = 0x753B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x753B50u;
    // 0x753b54: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF588u, 0x753B50u, 0x753B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753B58u;
label_753b58:
    // 0x753b58: 0xc1f6f92  jal         func_7DBE48
    ctx->pc = 0x753B58u;
    SET_GPR_U32(ctx, 31, 0x753B60u);
    ctx->pc = 0x7DBE48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DBE48u, 0x753B58u, 0x753B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753B60u;
label_753b60:
    // 0x753b60: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x753B60u;
    {
        const bool branch_taken_0x753b60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x753b60) {
            ctx->pc = 0x753BB8u;
            goto label_753bb8;
        }
    }
    ctx->pc = 0x753B68u;
    // 0x753b68: 0x6400013  bltz        $s2, . + 4 + (0x13 << 2)
    ctx->pc = 0x753B68u;
    {
        const bool branch_taken_0x753b68 = (GPR_S32(ctx, 18) < 0);
        if (branch_taken_0x753b68) {
            ctx->pc = 0x753BB8u;
            goto label_753bb8;
        }
    }
    ctx->pc = 0x753B70u;
    // 0x753b70: 0x24100003  addiu       $s0, $zero, 0x3
    ctx->pc = 0x753b70u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x753b74: 0x0  nop
    ctx->pc = 0x753b74u;
    // NOP
label_753b78:
    // 0x753b78: 0xc1f74a2  jal         func_7DD288
    ctx->pc = 0x753B78u;
    SET_GPR_U32(ctx, 31, 0x753B80u);
    ctx->pc = 0x7DD288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DD288u, 0x753B78u, 0x753B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753B80u;
label_753b80:
    // 0x753b80: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x753b80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x753b84: 0xc1e342a  jal         func_78D0A8
    ctx->pc = 0x753B84u;
    SET_GPR_U32(ctx, 31, 0x753B8Cu);
    ctx->pc = 0x753B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x753B84u;
    // 0x753b88: 0x27a50070  addiu       $a1, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78D0A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78D0A8u, 0x753B84u, 0x753B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753B8Cu;
label_753b8c:
    // 0x753b8c: 0xc1f74b2  jal         func_7DD2C8
    ctx->pc = 0x753B8Cu;
    SET_GPR_U32(ctx, 31, 0x753B94u);
    ctx->pc = 0x7DD2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DD2C8u, 0x753B8Cu, 0x753B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753B94u;
label_753b94:
    // 0x753b94: 0xc1f7488  jal         func_7DD220
    ctx->pc = 0x753B94u;
    SET_GPR_U32(ctx, 31, 0x753B9Cu);
    ctx->pc = 0x7DD220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DD220u, 0x753B94u, 0x753B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753B9Cu;
label_753b9c:
    // 0x753b9c: 0xc1d4cf6  jal         func_7533D8
    ctx->pc = 0x753B9Cu;
    SET_GPR_U32(ctx, 31, 0x753BA4u);
    ctx->pc = 0x753BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x753B9Cu;
    // 0x753ba0: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7533D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7533D8u, 0x753B9Cu, 0x753BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753BA4u;
label_753ba4:
    // 0x753ba4: 0x8fa20070  lw          $v0, 0x70($sp)
    ctx->pc = 0x753ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x753ba8: 0x10500003  beq         $v0, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x753BA8u;
    {
        const bool branch_taken_0x753ba8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x753BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x753BA8u;
        // 0x753bac: 0x838255d8  lb          $v0, 0x55D8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 21976)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x753ba8) {
            ctx->pc = 0x753BB8u;
            goto label_753bb8;
        }
    }
    ctx->pc = 0x753BB0u;
    // 0x753bb0: 0x1040fff1  beqz        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x753BB0u;
    {
        const bool branch_taken_0x753bb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x753bb0) {
            ctx->pc = 0x753B78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_753b78;
        }
    }
    ctx->pc = 0x753BB8u;
label_753bb8:
    // 0x753bb8: 0xc1f6f92  jal         func_7DBE48
    ctx->pc = 0x753BB8u;
    SET_GPR_U32(ctx, 31, 0x753BC0u);
    ctx->pc = 0x7DBE48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DBE48u, 0x753BB8u, 0x753BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753BC0u;
label_753bc0:
    // 0x753bc0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x753BC0u;
    {
        const bool branch_taken_0x753bc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x753bc0) {
            ctx->pc = 0x753BF0u;
            goto label_753bf0;
        }
    }
    ctx->pc = 0x753BC8u;
    // 0x753bc8: 0xc1f74a2  jal         func_7DD288
    ctx->pc = 0x753BC8u;
    SET_GPR_U32(ctx, 31, 0x753BD0u);
    ctx->pc = 0x7DD288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DD288u, 0x753BC8u, 0x753BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753BD0u;
label_753bd0:
    // 0x753bd0: 0x8fa400c0  lw          $a0, 0xC0($sp)
    ctx->pc = 0x753bd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x753bd4: 0x240507d0  addiu       $a1, $zero, 0x7D0
    ctx->pc = 0x753bd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
    // 0x753bd8: 0xc1e336c  jal         func_78CDB0
    ctx->pc = 0x753BD8u;
    SET_GPR_U32(ctx, 31, 0x753BE0u);
    ctx->pc = 0x753BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x753BD8u;
    // 0x753bdc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78CDB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78CDB0u, 0x753BD8u, 0x753BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753BE0u;
label_753be0:
    // 0x753be0: 0xc1f74b2  jal         func_7DD2C8
    ctx->pc = 0x753BE0u;
    SET_GPR_U32(ctx, 31, 0x753BE8u);
    ctx->pc = 0x7DD2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DD2C8u, 0x753BE0u, 0x753BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753BE8u;
label_753be8:
    // 0x753be8: 0xc1e3278  jal         func_78C9E0
    ctx->pc = 0x753BE8u;
    SET_GPR_U32(ctx, 31, 0x753BF0u);
    ctx->pc = 0x753BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x753BE8u;
    // 0x753bec: 0x8fa400c0  lw          $a0, 0xC0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78C9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78C9E0u, 0x753BE8u, 0x753BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753BF0u;
label_753bf0:
    // 0x753bf0: 0xc1f7bcc  jal         func_7DEF30
    ctx->pc = 0x753BF0u;
    SET_GPR_U32(ctx, 31, 0x753BF8u);
    ctx->pc = 0x753BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x753BF0u;
    // 0x753bf4: 0x8f8455cc  lw          $a0, 0x55CC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21964)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DEF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DEF30u, 0x753BF0u, 0x753BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753BF8u;
label_753bf8:
    // 0x753bf8: 0xc20a434  jal         func_8290D0
    ctx->pc = 0x753BF8u;
    SET_GPR_U32(ctx, 31, 0x753C00u);
    ctx->pc = 0x753BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x753BF8u;
    // 0x753bfc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8290D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8290D0u, 0x753BF8u, 0x753C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753C00u;
label_753c00:
    // 0x753c00: 0xc20a40e  jal         func_829038
    ctx->pc = 0x753C00u;
    SET_GPR_U32(ctx, 31, 0x753C08u);
    ctx->pc = 0x753C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x753C00u;
    // 0x753c04: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x829038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x829038u, 0x753C00u, 0x753C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753C08u;
label_753c08:
    // 0x753c08: 0xc1f5b0a  jal         func_7D6C28
    ctx->pc = 0x753C08u;
    SET_GPR_U32(ctx, 31, 0x753C10u);
    ctx->pc = 0x753C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x753C08u;
    // 0x753c0c: 0x8f8455dc  lw          $a0, 0x55DC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21980)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6C28u, 0x753C08u, 0x753C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753C10u;
label_753c10:
    // 0x753c10: 0xc1f6f92  jal         func_7DBE48
    ctx->pc = 0x753C10u;
    SET_GPR_U32(ctx, 31, 0x753C18u);
    ctx->pc = 0x7DBE48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DBE48u, 0x753C10u, 0x753C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753C18u;
label_753c18:
    // 0x753c18: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x753C18u;
    {
        const bool branch_taken_0x753c18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x753C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x753C18u;
        // 0x753c1c: 0x8fa200b4  lw          $v0, 0xB4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x753c18) {
            ctx->pc = 0x753C2Cu;
            goto label_753c2c;
        }
    }
    ctx->pc = 0x753C20u;
    // 0x753c20: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x753C20u;
    SET_GPR_U32(ctx, 31, 0x753C28u);
    ctx->pc = 0x753C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x753C20u;
    // 0x753c24: 0x8fa400bc  lw          $a0, 0xBC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x753C20u, 0x753C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753C28u;
label_753c28:
    // 0x753c28: 0x8fa200b4  lw          $v0, 0xB4($sp)
    ctx->pc = 0x753c28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
label_753c2c:
    // 0x753c2c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x753C2Cu;
    {
        const bool branch_taken_0x753c2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x753C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x753C2Cu;
        // 0x753c30: 0x8fa300b0  lw          $v1, 0xB0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x753c2c) {
            ctx->pc = 0x753C50u;
            goto label_753c50;
        }
    }
    ctx->pc = 0x753C34u;
    // 0x753c34: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x753c34u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x753c38: 0x8c842d40  lw          $a0, 0x2D40($a0)
    ctx->pc = 0x753c38u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912D40u));
    // 0x753c3c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x753C3Cu;
    {
        const bool branch_taken_0x753c3c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x753c3c) {
            ctx->pc = 0x753C50u;
            goto label_753c50;
        }
    }
    ctx->pc = 0x753C44u;
    // 0x753c44: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x753C44u;
    SET_GPR_U32(ctx, 31, 0x753C4Cu);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x753C44u, 0x753C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753C4Cu;
label_753c4c:
    // 0x753c4c: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x753c4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
label_753c50:
    // 0x753c50: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x753C50u;
    {
        const bool branch_taken_0x753c50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x753C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x753C50u;
        // 0x753c54: 0x8fa200ac  lw          $v0, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x753c50) {
            ctx->pc = 0x753C6Cu;
            goto label_753c6c;
        }
    }
    ctx->pc = 0x753C58u;
    // 0x753c58: 0x12800004  beqz        $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x753C58u;
    {
        const bool branch_taken_0x753c58 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x753c58) {
            ctx->pc = 0x753C6Cu;
            goto label_753c6c;
        }
    }
    ctx->pc = 0x753C60u;
    // 0x753c60: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x753C60u;
    SET_GPR_U32(ctx, 31, 0x753C68u);
    ctx->pc = 0x753C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x753C60u;
    // 0x753c64: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x753C60u, 0x753C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753C68u;
label_753c68:
    // 0x753c68: 0x8fa200ac  lw          $v0, 0xAC($sp)
    ctx->pc = 0x753c68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
label_753c6c:
    // 0x753c6c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x753C6Cu;
    {
        const bool branch_taken_0x753c6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x753C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x753C6Cu;
        // 0x753c70: 0x8fa300a8  lw          $v1, 0xA8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x753c6c) {
            ctx->pc = 0x753C88u;
            goto label_753c88;
        }
    }
    ctx->pc = 0x753C74u;
    // 0x753c74: 0x12a00004  beqz        $s5, . + 4 + (0x4 << 2)
    ctx->pc = 0x753C74u;
    {
        const bool branch_taken_0x753c74 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x753c74) {
            ctx->pc = 0x753C88u;
            goto label_753c88;
        }
    }
    ctx->pc = 0x753C7Cu;
    // 0x753c7c: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x753C7Cu;
    SET_GPR_U32(ctx, 31, 0x753C84u);
    ctx->pc = 0x753C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x753C7Cu;
    // 0x753c80: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x753C7Cu, 0x753C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753C84u;
label_753c84:
    // 0x753c84: 0x8fa300a8  lw          $v1, 0xA8($sp)
    ctx->pc = 0x753c84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
label_753c88:
    // 0x753c88: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x753C88u;
    {
        const bool branch_taken_0x753c88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x753C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x753C88u;
        // 0x753c8c: 0x8fa300a4  lw          $v1, 0xA4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x753c88) {
            ctx->pc = 0x753CA4u;
            goto label_753ca4;
        }
    }
    ctx->pc = 0x753C90u;
    // 0x753c90: 0x12e00005  beqz        $s7, . + 4 + (0x5 << 2)
    ctx->pc = 0x753C90u;
    {
        const bool branch_taken_0x753c90 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x753C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x753C90u;
        // 0x753c94: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x753c90) {
            ctx->pc = 0x753CA8u;
            goto label_753ca8;
        }
    }
    ctx->pc = 0x753C98u;
    // 0x753c98: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x753C98u;
    SET_GPR_U32(ctx, 31, 0x753CA0u);
    ctx->pc = 0x753C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x753C98u;
    // 0x753c9c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x753C98u, 0x753CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753CA0u;
label_753ca0:
    // 0x753ca0: 0x8fa300a4  lw          $v1, 0xA4($sp)
    ctx->pc = 0x753ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
label_753ca4:
    // 0x753ca4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x753ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_753ca8:
    // 0x753ca8: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x753CA8u;
    {
        const bool branch_taken_0x753ca8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x753CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x753CA8u;
        // 0x753cac: 0x938255d8  lbu         $v0, 0x55D8($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 21976)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x753ca8) {
            ctx->pc = 0x753CDCu;
            goto label_753cdc;
        }
    }
    ctx->pc = 0x753CB0u;
    // 0x753cb0: 0xc1effb6  jal         func_7BFED8
    ctx->pc = 0x753CB0u;
    SET_GPR_U32(ctx, 31, 0x753CB8u);
    ctx->pc = 0x753CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x753CB0u;
    // 0x753cb4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BFED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BFED8u, 0x753CB0u, 0x753CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753CB8u;
label_753cb8:
    // 0x753cb8: 0xc1efd4e  jal         func_7BF538
    ctx->pc = 0x753CB8u;
    SET_GPR_U32(ctx, 31, 0x753CC0u);
    ctx->pc = 0x7BF538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF538u, 0x753CB8u, 0x753CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753CC0u;
label_753cc0:
    // 0x753cc0: 0xc1efd56  jal         func_7BF558
    ctx->pc = 0x753CC0u;
    SET_GPR_U32(ctx, 31, 0x753CC8u);
    ctx->pc = 0x7BF558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF558u, 0x753CC0u, 0x753CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753CC8u;
label_753cc8:
    // 0x753cc8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x753cc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x753ccc: 0xc1efe0c  jal         func_7BF830
    ctx->pc = 0x753CCCu;
    SET_GPR_U32(ctx, 31, 0x753CD4u);
    ctx->pc = 0x753CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x753CCCu;
    // 0x753cd0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF830u, 0x753CCCu, 0x753CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753CD4u;
label_753cd4:
    // 0x753cd4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x753cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x753cd8: 0x90422d48  lbu         $v0, 0x2D48($v0)
    ctx->pc = 0x753cd8u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x912D48u));
label_753cdc:
    // 0x753cdc: 0x7bb00160  lq          $s0, 0x160($sp)
    ctx->pc = 0x753cdcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x753ce0: 0x7bb10150  lq          $s1, 0x150($sp)
    ctx->pc = 0x753ce0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x753ce4: 0x7bb20140  lq          $s2, 0x140($sp)
    ctx->pc = 0x753ce4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x753ce8: 0x7bb30130  lq          $s3, 0x130($sp)
    ctx->pc = 0x753ce8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x753cec: 0x7bb40120  lq          $s4, 0x120($sp)
    ctx->pc = 0x753cecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x753cf0: 0x7bb50110  lq          $s5, 0x110($sp)
    ctx->pc = 0x753cf0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x753cf4: 0x7bb60100  lq          $s6, 0x100($sp)
    ctx->pc = 0x753cf4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x753cf8: 0x7bb700f0  lq          $s7, 0xF0($sp)
    ctx->pc = 0x753cf8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x753cfc: 0x7bbe00e0  lq          $fp, 0xE0($sp)
    ctx->pc = 0x753cfcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x753d00: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x753d00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x753d04: 0x3e00008  jr          $ra
    ctx->pc = 0x753D04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x753D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x753D04u;
        // 0x753d08: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x753D04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x753D0Cu;
    // 0x753d0c: 0x0  nop
    ctx->pc = 0x753d0cu;
    // NOP
}
