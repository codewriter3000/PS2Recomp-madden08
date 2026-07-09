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

// Function: sub_00210A50
// Address: 0x210a50 - 0x211a10
void sub_00210A50_0x210a50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00210A50_0x210a50");
#endif

    switch (ctx->pc) {
        case 0x210a8cu: goto label_210a8c;
        case 0x210ac8u: goto label_210ac8;
        case 0x210af0u: goto label_210af0;
        case 0x210b30u: goto label_210b30;
        case 0x210b58u: goto label_210b58;
        case 0x210b98u: goto label_210b98;
        case 0x210bc0u: goto label_210bc0;
        case 0x210ca0u: goto label_210ca0;
        case 0x210ce8u: goto label_210ce8;
        case 0x210d30u: goto label_210d30;
        case 0x210d64u: goto label_210d64;
        case 0x210d90u: goto label_210d90;
        case 0x210dd8u: goto label_210dd8;
        case 0x210e20u: goto label_210e20;
        case 0x210e5cu: goto label_210e5c;
        case 0x210e88u: goto label_210e88;
        case 0x210ed0u: goto label_210ed0;
        case 0x210f18u: goto label_210f18;
        case 0x210f54u: goto label_210f54;
        case 0x210f80u: goto label_210f80;
        case 0x210fc8u: goto label_210fc8;
        case 0x211010u: goto label_211010;
        case 0x21104cu: goto label_21104c;
        case 0x211078u: goto label_211078;
        case 0x2110c0u: goto label_2110c0;
        case 0x211108u: goto label_211108;
        case 0x211144u: goto label_211144;
        case 0x211170u: goto label_211170;
        case 0x2111b8u: goto label_2111b8;
        case 0x211200u: goto label_211200;
        case 0x21123cu: goto label_21123c;
        case 0x211268u: goto label_211268;
        case 0x2112b0u: goto label_2112b0;
        case 0x2112f8u: goto label_2112f8;
        case 0x211334u: goto label_211334;
        case 0x211360u: goto label_211360;
        case 0x2113a8u: goto label_2113a8;
        case 0x2113f0u: goto label_2113f0;
        case 0x21142cu: goto label_21142c;
        case 0x211458u: goto label_211458;
        case 0x2114a0u: goto label_2114a0;
        case 0x2114e8u: goto label_2114e8;
        case 0x211524u: goto label_211524;
        case 0x211550u: goto label_211550;
        case 0x211598u: goto label_211598;
        case 0x2115e0u: goto label_2115e0;
        case 0x21161cu: goto label_21161c;
        case 0x21162cu: goto label_21162c;
        case 0x211660u: goto label_211660;
        case 0x2116a8u: goto label_2116a8;
        case 0x2116f0u: goto label_2116f0;
        case 0x211748u: goto label_211748;
        case 0x211790u: goto label_211790;
        case 0x2117d8u: goto label_2117d8;
        case 0x211818u: goto label_211818;
        case 0x211880u: goto label_211880;
        case 0x2118c8u: goto label_2118c8;
        case 0x211910u: goto label_211910;
        case 0x211944u: goto label_211944;
        case 0x211980u: goto label_211980;
        case 0x2119c0u: goto label_2119c0;
        case 0x2119f0u: goto label_2119f0;
        default: break;
    }

    ctx->pc = 0x210a50u;

    // 0x210a50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x210a50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x210a54: 0x9383d948  lbu         $v1, -0x26B8($gp)
    ctx->pc = 0x210a54u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294957384)));
    // 0x210a58: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x210a58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x210a5c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x210a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x210a60: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x210a60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x210a64: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x210a64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210a68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x210a68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x210a6c: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x210A6Cu;
    {
        const bool branch_taken_0x210a6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x210A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210A6Cu;
        // 0x210a70: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210a6c) {
            ctx->pc = 0x210A98u;
            goto label_210a98;
        }
    }
    ctx->pc = 0x210A74u;
    // 0x210a74: 0x3c060021  lui         $a2, 0x21
    ctx->pc = 0x210a74u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)33 << 16));
    // 0x210a78: 0x3c054d41  lui         $a1, 0x4D41
    ctx->pc = 0x210a78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19777 << 16));
    // 0x210a7c: 0x24c60bf0  addiu       $a2, $a2, 0xBF0
    ctx->pc = 0x210a7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 3056));
    // 0x210a80: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x210a80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210a84: 0xc1fe706  jal         func_7F9C18
    ctx->pc = 0x210A84u;
    SET_GPR_U32(ctx, 31, 0x210A8Cu);
    ctx->pc = 0x210A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x210A84u;
    // 0x210a88: 0x34a54554  ori         $a1, $a1, 0x4554 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17748);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9C18u, 0x210A84u, 0x210A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210A8Cu;
label_210a8c:
    // 0x210a8c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x210a8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210a90: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x210A90u;
    {
        const bool branch_taken_0x210a90 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x210a90) {
            ctx->pc = 0x210A94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x210A90u;
            // 0x210a94: 0xa380d948  sb          $zero, -0x26B8($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294957384), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x210A98u;
            goto label_210a98;
        }
    }
    ctx->pc = 0x210A98u;
label_210a98:
    // 0x210a98: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x210a98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x210a9c: 0x9063b0b9  lbu         $v1, -0x4F47($v1)
    ctx->pc = 0x210a9cu;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x90B0B9u));
    // 0x210aa0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x210aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x210aa4: 0x14620016  bne         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x210AA4u;
    {
        const bool branch_taken_0x210aa4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x210aa4) {
            ctx->pc = 0x210B00u;
            goto label_210b00;
        }
    }
    ctx->pc = 0x210AACu;
    // 0x210aac: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x210AACu;
    {
        const bool branch_taken_0x210aac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x210AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210AACu;
        // 0x210ab0: 0x3c060021  lui         $a2, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)33 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210aac) {
            ctx->pc = 0x210ADCu;
            goto label_210adc;
        }
    }
    ctx->pc = 0x210AB4u;
    // 0x210ab4: 0x3c055941  lui         $a1, 0x5941
    ctx->pc = 0x210ab4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22849 << 16));
    // 0x210ab8: 0x24c60bf0  addiu       $a2, $a2, 0xBF0
    ctx->pc = 0x210ab8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 3056));
    // 0x210abc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x210abcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210ac0: 0xc1fe706  jal         func_7F9C18
    ctx->pc = 0x210AC0u;
    SET_GPR_U32(ctx, 31, 0x210AC8u);
    ctx->pc = 0x210AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x210AC0u;
    // 0x210ac4: 0x34a54c50  ori         $a1, $a1, 0x4C50 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9C18u, 0x210AC0u, 0x210AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210AC8u;
label_210ac8:
    // 0x210ac8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x210ac8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210acc: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x210ACCu;
    {
        const bool branch_taken_0x210acc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x210acc) {
            ctx->pc = 0x210B00u;
            goto label_210b00;
        }
    }
    ctx->pc = 0x210AD4u;
    // 0x210ad4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x210AD4u;
    {
        const bool branch_taken_0x210ad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x210ad4) {
            ctx->pc = 0x210AF8u;
            goto label_210af8;
        }
    }
    ctx->pc = 0x210ADCu;
label_210adc:
    // 0x210adc: 0x3c055941  lui         $a1, 0x5941
    ctx->pc = 0x210adcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22849 << 16));
    // 0x210ae0: 0x24c60bf0  addiu       $a2, $a2, 0xBF0
    ctx->pc = 0x210ae0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 3056));
    // 0x210ae4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x210ae4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210ae8: 0xc1fe706  jal         func_7F9C18
    ctx->pc = 0x210AE8u;
    SET_GPR_U32(ctx, 31, 0x210AF0u);
    ctx->pc = 0x210AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x210AE8u;
    // 0x210aec: 0x34a54c50  ori         $a1, $a1, 0x4C50 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9C18u, 0x210AE8u, 0x210AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210AF0u;
label_210af0:
    // 0x210af0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x210AF0u;
    {
        const bool branch_taken_0x210af0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x210af0) {
            ctx->pc = 0x210B00u;
            goto label_210b00;
        }
    }
    ctx->pc = 0x210AF8u;
label_210af8:
    // 0x210af8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x210af8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x210afc: 0xa020b0b9  sb          $zero, -0x4F47($at)
    ctx->pc = 0x210afcu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x90B0B9u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x90B0B9u, _value); } while (0);
label_210b00:
    // 0x210b00: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x210b00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x210b04: 0x9063b0ba  lbu         $v1, -0x4F46($v1)
    ctx->pc = 0x210b04u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x90B0BAu));
    // 0x210b08: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x210b08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x210b0c: 0x14620016  bne         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x210B0Cu;
    {
        const bool branch_taken_0x210b0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x210b0c) {
            ctx->pc = 0x210B68u;
            goto label_210b68;
        }
    }
    ctx->pc = 0x210B14u;
    // 0x210b14: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x210B14u;
    {
        const bool branch_taken_0x210b14 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x210B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210B14u;
        // 0x210b18: 0x3c060021  lui         $a2, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)33 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210b14) {
            ctx->pc = 0x210B44u;
            goto label_210b44;
        }
    }
    ctx->pc = 0x210B1Cu;
    // 0x210b1c: 0x3c054843  lui         $a1, 0x4843
    ctx->pc = 0x210b1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18499 << 16));
    // 0x210b20: 0x24c60bf0  addiu       $a2, $a2, 0xBF0
    ctx->pc = 0x210b20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 3056));
    // 0x210b24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x210b24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210b28: 0xc1fe706  jal         func_7F9C18
    ctx->pc = 0x210B28u;
    SET_GPR_U32(ctx, 31, 0x210B30u);
    ctx->pc = 0x210B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x210B28u;
    // 0x210b2c: 0x34a54f43  ori         $a1, $a1, 0x4F43 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20291);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9C18u, 0x210B28u, 0x210B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210B30u;
label_210b30:
    // 0x210b30: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x210b30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210b34: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x210B34u;
    {
        const bool branch_taken_0x210b34 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x210b34) {
            ctx->pc = 0x210B68u;
            goto label_210b68;
        }
    }
    ctx->pc = 0x210B3Cu;
    // 0x210b3c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x210B3Cu;
    {
        const bool branch_taken_0x210b3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x210b3c) {
            ctx->pc = 0x210B60u;
            goto label_210b60;
        }
    }
    ctx->pc = 0x210B44u;
label_210b44:
    // 0x210b44: 0x3c054843  lui         $a1, 0x4843
    ctx->pc = 0x210b44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18499 << 16));
    // 0x210b48: 0x24c60bf0  addiu       $a2, $a2, 0xBF0
    ctx->pc = 0x210b48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 3056));
    // 0x210b4c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x210b4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210b50: 0xc1fe706  jal         func_7F9C18
    ctx->pc = 0x210B50u;
    SET_GPR_U32(ctx, 31, 0x210B58u);
    ctx->pc = 0x210B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x210B50u;
    // 0x210b54: 0x34a54f43  ori         $a1, $a1, 0x4F43 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20291);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9C18u, 0x210B50u, 0x210B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210B58u;
label_210b58:
    // 0x210b58: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x210B58u;
    {
        const bool branch_taken_0x210b58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x210b58) {
            ctx->pc = 0x210B68u;
            goto label_210b68;
        }
    }
    ctx->pc = 0x210B60u;
label_210b60:
    // 0x210b60: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x210b60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x210b64: 0xa020b0ba  sb          $zero, -0x4F46($at)
    ctx->pc = 0x210b64u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x90B0BAu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x90B0BAu, _value); } while (0);
label_210b68:
    // 0x210b68: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x210b68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x210b6c: 0x9063b0bb  lbu         $v1, -0x4F45($v1)
    ctx->pc = 0x210b6cu;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x90B0BBu));
    // 0x210b70: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x210b70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x210b74: 0x14620017  bne         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x210B74u;
    {
        const bool branch_taken_0x210b74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x210B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210B74u;
        // 0x210b78: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210b74) {
            ctx->pc = 0x210BD4u;
            goto label_210bd4;
        }
    }
    ctx->pc = 0x210B7Cu;
    // 0x210b7c: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x210B7Cu;
    {
        const bool branch_taken_0x210b7c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x210B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210B7Cu;
        // 0x210b80: 0x3c060021  lui         $a2, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)33 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210b7c) {
            ctx->pc = 0x210BACu;
            goto label_210bac;
        }
    }
    ctx->pc = 0x210B84u;
    // 0x210b84: 0x3c055749  lui         $a1, 0x5749
    ctx->pc = 0x210b84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22345 << 16));
    // 0x210b88: 0x24c60bf0  addiu       $a2, $a2, 0xBF0
    ctx->pc = 0x210b88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 3056));
    // 0x210b8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x210b8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210b90: 0xc1fe706  jal         func_7F9C18
    ctx->pc = 0x210B90u;
    SET_GPR_U32(ctx, 31, 0x210B98u);
    ctx->pc = 0x210B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x210B90u;
    // 0x210b94: 0x34a5544f  ori         $a1, $a1, 0x544F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21583);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9C18u, 0x210B90u, 0x210B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210B98u;
label_210b98:
    // 0x210b98: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x210b98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210b9c: 0x1600000d  bnez        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x210B9Cu;
    {
        const bool branch_taken_0x210b9c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x210BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210B9Cu;
        // 0x210ba0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210b9c) {
            ctx->pc = 0x210BD4u;
            goto label_210bd4;
        }
    }
    ctx->pc = 0x210BA4u;
    // 0x210ba4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x210BA4u;
    {
        const bool branch_taken_0x210ba4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x210ba4) {
            ctx->pc = 0x210BC8u;
            goto label_210bc8;
        }
    }
    ctx->pc = 0x210BACu;
label_210bac:
    // 0x210bac: 0x3c055749  lui         $a1, 0x5749
    ctx->pc = 0x210bacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22345 << 16));
    // 0x210bb0: 0x24c60bf0  addiu       $a2, $a2, 0xBF0
    ctx->pc = 0x210bb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 3056));
    // 0x210bb4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x210bb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210bb8: 0xc1fe706  jal         func_7F9C18
    ctx->pc = 0x210BB8u;
    SET_GPR_U32(ctx, 31, 0x210BC0u);
    ctx->pc = 0x210BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x210BB8u;
    // 0x210bbc: 0x34a5544f  ori         $a1, $a1, 0x544F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21583);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9C18u, 0x210BB8u, 0x210BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210BC0u;
label_210bc0:
    // 0x210bc0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x210BC0u;
    {
        const bool branch_taken_0x210bc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x210BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210BC0u;
        // 0x210bc4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210bc0) {
            ctx->pc = 0x210BD4u;
            goto label_210bd4;
        }
    }
    ctx->pc = 0x210BC8u;
label_210bc8:
    // 0x210bc8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x210bc8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x210bcc: 0xa020b0bb  sb          $zero, -0x4F45($at)
    ctx->pc = 0x210bccu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x90B0BBu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x90B0BBu, _value); } while (0);
    // 0x210bd0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x210bd0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_210bd4:
    // 0x210bd4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x210bd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x210bd8: 0x231100b  movn        $v0, $s1, $s1
    ctx->pc = 0x210bd8u;
    if (GPR_U64(ctx, 17) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 17));
    // 0x210bdc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x210bdcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x210be0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x210be0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x210be4: 0x3e00008  jr          $ra
    ctx->pc = 0x210BE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x210BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210BE4u;
        // 0x210be8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x210BE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x210BECu;
    // 0x210bec: 0x0  nop
    ctx->pc = 0x210becu;
    // NOP
    // 0x210bf0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x210bf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x210bf4: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x210bf4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210bf8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x210bf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x210bfc: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x210bfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x210c00: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x210c00u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210c04: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x210c04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x210c08: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x210c08u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210c0c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x210c0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x210c10: 0x10c0034e  beqz        $a2, . + 4 + (0x34E << 2)
    ctx->pc = 0x210C10u;
    {
        const bool branch_taken_0x210c10 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x210C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210C10u;
        // 0x210c14: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210c10) {
            ctx->pc = 0x21194Cu;
            goto label_21194c;
        }
    }
    ctx->pc = 0x210C18u;
    // 0x210c18: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x210c18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x210c1c: 0x14c20375  bne         $a2, $v0, . + 4 + (0x375 << 2)
    ctx->pc = 0x210C1Cu;
    {
        const bool branch_taken_0x210c1c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x210C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210C1Cu;
        // 0x210c20: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210c1c) {
            ctx->pc = 0x2119F4u;
            goto label_2119f4;
        }
    }
    ctx->pc = 0x210C24u;
    // 0x210c24: 0x3c024d41  lui         $v0, 0x4D41
    ctx->pc = 0x210c24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19777 << 16));
    // 0x210c28: 0x34424554  ori         $v0, $v0, 0x4554
    ctx->pc = 0x210c28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17748);
    // 0x210c2c: 0x10a20011  beq         $a1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x210C2Cu;
    {
        const bool branch_taken_0x210c2c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x210C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210C2Cu;
        // 0x210c30: 0x45102b  sltu        $v0, $v0, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x210c2c) {
            ctx->pc = 0x210C74u;
            goto label_210c74;
        }
    }
    ctx->pc = 0x210C34u;
    // 0x210c34: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x210C34u;
    {
        const bool branch_taken_0x210c34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x210C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210C34u;
        // 0x210c38: 0x3c025749  lui         $v0, 0x5749 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22345 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210c34) {
            ctx->pc = 0x210C54u;
            goto label_210c54;
        }
    }
    ctx->pc = 0x210C3Cu;
    // 0x210c3c: 0x3c024843  lui         $v0, 0x4843
    ctx->pc = 0x210c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18499 << 16));
    // 0x210c40: 0x34424f43  ori         $v0, $v0, 0x4F43
    ctx->pc = 0x210c40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20291);
    // 0x210c44: 0x10a202b6  beq         $a1, $v0, . + 4 + (0x2B6 << 2)
    ctx->pc = 0x210C44u;
    {
        const bool branch_taken_0x210c44 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x210C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210C44u;
        // 0x210c48: 0x3c054449  lui         $a1, 0x4449 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17481 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210c44) {
            ctx->pc = 0x211720u;
            goto label_211720;
        }
    }
    ctx->pc = 0x210C4Cu;
    // 0x210c4c: 0x1000036a  b           . + 4 + (0x36A << 2)
    ctx->pc = 0x210C4Cu;
    {
        const bool branch_taken_0x210c4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x210C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210C4Cu;
        // 0x210c50: 0x7bb10030  lq          $s1, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210c4c) {
            ctx->pc = 0x2119F8u;
            goto label_2119f8;
        }
    }
    ctx->pc = 0x210C54u;
label_210c54:
    // 0x210c54: 0x3442544f  ori         $v0, $v0, 0x544F
    ctx->pc = 0x210c54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21583);
    // 0x210c58: 0x10a202ff  beq         $a1, $v0, . + 4 + (0x2FF << 2)
    ctx->pc = 0x210C58u;
    {
        const bool branch_taken_0x210c58 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x210C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210C58u;
        // 0x210c5c: 0x3c025941  lui         $v0, 0x5941 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22849 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210c58) {
            ctx->pc = 0x211858u;
            goto label_211858;
        }
    }
    ctx->pc = 0x210C60u;
    // 0x210c60: 0x34424c50  ori         $v0, $v0, 0x4C50
    ctx->pc = 0x210c60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19536);
    // 0x210c64: 0x10a20273  beq         $a1, $v0, . + 4 + (0x273 << 2)
    ctx->pc = 0x210C64u;
    {
        const bool branch_taken_0x210c64 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x210C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210C64u;
        // 0x210c68: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210c64) {
            ctx->pc = 0x211634u;
            goto label_211634;
        }
    }
    ctx->pc = 0x210C6Cu;
    // 0x210c6c: 0x10000362  b           . + 4 + (0x362 << 2)
    ctx->pc = 0x210C6Cu;
    {
        const bool branch_taken_0x210c6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x210C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210C6Cu;
        // 0x210c70: 0x7bb10030  lq          $s1, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210c6c) {
            ctx->pc = 0x2119F8u;
            goto label_2119f8;
        }
    }
    ctx->pc = 0x210C74u;
label_210c74:
    // 0x210c74: 0x3c045045  lui         $a0, 0x5045
    ctx->pc = 0x210c74u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20549 << 16));
    // 0x210c78: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x210c78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x210c7c: 0x8e490008  lw          $t1, 0x8($s2)
    ctx->pc = 0x210c7cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x210c80: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x210c80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210c84: 0x34845254  ori         $a0, $a0, 0x5254
    ctx->pc = 0x210c84u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21076);
    // 0x210c88: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x210c88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x210c8c: 0x1122000b  beq         $t1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x210C8Cu;
    {
        const bool branch_taken_0x210c8c = (GPR_U64(ctx, 9) == GPR_U64(ctx, 2));
        ctx->pc = 0x210C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210C8Cu;
        // 0x210c90: 0x8e680008  lw          $t0, 0x8($s3) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210c8c) {
            ctx->pc = 0x210CBCu;
            goto label_210cbc;
        }
    }
    ctx->pc = 0x210C94u;
    // 0x210c94: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x210c94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x210c98: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x210c98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x210c9c: 0x0  nop
    ctx->pc = 0x210c9cu;
    // NOP
label_210ca0:
    // 0x210ca0: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x210ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x210ca4: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x210CA4u;
    {
        const bool branch_taken_0x210ca4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x210CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210CA4u;
        // 0x210ca8: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210ca4) {
            ctx->pc = 0x210CC0u;
            goto label_210cc0;
        }
    }
    ctx->pc = 0x210CACu;
    // 0x210cac: 0x24c60010  addiu       $a2, $a2, 0x10
    ctx->pc = 0x210cacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x210cb0: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x210cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x210cb4: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x210CB4u;
    {
        const bool branch_taken_0x210cb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x210cb4) {
            ctx->pc = 0x210CA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_210ca0;
        }
    }
    ctx->pc = 0x210CBCu;
label_210cbc:
    // 0x210cbc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x210cbcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_210cc0:
    // 0x210cc0: 0x3c055045  lui         $a1, 0x5045
    ctx->pc = 0x210cc0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20549 << 16));
    // 0x210cc4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x210cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x210cc8: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x210cc8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x210ccc: 0x260182d  daddu       $v1, $s3, $zero
    ctx->pc = 0x210cccu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210cd0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x210cd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x210cd4: 0x1102000b  beq         $t0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x210CD4u;
    {
        const bool branch_taken_0x210cd4 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x210CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210CD4u;
        // 0x210cd8: 0x34a55254  ori         $a1, $a1, 0x5254 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21076);
        ctx->in_delay_slot = false;
        if (branch_taken_0x210cd4) {
            ctx->pc = 0x210D04u;
            goto label_210d04;
        }
    }
    ctx->pc = 0x210CDCu;
    // 0x210cdc: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x210cdcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x210ce0: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x210ce0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x210ce4: 0x0  nop
    ctx->pc = 0x210ce4u;
    // NOP
label_210ce8:
    // 0x210ce8: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x210ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x210cec: 0x50a20007  beql        $a1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x210CECu;
    {
        const bool branch_taken_0x210cec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x210cec) {
            ctx->pc = 0x210CF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x210CECu;
            // 0x210cf0: 0x3c054449  lui         $a1, 0x4449 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17481 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x210D0Cu;
            goto label_210d0c;
        }
    }
    ctx->pc = 0x210CF4u;
    // 0x210cf4: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x210cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x210cf8: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x210cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x210cfc: 0x1444fffa  bne         $v0, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x210CFCu;
    {
        const bool branch_taken_0x210cfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x210cfc) {
            ctx->pc = 0x210CE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_210ce8;
        }
    }
    ctx->pc = 0x210D04u;
label_210d04:
    // 0x210d04: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x210d04u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210d08: 0x3c054449  lui         $a1, 0x4449
    ctx->pc = 0x210d08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17481 << 16));
label_210d0c:
    // 0x210d0c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x210d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x210d10: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x210d10u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x210d14: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x210d14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210d18: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x210d18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x210d1c: 0x1122000b  beq         $t1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x210D1Cu;
    {
        const bool branch_taken_0x210d1c = (GPR_U64(ctx, 9) == GPR_U64(ctx, 2));
        ctx->pc = 0x210D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210D1Cu;
        // 0x210d20: 0x34a54754  ori         $a1, $a1, 0x4754 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18260);
        ctx->in_delay_slot = false;
        if (branch_taken_0x210d1c) {
            ctx->pc = 0x210D4Cu;
            goto label_210d4c;
        }
    }
    ctx->pc = 0x210D24u;
    // 0x210d24: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x210d24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x210d28: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x210d28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x210d2c: 0x0  nop
    ctx->pc = 0x210d2cu;
    // NOP
label_210d30:
    // 0x210d30: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x210d30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x210d34: 0x10a20006  beq         $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x210D34u;
    {
        const bool branch_taken_0x210d34 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x210D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210D34u;
        // 0x210d38: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210d34) {
            ctx->pc = 0x210D50u;
            goto label_210d50;
        }
    }
    ctx->pc = 0x210D3Cu;
    // 0x210d3c: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x210d3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x210d40: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x210d40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x210d44: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x210D44u;
    {
        const bool branch_taken_0x210d44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x210d44) {
            ctx->pc = 0x210D30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_210d30;
        }
    }
    ctx->pc = 0x210D4Cu;
label_210d4c:
    // 0x210d4c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x210d4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_210d50:
    // 0x210d50: 0x10c70006  beq         $a2, $a3, . + 4 + (0x6 << 2)
    ctx->pc = 0x210D50u;
    {
        const bool branch_taken_0x210d50 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 7));
        ctx->pc = 0x210D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210D50u;
        // 0x210d54: 0x3c045246  lui         $a0, 0x5246 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21062 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210d50) {
            ctx->pc = 0x210D6Cu;
            goto label_210d6c;
        }
    }
    ctx->pc = 0x210D58u;
    // 0x210d58: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x210d58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x210d5c: 0xc084150  jal         func_210540
    ctx->pc = 0x210D5Cu;
    SET_GPR_U32(ctx, 31, 0x210D64u);
    ctx->pc = 0x210D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x210D5Cu;
    // 0x210d60: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x210540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x210540u, 0x210D5Cu, 0x210D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210D64u;
label_210d64:
    // 0x210d64: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x210d64u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210d68: 0x3c045246  lui         $a0, 0x5246
    ctx->pc = 0x210d68u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21062 << 16));
label_210d6c:
    // 0x210d6c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x210d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x210d70: 0x8e490008  lw          $t1, 0x8($s2)
    ctx->pc = 0x210d70u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x210d74: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x210d74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210d78: 0x34844f54  ori         $a0, $a0, 0x4F54
    ctx->pc = 0x210d78u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20308);
    // 0x210d7c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x210d7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x210d80: 0x1122000a  beq         $t1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x210D80u;
    {
        const bool branch_taken_0x210d80 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 2));
        ctx->pc = 0x210D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210D80u;
        // 0x210d84: 0x8e680008  lw          $t0, 0x8($s3) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210d80) {
            ctx->pc = 0x210DACu;
            goto label_210dac;
        }
    }
    ctx->pc = 0x210D88u;
    // 0x210d88: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x210d88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x210d8c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x210d8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_210d90:
    // 0x210d90: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x210d90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x210d94: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x210D94u;
    {
        const bool branch_taken_0x210d94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x210D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210D94u;
        // 0x210d98: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210d94) {
            ctx->pc = 0x210DB0u;
            goto label_210db0;
        }
    }
    ctx->pc = 0x210D9Cu;
    // 0x210d9c: 0x24c60010  addiu       $a2, $a2, 0x10
    ctx->pc = 0x210d9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x210da0: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x210da0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x210da4: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x210DA4u;
    {
        const bool branch_taken_0x210da4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x210da4) {
            ctx->pc = 0x210D90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_210d90;
        }
    }
    ctx->pc = 0x210DACu;
label_210dac:
    // 0x210dac: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x210dacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_210db0:
    // 0x210db0: 0x3c055246  lui         $a1, 0x5246
    ctx->pc = 0x210db0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21062 << 16));
    // 0x210db4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x210db4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x210db8: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x210db8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x210dbc: 0x260182d  daddu       $v1, $s3, $zero
    ctx->pc = 0x210dbcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210dc0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x210dc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x210dc4: 0x1102000b  beq         $t0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x210DC4u;
    {
        const bool branch_taken_0x210dc4 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x210DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210DC4u;
        // 0x210dc8: 0x34a54f54  ori         $a1, $a1, 0x4F54 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20308);
        ctx->in_delay_slot = false;
        if (branch_taken_0x210dc4) {
            ctx->pc = 0x210DF4u;
            goto label_210df4;
        }
    }
    ctx->pc = 0x210DCCu;
    // 0x210dcc: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x210dccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x210dd0: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x210dd0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x210dd4: 0x0  nop
    ctx->pc = 0x210dd4u;
    // NOP
label_210dd8:
    // 0x210dd8: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x210dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x210ddc: 0x50a20007  beql        $a1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x210DDCu;
    {
        const bool branch_taken_0x210ddc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x210ddc) {
            ctx->pc = 0x210DE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x210DDCu;
            // 0x210de0: 0x3c054449  lui         $a1, 0x4449 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17481 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x210DFCu;
            goto label_210dfc;
        }
    }
    ctx->pc = 0x210DE4u;
    // 0x210de4: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x210de4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x210de8: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x210de8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x210dec: 0x1444fffa  bne         $v0, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x210DECu;
    {
        const bool branch_taken_0x210dec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x210dec) {
            ctx->pc = 0x210DD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_210dd8;
        }
    }
    ctx->pc = 0x210DF4u;
label_210df4:
    // 0x210df4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x210df4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210df8: 0x3c054449  lui         $a1, 0x4449
    ctx->pc = 0x210df8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17481 << 16));
label_210dfc:
    // 0x210dfc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x210dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x210e00: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x210e00u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x210e04: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x210e04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210e08: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x210e08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x210e0c: 0x1122000b  beq         $t1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x210E0Cu;
    {
        const bool branch_taken_0x210e0c = (GPR_U64(ctx, 9) == GPR_U64(ctx, 2));
        ctx->pc = 0x210E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210E0Cu;
        // 0x210e10: 0x34a54754  ori         $a1, $a1, 0x4754 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18260);
        ctx->in_delay_slot = false;
        if (branch_taken_0x210e0c) {
            ctx->pc = 0x210E3Cu;
            goto label_210e3c;
        }
    }
    ctx->pc = 0x210E14u;
    // 0x210e14: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x210e14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x210e18: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x210e18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x210e1c: 0x0  nop
    ctx->pc = 0x210e1cu;
    // NOP
label_210e20:
    // 0x210e20: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x210e20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x210e24: 0x10a20006  beq         $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x210E24u;
    {
        const bool branch_taken_0x210e24 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x210E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210E24u;
        // 0x210e28: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210e24) {
            ctx->pc = 0x210E40u;
            goto label_210e40;
        }
    }
    ctx->pc = 0x210E2Cu;
    // 0x210e2c: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x210e2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x210e30: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x210e30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x210e34: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x210E34u;
    {
        const bool branch_taken_0x210e34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x210e34) {
            ctx->pc = 0x210E20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_210e20;
        }
    }
    ctx->pc = 0x210E3Cu;
label_210e3c:
    // 0x210e3c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x210e3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_210e40:
    // 0x210e40: 0x10c70008  beq         $a2, $a3, . + 4 + (0x8 << 2)
    ctx->pc = 0x210E40u;
    {
        const bool branch_taken_0x210e40 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 7));
        ctx->pc = 0x210E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210E40u;
        // 0x210e44: 0x3c045245  lui         $a0, 0x5245 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21061 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210e40) {
            ctx->pc = 0x210E64u;
            goto label_210e64;
        }
    }
    ctx->pc = 0x210E48u;
    // 0x210e48: 0x15400006  bnez        $t2, . + 4 + (0x6 << 2)
    ctx->pc = 0x210E48u;
    {
        const bool branch_taken_0x210e48 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        if (branch_taken_0x210e48) {
            ctx->pc = 0x210E64u;
            goto label_210e64;
        }
    }
    ctx->pc = 0x210E50u;
    // 0x210e50: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x210e50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x210e54: 0xc084150  jal         func_210540
    ctx->pc = 0x210E54u;
    SET_GPR_U32(ctx, 31, 0x210E5Cu);
    ctx->pc = 0x210E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x210E54u;
    // 0x210e58: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x210540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x210540u, 0x210E54u, 0x210E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210E5Cu;
label_210e5c:
    // 0x210e5c: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x210e5cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210e60: 0x3c045245  lui         $a0, 0x5245
    ctx->pc = 0x210e60u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21061 << 16));
label_210e64:
    // 0x210e64: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x210e64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x210e68: 0x8e490008  lw          $t1, 0x8($s2)
    ctx->pc = 0x210e68u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x210e6c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x210e6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210e70: 0x34844454  ori         $a0, $a0, 0x4454
    ctx->pc = 0x210e70u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17492);
    // 0x210e74: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x210e74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x210e78: 0x1122000a  beq         $t1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x210E78u;
    {
        const bool branch_taken_0x210e78 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 2));
        ctx->pc = 0x210E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210E78u;
        // 0x210e7c: 0x8e680008  lw          $t0, 0x8($s3) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210e78) {
            ctx->pc = 0x210EA4u;
            goto label_210ea4;
        }
    }
    ctx->pc = 0x210E80u;
    // 0x210e80: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x210e80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x210e84: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x210e84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_210e88:
    // 0x210e88: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x210e88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x210e8c: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x210E8Cu;
    {
        const bool branch_taken_0x210e8c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x210E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210E8Cu;
        // 0x210e90: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210e8c) {
            ctx->pc = 0x210EA8u;
            goto label_210ea8;
        }
    }
    ctx->pc = 0x210E94u;
    // 0x210e94: 0x24c60010  addiu       $a2, $a2, 0x10
    ctx->pc = 0x210e94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x210e98: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x210e98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x210e9c: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x210E9Cu;
    {
        const bool branch_taken_0x210e9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x210e9c) {
            ctx->pc = 0x210E88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_210e88;
        }
    }
    ctx->pc = 0x210EA4u;
label_210ea4:
    // 0x210ea4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x210ea4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_210ea8:
    // 0x210ea8: 0x3c055245  lui         $a1, 0x5245
    ctx->pc = 0x210ea8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21061 << 16));
    // 0x210eac: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x210eacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x210eb0: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x210eb0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x210eb4: 0x260182d  daddu       $v1, $s3, $zero
    ctx->pc = 0x210eb4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210eb8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x210eb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x210ebc: 0x1102000b  beq         $t0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x210EBCu;
    {
        const bool branch_taken_0x210ebc = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x210EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210EBCu;
        // 0x210ec0: 0x34a54454  ori         $a1, $a1, 0x4454 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17492);
        ctx->in_delay_slot = false;
        if (branch_taken_0x210ebc) {
            ctx->pc = 0x210EECu;
            goto label_210eec;
        }
    }
    ctx->pc = 0x210EC4u;
    // 0x210ec4: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x210ec4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x210ec8: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x210ec8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x210ecc: 0x0  nop
    ctx->pc = 0x210eccu;
    // NOP
label_210ed0:
    // 0x210ed0: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x210ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x210ed4: 0x50a20007  beql        $a1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x210ED4u;
    {
        const bool branch_taken_0x210ed4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x210ed4) {
            ctx->pc = 0x210ED8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x210ED4u;
            // 0x210ed8: 0x3c054449  lui         $a1, 0x4449 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17481 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x210EF4u;
            goto label_210ef4;
        }
    }
    ctx->pc = 0x210EDCu;
    // 0x210edc: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x210edcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x210ee0: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x210ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x210ee4: 0x1444fffa  bne         $v0, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x210EE4u;
    {
        const bool branch_taken_0x210ee4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x210ee4) {
            ctx->pc = 0x210ED0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_210ed0;
        }
    }
    ctx->pc = 0x210EECu;
label_210eec:
    // 0x210eec: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x210eecu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210ef0: 0x3c054449  lui         $a1, 0x4449
    ctx->pc = 0x210ef0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17481 << 16));
label_210ef4:
    // 0x210ef4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x210ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x210ef8: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x210ef8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x210efc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x210efcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210f00: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x210f00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x210f04: 0x1122000b  beq         $t1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x210F04u;
    {
        const bool branch_taken_0x210f04 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 2));
        ctx->pc = 0x210F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210F04u;
        // 0x210f08: 0x34a54754  ori         $a1, $a1, 0x4754 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18260);
        ctx->in_delay_slot = false;
        if (branch_taken_0x210f04) {
            ctx->pc = 0x210F34u;
            goto label_210f34;
        }
    }
    ctx->pc = 0x210F0Cu;
    // 0x210f0c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x210f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x210f10: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x210f10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x210f14: 0x0  nop
    ctx->pc = 0x210f14u;
    // NOP
label_210f18:
    // 0x210f18: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x210f18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x210f1c: 0x10a20006  beq         $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x210F1Cu;
    {
        const bool branch_taken_0x210f1c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x210F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210F1Cu;
        // 0x210f20: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210f1c) {
            ctx->pc = 0x210F38u;
            goto label_210f38;
        }
    }
    ctx->pc = 0x210F24u;
    // 0x210f24: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x210f24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x210f28: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x210f28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x210f2c: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x210F2Cu;
    {
        const bool branch_taken_0x210f2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x210f2c) {
            ctx->pc = 0x210F18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_210f18;
        }
    }
    ctx->pc = 0x210F34u;
label_210f34:
    // 0x210f34: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x210f34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_210f38:
    // 0x210f38: 0x10c70008  beq         $a2, $a3, . + 4 + (0x8 << 2)
    ctx->pc = 0x210F38u;
    {
        const bool branch_taken_0x210f38 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 7));
        ctx->pc = 0x210F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210F38u;
        // 0x210f3c: 0x3c04564f  lui         $a0, 0x564F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22095 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210f38) {
            ctx->pc = 0x210F5Cu;
            goto label_210f5c;
        }
    }
    ctx->pc = 0x210F40u;
    // 0x210f40: 0x15400006  bnez        $t2, . + 4 + (0x6 << 2)
    ctx->pc = 0x210F40u;
    {
        const bool branch_taken_0x210f40 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        if (branch_taken_0x210f40) {
            ctx->pc = 0x210F5Cu;
            goto label_210f5c;
        }
    }
    ctx->pc = 0x210F48u;
    // 0x210f48: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x210f48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x210f4c: 0xc084150  jal         func_210540
    ctx->pc = 0x210F4Cu;
    SET_GPR_U32(ctx, 31, 0x210F54u);
    ctx->pc = 0x210F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x210F4Cu;
    // 0x210f50: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x210540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x210540u, 0x210F4Cu, 0x210F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x210F54u;
label_210f54:
    // 0x210f54: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x210f54u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210f58: 0x3c04564f  lui         $a0, 0x564F
    ctx->pc = 0x210f58u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22095 << 16));
label_210f5c:
    // 0x210f5c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x210f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x210f60: 0x8e490008  lw          $t1, 0x8($s2)
    ctx->pc = 0x210f60u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x210f64: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x210f64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210f68: 0x34845254  ori         $a0, $a0, 0x5254
    ctx->pc = 0x210f68u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21076);
    // 0x210f6c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x210f6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x210f70: 0x1122000a  beq         $t1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x210F70u;
    {
        const bool branch_taken_0x210f70 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 2));
        ctx->pc = 0x210F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210F70u;
        // 0x210f74: 0x8e680008  lw          $t0, 0x8($s3) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210f70) {
            ctx->pc = 0x210F9Cu;
            goto label_210f9c;
        }
    }
    ctx->pc = 0x210F78u;
    // 0x210f78: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x210f78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x210f7c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x210f7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_210f80:
    // 0x210f80: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x210f80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x210f84: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x210F84u;
    {
        const bool branch_taken_0x210f84 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x210F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210F84u;
        // 0x210f88: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x210f84) {
            ctx->pc = 0x210FA0u;
            goto label_210fa0;
        }
    }
    ctx->pc = 0x210F8Cu;
    // 0x210f8c: 0x24c60010  addiu       $a2, $a2, 0x10
    ctx->pc = 0x210f8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x210f90: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x210f90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x210f94: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x210F94u;
    {
        const bool branch_taken_0x210f94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x210f94) {
            ctx->pc = 0x210F80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_210f80;
        }
    }
    ctx->pc = 0x210F9Cu;
label_210f9c:
    // 0x210f9c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x210f9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_210fa0:
    // 0x210fa0: 0x3c05564f  lui         $a1, 0x564F
    ctx->pc = 0x210fa0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22095 << 16));
    // 0x210fa4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x210fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x210fa8: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x210fa8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x210fac: 0x260182d  daddu       $v1, $s3, $zero
    ctx->pc = 0x210facu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210fb0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x210fb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x210fb4: 0x1102000b  beq         $t0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x210FB4u;
    {
        const bool branch_taken_0x210fb4 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x210FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210FB4u;
        // 0x210fb8: 0x34a55254  ori         $a1, $a1, 0x5254 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21076);
        ctx->in_delay_slot = false;
        if (branch_taken_0x210fb4) {
            ctx->pc = 0x210FE4u;
            goto label_210fe4;
        }
    }
    ctx->pc = 0x210FBCu;
    // 0x210fbc: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x210fbcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x210fc0: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x210fc0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x210fc4: 0x0  nop
    ctx->pc = 0x210fc4u;
    // NOP
label_210fc8:
    // 0x210fc8: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x210fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x210fcc: 0x50a20007  beql        $a1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x210FCCu;
    {
        const bool branch_taken_0x210fcc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x210fcc) {
            ctx->pc = 0x210FD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x210FCCu;
            // 0x210fd0: 0x3c054449  lui         $a1, 0x4449 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17481 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x210FECu;
            goto label_210fec;
        }
    }
    ctx->pc = 0x210FD4u;
    // 0x210fd4: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x210fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x210fd8: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x210fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x210fdc: 0x1444fffa  bne         $v0, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x210FDCu;
    {
        const bool branch_taken_0x210fdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x210fdc) {
            ctx->pc = 0x210FC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_210fc8;
        }
    }
    ctx->pc = 0x210FE4u;
label_210fe4:
    // 0x210fe4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x210fe4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210fe8: 0x3c054449  lui         $a1, 0x4449
    ctx->pc = 0x210fe8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17481 << 16));
label_210fec:
    // 0x210fec: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x210fecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x210ff0: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x210ff0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x210ff4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x210ff4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x210ff8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x210ff8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x210ffc: 0x1122000b  beq         $t1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x210FFCu;
    {
        const bool branch_taken_0x210ffc = (GPR_U64(ctx, 9) == GPR_U64(ctx, 2));
        ctx->pc = 0x211000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x210FFCu;
        // 0x211000: 0x34a54754  ori         $a1, $a1, 0x4754 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18260);
        ctx->in_delay_slot = false;
        if (branch_taken_0x210ffc) {
            ctx->pc = 0x21102Cu;
            goto label_21102c;
        }
    }
    ctx->pc = 0x211004u;
    // 0x211004: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x211004u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x211008: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x211008u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x21100c: 0x0  nop
    ctx->pc = 0x21100cu;
    // NOP
label_211010:
    // 0x211010: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x211010u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x211014: 0x10a20006  beq         $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x211014u;
    {
        const bool branch_taken_0x211014 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x211018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211014u;
        // 0x211018: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211014) {
            ctx->pc = 0x211030u;
            goto label_211030;
        }
    }
    ctx->pc = 0x21101Cu;
    // 0x21101c: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x21101cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x211020: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x211020u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x211024: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x211024u;
    {
        const bool branch_taken_0x211024 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x211024) {
            ctx->pc = 0x211010u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_211010;
        }
    }
    ctx->pc = 0x21102Cu;
label_21102c:
    // 0x21102c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x21102cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_211030:
    // 0x211030: 0x10c70008  beq         $a2, $a3, . + 4 + (0x8 << 2)
    ctx->pc = 0x211030u;
    {
        const bool branch_taken_0x211030 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 7));
        ctx->pc = 0x211034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211030u;
        // 0x211034: 0x3c04464f  lui         $a0, 0x464F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17999 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211030) {
            ctx->pc = 0x211054u;
            goto label_211054;
        }
    }
    ctx->pc = 0x211038u;
    // 0x211038: 0x15400006  bnez        $t2, . + 4 + (0x6 << 2)
    ctx->pc = 0x211038u;
    {
        const bool branch_taken_0x211038 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        if (branch_taken_0x211038) {
            ctx->pc = 0x211054u;
            goto label_211054;
        }
    }
    ctx->pc = 0x211040u;
    // 0x211040: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x211040u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x211044: 0xc084150  jal         func_210540
    ctx->pc = 0x211044u;
    SET_GPR_U32(ctx, 31, 0x21104Cu);
    ctx->pc = 0x211048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211044u;
    // 0x211048: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x210540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x210540u, 0x211044u, 0x21104Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21104Cu;
label_21104c:
    // 0x21104c: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x21104cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211050: 0x3c04464f  lui         $a0, 0x464F
    ctx->pc = 0x211050u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17999 << 16));
label_211054:
    // 0x211054: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x211054u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x211058: 0x8e490008  lw          $t1, 0x8($s2)
    ctx->pc = 0x211058u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x21105c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x21105cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211060: 0x34845254  ori         $a0, $a0, 0x5254
    ctx->pc = 0x211060u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21076);
    // 0x211064: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x211064u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x211068: 0x1122000a  beq         $t1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x211068u;
    {
        const bool branch_taken_0x211068 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 2));
        ctx->pc = 0x21106Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211068u;
        // 0x21106c: 0x8e680008  lw          $t0, 0x8($s3) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211068) {
            ctx->pc = 0x211094u;
            goto label_211094;
        }
    }
    ctx->pc = 0x211070u;
    // 0x211070: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x211070u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x211074: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x211074u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_211078:
    // 0x211078: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x211078u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x21107c: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x21107Cu;
    {
        const bool branch_taken_0x21107c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x211080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21107Cu;
        // 0x211080: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21107c) {
            ctx->pc = 0x211098u;
            goto label_211098;
        }
    }
    ctx->pc = 0x211084u;
    // 0x211084: 0x24c60010  addiu       $a2, $a2, 0x10
    ctx->pc = 0x211084u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x211088: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x211088u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x21108c: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x21108Cu;
    {
        const bool branch_taken_0x21108c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21108c) {
            ctx->pc = 0x211078u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_211078;
        }
    }
    ctx->pc = 0x211094u;
label_211094:
    // 0x211094: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x211094u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_211098:
    // 0x211098: 0x3c05464f  lui         $a1, 0x464F
    ctx->pc = 0x211098u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17999 << 16));
    // 0x21109c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x21109cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2110a0: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x2110a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2110a4: 0x260182d  daddu       $v1, $s3, $zero
    ctx->pc = 0x2110a4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2110a8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2110a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2110ac: 0x1102000b  beq         $t0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2110ACu;
    {
        const bool branch_taken_0x2110ac = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x2110B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2110ACu;
        // 0x2110b0: 0x34a55254  ori         $a1, $a1, 0x5254 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21076);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2110ac) {
            ctx->pc = 0x2110DCu;
            goto label_2110dc;
        }
    }
    ctx->pc = 0x2110B4u;
    // 0x2110b4: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x2110b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x2110b8: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x2110b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x2110bc: 0x0  nop
    ctx->pc = 0x2110bcu;
    // NOP
label_2110c0:
    // 0x2110c0: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x2110c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2110c4: 0x50a20007  beql        $a1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2110C4u;
    {
        const bool branch_taken_0x2110c4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x2110c4) {
            ctx->pc = 0x2110C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2110C4u;
            // 0x2110c8: 0x3c054449  lui         $a1, 0x4449 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17481 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2110E4u;
            goto label_2110e4;
        }
    }
    ctx->pc = 0x2110CCu;
    // 0x2110cc: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x2110ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x2110d0: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x2110d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2110d4: 0x1444fffa  bne         $v0, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2110D4u;
    {
        const bool branch_taken_0x2110d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x2110d4) {
            ctx->pc = 0x2110C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2110c0;
        }
    }
    ctx->pc = 0x2110DCu;
label_2110dc:
    // 0x2110dc: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2110dcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2110e0: 0x3c054449  lui         $a1, 0x4449
    ctx->pc = 0x2110e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17481 << 16));
label_2110e4:
    // 0x2110e4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2110e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2110e8: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x2110e8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2110ec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2110ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2110f0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2110f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2110f4: 0x1122000b  beq         $t1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2110F4u;
    {
        const bool branch_taken_0x2110f4 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 2));
        ctx->pc = 0x2110F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2110F4u;
        // 0x2110f8: 0x34a54754  ori         $a1, $a1, 0x4754 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18260);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2110f4) {
            ctx->pc = 0x211124u;
            goto label_211124;
        }
    }
    ctx->pc = 0x2110FCu;
    // 0x2110fc: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x2110fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x211100: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x211100u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x211104: 0x0  nop
    ctx->pc = 0x211104u;
    // NOP
label_211108:
    // 0x211108: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x211108u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x21110c: 0x10a20006  beq         $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x21110Cu;
    {
        const bool branch_taken_0x21110c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x211110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21110Cu;
        // 0x211110: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21110c) {
            ctx->pc = 0x211128u;
            goto label_211128;
        }
    }
    ctx->pc = 0x211114u;
    // 0x211114: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x211114u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x211118: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x211118u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x21111c: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x21111Cu;
    {
        const bool branch_taken_0x21111c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21111c) {
            ctx->pc = 0x211108u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_211108;
        }
    }
    ctx->pc = 0x211124u;
label_211124:
    // 0x211124: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x211124u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_211128:
    // 0x211128: 0x10c70008  beq         $a2, $a3, . + 4 + (0x8 << 2)
    ctx->pc = 0x211128u;
    {
        const bool branch_taken_0x211128 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 7));
        ctx->pc = 0x21112Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211128u;
        // 0x21112c: 0x3c044544  lui         $a0, 0x4544 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17732 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211128) {
            ctx->pc = 0x21114Cu;
            goto label_21114c;
        }
    }
    ctx->pc = 0x211130u;
    // 0x211130: 0x15400006  bnez        $t2, . + 4 + (0x6 << 2)
    ctx->pc = 0x211130u;
    {
        const bool branch_taken_0x211130 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        if (branch_taken_0x211130) {
            ctx->pc = 0x21114Cu;
            goto label_21114c;
        }
    }
    ctx->pc = 0x211138u;
    // 0x211138: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x211138u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x21113c: 0xc084150  jal         func_210540
    ctx->pc = 0x21113Cu;
    SET_GPR_U32(ctx, 31, 0x211144u);
    ctx->pc = 0x211140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21113Cu;
    // 0x211140: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x210540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x210540u, 0x21113Cu, 0x211144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211144u;
label_211144:
    // 0x211144: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x211144u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211148: 0x3c044544  lui         $a0, 0x4544
    ctx->pc = 0x211148u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17732 << 16));
label_21114c:
    // 0x21114c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x21114cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x211150: 0x8e490008  lw          $t1, 0x8($s2)
    ctx->pc = 0x211150u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x211154: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x211154u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211158: 0x34845254  ori         $a0, $a0, 0x5254
    ctx->pc = 0x211158u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21076);
    // 0x21115c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x21115cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x211160: 0x1122000a  beq         $t1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x211160u;
    {
        const bool branch_taken_0x211160 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 2));
        ctx->pc = 0x211164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211160u;
        // 0x211164: 0x8e680008  lw          $t0, 0x8($s3) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211160) {
            ctx->pc = 0x21118Cu;
            goto label_21118c;
        }
    }
    ctx->pc = 0x211168u;
    // 0x211168: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x211168u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x21116c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x21116cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_211170:
    // 0x211170: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x211170u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x211174: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x211174u;
    {
        const bool branch_taken_0x211174 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x211178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211174u;
        // 0x211178: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211174) {
            ctx->pc = 0x211190u;
            goto label_211190;
        }
    }
    ctx->pc = 0x21117Cu;
    // 0x21117c: 0x24c60010  addiu       $a2, $a2, 0x10
    ctx->pc = 0x21117cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x211180: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x211180u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x211184: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x211184u;
    {
        const bool branch_taken_0x211184 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x211184) {
            ctx->pc = 0x211170u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_211170;
        }
    }
    ctx->pc = 0x21118Cu;
label_21118c:
    // 0x21118c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x21118cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_211190:
    // 0x211190: 0x3c054544  lui         $a1, 0x4544
    ctx->pc = 0x211190u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17732 << 16));
    // 0x211194: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x211194u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x211198: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x211198u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x21119c: 0x260182d  daddu       $v1, $s3, $zero
    ctx->pc = 0x21119cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2111a0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2111a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2111a4: 0x1102000b  beq         $t0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2111A4u;
    {
        const bool branch_taken_0x2111a4 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x2111A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2111A4u;
        // 0x2111a8: 0x34a55254  ori         $a1, $a1, 0x5254 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21076);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2111a4) {
            ctx->pc = 0x2111D4u;
            goto label_2111d4;
        }
    }
    ctx->pc = 0x2111ACu;
    // 0x2111ac: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x2111acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x2111b0: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x2111b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x2111b4: 0x0  nop
    ctx->pc = 0x2111b4u;
    // NOP
label_2111b8:
    // 0x2111b8: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x2111b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2111bc: 0x50a20007  beql        $a1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2111BCu;
    {
        const bool branch_taken_0x2111bc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x2111bc) {
            ctx->pc = 0x2111C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2111BCu;
            // 0x2111c0: 0x3c054449  lui         $a1, 0x4449 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17481 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2111DCu;
            goto label_2111dc;
        }
    }
    ctx->pc = 0x2111C4u;
    // 0x2111c4: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x2111c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x2111c8: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x2111c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2111cc: 0x1444fffa  bne         $v0, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2111CCu;
    {
        const bool branch_taken_0x2111cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x2111cc) {
            ctx->pc = 0x2111B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2111b8;
        }
    }
    ctx->pc = 0x2111D4u;
label_2111d4:
    // 0x2111d4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2111d4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2111d8: 0x3c054449  lui         $a1, 0x4449
    ctx->pc = 0x2111d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17481 << 16));
label_2111dc:
    // 0x2111dc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2111dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2111e0: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x2111e0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2111e4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2111e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2111e8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2111e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2111ec: 0x1122000b  beq         $t1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2111ECu;
    {
        const bool branch_taken_0x2111ec = (GPR_U64(ctx, 9) == GPR_U64(ctx, 2));
        ctx->pc = 0x2111F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2111ECu;
        // 0x2111f0: 0x34a54754  ori         $a1, $a1, 0x4754 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18260);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2111ec) {
            ctx->pc = 0x21121Cu;
            goto label_21121c;
        }
    }
    ctx->pc = 0x2111F4u;
    // 0x2111f4: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x2111f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x2111f8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x2111f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x2111fc: 0x0  nop
    ctx->pc = 0x2111fcu;
    // NOP
label_211200:
    // 0x211200: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x211200u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x211204: 0x10a20006  beq         $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x211204u;
    {
        const bool branch_taken_0x211204 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x211208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211204u;
        // 0x211208: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211204) {
            ctx->pc = 0x211220u;
            goto label_211220;
        }
    }
    ctx->pc = 0x21120Cu;
    // 0x21120c: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x21120cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x211210: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x211210u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x211214: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x211214u;
    {
        const bool branch_taken_0x211214 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x211214) {
            ctx->pc = 0x211200u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_211200;
        }
    }
    ctx->pc = 0x21121Cu;
label_21121c:
    // 0x21121c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x21121cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_211220:
    // 0x211220: 0x10c70008  beq         $a2, $a3, . + 4 + (0x8 << 2)
    ctx->pc = 0x211220u;
    {
        const bool branch_taken_0x211220 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 7));
        ctx->pc = 0x211224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211220u;
        // 0x211224: 0x3c045453  lui         $a0, 0x5453 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21587 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211220) {
            ctx->pc = 0x211244u;
            goto label_211244;
        }
    }
    ctx->pc = 0x211228u;
    // 0x211228: 0x15400006  bnez        $t2, . + 4 + (0x6 << 2)
    ctx->pc = 0x211228u;
    {
        const bool branch_taken_0x211228 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        if (branch_taken_0x211228) {
            ctx->pc = 0x211244u;
            goto label_211244;
        }
    }
    ctx->pc = 0x211230u;
    // 0x211230: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x211230u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x211234: 0xc084150  jal         func_210540
    ctx->pc = 0x211234u;
    SET_GPR_U32(ctx, 31, 0x21123Cu);
    ctx->pc = 0x211238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211234u;
    // 0x211238: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x210540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x210540u, 0x211234u, 0x21123Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21123Cu;
label_21123c:
    // 0x21123c: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x21123cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211240: 0x3c045453  lui         $a0, 0x5453
    ctx->pc = 0x211240u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21587 << 16));
label_211244:
    // 0x211244: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x211244u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x211248: 0x8e490008  lw          $t1, 0x8($s2)
    ctx->pc = 0x211248u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x21124c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x21124cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211250: 0x34845254  ori         $a0, $a0, 0x5254
    ctx->pc = 0x211250u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21076);
    // 0x211254: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x211254u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x211258: 0x1122000a  beq         $t1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x211258u;
    {
        const bool branch_taken_0x211258 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 2));
        ctx->pc = 0x21125Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211258u;
        // 0x21125c: 0x8e680008  lw          $t0, 0x8($s3) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211258) {
            ctx->pc = 0x211284u;
            goto label_211284;
        }
    }
    ctx->pc = 0x211260u;
    // 0x211260: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x211260u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x211264: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x211264u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_211268:
    // 0x211268: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x211268u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x21126c: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x21126Cu;
    {
        const bool branch_taken_0x21126c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x211270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21126Cu;
        // 0x211270: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21126c) {
            ctx->pc = 0x211288u;
            goto label_211288;
        }
    }
    ctx->pc = 0x211274u;
    // 0x211274: 0x24c60010  addiu       $a2, $a2, 0x10
    ctx->pc = 0x211274u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x211278: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x211278u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x21127c: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x21127Cu;
    {
        const bool branch_taken_0x21127c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21127c) {
            ctx->pc = 0x211268u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_211268;
        }
    }
    ctx->pc = 0x211284u;
label_211284:
    // 0x211284: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x211284u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_211288:
    // 0x211288: 0x3c055453  lui         $a1, 0x5453
    ctx->pc = 0x211288u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21587 << 16));
    // 0x21128c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x21128cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x211290: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x211290u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x211294: 0x260182d  daddu       $v1, $s3, $zero
    ctx->pc = 0x211294u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211298: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x211298u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x21129c: 0x1102000b  beq         $t0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x21129Cu;
    {
        const bool branch_taken_0x21129c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x2112A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21129Cu;
        // 0x2112a0: 0x34a55254  ori         $a1, $a1, 0x5254 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21076);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21129c) {
            ctx->pc = 0x2112CCu;
            goto label_2112cc;
        }
    }
    ctx->pc = 0x2112A4u;
    // 0x2112a4: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x2112a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x2112a8: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x2112a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x2112ac: 0x0  nop
    ctx->pc = 0x2112acu;
    // NOP
label_2112b0:
    // 0x2112b0: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x2112b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2112b4: 0x50a20007  beql        $a1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2112B4u;
    {
        const bool branch_taken_0x2112b4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x2112b4) {
            ctx->pc = 0x2112B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2112B4u;
            // 0x2112b8: 0x3c054449  lui         $a1, 0x4449 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17481 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2112D4u;
            goto label_2112d4;
        }
    }
    ctx->pc = 0x2112BCu;
    // 0x2112bc: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x2112bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x2112c0: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x2112c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2112c4: 0x1444fffa  bne         $v0, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2112C4u;
    {
        const bool branch_taken_0x2112c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x2112c4) {
            ctx->pc = 0x2112B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2112b0;
        }
    }
    ctx->pc = 0x2112CCu;
label_2112cc:
    // 0x2112cc: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2112ccu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2112d0: 0x3c054449  lui         $a1, 0x4449
    ctx->pc = 0x2112d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17481 << 16));
label_2112d4:
    // 0x2112d4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2112d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2112d8: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x2112d8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2112dc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2112dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2112e0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2112e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2112e4: 0x1122000b  beq         $t1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2112E4u;
    {
        const bool branch_taken_0x2112e4 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 2));
        ctx->pc = 0x2112E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2112E4u;
        // 0x2112e8: 0x34a54754  ori         $a1, $a1, 0x4754 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18260);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2112e4) {
            ctx->pc = 0x211314u;
            goto label_211314;
        }
    }
    ctx->pc = 0x2112ECu;
    // 0x2112ec: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x2112ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x2112f0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x2112f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x2112f4: 0x0  nop
    ctx->pc = 0x2112f4u;
    // NOP
label_2112f8:
    // 0x2112f8: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x2112f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x2112fc: 0x10a20006  beq         $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2112FCu;
    {
        const bool branch_taken_0x2112fc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x211300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2112FCu;
        // 0x211300: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2112fc) {
            ctx->pc = 0x211318u;
            goto label_211318;
        }
    }
    ctx->pc = 0x211304u;
    // 0x211304: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x211304u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x211308: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x211308u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x21130c: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x21130Cu;
    {
        const bool branch_taken_0x21130c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21130c) {
            ctx->pc = 0x2112F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2112f8;
        }
    }
    ctx->pc = 0x211314u;
label_211314:
    // 0x211314: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x211314u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_211318:
    // 0x211318: 0x10c70008  beq         $a2, $a3, . + 4 + (0x8 << 2)
    ctx->pc = 0x211318u;
    {
        const bool branch_taken_0x211318 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 7));
        ctx->pc = 0x21131Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211318u;
        // 0x21131c: 0x3c044350  lui         $a0, 0x4350 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17232 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211318) {
            ctx->pc = 0x21133Cu;
            goto label_21133c;
        }
    }
    ctx->pc = 0x211320u;
    // 0x211320: 0x15400006  bnez        $t2, . + 4 + (0x6 << 2)
    ctx->pc = 0x211320u;
    {
        const bool branch_taken_0x211320 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        if (branch_taken_0x211320) {
            ctx->pc = 0x21133Cu;
            goto label_21133c;
        }
    }
    ctx->pc = 0x211328u;
    // 0x211328: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x211328u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x21132c: 0xc084150  jal         func_210540
    ctx->pc = 0x21132Cu;
    SET_GPR_U32(ctx, 31, 0x211334u);
    ctx->pc = 0x211330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21132Cu;
    // 0x211330: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x210540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x210540u, 0x21132Cu, 0x211334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211334u;
label_211334:
    // 0x211334: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x211334u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211338: 0x3c044350  lui         $a0, 0x4350
    ctx->pc = 0x211338u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17232 << 16));
label_21133c:
    // 0x21133c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x21133cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x211340: 0x8e490008  lw          $t1, 0x8($s2)
    ctx->pc = 0x211340u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x211344: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x211344u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211348: 0x34845754  ori         $a0, $a0, 0x5754
    ctx->pc = 0x211348u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)22356);
    // 0x21134c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x21134cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x211350: 0x1122000a  beq         $t1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x211350u;
    {
        const bool branch_taken_0x211350 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 2));
        ctx->pc = 0x211354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211350u;
        // 0x211354: 0x8e680008  lw          $t0, 0x8($s3) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211350) {
            ctx->pc = 0x21137Cu;
            goto label_21137c;
        }
    }
    ctx->pc = 0x211358u;
    // 0x211358: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x211358u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x21135c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x21135cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_211360:
    // 0x211360: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x211360u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x211364: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x211364u;
    {
        const bool branch_taken_0x211364 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x211368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211364u;
        // 0x211368: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211364) {
            ctx->pc = 0x211380u;
            goto label_211380;
        }
    }
    ctx->pc = 0x21136Cu;
    // 0x21136c: 0x24c60010  addiu       $a2, $a2, 0x10
    ctx->pc = 0x21136cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x211370: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x211370u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x211374: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x211374u;
    {
        const bool branch_taken_0x211374 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x211374) {
            ctx->pc = 0x211360u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_211360;
        }
    }
    ctx->pc = 0x21137Cu;
label_21137c:
    // 0x21137c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x21137cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_211380:
    // 0x211380: 0x3c054350  lui         $a1, 0x4350
    ctx->pc = 0x211380u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17232 << 16));
    // 0x211384: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x211384u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x211388: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x211388u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x21138c: 0x260182d  daddu       $v1, $s3, $zero
    ctx->pc = 0x21138cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211390: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x211390u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x211394: 0x1102000b  beq         $t0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x211394u;
    {
        const bool branch_taken_0x211394 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x211398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211394u;
        // 0x211398: 0x34a55754  ori         $a1, $a1, 0x5754 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22356);
        ctx->in_delay_slot = false;
        if (branch_taken_0x211394) {
            ctx->pc = 0x2113C4u;
            goto label_2113c4;
        }
    }
    ctx->pc = 0x21139Cu;
    // 0x21139c: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x21139cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x2113a0: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x2113a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x2113a4: 0x0  nop
    ctx->pc = 0x2113a4u;
    // NOP
label_2113a8:
    // 0x2113a8: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x2113a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2113ac: 0x50a20007  beql        $a1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2113ACu;
    {
        const bool branch_taken_0x2113ac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x2113ac) {
            ctx->pc = 0x2113B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2113ACu;
            // 0x2113b0: 0x3c054449  lui         $a1, 0x4449 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17481 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2113CCu;
            goto label_2113cc;
        }
    }
    ctx->pc = 0x2113B4u;
    // 0x2113b4: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x2113b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x2113b8: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x2113b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2113bc: 0x1444fffa  bne         $v0, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2113BCu;
    {
        const bool branch_taken_0x2113bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x2113bc) {
            ctx->pc = 0x2113A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2113a8;
        }
    }
    ctx->pc = 0x2113C4u;
label_2113c4:
    // 0x2113c4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2113c4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2113c8: 0x3c054449  lui         $a1, 0x4449
    ctx->pc = 0x2113c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17481 << 16));
label_2113cc:
    // 0x2113cc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2113ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2113d0: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x2113d0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2113d4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2113d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2113d8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2113d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2113dc: 0x1122000b  beq         $t1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2113DCu;
    {
        const bool branch_taken_0x2113dc = (GPR_U64(ctx, 9) == GPR_U64(ctx, 2));
        ctx->pc = 0x2113E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2113DCu;
        // 0x2113e0: 0x34a54754  ori         $a1, $a1, 0x4754 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18260);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2113dc) {
            ctx->pc = 0x21140Cu;
            goto label_21140c;
        }
    }
    ctx->pc = 0x2113E4u;
    // 0x2113e4: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x2113e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x2113e8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x2113e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x2113ec: 0x0  nop
    ctx->pc = 0x2113ecu;
    // NOP
label_2113f0:
    // 0x2113f0: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x2113f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x2113f4: 0x10a20006  beq         $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2113F4u;
    {
        const bool branch_taken_0x2113f4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x2113F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2113F4u;
        // 0x2113f8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2113f4) {
            ctx->pc = 0x211410u;
            goto label_211410;
        }
    }
    ctx->pc = 0x2113FCu;
    // 0x2113fc: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x2113fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x211400: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x211400u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x211404: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x211404u;
    {
        const bool branch_taken_0x211404 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x211404) {
            ctx->pc = 0x2113F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2113f0;
        }
    }
    ctx->pc = 0x21140Cu;
label_21140c:
    // 0x21140c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x21140cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_211410:
    // 0x211410: 0x10c70008  beq         $a2, $a3, . + 4 + (0x8 << 2)
    ctx->pc = 0x211410u;
    {
        const bool branch_taken_0x211410 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 7));
        ctx->pc = 0x211414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211410u;
        // 0x211414: 0x3c044449  lui         $a0, 0x4449 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17481 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211410) {
            ctx->pc = 0x211434u;
            goto label_211434;
        }
    }
    ctx->pc = 0x211418u;
    // 0x211418: 0x15400006  bnez        $t2, . + 4 + (0x6 << 2)
    ctx->pc = 0x211418u;
    {
        const bool branch_taken_0x211418 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        if (branch_taken_0x211418) {
            ctx->pc = 0x211434u;
            goto label_211434;
        }
    }
    ctx->pc = 0x211420u;
    // 0x211420: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x211420u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x211424: 0xc084150  jal         func_210540
    ctx->pc = 0x211424u;
    SET_GPR_U32(ctx, 31, 0x21142Cu);
    ctx->pc = 0x211428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211424u;
    // 0x211428: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x210540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x210540u, 0x211424u, 0x21142Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21142Cu;
label_21142c:
    // 0x21142c: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x21142cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211430: 0x3c044449  lui         $a0, 0x4449
    ctx->pc = 0x211430u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17481 << 16));
label_211434:
    // 0x211434: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x211434u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x211438: 0x8e490008  lw          $t1, 0x8($s2)
    ctx->pc = 0x211438u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x21143c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x21143cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211440: 0x34844753  ori         $a0, $a0, 0x4753
    ctx->pc = 0x211440u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18259);
    // 0x211444: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x211444u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x211448: 0x1122000a  beq         $t1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x211448u;
    {
        const bool branch_taken_0x211448 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 2));
        ctx->pc = 0x21144Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211448u;
        // 0x21144c: 0x8e680008  lw          $t0, 0x8($s3) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211448) {
            ctx->pc = 0x211474u;
            goto label_211474;
        }
    }
    ctx->pc = 0x211450u;
    // 0x211450: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x211450u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x211454: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x211454u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_211458:
    // 0x211458: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x211458u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x21145c: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x21145Cu;
    {
        const bool branch_taken_0x21145c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x211460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21145Cu;
        // 0x211460: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21145c) {
            ctx->pc = 0x211478u;
            goto label_211478;
        }
    }
    ctx->pc = 0x211464u;
    // 0x211464: 0x24c60010  addiu       $a2, $a2, 0x10
    ctx->pc = 0x211464u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x211468: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x211468u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x21146c: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x21146Cu;
    {
        const bool branch_taken_0x21146c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21146c) {
            ctx->pc = 0x211458u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_211458;
        }
    }
    ctx->pc = 0x211474u;
label_211474:
    // 0x211474: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x211474u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_211478:
    // 0x211478: 0x3c054449  lui         $a1, 0x4449
    ctx->pc = 0x211478u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17481 << 16));
    // 0x21147c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x21147cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x211480: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x211480u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x211484: 0x260182d  daddu       $v1, $s3, $zero
    ctx->pc = 0x211484u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211488: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x211488u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x21148c: 0x1102000b  beq         $t0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x21148Cu;
    {
        const bool branch_taken_0x21148c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x211490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21148Cu;
        // 0x211490: 0x34a54753  ori         $a1, $a1, 0x4753 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18259);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21148c) {
            ctx->pc = 0x2114BCu;
            goto label_2114bc;
        }
    }
    ctx->pc = 0x211494u;
    // 0x211494: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x211494u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x211498: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x211498u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x21149c: 0x0  nop
    ctx->pc = 0x21149cu;
    // NOP
label_2114a0:
    // 0x2114a0: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x2114a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2114a4: 0x50a20007  beql        $a1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2114A4u;
    {
        const bool branch_taken_0x2114a4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x2114a4) {
            ctx->pc = 0x2114A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2114A4u;
            // 0x2114a8: 0x3c054449  lui         $a1, 0x4449 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17481 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2114C4u;
            goto label_2114c4;
        }
    }
    ctx->pc = 0x2114ACu;
    // 0x2114ac: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x2114acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x2114b0: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x2114b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2114b4: 0x1444fffa  bne         $v0, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2114B4u;
    {
        const bool branch_taken_0x2114b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x2114b4) {
            ctx->pc = 0x2114A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2114a0;
        }
    }
    ctx->pc = 0x2114BCu;
label_2114bc:
    // 0x2114bc: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2114bcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2114c0: 0x3c054449  lui         $a1, 0x4449
    ctx->pc = 0x2114c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17481 << 16));
label_2114c4:
    // 0x2114c4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2114c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2114c8: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x2114c8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2114cc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2114ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2114d0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2114d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2114d4: 0x1122000b  beq         $t1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2114D4u;
    {
        const bool branch_taken_0x2114d4 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 2));
        ctx->pc = 0x2114D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2114D4u;
        // 0x2114d8: 0x34a54754  ori         $a1, $a1, 0x4754 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18260);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2114d4) {
            ctx->pc = 0x211504u;
            goto label_211504;
        }
    }
    ctx->pc = 0x2114DCu;
    // 0x2114dc: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x2114dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x2114e0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x2114e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x2114e4: 0x0  nop
    ctx->pc = 0x2114e4u;
    // NOP
label_2114e8:
    // 0x2114e8: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x2114e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x2114ec: 0x10a20006  beq         $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2114ECu;
    {
        const bool branch_taken_0x2114ec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x2114F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2114ECu;
        // 0x2114f0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2114ec) {
            ctx->pc = 0x211508u;
            goto label_211508;
        }
    }
    ctx->pc = 0x2114F4u;
    // 0x2114f4: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x2114f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x2114f8: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x2114f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x2114fc: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2114FCu;
    {
        const bool branch_taken_0x2114fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2114fc) {
            ctx->pc = 0x2114E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2114e8;
        }
    }
    ctx->pc = 0x211504u;
label_211504:
    // 0x211504: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x211504u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_211508:
    // 0x211508: 0x10c70008  beq         $a2, $a3, . + 4 + (0x8 << 2)
    ctx->pc = 0x211508u;
    {
        const bool branch_taken_0x211508 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 7));
        ctx->pc = 0x21150Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211508u;
        // 0x21150c: 0x3c044449  lui         $a0, 0x4449 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17481 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211508) {
            ctx->pc = 0x21152Cu;
            goto label_21152c;
        }
    }
    ctx->pc = 0x211510u;
    // 0x211510: 0x15400006  bnez        $t2, . + 4 + (0x6 << 2)
    ctx->pc = 0x211510u;
    {
        const bool branch_taken_0x211510 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        if (branch_taken_0x211510) {
            ctx->pc = 0x21152Cu;
            goto label_21152c;
        }
    }
    ctx->pc = 0x211518u;
    // 0x211518: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x211518u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x21151c: 0xc084150  jal         func_210540
    ctx->pc = 0x21151Cu;
    SET_GPR_U32(ctx, 31, 0x211524u);
    ctx->pc = 0x211520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21151Cu;
    // 0x211520: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x210540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x210540u, 0x21151Cu, 0x211524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211524u;
label_211524:
    // 0x211524: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x211524u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211528: 0x3c044449  lui         $a0, 0x4449
    ctx->pc = 0x211528u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17481 << 16));
label_21152c:
    // 0x21152c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x21152cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x211530: 0x8e490008  lw          $t1, 0x8($s2)
    ctx->pc = 0x211530u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x211534: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x211534u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211538: 0x34845943  ori         $a0, $a0, 0x5943
    ctx->pc = 0x211538u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)22851);
    // 0x21153c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x21153cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x211540: 0x1122000a  beq         $t1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x211540u;
    {
        const bool branch_taken_0x211540 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 2));
        ctx->pc = 0x211544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211540u;
        // 0x211544: 0x8e680008  lw          $t0, 0x8($s3) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211540) {
            ctx->pc = 0x21156Cu;
            goto label_21156c;
        }
    }
    ctx->pc = 0x211548u;
    // 0x211548: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x211548u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x21154c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x21154cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_211550:
    // 0x211550: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x211550u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x211554: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x211554u;
    {
        const bool branch_taken_0x211554 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x211558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211554u;
        // 0x211558: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211554) {
            ctx->pc = 0x211570u;
            goto label_211570;
        }
    }
    ctx->pc = 0x21155Cu;
    // 0x21155c: 0x24c60010  addiu       $a2, $a2, 0x10
    ctx->pc = 0x21155cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x211560: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x211560u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x211564: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x211564u;
    {
        const bool branch_taken_0x211564 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x211564) {
            ctx->pc = 0x211550u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_211550;
        }
    }
    ctx->pc = 0x21156Cu;
label_21156c:
    // 0x21156c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x21156cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_211570:
    // 0x211570: 0x3c044449  lui         $a0, 0x4449
    ctx->pc = 0x211570u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17481 << 16));
    // 0x211574: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x211574u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x211578: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x211578u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21157c: 0x34845943  ori         $a0, $a0, 0x5943
    ctx->pc = 0x21157cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)22851);
    // 0x211580: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x211580u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x211584: 0x1102000b  beq         $t0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x211584u;
    {
        const bool branch_taken_0x211584 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x211588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211584u;
        // 0x211588: 0x8e260000  lw          $a2, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211584) {
            ctx->pc = 0x2115B4u;
            goto label_2115b4;
        }
    }
    ctx->pc = 0x21158Cu;
    // 0x21158c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x21158cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x211590: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x211590u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x211594: 0x0  nop
    ctx->pc = 0x211594u;
    // NOP
label_211598:
    // 0x211598: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x211598u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x21159c: 0x50820006  beql        $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x21159Cu;
    {
        const bool branch_taken_0x21159c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x21159c) {
            ctx->pc = 0x2115A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21159Cu;
            // 0x2115a0: 0xe0182d  daddu       $v1, $a3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2115B8u;
            goto label_2115b8;
        }
    }
    ctx->pc = 0x2115A4u;
    // 0x2115a4: 0x24e70010  addiu       $a3, $a3, 0x10
    ctx->pc = 0x2115a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
    // 0x2115a8: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x2115a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x2115ac: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2115ACu;
    {
        const bool branch_taken_0x2115ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2115ac) {
            ctx->pc = 0x211598u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_211598;
        }
    }
    ctx->pc = 0x2115B4u;
label_2115b4:
    // 0x2115b4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2115b4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2115b8:
    // 0x2115b8: 0x3c044449  lui         $a0, 0x4449
    ctx->pc = 0x2115b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17481 << 16));
    // 0x2115bc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2115bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2115c0: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x2115c0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2115c4: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x2115c4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2115c8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2115c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2115cc: 0x1122000b  beq         $t1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2115CCu;
    {
        const bool branch_taken_0x2115cc = (GPR_U64(ctx, 9) == GPR_U64(ctx, 2));
        ctx->pc = 0x2115D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2115CCu;
        // 0x2115d0: 0x34844754  ori         $a0, $a0, 0x4754 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18260);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2115cc) {
            ctx->pc = 0x2115FCu;
            goto label_2115fc;
        }
    }
    ctx->pc = 0x2115D4u;
    // 0x2115d4: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x2115d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x2115d8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x2115d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x2115dc: 0x0  nop
    ctx->pc = 0x2115dcu;
    // NOP
label_2115e0:
    // 0x2115e0: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x2115e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x2115e4: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2115E4u;
    {
        const bool branch_taken_0x2115e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2115E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2115E4u;
        // 0x2115e8: 0x100802d  daddu       $s0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2115e4) {
            ctx->pc = 0x211600u;
            goto label_211600;
        }
    }
    ctx->pc = 0x2115ECu;
    // 0x2115ec: 0x25080010  addiu       $t0, $t0, 0x10
    ctx->pc = 0x2115ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
    // 0x2115f0: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x2115f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x2115f4: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2115F4u;
    {
        const bool branch_taken_0x2115f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2115f4) {
            ctx->pc = 0x2115E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2115e0;
        }
    }
    ctx->pc = 0x2115FCu;
label_2115fc:
    // 0x2115fc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2115fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_211600:
    // 0x211600: 0x50c700fc  beql        $a2, $a3, . + 4 + (0xFC << 2)
    ctx->pc = 0x211600u;
    {
        const bool branch_taken_0x211600 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 7));
        if (branch_taken_0x211600) {
            ctx->pc = 0x211604u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x211600u;
            // 0x211604: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2119F4u;
            goto label_2119f4;
        }
    }
    ctx->pc = 0x211608u;
    // 0x211608: 0x554000fa  bnel        $t2, $zero, . + 4 + (0xFA << 2)
    ctx->pc = 0x211608u;
    {
        const bool branch_taken_0x211608 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        if (branch_taken_0x211608) {
            ctx->pc = 0x21160Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x211608u;
            // 0x21160c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2119F4u;
            goto label_2119f4;
        }
    }
    ctx->pc = 0x211610u;
    // 0x211610: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x211610u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x211614: 0xc084150  jal         func_210540
    ctx->pc = 0x211614u;
    SET_GPR_U32(ctx, 31, 0x21161Cu);
    ctx->pc = 0x211618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211614u;
    // 0x211618: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x210540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x210540u, 0x211614u, 0x21161Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21161Cu;
label_21161c:
    // 0x21161c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x21161cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x211620: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x211620u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x211624: 0xc084150  jal         func_210540
    ctx->pc = 0x211624u;
    SET_GPR_U32(ctx, 31, 0x21162Cu);
    ctx->pc = 0x211628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x211624u;
    // 0x211628: 0x8e260000  lw          $a2, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x210540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x210540u, 0x211624u, 0x21162Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21162Cu;
label_21162c:
    // 0x21162c: 0x100000f1  b           . + 4 + (0xF1 << 2)
    ctx->pc = 0x21162Cu;
    {
        const bool branch_taken_0x21162c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21162Cu;
        // 0x211630: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21162c) {
            ctx->pc = 0x2119F4u;
            goto label_2119f4;
        }
    }
    ctx->pc = 0x211634u;
label_211634:
    // 0x211634: 0x3c054449  lui         $a1, 0x4449
    ctx->pc = 0x211634u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17481 << 16));
    // 0x211638: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x211638u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x21163c: 0x8e490008  lw          $t1, 0x8($s2)
    ctx->pc = 0x21163cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x211640: 0x240182d  daddu       $v1, $s2, $zero
    ctx->pc = 0x211640u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211644: 0x34a54750  ori         $a1, $a1, 0x4750
    ctx->pc = 0x211644u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18256);
    // 0x211648: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x211648u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x21164c: 0x1122000b  beq         $t1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x21164Cu;
    {
        const bool branch_taken_0x21164c = (GPR_U64(ctx, 9) == GPR_U64(ctx, 2));
        ctx->pc = 0x211650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21164Cu;
        // 0x211650: 0x8e680008  lw          $t0, 0x8($s3) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21164c) {
            ctx->pc = 0x21167Cu;
            goto label_21167c;
        }
    }
    ctx->pc = 0x211654u;
    // 0x211654: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x211654u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x211658: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x211658u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x21165c: 0x0  nop
    ctx->pc = 0x21165cu;
    // NOP
label_211660:
    // 0x211660: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x211660u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x211664: 0x50a20007  beql        $a1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x211664u;
    {
        const bool branch_taken_0x211664 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x211664) {
            ctx->pc = 0x211668u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x211664u;
            // 0x211668: 0x3c044449  lui         $a0, 0x4449 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17481 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x211684u;
            goto label_211684;
        }
    }
    ctx->pc = 0x21166Cu;
    // 0x21166c: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x21166cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x211670: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x211670u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x211674: 0x1444fffa  bne         $v0, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x211674u;
    {
        const bool branch_taken_0x211674 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x211674) {
            ctx->pc = 0x211660u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_211660;
        }
    }
    ctx->pc = 0x21167Cu;
label_21167c:
    // 0x21167c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x21167cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211680: 0x3c044449  lui         $a0, 0x4449
    ctx->pc = 0x211680u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17481 << 16));
label_211684:
    // 0x211684: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x211684u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x211688: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x211688u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21168c: 0x8c6a0000  lw          $t2, 0x0($v1)
    ctx->pc = 0x21168cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x211690: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x211690u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x211694: 0x1102000b  beq         $t0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x211694u;
    {
        const bool branch_taken_0x211694 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x211698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211694u;
        // 0x211698: 0x34844750  ori         $a0, $a0, 0x4750 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18256);
        ctx->in_delay_slot = false;
        if (branch_taken_0x211694) {
            ctx->pc = 0x2116C4u;
            goto label_2116c4;
        }
    }
    ctx->pc = 0x21169Cu;
    // 0x21169c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x21169cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x2116a0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x2116a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x2116a4: 0x0  nop
    ctx->pc = 0x2116a4u;
    // NOP
label_2116a8:
    // 0x2116a8: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x2116a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x2116ac: 0x50820006  beql        $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2116ACu;
    {
        const bool branch_taken_0x2116ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2116ac) {
            ctx->pc = 0x2116B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2116ACu;
            // 0x2116b0: 0xe0182d  daddu       $v1, $a3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2116C8u;
            goto label_2116c8;
        }
    }
    ctx->pc = 0x2116B4u;
    // 0x2116b4: 0x24e70010  addiu       $a3, $a3, 0x10
    ctx->pc = 0x2116b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
    // 0x2116b8: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x2116b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x2116bc: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2116BCu;
    {
        const bool branch_taken_0x2116bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2116bc) {
            ctx->pc = 0x2116A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2116a8;
        }
    }
    ctx->pc = 0x2116C4u;
label_2116c4:
    // 0x2116c4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2116c4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2116c8:
    // 0x2116c8: 0x3c044449  lui         $a0, 0x4449
    ctx->pc = 0x2116c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17481 << 16));
    // 0x2116cc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2116ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2116d0: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x2116d0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2116d4: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x2116d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2116d8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2116d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2116dc: 0x1122000b  beq         $t1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2116DCu;
    {
        const bool branch_taken_0x2116dc = (GPR_U64(ctx, 9) == GPR_U64(ctx, 2));
        ctx->pc = 0x2116E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2116DCu;
        // 0x2116e0: 0x34844754  ori         $a0, $a0, 0x4754 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18260);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2116dc) {
            ctx->pc = 0x21170Cu;
            goto label_21170c;
        }
    }
    ctx->pc = 0x2116E4u;
    // 0x2116e4: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x2116e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x2116e8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x2116e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x2116ec: 0x0  nop
    ctx->pc = 0x2116ecu;
    // NOP
label_2116f0:
    // 0x2116f0: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x2116f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x2116f4: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2116F4u;
    {
        const bool branch_taken_0x2116f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2116F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2116F4u;
        // 0x2116f8: 0x100802d  daddu       $s0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2116f4) {
            ctx->pc = 0x211710u;
            goto label_211710;
        }
    }
    ctx->pc = 0x2116FCu;
    // 0x2116fc: 0x25080010  addiu       $t0, $t0, 0x10
    ctx->pc = 0x2116fcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
    // 0x211700: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x211700u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x211704: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x211704u;
    {
        const bool branch_taken_0x211704 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x211704) {
            ctx->pc = 0x2116F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2116f0;
        }
    }
    ctx->pc = 0x21170Cu;
label_21170c:
    // 0x21170c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x21170cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_211710:
    // 0x211710: 0x114600b7  beq         $t2, $a2, . + 4 + (0xB7 << 2)
    ctx->pc = 0x211710u;
    {
        const bool branch_taken_0x211710 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 6));
        ctx->pc = 0x211714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211710u;
        // 0x211714: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211710) {
            ctx->pc = 0x2119F0u;
            goto label_2119f0;
        }
    }
    ctx->pc = 0x211718u;
    // 0x211718: 0x10000088  b           . + 4 + (0x88 << 2)
    ctx->pc = 0x211718u;
    {
        const bool branch_taken_0x211718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21171Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211718u;
        // 0x21171c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211718) {
            ctx->pc = 0x21193Cu;
            goto label_21193c;
        }
    }
    ctx->pc = 0x211720u;
label_211720:
    // 0x211720: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x211720u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x211724: 0x8e490008  lw          $t1, 0x8($s2)
    ctx->pc = 0x211724u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x211728: 0x240182d  daddu       $v1, $s2, $zero
    ctx->pc = 0x211728u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21172c: 0x34a54343  ori         $a1, $a1, 0x4343
    ctx->pc = 0x21172cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17219);
    // 0x211730: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x211730u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x211734: 0x1122000b  beq         $t1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x211734u;
    {
        const bool branch_taken_0x211734 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 2));
        ctx->pc = 0x211738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211734u;
        // 0x211738: 0x8e680008  lw          $t0, 0x8($s3) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211734) {
            ctx->pc = 0x211764u;
            goto label_211764;
        }
    }
    ctx->pc = 0x21173Cu;
    // 0x21173c: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x21173cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x211740: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x211740u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x211744: 0x0  nop
    ctx->pc = 0x211744u;
    // NOP
label_211748:
    // 0x211748: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x211748u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x21174c: 0x50a20007  beql        $a1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x21174Cu;
    {
        const bool branch_taken_0x21174c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x21174c) {
            ctx->pc = 0x211750u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21174Cu;
            // 0x211750: 0x3c044449  lui         $a0, 0x4449 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17481 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21176Cu;
            goto label_21176c;
        }
    }
    ctx->pc = 0x211754u;
    // 0x211754: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x211754u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x211758: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x211758u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x21175c: 0x1444fffa  bne         $v0, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x21175Cu;
    {
        const bool branch_taken_0x21175c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x21175c) {
            ctx->pc = 0x211748u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_211748;
        }
    }
    ctx->pc = 0x211764u;
label_211764:
    // 0x211764: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x211764u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211768: 0x3c044449  lui         $a0, 0x4449
    ctx->pc = 0x211768u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17481 << 16));
label_21176c:
    // 0x21176c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x21176cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x211770: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x211770u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211774: 0x8c6a0000  lw          $t2, 0x0($v1)
    ctx->pc = 0x211774u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x211778: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x211778u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x21177c: 0x1102000b  beq         $t0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x21177Cu;
    {
        const bool branch_taken_0x21177c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x211780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21177Cu;
        // 0x211780: 0x34844343  ori         $a0, $a0, 0x4343 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17219);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21177c) {
            ctx->pc = 0x2117ACu;
            goto label_2117ac;
        }
    }
    ctx->pc = 0x211784u;
    // 0x211784: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x211784u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x211788: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x211788u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x21178c: 0x0  nop
    ctx->pc = 0x21178cu;
    // NOP
label_211790:
    // 0x211790: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x211790u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x211794: 0x50820006  beql        $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x211794u;
    {
        const bool branch_taken_0x211794 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x211794) {
            ctx->pc = 0x211798u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x211794u;
            // 0x211798: 0xe0182d  daddu       $v1, $a3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2117B0u;
            goto label_2117b0;
        }
    }
    ctx->pc = 0x21179Cu;
    // 0x21179c: 0x24e70010  addiu       $a3, $a3, 0x10
    ctx->pc = 0x21179cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
    // 0x2117a0: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x2117a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x2117a4: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2117A4u;
    {
        const bool branch_taken_0x2117a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2117a4) {
            ctx->pc = 0x211790u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_211790;
        }
    }
    ctx->pc = 0x2117ACu;
label_2117ac:
    // 0x2117ac: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2117acu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2117b0:
    // 0x2117b0: 0x3c055350  lui         $a1, 0x5350
    ctx->pc = 0x2117b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21328 << 16));
    // 0x2117b4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2117b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2117b8: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x2117b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2117bc: 0x34a54f43  ori         $a1, $a1, 0x4F43
    ctx->pc = 0x2117bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20291);
    // 0x2117c0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2117c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2117c4: 0x1122000b  beq         $t1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2117C4u;
    {
        const bool branch_taken_0x2117c4 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 2));
        ctx->pc = 0x2117C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2117C4u;
        // 0x2117c8: 0x240182d  daddu       $v1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2117c4) {
            ctx->pc = 0x2117F4u;
            goto label_2117f4;
        }
    }
    ctx->pc = 0x2117CCu;
    // 0x2117cc: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x2117ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x2117d0: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x2117d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x2117d4: 0x0  nop
    ctx->pc = 0x2117d4u;
    // NOP
label_2117d8:
    // 0x2117d8: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x2117d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2117dc: 0x50a20006  beql        $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2117DCu;
    {
        const bool branch_taken_0x2117dc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x2117dc) {
            ctx->pc = 0x2117E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2117DCu;
            // 0x2117e0: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2117F8u;
            goto label_2117f8;
        }
    }
    ctx->pc = 0x2117E4u;
    // 0x2117e4: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x2117e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x2117e8: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x2117e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2117ec: 0x1444fffa  bne         $v0, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2117ECu;
    {
        const bool branch_taken_0x2117ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x2117ec) {
            ctx->pc = 0x2117D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2117d8;
        }
    }
    ctx->pc = 0x2117F4u;
label_2117f4:
    // 0x2117f4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2117f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2117f8:
    // 0x2117f8: 0x3c044449  lui         $a0, 0x4449
    ctx->pc = 0x2117f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17481 << 16));
    // 0x2117fc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2117fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x211800: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x211800u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211804: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x211804u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x211808: 0x1122000a  beq         $t1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x211808u;
    {
        const bool branch_taken_0x211808 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 2));
        ctx->pc = 0x21180Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211808u;
        // 0x21180c: 0x34844754  ori         $a0, $a0, 0x4754 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18260);
        ctx->in_delay_slot = false;
        if (branch_taken_0x211808) {
            ctx->pc = 0x211834u;
            goto label_211834;
        }
    }
    ctx->pc = 0x211810u;
    // 0x211810: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x211810u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x211814: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x211814u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_211818:
    // 0x211818: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x211818u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x21181c: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x21181Cu;
    {
        const bool branch_taken_0x21181c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x211820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21181Cu;
        // 0x211820: 0x100802d  daddu       $s0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21181c) {
            ctx->pc = 0x211838u;
            goto label_211838;
        }
    }
    ctx->pc = 0x211824u;
    // 0x211824: 0x25080010  addiu       $t0, $t0, 0x10
    ctx->pc = 0x211824u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
    // 0x211828: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x211828u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x21182c: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x21182Cu;
    {
        const bool branch_taken_0x21182c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21182c) {
            ctx->pc = 0x211818u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_211818;
        }
    }
    ctx->pc = 0x211834u;
label_211834:
    // 0x211834: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x211834u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_211838:
    // 0x211838: 0x5146006e  beql        $t2, $a2, . + 4 + (0x6E << 2)
    ctx->pc = 0x211838u;
    {
        const bool branch_taken_0x211838 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 6));
        if (branch_taken_0x211838) {
            ctx->pc = 0x21183Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x211838u;
            // 0x21183c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2119F4u;
            goto label_2119f4;
        }
    }
    ctx->pc = 0x211840u;
    // 0x211840: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x211840u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x211844: 0x5440006b  bnel        $v0, $zero, . + 4 + (0x6B << 2)
    ctx->pc = 0x211844u;
    {
        const bool branch_taken_0x211844 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x211844) {
            ctx->pc = 0x211848u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x211844u;
            // 0x211848: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2119F4u;
            goto label_2119f4;
        }
    }
    ctx->pc = 0x21184Cu;
    // 0x21184c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x21184cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x211850: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x211850u;
    {
        const bool branch_taken_0x211850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211850u;
        // 0x211854: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211850) {
            ctx->pc = 0x21193Cu;
            goto label_21193c;
        }
    }
    ctx->pc = 0x211858u;
label_211858:
    // 0x211858: 0x3c045346  lui         $a0, 0x5346
    ctx->pc = 0x211858u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21318 << 16));
    // 0x21185c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x21185cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x211860: 0x8e490008  lw          $t1, 0x8($s2)
    ctx->pc = 0x211860u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x211864: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x211864u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x211868: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x211868u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x21186c: 0x1122000b  beq         $t1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x21186Cu;
    {
        const bool branch_taken_0x21186c = (GPR_U64(ctx, 9) == GPR_U64(ctx, 2));
        ctx->pc = 0x211870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21186Cu;
        // 0x211870: 0x3484574f  ori         $a0, $a0, 0x574F (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)22351);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21186c) {
            ctx->pc = 0x21189Cu;
            goto label_21189c;
        }
    }
    ctx->pc = 0x211874u;
    // 0x211874: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x211874u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x211878: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x211878u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x21187c: 0x0  nop
    ctx->pc = 0x21187cu;
    // NOP
label_211880:
    // 0x211880: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x211880u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x211884: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x211884u;
    {
        const bool branch_taken_0x211884 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x211888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211884u;
        // 0x211888: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211884) {
            ctx->pc = 0x2118A0u;
            goto label_2118a0;
        }
    }
    ctx->pc = 0x21188Cu;
    // 0x21188c: 0x24c60010  addiu       $a2, $a2, 0x10
    ctx->pc = 0x21188cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x211890: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x211890u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x211894: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x211894u;
    {
        const bool branch_taken_0x211894 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x211894) {
            ctx->pc = 0x211880u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_211880;
        }
    }
    ctx->pc = 0x21189Cu;
label_21189c:
    // 0x21189c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x21189cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2118a0:
    // 0x2118a0: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x2118a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2118a4: 0x3c045346  lui         $a0, 0x5346
    ctx->pc = 0x2118a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21318 << 16));
    // 0x2118a8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2118a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2118ac: 0x8ce30008  lw          $v1, 0x8($a3)
    ctx->pc = 0x2118acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x2118b0: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x2118b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2118b4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2118b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2118b8: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2118B8u;
    {
        const bool branch_taken_0x2118b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2118BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2118B8u;
        // 0x2118bc: 0x3484574f  ori         $a0, $a0, 0x574F (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)22351);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2118b8) {
            ctx->pc = 0x2118E4u;
            goto label_2118e4;
        }
    }
    ctx->pc = 0x2118C0u;
    // 0x2118c0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x2118c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x2118c4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x2118c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_2118c8:
    // 0x2118c8: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x2118c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x2118cc: 0x50820006  beql        $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2118CCu;
    {
        const bool branch_taken_0x2118cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2118cc) {
            ctx->pc = 0x2118D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2118CCu;
            // 0x2118d0: 0xe0182d  daddu       $v1, $a3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2118E8u;
            goto label_2118e8;
        }
    }
    ctx->pc = 0x2118D4u;
    // 0x2118d4: 0x24e70010  addiu       $a3, $a3, 0x10
    ctx->pc = 0x2118d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
    // 0x2118d8: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x2118d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x2118dc: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2118DCu;
    {
        const bool branch_taken_0x2118dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2118dc) {
            ctx->pc = 0x2118C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2118c8;
        }
    }
    ctx->pc = 0x2118E4u;
label_2118e4:
    // 0x2118e4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2118e4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2118e8:
    // 0x2118e8: 0x3c044449  lui         $a0, 0x4449
    ctx->pc = 0x2118e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17481 << 16));
    // 0x2118ec: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2118ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2118f0: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x2118f0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2118f4: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x2118f4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2118f8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2118f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2118fc: 0x1122000b  beq         $t1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2118FCu;
    {
        const bool branch_taken_0x2118fc = (GPR_U64(ctx, 9) == GPR_U64(ctx, 2));
        ctx->pc = 0x211900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2118FCu;
        // 0x211900: 0x34844754  ori         $a0, $a0, 0x4754 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18260);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2118fc) {
            ctx->pc = 0x21192Cu;
            goto label_21192c;
        }
    }
    ctx->pc = 0x211904u;
    // 0x211904: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x211904u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x211908: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x211908u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x21190c: 0x0  nop
    ctx->pc = 0x21190cu;
    // NOP
label_211910:
    // 0x211910: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x211910u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x211914: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x211914u;
    {
        const bool branch_taken_0x211914 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x211918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211914u;
        // 0x211918: 0x100802d  daddu       $s0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211914) {
            ctx->pc = 0x211930u;
            goto label_211930;
        }
    }
    ctx->pc = 0x21191Cu;
    // 0x21191c: 0x25080010  addiu       $t0, $t0, 0x10
    ctx->pc = 0x21191cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
    // 0x211920: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x211920u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x211924: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x211924u;
    {
        const bool branch_taken_0x211924 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x211924) {
            ctx->pc = 0x211910u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_211910;
        }
    }
    ctx->pc = 0x21192Cu;
label_21192c:
    // 0x21192c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x21192cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_211930:
    // 0x211930: 0x10c7002f  beq         $a2, $a3, . + 4 + (0x2F << 2)
    ctx->pc = 0x211930u;
    {
        const bool branch_taken_0x211930 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 7));
        ctx->pc = 0x211934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211930u;
        // 0x211934: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211930) {
            ctx->pc = 0x2119F0u;
            goto label_2119f0;
        }
    }
    ctx->pc = 0x211938u;
    // 0x211938: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x211938u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_21193c:
    // 0x21193c: 0xc084150  jal         func_210540
    ctx->pc = 0x21193Cu;
    SET_GPR_U32(ctx, 31, 0x211944u);
    ctx->pc = 0x211940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21193Cu;
    // 0x211940: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x210540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x210540u, 0x21193Cu, 0x211944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x211944u;
label_211944:
    // 0x211944: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x211944u;
    {
        const bool branch_taken_0x211944 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x211948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211944u;
        // 0x211948: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211944) {
            ctx->pc = 0x2119F4u;
            goto label_2119f4;
        }
    }
    ctx->pc = 0x21194Cu;
label_21194c:
    // 0x21194c: 0x3c025749  lui         $v0, 0x5749
    ctx->pc = 0x21194cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22345 << 16));
    // 0x211950: 0x3442544f  ori         $v0, $v0, 0x544F
    ctx->pc = 0x211950u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21583);
    // 0x211954: 0x14a20027  bne         $a1, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x211954u;
    {
        const bool branch_taken_0x211954 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x211958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211954u;
        // 0x211958: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211954) {
            ctx->pc = 0x2119F4u;
            goto label_2119f4;
        }
    }
    ctx->pc = 0x21195Cu;
    // 0x21195c: 0x3c055346  lui         $a1, 0x5346
    ctx->pc = 0x21195cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21318 << 16));
    // 0x211960: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x211960u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x211964: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x211964u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x211968: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x211968u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21196c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x21196cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x211970: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x211970u;
    {
        const bool branch_taken_0x211970 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x211974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211970u;
        // 0x211974: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
        ctx->in_delay_slot = false;
        if (branch_taken_0x211970) {
            ctx->pc = 0x21199Cu;
            goto label_21199c;
        }
    }
    ctx->pc = 0x211978u;
    // 0x211978: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x211978u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x21197c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x21197cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_211980:
    // 0x211980: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x211980u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x211984: 0x10a20005  beq         $a1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x211984u;
    {
        const bool branch_taken_0x211984 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x211988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211984u;
        // 0x211988: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x211984) {
            ctx->pc = 0x21199Cu;
            goto label_21199c;
        }
    }
    ctx->pc = 0x21198Cu;
    // 0x21198c: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x21198cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x211990: 0x0  nop
    ctx->pc = 0x211990u;
    // NOP
    // 0x211994: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x211994u;
    {
        const bool branch_taken_0x211994 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x211994) {
            ctx->pc = 0x211980u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_211980;
        }
    }
    ctx->pc = 0x21199Cu;
label_21199c:
    // 0x21199c: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x21199cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2119a0: 0x3c044449  lui         $a0, 0x4449
    ctx->pc = 0x2119a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17481 << 16));
    // 0x2119a4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2119a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2119a8: 0x8d030008  lw          $v1, 0x8($t0)
    ctx->pc = 0x2119a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x2119ac: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2119acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2119b0: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2119B0u;
    {
        const bool branch_taken_0x2119b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2119B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2119B0u;
        // 0x2119b4: 0x34844754  ori         $a0, $a0, 0x4754 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18260);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2119b0) {
            ctx->pc = 0x2119DCu;
            goto label_2119dc;
        }
    }
    ctx->pc = 0x2119B8u;
    // 0x2119b8: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x2119b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x2119bc: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x2119bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_2119c0:
    // 0x2119c0: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x2119c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x2119c4: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2119C4u;
    {
        const bool branch_taken_0x2119c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2119C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2119C4u;
        // 0x2119c8: 0x100802d  daddu       $s0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2119c4) {
            ctx->pc = 0x2119E0u;
            goto label_2119e0;
        }
    }
    ctx->pc = 0x2119CCu;
    // 0x2119cc: 0x25080010  addiu       $t0, $t0, 0x10
    ctx->pc = 0x2119ccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
    // 0x2119d0: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x2119d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x2119d4: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2119D4u;
    {
        const bool branch_taken_0x2119d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2119d4) {
            ctx->pc = 0x2119C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2119c0;
        }
    }
    ctx->pc = 0x2119DCu;
label_2119dc:
    // 0x2119dc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2119dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2119e0:
    // 0x2119e0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2119e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2119e4: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x2119e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2119e8: 0xc084150  jal         func_210540
    ctx->pc = 0x2119E8u;
    SET_GPR_U32(ctx, 31, 0x2119F0u);
    ctx->pc = 0x2119ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2119E8u;
    // 0x2119ec: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x210540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x210540u, 0x2119E8u, 0x2119F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2119F0u;
label_2119f0:
    // 0x2119f0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2119f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2119f4:
    // 0x2119f4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2119f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2119f8:
    // 0x2119f8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2119f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2119fc: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2119fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x211a00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x211a00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x211a04: 0x3e00008  jr          $ra
    ctx->pc = 0x211A04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x211A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x211A04u;
        // 0x211a08: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x211A04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x211A0Cu;
    // 0x211a0c: 0x0  nop
    ctx->pc = 0x211a0cu;
    // NOP
}
